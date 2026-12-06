#include <iostream>
#include <string>
using namespace std;

class student {
    public:
    int age; int id; std::string name; int rnum; 
    student(int age, int id, std::string, int rnum){
    this-> age = age;
    this-> id = id;
    this-> name = name;
    this-> rnum = rnum;}
};

int main() {
    student a(17, 1276, "rahul", 12);
    student b(16, 1726, "ronaldo", 13);
    student c(17, 1234, "messi", 18);
    student d(19, 1827, "neynmar", 23);
    student f(23, 1726, "karoma", 28);
    std::string arr[] = {"rahul", "ronaldo", "messi", "neynmar", "karoma"};
    student total_student[] = {a, b, c, d, f};

    std::string whatname;
    std::cout<<"enter student name\n";
    std::cin>> whatname;
    bool match = false;
    int found = -1;
    for(int i = 0; i < 4; i++){
        if(whatname == arr[i]){
            found = i;
            match = true;
            break;
        } 
        /////////////////
    }   int password; if(match){
        std::cout<<"enter password\n";
        std::cin>> password;
    } else{
        std::cout<<"student not exist\n";
    }// if else for array
     std::string iname;
    if(password == 123123412){
                std::cout<<"enter student name";
        std::cin>> iname;
        } 
      else{
                std::cout<<"incorrect password";
    } 
     for(int i = 0; i < 4; i++){
        if(iname == arr[i]){
        std::cout << "\n--- Student Details ---\n";
std::cout << "Name: " << total_student[i].name << "\n";
std::cout << "Age: " << total_student[i].age << "\n";
std::cout << "ID: " << total_student[i].id << "\n";
std::cout << "Roll No: " << total_student[i].rnum << "\n";


    } else{
        std::cout<<"student does'nt exist\n"; return 0;
    }
   
}}
