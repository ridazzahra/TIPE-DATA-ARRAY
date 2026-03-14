#include <iostream>
using namespace std;

int main(){
    int array[] = {2, 4, 6, 8};
    for(int i = 0; i <= 8; i++){
        cout << array[i] << endl;
        cout << "id: " << &array << endl;
    }
    return 0;
}