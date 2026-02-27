#include <iostream>
#include<iomanip>
using namespace std;
int main()
{
    int courses;
    float grade,credit;
    float totalcredits=0;
    float totalgradepoints=0;
    cout<<"enter number of courses:";
    cin>> courses;
    float grades[courses],
    credits[courses];
    //input grades and credits
    for( int i=0;i<courses;i++){
        cout<<"\ncourse"<<i+1<<endl;
        cout<<"enter grade points (e.g, 4,0,3,7,3.0):";
        cin>>grades[i];
        totalcredits += credits[i];
        totalgradepoints += grades[i]*credits[i];
    }
    //calculate gpa 
    float cgpa=totalgradepoints/totalcredits;
   //display results
   cout<<"\n                  \n";
   cout<<"course details:\n";
   cout<<"                      \n";
   for (int i=0;i<courses;i++)
   {
    cout<<"course"<<i+1<<"| grade:" <<grades[i]<<"|credits:"<<credits[i]<<endl;
   }
cout<<"\ntotal credits:"<<totalcredits<<endl;
cout<<"total grade points:"<<totalgradepoints<<endl;
cout<<fixed<<setprecision(2);
cout<<"final cgpa"<<cgpa<<endl;
return 0;
}
