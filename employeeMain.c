#include <string.h>
#include <stdlib.h>
#include "Employee.h"

int main(void) {
    PtrToEmployee searchEmployeeByPhone(PtrToConstEmployee ptr, int tableSize, char * targetPhone);
    PtrToEmployee searchEmployeeBySalary(PtrToConstEmployee ptr, int tableSize, double targetSalary);
    
    extern Employee EmployeeTable[];
    extern const int EmployeeTableEntries;

    PtrToEmployee matchPtr;
    char * tonysPhone = "909-555-1235";
    matchPtr = searchEmployeeByPhone(EmployeeTable, EmployeeTableEntries, tonysPhone);
    if (matchPtr != NULL) {
        printf("Employee Phone Number 909-555-1235 is in the record %d\n", matchPtr - EmployeeTable);
    }
    else {
        printf("Employee Phone Number 909-555-1235 is NOT found in the record\n");
    }

    char * faultyPhone = "909-000-0000";
    matchPtr = searchEmployeeByPhone(EmployeeTable, EmployeeTableEntries, faultyPhone);
    if (matchPtr != NULL) {
        printf("Employee Phone Number 909-000-0000 is in the record %d\n", matchPtr - EmployeeTable);
    }
    else {
        printf("Employee Phone Number 909-000-0000 is NOT found in the record\n");
    }

    
    double briansSalary = 8.32;
    matchPtr = searchEmployeeBySalary(EmployeeTable, EmployeeTableEntries, briansSalary);
    if (matchPtr != NULL) {
        printf("Employee salary 8.32 is in the record %d\n", matchPtr - EmployeeTable);
    }
    else {
        printf("Employee salary 8.32 is NOT found in the record\n");
    }

    double faultySalary = 999;
    matchPtr = searchEmployeeBySalary(EmployeeTable, EmployeeTableEntries, briansSalary);
    if (matchPtr != NULL) {
        printf("Employee salary 999 is in the record %d\n", matchPtr - EmployeeTable);
    }
    else {
        printf("Employee salary 999 is NOT found in the record\n");
    }
}