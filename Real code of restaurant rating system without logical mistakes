#include <iostream>
int main(){
    int restaurant_rating;
     int x = 0, n = 0, d = 0, c = 0, b = 0;
     while (x < 300 && n < 300 && d < 300 && c < 300 && b < 300){
    std::cout<<"=============================="<<std::endl;
    std::cout<<"Enter Rating For Our Restaurant"<<std::endl;
    std::cout<<"=============================="<<std::endl;
    std::cin>>restaurant_rating;
    if (restaurant_rating < 1 || restaurant_rating > 50) { 
            std::cout << "Please Just Rate Between 1 to 50" << std::endl; 
            continue; 
        }

        switch (restaurant_rating) {
            case 1 ... 10:
                std::cout << "You Gave our Restaurant 1 Star" << std::endl;
                x++; 
                break;
            case 11 ... 20:
                std::cout << "You Gave Our Restaurant 2 Star" << std::endl;
                n++; 
                break;
            case 21 ... 30:
                std::cout << "You Gave Our Restaurant 3 Star" << std::endl;
                d++; 
                break;
            case 31 ... 40:
                std::cout << "You Gave Our Restaurant 4 Star" << std::endl;
                c++; 
                break;
            case 41 ... 50:
                std::cout << "You Gave Our Restaurant 5 Star" << std::endl;
                b++; 
                break;
        } }
}
