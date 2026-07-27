#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;
int main()
{
ifstream inFile("students.txt");
ofstream tempFile("temp.txt");
if (!inFile.is_open() || !tempFile.is_open()){
cout << "Error! File could not be opened." << endl;
return 1;}
int searchRoll, rollNo;
string name;
float marks;
bool found = false;
cout << "Enter Roll Number to Delete: ";
cin >> searchRoll;
while (inFile >> rollNo >> name >> marks){
if (rollNo == searchRoll)
{found = true; 
continue;}
tempFile << rollNo << " "<< name << " "<< marks << endl;}
inFile.close();
tempFile.close();
remove("students.txt");
rename("temp.txt", "students.txt");
if (found){
cout << "Record deleted successfully." << endl;}
else{
cout << "Roll Number not found." << endl;}
return 0;
}
