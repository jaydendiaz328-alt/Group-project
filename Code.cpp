

#include <iostream>
#include <string>
#include <vector>
using namespace std;
int main()
{

cout << "====GRADE BOOK MANAGER====" << endl;
cout <<"1: Display student names"<< endl << "2: Add new student" << endl << "3: Remove a student" << endl;
cout <<"4: Display student grades" << endl<< "5: Add a students grade"<<endl<<"6: Remove a students grade"<<endl;
cout <<"7: Display students stats" << endl;

vector <string> students = {"Jayden", "Alex", "Md", "Jake","Jessica", "Eric"};
vector <double> grades = {75, 76, 80, 78.5,87,90};
vector <double> grades2 = {50.5,60.7,75,87.5,93.5,95};


int choice;

cin >> choice;
if (choice == 1){
    for (int i = 0; i < 6; i++){
    cout <<"Student: " <<  students[i] << endl;
 }
}
if (choice == 2){
string NS; 
   cout << "Enter a new student: ";
   cin >> NS;
   students.push_back(NS);
for (int i = 0; i < 7; i++){
    cout << students[i] << endl;
 }
}
if (choice == 3){
    cout << "Remove a student: " << endl;
    students.pop_back();
for (int i = 0; i < 5; i++){
    cout << students[i] << endl;
 }
}

if (choice == 4){
    cout << "Student grades: " << endl;
for (int i = 0; i < 6; i++){
    cout << students[i] <<" | Exam scores: " << grades[i] <<" | "<< grades2[i] << endl; 
    
 }
}
   
if (choice == 5){
double NG;

    cout << "Add a new grade for student: "<< endl;
    cin >> NG;
    grades.push_back(NG);
for (int i = 0; i < 7; i++){
    cout << students[i] << " " << grades[i]<< " | " << grades2[i] << endl;
 }
}

if (choice == 6){
    cout <<"Remove a students grade" << endl;
    grades.pop_back();
    for (int i = 0; i < 6; i++){
    cout <<students[i] <<" " << grades[i] << endl;
 }
}

string average; 
if (choice == 7){

for (int i = 0; i < 6; i++){
double averages = grades[i] + grades2[i] /2;
if (averages <= 59){
    average = "F";
} 
else if (averages <= 69){
    average = "D";
}
else if (averages <= 79){
    average = "C";
}
else if (averages <= 89){
    average = "B";
}
else if (averages >= 90){
    average = "A";
}
 cout <<students[i]<<  " | Exam 1: "<<grades[i] << " | Exam 2: "<< grades2[i] << " | Average: " << average <<  endl;
 
 }
}

}
