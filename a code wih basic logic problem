

#include <iostream>

#include <string>

int main(){
    
    std::cout<<"Enter your age"<<std::endl;
    
    int age;
    
    std::cin >>age;
    
    std::string accesbility_for_age {age >= 18 ? "Yes first step is done" : "No you are not able to drive currently"};
    
    std::cout << accesbility_for_age << std::endl; 
    
    // step two asking for licence number 
    
    std::cout<<"enter your licence number"<<std::endl;
    
    int licence_number;
    
    std::cin >> licence_number;    
    
    int licence_allowed_number[] = {122, 112, 111, 101};
    bool its_eligible = 0;
    
    for (int i = 0; i < 4; i++){
        if(licence_number == licence_allowed_number[i]){
            its_eligible = 1; break;
        }
        
        
    } 
     std::string The_result_is {its_eligible ? "Yes you can drive" : "No you are not eligible for drive"};
        std::cout << The_result_is << std::endl;
}
