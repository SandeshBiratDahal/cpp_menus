#include<iostream>
#include<stdio.h>
#include<vector>
#include<stdlib.h>
using namespace std;

class Simple_Traditional_Menu_Settings{
    public:
    int spacing_after_title, spacing_betn_options, spacing_after_options;
    string query_end;

    Simple_Traditional_Menu_Settings(){
        spacing_after_title = 2;
        spacing_betn_options = 1;
        spacing_after_options = 2;
        query_end = ": ";
    }
};

class Simple_Traditional_Menu{
    string title, query, cache;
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

    void print_char(int no_of_times = 1, string a = "\n") {
        int i;
        for (i = 0; i < no_of_times; i++) cout << a;
    }

    string multiply_char(int by = 1, string a = "\n"){
        int i;
        string n;
        for (i = 0; i < by; i++) n += a; 
        return n;
    }

    void update(string style = "NONE"){
        int i;
        cache = "";

        if (style == "NONE") {
            cache += title + multiply_char(settings.spacing_after_title);
            for (i = 0; i < options.size(); i++){
                cache += to_string(i + 1) + ". " + options[i];
                if (i != options.size() - 1) cache += multiply_char(settings.spacing_betn_options);
            }
            cache += multiply_char(settings.spacing_after_options);
            cache += query + settings.query_end;
        }

    }

    void display(bool clear = false){
        if (clear) system("cls");
        cout << cache;
    }

    int handle_input(bool handle_error = true){
        int ch = -1;
        if (handle_error){
            while (ch < 1 || ch > options.size()) cin >> ch;
            return ch - 1;
        }
        cin >> ch;
        if (ch < 1 || ch > options.size()) return -1;
        return ch - 1;
    }
};

int main(){
    Simple_Traditional_Menu_Settings s;
    Simple_Traditional_Menu menu(
        "The Game Library",
        {"Log In", "Sign Up", "Edit Account", "Saved Accounts", "Exit"},
        "Choose an option"
    );

    s.query_end = " -> ";
    menu.set_settings(s);
    menu.update();
    menu.display();
    menu.handle_input();
    return 0;
}