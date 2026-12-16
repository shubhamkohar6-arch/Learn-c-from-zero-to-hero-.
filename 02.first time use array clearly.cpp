#include <iostream>
#include <string>
using namespace std;
int main(){
    string allowednames[] = {"raman", "sonu", "ronu",};
    string username;
    cout<<"enter your name\n";
    cin>> username;
    bool match = false;
    for( int h = 0; h < 3; h++){
    if(username == allowednames[h]) {
         match = true; 
        break;}
    }
    if(match){
        cout<<"yes you can eligible";
    } else{
        cout<<"you are not eligible";
    }
}
