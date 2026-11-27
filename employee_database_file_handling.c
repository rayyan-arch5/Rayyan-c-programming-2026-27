#include <stdio.h>
#include <stdlib.h>
#define FILE_NAME "employees.dat"
struct Employee { int id; char name[40]; float salary; };
void addEmployee(void){FILE *fp=fopen(FILE_NAME,"ab");struct Employee e;if(!fp){perror("File");return;}printf("Employee ID: ");scanf("%d",&e.id);printf("Employee name (one word): ");scanf("%39s",e.name);printf("Salary: ");scanf("%f",&e.salary);if(fwrite(&e,sizeof e,1,fp)==1)puts("Employee saved.");else puts("Could not save employee.");fclose(fp);}
void displayEmployees(void){FILE *fp=fopen(FILE_NAME,"rb");struct Employee e;if(!fp){puts("No employee records found.");return;}puts("\nID\tName\tSalary");while(fread(&e,sizeof e,1,fp)==1)printf("%d\t%s\t%.2f\n",e.id,e.name,e.salary);fclose(fp);}
void searchEmployee(void){FILE *fp=fopen(FILE_NAME,"rb");struct Employee e;int id,found=0;if(!fp){puts("No employee records found.");return;}printf("Enter employee ID to search: ");scanf("%d",&id);while(fread(&e,sizeof e,1,fp)==1)if(e.id==id){printf("Found: ID %d, Name %s, Salary %.2f\n",e.id,e.name,e.salary);found=1;break;}if(!found)printf("Employee with ID %d not found.\n",id);fclose(fp);}
int main(void){int choice;do{printf("\n--- EMPLOYEE DATABASE ---\n1. Add employee\n2. Display all employees\n3. Search employee by ID\n4. Exit\nEnter choice: ");if(scanf("%d",&choice)!=1)return 1;switch(choice){case 1:addEmployee();break;case 2:displayEmployees();break;case 3:searchEmployee();break;case 4:puts("Exiting program...");break;default:puts("Invalid choice!");}}while(choice!=4);return 0;}
