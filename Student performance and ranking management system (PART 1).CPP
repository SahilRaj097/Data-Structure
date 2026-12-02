//Write a c++ program to store the Roll Number of 5 students and display all the Roll Numbers entered by the user.
#include<iostream>
using namespace std;
int main()
{
    int rollNo[5];//array declaration
    //taking a input from user
    cout<<"Enter the Roll NUmnbers of 5 students:\n";
    for(int i = 0;i<5;i++)
    {
        cin>>rollNo[i];
    }
    //display the student roll Numbers 
    cout<<"\nStudent Roll Numbers:\n";
    for(int i =0; i<5;i++)
    {
        cout<<rollNo[i]<<endl;
    }
    return 0;
}
