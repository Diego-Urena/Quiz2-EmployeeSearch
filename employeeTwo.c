#include <string.h>
#include "Employee.h"

static PtrToEmployee searchEmployeeTable(PtrToConstEmployee ptr, int tableSize, const void * targetPtr, int (*functionPtr)(const void *, PtrToConstEmployee)) {
    PtrToConstEmployee endPtr = ptr + tableSize;
    for (; ptr < endPtr; ptr++) {
        if ((*functionPtr)(targetPtr, ptr) == 0)
            return (PtrToEmployee) ptr;
    }
    return NULL;   
}

// so void * does not necessarily mean function pointer; just that it is void of value
// you can cast into another kind of pointer; dangerous, but safe if you know what doing
static int compareEmployeeNumber(const void * targetPtr, PtrToConstEmployee tableValuePtr) {
    return * (long *) targetPtr != tableValuePtr->number; 
}

static int compareEmployeeName(const void * targetPtr, PtrToConstEmployee tableValuePtr) {
    return strcmp((char *) targetPtr, tableValuePtr->name);
}

static int compareEmployeePhone(const void * targetPtr, PtrToConstEmployee tableValuePtr) {
    return strcmp((char *) targetPtr, tableValuePtr->number);
}

static int compareEmployeeSalary(const void * targetPtr, PtrToConstEmployee tableValuePtr) {
    return * (double *) targetPtr = tableValuePtr->salary;
}