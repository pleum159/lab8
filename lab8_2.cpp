#include<iostream>
#include<string>
using namespace std;

int main(){
    string a, b, c, d, e;
    cout << "Fahsai: Sawadee ka...Can you tell me your name?\n";
    cout << "?????: ";
    getline(cin, a);
    cout << "Fahsai: Wow!!! " << a << " is a really cool name.\n";
    cout << "Fahsai: I think you are an Engineering student. What is your student ID?\n";
    cout << a << ": ";
    getline(cin, b);
    cout << "Fahsai: I think you may be GEAR " << b[0]-'1' << b[1]-'2' << ". I have a free movie ticket for you.\n";
    cout << "Fahsai: Let's go to the cinema together!!!\n";
    cout << "Fahsai: What movie do you want to watch?\n";
    cout << a << ": ";
    getline(cin, c);
    cout << "Fahsai: So....which day are you free to go with me?\n";
    cout << a << ": ";
    getline(cin, d);
    cout << "Fahsai: " << d << "....that is OK!!! I'm looking forward to watching " << c << " with you.\n";
    cout << a << ": ";
    getline(cin, e);
    cout << "Fahsai: 555+ see you " << d << ". Bye Bye " << "\\(^ ^)/";
}