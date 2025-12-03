#include <stdio.h>
#include <string.h>
#include <time.h>

struct Employee{

    int id;
    char name[30];
    char department[30];
    char designation[30];
    float salary;
    char joining_date[20];
    char phone[20];
    char email[30];


};


double calculate_experience(time_t joining_date) {
time_t now = time(NULL);
double seconds = difftime(now, joining_date);
return seconds / (60.0 * 60.0 * 24.0 * 365.25); // Approximate years
}


int main(){

    struct Employee emp;

    emp.id = 100;
    strcpy(emp.name, "Hassan Ali");
    strcpy(emp.department, "IT");
    strcpy(emp.designation, "Manager");
    emp.salary = 50000.00;
    strcpy(emp.joining_date, "2005-10-20");
    strcpy(emp.phone, "0345-14081947");
    strcpy(emp.email, "Hassan@gmail.com");

    printf("Employee ID: %d", emp.id);
    printf("\nEmployee Name: %s", emp.name);
    printf("\nEmployee Department: %s", emp.department);
    printf("\nEmployee Designation: %s", emp.designation);
    printf("\nEmployee's Salary: %.2f", emp.salary);
    printf("\nEmmployee Joining date: %s", emp.joining_date);
    printf("\nEmployee Phone: %s", emp.phone);
    printf("\nEmployee Email: %s", emp.email);
    printf("\nYears of Experience: %.0f\n", calculate_experience(emp.joining_date));


    return 0;
}