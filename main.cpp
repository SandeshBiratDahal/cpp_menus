#include<iostream>
#include<stdio.h>
#include<vector>
using namespace std;

class Simple_Traditional_Menu_Settings{
    int spacing_after_title, spacing_betn_options, spacing_after_options;
    string query_end;

    public:
    Simple_Traditional_Menu_Settings(){
        spacing_after_title = 1;
        spacing_betn_options = 0;
        spacing_after_options = 1;
        query_end = ": ";
    }
};

class Simple_Traditional_Menu{
    string title, query;
    vector<string> options;
    Simple_Traditional_Menu_Settings settings;
    
    public:
    Simple_Traditional_Menu(string title, vector<string> options, string query){
        this -> title = title;
        this -> query = query;
        this -> options = options;
    }

    void set_settings(Simple_Traditional_Menu_Settings settings){
        this -> settings = settings;
    }

    void update(){
        cout << title << endl;
        int i;
        for (i = 0; i < options.size(); i++){
            cout << i + 1 << ". " << options[i] << endl;
        }
        cout << query;
    }
};

int main(){
    Simple_Traditional_Menu menu(
        "Main Menu", {"Play", "Log Out"}, "Enter a choice: "
    );

    menu.update();
    return 0;
}