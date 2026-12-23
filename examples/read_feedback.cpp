#include <chrono>
#include <thread>
#include <iostream>
#include <string>
#include "lookup.hpp"
#include "groupFeedback.hpp"

int main(int argc, char** argv) {
  if (argc != 3 || !*argv[1] || !*argv[2]) {
    std::cerr << "Usage: read_feedback BROADCAST_ADDRESS FAMILY\n";
    return 2;
  }
  std::string network(argv[1]);
  Pnd::Lookup lookup(&network);
  // Discovery runs in the background. Let the registry populate before grouping.
  std::this_thread::sleep_for(std::chrono::seconds(1));
  lookup.setLookupFrequencyHz(0);
  auto group = lookup.getGroupFromFamily(argv[2], 3000);
  if (!group || group->size() <= 0) {
    std::cerr << "No matching modules. Check the broadcast address and family.\n";
    return 1;
  }
  Pnd::GroupFeedback frame(static_cast<size_t>(group->size()));
  if (!group->sendFeedbackRequest() || !group->getNextFeedback(frame, 1000)) {
    std::cerr << "Feedback request failed or timed out.\n";
    return 1;
  }
  for (size_t i = 0; i < frame.size(); ++i) {
    const auto* module = frame[i];
    if (!module) return 1;
    std::cout << "module=" << i << " position=" << module->position
              << " velocity=" << module->velocity << " error=" << module->error_code << '\n';
  }
}
