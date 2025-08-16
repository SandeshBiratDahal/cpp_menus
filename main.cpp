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

    void set_spacing_after_title(int n){
        spacing_after_title = n;
    }

    void set_spacing_after_options(int n){
        spacing_after_options = n;
    }

    void set_spacing_betn_options(int n){
        spacing_betn_options = n;
    }

    void set_query_end(string s){
        query_end = s;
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

    void print_char(int no_of_times = 1, string a = "\n") {
        int i;
        for (i = 0; i < no_of_times; i++) cout << a;
    }

    void display(bool clear = false){
        if (clear) system("cls");
        int i, j;
        cout << title;
        print_char(settings.spacing_after_title);
        for (i = 0; i < options.size(); i++){
            cout << i + 1 << ". " << options[i];
            if (i != options.size() - 1) print_char(settings.spacing_betn_options);
        }
        print_char(settings.spacing_after_options);
        cout << query << settings.query_end;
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
    Simple_Traditional_Menu menu(
        "Main Menu", {"Play", "Log Out"}, "Enter a choice"
    );
    Simple_Traditional_Menu_Settings settings;
    menu.set_settings(settings);

    menu.display(true);
    int ch = menu.handle_input();
    return 0;
}