#include<iostream>
#include<fstream>
using namespace std;
class Student{
public:
int id;
char name[50];
int age;
char course[50];
void input(){
  cout<<"Enter ID: ";
cin>>id;
cout<<"Enter Name: ";
cin>>name;
cout<<"Enter Age: ";
cin>>age;
cout<<"Enter course: ";
cin>>course;
}
void display({
  cout<<"\n ID"<<id;
  cout<<"\n Name"<<name;
  cout<<"\n Age"<<age;
  cout<<"\n Course"<<course<<endl;
}
};
void addStudent(){
  Student s;
ofstream file("students.dat",ios::binary|ios::app);
s.input();
file.write((char*)&s,sizeof(s));
file.close();
cout<<"Student added successfully!\n";
}
void displayStudents(){
  Student s;
  ifstream file("students.dat",ios::binary);
  while(file.read((char*)&s,sizeof(s))){
          s.display();
          cout<<"-------------------------";
  }
file.close();
}
void searchStudent(){
  int id,found=0;
  Student s;
cout<<"Enter ID to search: ";
cin>>ID;
ifstream file("students.dat",ios::binary);
while(file.read((char*)&s,sizeof(s))){
if(s.id==id){
s.display();
found=1;
break;
}
}
if(!found){
cout<<"Student not found!\n";
file.close();
}
void updateStudent(){
  int id;
  Student s;
  cout<<"Enter ID to update: ";
  cin>>id;
  fstream file("students.dat",ios::binary|ios::ios::in|ios::out);
while(file.read(char*)&s,sizeof(s)){
if(s.id==id){
cout<<"Enter new details:\n";
s.input();
file.seekup(-sizeof(s),ios::cur);
file.write((char*)&s,sizeof(s));
cout<<"Updated successfully!\n";
break;
}
}
file.close();
void deleteStudent(){
  int id;
Student s;
cout<<"Enter ID to delete :";
cin>>id;
ifstream file("students.dat",ios::binary);
ofstream file("temp.dat",ios::binary);
while(file.read((char*)&s,sizeof(s))){
if(s.id!=id){
temp.write((char*)&s,sizeof(s));
file.close();
file.close();
remove("students.dat");
rename("temp.dat","students.dat")
  cout<<"Deleted successfully!\n";
}
int main(){
  int choice;
do{
cout<<"\n -----Student Management System-----\n";
cout<<"1. Add Student\n";
cout<<"2. Display Student\n";
cout<<"3. Search Student\n";
cout<<"4. Update Student\n";
cout<<"5. Delete Student\n";
cout<<"6. Exit\n";
cout<<"Enter choice:";
cin>>choice;
switch(choice){
case 1:addStudent();break;
case 2:displayStudent();break;
case 3:searchStudent();break;
case 4:updateStudent();break;
case 5:deleteStudent();break;
case 6:cout<<"Exiting......\n";break;
default: cout<<"Invalid choice!\n";
}
}while(choice!=6)
  return 0;
}

