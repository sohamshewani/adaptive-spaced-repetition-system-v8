```cpp
#include "core.h"
#include <iostream>
#include <algorithm>

CoreEngine::CoreEngine(std::shared_ptr<DataPersistence> data_persistence,
                       std::shared_ptr<ExportServices> export_services,
                       std::shared_ptr<UserInterface> user_interface) :
    data_persistence_(data_persistence),
    export_services_(export_services),
    user_interface_(user_interface) {}

void CoreEngine::processUserInput(const std::string& input) {
    if (input == "exit") {
        user_interface_->showExitMessage();
        return;
    }
    // Process other inputs
    user_interface_->showProcessingMessage();
}

void CoreEngine::calculateAnalytics() {
    // Calculate and display analytics
    user_interface_->showAnalyticsMessage("Analytics calculated.");
}
```
