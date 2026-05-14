//#include<when_yaaa> :)
#include<iostream>
#include<string>
#include<chrono>
#include<thread>
using namespace std;

struct informasi{
    int jeda_antarlirik; // jeda = panjang lirik 
    string lirik;
    int jeda_antarhuruf;
};

vector<informasi>animasi1 = {
    {11,"Melihatmu bersemi dan bermekaran",18},
    {11,"tawa candamu berikan kekuatan",18},
    {12,"sisa harikuuuuuuuu",22},
    {4,"pagi berganti waktuu",19},
    {8,"Memeeeelukmuuuuuuuu",25}
};

void delay(const string& x,int jeda_antarhuruf = 10) {
    for(int i = 0;i < x.size();i++) {
        cout << x[i];
        cout << flush;
        this_thread::sleep_for(chrono::milliseconds(jeda_antarhuruf * 10));
    }
}

int main() {
    string x;cin >> x;
    for(int i = 0;i < animasi1.size();i++) {
        delay(animasi1[i].lirik,animasi1[i].jeda_antarhuruf);
        this_thread::sleep_for(chrono::milliseconds(animasi1[i].jeda_antarlirik * 100));
        cout << endl;
    }       
    return 0;
}
    
