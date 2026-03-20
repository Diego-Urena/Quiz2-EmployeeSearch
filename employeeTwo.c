#include <string.h>
#include "Employee.h"

PtrToEmployee searchEmployeeTable(PtrToConstEmployee ptr, int tableSize, const void * targetPtr, int (*functionPtr)(const void *, PtrToConstEmployee)) {
    PtrToConstEmployee endPtr = ptr + tableSize;
    for (; ptr < endPtr; ptr++) {
        if ((*functionPtr)(targetPtr, ptr) == 0)
            return (PtrToEmployee) ptr;
    }
    return NULL;   
}

int compareEmployeeNumber(const void * targetPtr, PtrToConstEmployee tableValuePtr) {
    return * (long *) targetPtr != tableValuePtr->number; 
}

int compareEmployeeName(const void * targetPtr, PtrToConstEmployee tableValuePtr) {
    return strcmp((char *) targetPtr, tableValuePtr->name);
}

int compareEmployeePhone(const void * targetPtr, PtrToConstEmployee tableValuePtr) {
    return strcmp((char *) targetPtr, tableValuePtr->phone);
}

int compareEmployeeSalary(const void * targetPtr, PtrToConstEmployee tableValuePtr) {
    return * (double *) targetPtr != tableValuePtr->salary;
}