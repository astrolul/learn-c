#include <stdio.h> // Allow I/O

int width; // Initalise width integer variable
int length; // Initalise length integer variable
int area; // Initalise area integer variable */

// Grab the object width from user input
void getWidth() {
	printf("Enter the width of the object: \n");
	scanf("%d", &width);
}

// Grab the object length from user input
void getLength() {
	printf("Enter the length of the object: \n");
	scanf("%d", &length);
}

// Output the final calculated area of the object
void printArea() {
	area = width * length;
	printf("Area of the object is: %d\n", area);
}

// Output the final calculated area of the object to object.txt
void printAreaFile() {
	FILE *fptr;
	fptr = fopen("object.txt", "w");
	fprintf(fptr, "%d", area);
	fclose(fptr);
}

// Execute all functions
int main() {
	getWidth();
	getLength();
	printArea();
	printAreaFile();
	return 0;
}
