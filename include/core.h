```cpp
#ifndef CORE_H
#define CORE_H

#include <vector>
#include <memory>
#include <string>

class Flashcard;
class DataPersistence;
class ExportServices;
class UserInterface;

class CoreEngine {
public:
    CoreEngine(std::shared_ptr<DataPersistence> data_persistence,
               std::shared_ptr<ExportServices> export_services,
               std::shared_ptr<UserInterface> user_interface);

    void processUserInput(const std::string& input);
    void calculateAnalytics();

private:
    std::shared_ptr<DataPersistence> data_persistence_;
    std::shared_ptr<ExportServices> export_services_;
    std::shared_ptr<UserInterface> user_interface_;
};

#endif // CORE_H
```
