#include <iostream>
#include <string>

int main() {
    int numbersum = 0;
    for (int i=1;i<=100;i++){
        if (i%3==0 || i%5==0){
            numbersum += i;
        }
    }
    std::cout << "Sum equals: " << numbersum <<"";
    return 0;
}