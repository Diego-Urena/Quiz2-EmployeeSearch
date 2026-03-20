#include <string.h>
#include "Employee.h"

static PtrToEmployee searchEmployeeByNumber(PtrToConstEmployee ptr, int tableSize, long targetNumber) {
    const PtrToConstEmployee endPtr = ptr + tableSize;
    for (; ptr < endPtr; ptr++) {
        if (ptr->number == targetNumber)
            return (PtrToEmployee) ptr;
    }
    return NULL;
}

static PtrToEmployee searchEmployeeByName(PtrToConstEmployee ptr, int tableSize, char * targetName) {
    const PtrToConstEmployee endPtr = ptr + tableSize;
    for (; ptr < endPtr; ptr++) {
        if (strcmp(ptr->name, targetName) == 0) 
            return (PtrToEmployee) ptr;
    }
    return NULL;
}

static PtrToEmployee searchEmployeeByPhone(PtrToConstEmployee ptr, int tableSize, char * targetPhone) {
    const PtrToConstEmployee endPtr = ptr + tableSize;
    for (; ptr < endPtr; ptr++) {
        if (strcmp(ptr->name, targetPhone) == 0)
            return (PtrToEmployee) ptr;
    }
    return NULL;
}

static PtrToEmployee searchEmployeeBySalary(PtrToConstEmployee ptr, int tableSize, double targetSalary) {
    const PtrToConstEmployee endPtr = ptr + tableSize;
    for (; ptr < endPtr; ptr++) {
        if (ptr->salary == targetSalary) 
            return (PtrToEmployee) ptr;
    }
    return NULL;
}