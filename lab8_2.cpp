#include <iostream>
using namespace std;
int main()
{
    string name, id, movie, day, text ;
    cout << "Fahsai: Sawadee ka...Can you tell me your name?" ;
    cout << "\n?????: " ;
    getline(cin, name);
    cout << "Fahsai: Wow!!! " << name << " is a really cool name." ;
    cout << "\nFahsai: I think you are an Engineering student. What is your student ID?" ;
    cout << "\n" << name << ": " ;
    cin >> id ;
    cin.ignore();
    cout << "Fahsai: I think you may be GEAR " << (id[0]-'1')*10 + (id[1] -'2') << ". I have a free movie ticket for you." ;
    cout << "\nFahsai: Let's go to the cinema together!!!" ;
    cout << "\nFahsai: What movie do you want to watch?" ;
    cout << "\n" << name << ": " ;
    getline(cin, movie);
    cout << "Fahsai: So....which day are you free to go with me?" ;
    cout << "\n" << name << ": " ;
    getline(cin, day);
    cout << "Fahsai: " << day << "....that is OK!!! I'm looking forward to watching " << movie << " with you." ;
    cout << "\n" << name << ": " ;
    getline(cin, text);
    cout << "Fahsai: 555+ see you " << day << ". Bye Bye \\(^ ^)/" ;
}