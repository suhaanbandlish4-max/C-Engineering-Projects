#include <iostream>
#include <string>
int get_density(std::string name){
    int density=0;
 if(name=="Steel"){
     density=7500;
 }
 else if(name=="Aluminum"){
     density=2700;
 }
 else if (name=="Titanium"){
     density= 4500;
 }
 else if(name=="Copper"){
     density=8960;
 }
 return density;
}
int main(){
    std::string name;
    std::cout<<"Enter Material: ";
    std::cin>> name;
    int volume=0;
    std::cout<<"Enter volume: ";
    std::cin>> volume;
    int density=get_density(name);
    if(density==0){
        std::cout<<" Invalid material ";
    }
    else {
        int mass=density*volume;
        std::cout<<"Mass is "<< mass <<"  kg ";
    }

}