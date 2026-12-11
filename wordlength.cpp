
#include <iostream>
#include <cmath>
#include <locale>
#include <iomanip>
#include <string>
#include<windows.h>
using namespace std;




int main() {

    setlocale(LC_ALL, ".UTF-8");
    const int MAX_LEN = 1000;
    char str[MAX_LEN];
    int dlina;
    int sum = 0;
    int a = 0;
    int l = 0;



    cout << "Введите искомую длину слова: ";
    cin >> dlina;
    cout << "введите строку" << endl;
    cin.ignore();
    cin.getline(str, MAX_LEN);

    for (int i = 0;i<1000;i++) {
        if (str[i] != ' '&& str[i]!='\0') {
            sum++;
        }
        else {
            a = sum;
            sum = 0;
            l = i - a ;
            
            
        }
        if (a == dlina) {
            while (str[l] != ' ') {
                cout << str[l];
                l++;
            }
            cout << " ";
        }

    }

 
 
  











    return 0;
}