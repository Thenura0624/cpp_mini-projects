#include <iostream>
#include <time.h>
#include <string>
#include <fstream>
using namespace std;

void set(){
    string task;
    time_t now = time(NULL);
    tm *ltm = localtime(&now);
    int day = ltm->tm_mday;
    int month = ltm->tm_mon + 1;
    int year = ltm->tm_year + 1900;
    cout << "Today's date: "<< day << "/" << month << "/" << year<<endl;
    cout << "enter task :";
    cin >> task;
    ofstream outFile("output.txt"); 
    if (outFile.is_open()) {
        outFile << day << "/" << month << "/" << year << "-" << task << endl;
        outFile << "Hello, File Handling!" << endl; // Write a line to the file
}

}

int main(){
    string start;
    cout.width(20);
    cout << "Todo list"<<endl;
    cout << "------------------------------------"<<endl;
    cout << "enter command : ";
    cin >> start;
    if (start == "/set"){
        cout << "/set"<<endl;
        set();
    }else if (start == "/view"){
        cout << "/view";
    }else if (start == "/quit"){
        cout << "terminated";
    }
    else{
        cout << "wrong command"<<endl;
        main();
    }
    return 0;
}