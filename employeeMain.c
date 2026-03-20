#include <string.h>
#include <stdlib.h>
#include "Employee.h"

int main(void) {
    PtrToEmployee searchEmployeeTable(PtrToConstEmployee ptr, int tableSize, const void * targetPtr, int (*functionPtr)(const void *, PtrToConstEmployee));
    int compareEmployeePhone(const void * targetPtr, PtrToConstEmployee tableValuePtr);
    int compareEmployeeSalary(const void * targetPtr, PtrToConstEmployee tableValuePtr);
    //why do all this main and not outside?
    extern Employee EmployeeTable[];
    extern const int EmployeeTableEntries;

    PtrToEmployee matchPtr;

    char * tonysPhone = "909-555-1235";
    matchPtr = searchEmployeeTable((PtrToConstEmployee)EmployeeTable, EmployeeTableEntries, tonysPhone, *compareEmployeePhone);
    if (matchPtr != NULL) {
        printf("Employee Phone Number 909-555-1235 is in the record %d\n", matchPtr - EmployeeTable);
    }
    else {
        printf("Employee Phone Number 909-555-1235 is NOT found in the record.\n");
    }

    char * faultyPhone = "123-000-0000";
    matchPtr = searchEmployeeTable((PtrToConstEmployee)EmployeeTable, EmployeeTableEntries, faultyPhone, *compareEmployeePhone);
    if (matchPtr != NULL) {
        printf("Employee Phone Number 123-000-0000 is in the record %d\n", matchPtr - EmployeeTable);
    }
    else {
        printf("Employee Phone Number 123-000-0000 is NOT found in the record.\n");
    }

    double briansSalary = 8.32;
    matchPtr = searchEmployeeTable((PtrToConstEmployee)EmployeeTable, EmployeeTableEntries, &briansSalary, *compareEmployeeSalary);
    if (matchPtr != NULL) {
        printf("Employee salary of 8.32 is in the record %d\n", matchPtr - EmployeeTable);
    }
    else {
        printf("Employee salary of 8.32 is NOT found in the record.\n");
    }


    double faultySalary = 999;
    matchPtr = searchEmployeeTable((PtrToConstEmployee)EmployeeTable, EmployeeTableEntries, &faultySalary, *compareEmployeeSalary);
    if (matchPtr != NULL) {
        printf("Employee salary of 999 is in the record %d\n", matchPtr - EmployeeTable);
    }
    else {
        printf("Employee salary of 999 is NOT found in the record.\n");
    }

    return EXIT_SUCCESS;
}
