#include<stdio.h>
// Program based on structures in C !
 
// Nested Structure 
struct Address {
	char city[30];
	int pincode;
};

// Main Structure
struct Student{
	int roll;
	char name[30];
	float marks;
	struct Address addr; // Nested Structure
};

// Function to display student details 
void display(struct Student s){
	printf("\n Student Details : \n");
	printf(" Roll No: %d\n", s.roll);
	printf(" Name : %s\n", s.name);
	printf(" Marks : %.2f\n", s.marks);
	printf(" City : %s\n", s.addr.city);
	printf(" Pincode : %d\n", s.addr.pincode);
}
 
 int main(){
 	
 	int i;
 	
// 	Array of structures + Initialization 
	struct Student s[2] = {
		{101, "Saurabh", 0.5, {"Nagpur", 440001}},
		{102, "Om", 95, {"Chandrapur", 440001}},
	};
	
	for(i=0;i<2;i++){
		display(s[i]); // Structure passed to function
	}

 	return 0;
 }
