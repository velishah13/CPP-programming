#include<iostream>
#include<climits>
using namespace std;

void add_marks(int a, int roll_no[], float marks[]){
    for(int i=0;i<a;i++){
        cout<<"enter roll no "<<i+1<<" - ";
        cin>>roll_no[i];
        cout<<"enter marks "<<i+1<<" - ";
        cin>>marks[i];
    }
    cout<<"data added\n";
}

void display_marks(int a, int roll_no[], float marks[]){
    for(int i=0;i<a;i++){
        cout<<"roll no "<<roll_no[i]<<" marks "<<marks[i]<<"\n";
    }
}

void avg(int a, float marks[]){
    float sum = 0;
    for(int i=0;i<a;i++){
        sum+=marks[i];
    }
    float average = sum/a;
    cout<<"average is "<<average<<endl;
}

void highest(int a, int roll_no[], float marks[]){
    float largest=INT_MIN;
    for(int i=0;i<a;i++){
        if(marks[i]>largest){
            largest=marks[i];
        }
    }
    cout<<"highest marks - "<<largest<<"\n";

}

void search(int a, int roll_no[], float marks[]){
    int target;
    int position = -1;
    cout<<"eneter the number you want to search - ";
    cin>>target;
    for(int i=0;i<a;i++){
        if(roll_no[i]==target){
            position = i;
            break;
        }
    }
    if(position == -1)
    cout<<"element not found"<<"\n";
    else
    cout<<"position of "<<target<<" is - "<<position<<"\n";

}

int main(){
    int a;
    cout<<"enter number of students - ";
    cin>>a;
    int roll_no[100];
    float marks[100];
    int d = 0;
    int b = 0;
    cout<<"\n";
    while(b!=6){
    cout<<R"(enter your choice -1.Add Student Marks\n
                                2.Display Student Marks
                                3.Calculate Average Marks
                                4.Find Highest Marks
                                5.Search Student by Roll Number
                                6.Exit)";
    cout<<"\n";
    cin>>b;
    if(b==1){
        add_marks(a,roll_no,marks);
        d=1;
    }
    else if(b==2){
        if(d==1){
            display_marks(a,roll_no,marks);
        }
        else{
            cout<<"\nerror add student marks first(choice 1)\n";
        }
    }
    else if(b==3){
        if(d==1){
            avg(a,marks);
        }
        else{
            cout<<"\nerror add student marks first(choice 1)\n";
        }
    }
    else if(b==4){
        if(d==1){
            highest(a,roll_no,marks);
        }
        else{
            cout<<"\nerror add students marks first(choice 1)\n";
        }
    }
    else if(b==5){
        if(d==1){
            search(a,roll_no,marks);
        }
        else{
            cout<<"\nerror add students marks first(choice 1)\n";
        }
    }
    else if(b==6){
        cout<<"exiting program\n";
    }
    else{
        cout<<"enter a valid choice (1-6)\n";
    }
    }
    return 0;
}