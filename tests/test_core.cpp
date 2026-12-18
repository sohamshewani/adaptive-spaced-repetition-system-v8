```cpp
#include "core.h"
#include <gtest/gtest.h>

TEST(CoreEngineTest, ProcessUserInput) {
    // Mock objects and test processUserInput
    EXPECT_CALL(mock_data_persistence, someFunction()).Times(1);
    EXPECT_CALL(mock_export_services, someFunction()).Times(1);
    EXPECT_CALL(mock_user_interface, showExitMessage()).Times(1);

    CoreEngine core(mock_data_persistence, mock_export_services, mock_user_interface);
    core.processUserInput("exit");
}

TEST(CoreEngineTest, CalculateAnalytics) {
    // Mock objects and test calculateAnalytics
    CoreEngine core(mock_data_persistence, mock_export_services, mock_user_interface);
    core.calculateAnalytics();
}
```
