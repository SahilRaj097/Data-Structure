//Write a c++ program to store the Roll Numbers of 5 students in an array and search for given roll number. Display "Student Found" if the Roll Number is present ; otherwise display "Student Not Found:.

#include<iostream>
using namespace std;
int main()
{
    int rollNo[5];
    int searchRoll;
    cout<<"Enter the Roll Numbers of 5 students ;\n";
    for (int i=0; i<5; i++)
    {
        cin>>rollNo[i];
    }
    cout<<"\nEnter the Roll Number to search:";
    cin>>searchRoll;
    bool found = false;
    for(int i = 0; i<5; i++)
    {
        if (rollNo[i] == searchRoll)
        {
            found = true;
        }
    }
    if(found)
    {
        cout<<"Student Found!";
    }
    else
    {
        cout<<"Student Not Found!";
    }
    return 0;
}
        
    
