#include <vector>

// Returns the list of person data fields that are persisted to the neighbor record.
const std::vector<long>* GetPersistentPersonFields();  // guess

int GetPersistentPersonFieldCount() {
    return static_cast<int>(GetPersistentPersonFields()->size());
}
