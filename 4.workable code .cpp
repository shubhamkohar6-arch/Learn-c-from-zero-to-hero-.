#include <iostream>
#include <string>
using namespace std;
int main(){
    int age; 
    char g;
    char bike_helment;
    char car_seatbelt;
    char licence;
    char car_licence;
    int licence_number;
    cout<<"what is your age"<<endl;
    cin>>age;
    if(age >= 18){
        cout<<"yes your age is perfect so what you drive \n";
        cout<<"f for bike n for car\n"; cin>>g;
    } else{
        cout<<"no your age is not perfect you cannot drive\n";
    } if(g == 'f'){
        cout<<"are you wear your helment\n"; 
        cout<<"y for yes n for no \n";
        cin>>bike_helment; 
        cin.ignore(); 
    } else{
        cout<<"are you wear your seatbelt\n";
         cout<<"y for yes n for no \n";
        cin>>car_seatbelt;
        cin.ignore();
    }  if(bike_helment == 'y'){
        cout<<"perfect do you have a license?\n"; 
        cout<<"y for yes n for noo";
        cin>>licence;
         cin.ignore();
    } else if(bike_helment == 'n'){
        cout<<"okay you ned wear helment do you have a license\n";
        cin>>licence;
       
    } else if(car_seatbelt == 'y'){
        cout<<"perfect so do you have licence\n";
        cout<<"pls select y for yes n for noo\n";
        cin>>car_licence;
        
    } else {
        cout<<"do you have licence\n";
        cin>>car_licence;
       
    } int number [13]= {123747, 153848, 12537482,263546,16364845,27475875,26356475, 661536453, 7726355,76256534, 77364653, 8276354, 76464};
    cout<<"what is your licence number enter here\n";
    cin>>licence_number;
    bool find = false; char i;
    for(i=0; i<13; i=i+1){
        if(licence_number == number [i]){
        find = true;
        break;
            } }  if(licence_number == number[i]){
        cout<<" yes you drive ";
            }
        else{
        find = false;
        cout<<"you licence number not declare you cannot drive bye";
        }
}
