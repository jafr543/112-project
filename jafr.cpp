#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int readnumber(string message){

int number;
do {
    cout << message << endl;
    cin >> number;
} while(number<0);
 return number;}


int printdiget(int number,short digetchack){

int temp=0,freqnso=0;

while(number>0){

temp=number%10;
number=number/10;
if (digetchack==temp){freqnso++;}

} return freqnso; }

int main(){
    int number=readnumber("pleas enter your numbers: ");
    short digetchack=readnumber("pleas enter the number you want to find it: ");


    cout << "the number is rebeted " << printdiget(number,digetchack) << " times" << endl;}

