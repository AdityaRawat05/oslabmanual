#include <stdio.h> 
#include <stdlib.h> 
#include <string.h> 
#define MAX 100 
int main() {
FILE *myFile, *friendFile;
char myLine[MAX], friendLine[MAX];


myFile = fopen("my_details.txt", "w"); if (myFile == NULL) {
perror("Error creating my_details.txt"); return 1;
}


fprintf(myFile, "Name: Lakshya\n"); fprintf(myFile, "Age: 20\n"); fprintf(myFile, "City: Dehradun\n"); fprintf(myFile, "Hobby: Reading\n"); fclose(myFile);

friendFile = fopen("friend_details.txt", "w"); if (friendFile == NULL) {
perror("Error creating friend_details.txt"); return 1;
}
 
fprintf(friendFile, "Name: Raghav\n"); fprintf(friendFile, "Age: 24\n"); fprintf(friendFile, "City: Dehradun\n"); fprintf(friendFile, "Hobby: Dancing\n"); fclose(friendFile);

myFile = fopen("my_details.txt", "r"); friendFile = fopen("friend_details.txt", "r");

if (myFile == NULL || friendFile == NULL) { perror("Error opening files for reading"); return 1;
}
printf("Matching lines in both files:\n");
while (fgets(myLine, MAX, myFile) != NULL && fgets(friendLine, MAX, friendFile) != NULL) { myLine[strcspn(myLine, "\n")] = '\0';
friendLine[strcspn(friendLine, "\n")] = '\0'; 
if (strcmp(myLine, friendLine) == 0) {
printf("%s\n", myLine);
}
}
fclose(myFile); 
fclose(friendFile);

return 0;
}
