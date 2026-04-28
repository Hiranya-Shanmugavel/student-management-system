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
void add(){
  Student s;
ofstream file("students.dat",ios::binary|ios::app);
s.input();
file.write((char*)&s,sizeof(s));
file.close();
cout<<"Student added successfully!\n";
}
void display()
