#include<stdio.h>
#include<stdlib.h>

//	Self-refrential structure with bit-field
	struct Employee {
		int empId;
		char name[30];
		
	// Bit-fields
	unsigned int isPermenant : 1;		
	unsigned int department : 3;
	
	struct Employee *next; // Self-refrential structure
	};

int main(){
	struct Employee	*emp1, *emp2;
	
	// Dynamic Memory Allocation
	emp1 = (struct Employee*)malloc(sizeof(struct Employee));
	emp2 = (struct Employee*)malloc(sizeof(struct Employee));
	
	// Assign values to first Employee
	emp1->empId = 1;
	sprintf(emp1->name,"Rahul");
	emp1->isPermenant = 1;
	emp1->department = 5;
	emp1->next = emp2;
	
	//Assign Values to second Employee
	emp2->empId = 2;
	sprintf(emp2->name,"Priya");
	emp2->isPermenant = 0;
	emp2->department = 3;
	emp2->next = NULL;
	
	// Display Employee Records
	printf("Employee 1 Details: \n");
	printf("ID : %d\n", emp1->empId);
	printf("Name : %s\n", emp1->name);
	printf("Permenant : %u\n", emp1->isPermenant);
	printf("Department Code : %u\n", emp1->department);
	
	printf("Employee 2 Details: \n");
	printf("ID : %d\n", emp1->next->empId);
	printf("Name : %s\n", emp1->next->name);
	printf("Permenant : %u\n", emp1->next->isPermenant);
	printf("Department Code : %u\n", emp1->next->department);
	
	free(emp1);
	free(emp2);
		
	return 0;
}
