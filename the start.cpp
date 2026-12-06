#include <iostream>
using namespace std;
int main(){
    cout<<"Hello world\nnamaste duinya\n";
}




   #include <iostream>
using namespace std;
int main(){
    int b;
    int attempts = 1;
    bool granted = false;
    cout<<"enter your password \n";
    cin>> b;
        if(b == 25433){
            bool granted = true;
            cout<<"=======acess granted========== \n";
        } else{
            bool granted = false;
            attempts++;
            cout<<"=======acess denied==========\n";
        } if(attempts == 2){
            cout<<"enter password\n";
            cin>>b;
        }else{
            attempts++;
            cout<<"pls enter correct password what is password\n";
            cin>>b;
        } if(attempts == 3){
            cout<<"what is password:  \n";
        } else{
            cout<<"acess denied: \n";
        }
            
    }   
