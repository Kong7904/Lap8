#include <iostream>
using namespace std ;
#include <string>
int main(){
    string name,movie,day,bye;
    int id ;
    cout<<"Fahsai: Sawadee ka...Can you tell me your name?\n";
    cout<<"?????: ";
    getline(cin,name);
    cout<<"Fahsai: Wow!!! "<<name<<" is a really cool name.";
    cout<<"\nFahsai: I think you are an Engineering student. What is your student ID?\n";
    cout<<name<<": ";
    cin>>id;
    id=(id/10000000)-12;
    cout<<"Fahsai: I think you may be GEAR "<<id<<". I have a free movie ticket for you.";
    cout<<"\nFahsai: Let's go to the cinema together!!!";
    cout<<"\nFahsai: What movie do you want to watch?\n";
    cout<<name<<": ";
    cin.ignore();
    getline(cin,movie);
    cout<<"Fahsai: So....which day are you free to go with me?\n";
    cout<<name<<": ";
    getline(cin,day);
    cout<<"Fahsai: "<<day<<"....that is OK!!! I'm looking forward to watching "<<movie<<" with you.\n";
    cout<<name<<": ";
    getline(cin,bye);
    cout<<"Fahsai: 555+ see you "<<day<<". Bye Bye \\(^ ^)/";
}
