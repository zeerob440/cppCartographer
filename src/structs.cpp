#include <iostream>
#include <string>
#include "../include/abc.hpp"
#include "../include/validthing.hpp"
using namespace std;

    // child function of structs_menu
    void dec_struct(){
        cout << "Struct declarations go here";
        abc();
    }

void structs_menu(){

    while(true) {
       
      string struct_main_menu =  R"(SELECTIONS MENU
        SELECT A TOPIC FOR REVIEW
        0 = EXIT TO MAIN
        1 = DECLARE STRUCTS
        2 = ACCESS STRUCT OBJECTS
        3 = ADD AS NEEDED
        4 = ADD AS NEEDED)

        >>>)";
        
        cout << struct_main_menu << endl;
        
        int dec_selection;

        if(!validthing(dec_selection)) {
            continue;
        }
        // since each menu will have unique ranges, this line will need to be added into each menu selection
        // TODO REMEMBER TO UPDATE AS EACH MENU IS ADDED
        if (dec_selection < 0 || dec_selection > 4){
            cout << "SELECTION OUT OF RANGE!\n" << endl;
            continue;
        }
        if (dec_selection == 0){
            return;
        }
        if (dec_selection == 1 ){
            dec_struct();
        }

    }

}