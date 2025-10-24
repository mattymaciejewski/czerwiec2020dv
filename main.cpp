#include <iostream>
#include <fstream>
#include <string>
#include <cmath>
using namespace std;

int liczby[100];
string slowa[100];

bool isprime(int x){
    for(int j = 2; j < sqrt(x)+1; j++){
        if(x%j==0){
            return false;
        }
    }
    return true;
}

void pierwsze(){
    for(int k = 0; k<100; k++){
        if(liczby[k]>4 and liczby[k]%2==0){
            for(int l = 2; l<=liczby[k]/2; l++){
                if(isprime(l) and isprime(liczby[k]-l)){
                    cout<<liczby[k]<<" "<<l<<" "<<liczby[k]-l<<endl;
                    l=liczby[k];
                }
        }
    }
}
}
void drugie() {
    string terazslowo;
    int streakmax = 0;
    int terazstreak = 0;
    char literamax;

    for (int i = 98; i < 100; i++) {
        terazslowo = slowa[i];
        streakmax = 0;
        terazstreak = 1;

        for (int j = 0; j < terazslowo.size() - 1; j++) {
            if (terazslowo[j] == terazslowo[j + 1]) {
                terazstreak++;
            } else {
                if (terazstreak > streakmax) {
                    streakmax = terazstreak;
                    literamax = terazslowo[j];
                }
                terazstreak = 1;
            }
        }

        if (terazstreak > streakmax) {
            streakmax = terazstreak;
            literamax = terazslowo.back();
        }

        for (int g = 0; g < streakmax; g++) {
            cout << literamax;
        }
        cout << " " << streakmax << endl;
    }
}


bool leksykocostam(string a, string b){
    if(a.size()<=b.size()){
        for(int i = 0; i<a.size(); i++){
            if(a[i]>b[i]){
                return false;
            }
        }
    }
    else{
        for(int i = 0; i<b.size(); i++){
            if(a[i]>b[i]){
                return false;
            }
        }
    }
    return true;
}

void trzecie(){
    string najmniejszeslowo=slowa[0];
    int najmniejszaliczba = liczby[0];
    for(int u = 1; u<100; u++){
        if(liczby[u]<najmniejszaliczba){
            najmniejszaliczba = liczby[u];
            najmniejszeslowo = slowa[u];
        }
        else{
            if(liczby[u] == najmniejszaliczba){
                if(leksykocostam(slowa[u], najmniejszeslowo)){
                    najmniejszaliczba = liczby[u];
                    najmniejszeslowo = slowa[u];
                }
            }
        }
    }
    cout<<najmniejszaliczba<<" "<<najmniejszeslowo;
}


int main(){
    ifstream dane("C:\\Users\\angry\\Desktop\\informatyka\\czerwiec 2020\\zad4Pary\\pary.txt");
    int liczba;
    string slowo;

    for(int i = 0; i<100; i++){
        dane>>liczba>>slowo;
        liczby[i]=liczba;
        slowa[i]=slowo;
    }
    drugie();

}
