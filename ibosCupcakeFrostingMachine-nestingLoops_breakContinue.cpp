#include <iostream>
#include <string>
int main() {
std::string noOfcupcakes;
std::cout << "Enter no of cupcakes to be frosted: ";
std::getline(std::cin, noOfcupcakes);
while (true)
{
    if (noOfcupcakes.empty())
    {
        std::cout << "Enter a valid number: ";
        std::getline(std::cin, noOfcupcakes);
        continue;
    }  //string to int using std::stoi
        int stringtoint_noOfcupcakes = stoi(noOfcupcakes);
        for (int i = 1; i <= stringtoint_noOfcupcakes; i++)
    {
        std::cout << i << " cupcake frosted." <<'\n' ;
    }
    break;            
}    
return 0;  
}



/*
//with no isEmpty
int noOfcupcakes;
std::cout << "Enter the number of cupcakes to be frosted: ";
std::cin >> noOfcupcakes;

for (int i = 1; i <= noOfcupcakes; i++)
{
    std::cout << i << " Cupcake frosted." << '\n';
} */



