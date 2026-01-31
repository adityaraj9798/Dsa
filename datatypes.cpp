#include<iostream>
using namespace std;

    void studentGrade(int marks) {
    if(marks>=90)
    cout<<"A";
    else if(marks>=70)
    cout<<"B";
    else if(marks>=50)
    cout<<"C";
    else if(marks>=35)
    cout<<"D";
    else
    cout<<"fail";
}
int main(){
    studentGrade(12);
    return 0;
}