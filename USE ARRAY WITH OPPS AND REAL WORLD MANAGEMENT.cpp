#include <iostream>
#include <string>
class student{
     public: int ID; int Rnumber; std::string name; int age;

void behaiver(){
    std::cout<<name<<"is working";
}
};
int main(){
    //student number one name raman
    student num123;
    num123.ID=123;
    num123.Rnumber=23;
    num123.name="raman";
    num123.age=18;
    //student number one name raman work done
    //student number two name karan started
    student num1234;
    num1234.ID=1234;
    num1234.Rnumber=24;
    num1234.name="karan";
    num1234.age=17;
    //student number two name karan end
    //student number three started here
    student num12345;
    num12345.ID=12345;
    num12345.Rnumber=25;
    num12345.name="paran";
    num12345.age=16;
    //student number three end here
    std::string whatname;
    std::cout<<"what is your student name\n";
    std::cin>>whatname;
    std::string allowed_name[] = {"raman", "karan", "paran"};
    bool match = false;
    for(int i = 0; i < 3; i++){
        
        if(whatname == allowed_name[i]){
            match = true;
            break;
        }
        }   if(match){
        std::cout<<"yes you are eligible";
        }
     else{
            std::cout<<"you are not eligible\n"; return 0;
        }
    return 0;
}
