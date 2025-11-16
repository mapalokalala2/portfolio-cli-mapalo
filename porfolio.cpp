#include <iostream>
#include <string>
#include <limits>
using namespace std;
//Function Declarations
int main_menu();
void show_about();
void show_skill();
void show_projects();
void show_plans();
void still_going();
void pause_execution();
//Function Declarations

int main() {
    int choice = 0;
    do{
        choice = main_menu();

        switch (choice)
        {
        case 1:
            show_about();
            break;
        case 2:
            show_skill();
            break;
        case 3:
            show_projects();
            break;
        case 4:
            show_plans();
            break;
        case 5:
            system("cls");
            cout << "THANK YOU";
            exit(0);
            break;

            default:
            break;
            }
    }while(choice != 5);
    return 0;
}
int main_menu(){
    string header = "=================================";
    int choice = 0;

    while (true) { // Loop indefinitely until we get valid input
        cout << header << endl << "\tMY PORTFOLIO APP" << endl << header << endl
             << " 1. About me \n 2. Skills I Want To Learn \n 3. My Projects \n 4. My Future Plans \n 5. Exit \n"
             << "Enter an option (1-5) : ";
        cin >> choice;

        if (cin.fail()) {
            cout << "\nInvalid input. Please enter a number.\n";
            cin.clear(); // Clear the error flag
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Discard bad input
            pause_execution();
            system("cls");
        } else if (choice >= 1 && choice <= 5) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Discard the rest of the line
            return choice; // Valid input, return it
        } else {
            cout << "\nInvalid choice. Please enter a number between 1 and 5.\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Discard the rest of the line
            pause_execution();
            system("cls");
        }
    }
}

void show_about(){
    system("cls");
    cout << "Full Name : MAPALO KALALA \n"
         << "SCHOOL : SCHOOL OF INFORMATION COMMUNICATION AND TECHNOLOGY  \n"
         << "YEAR OF STUDY: 2nd Year \n\n"
         << "WHO IS MAPALO KALALA ? \n"
         <<"I am a dedicated go-getter who thrives on transforming complex problems into scalabe solutions, forcusing my passion on Artificial Intelligence, Machine Learing, Software and system development\n";
    pause_execution();
    still_going();
}

void show_skill(){
    system("cls");
    cout << "What skills i want to learn: \n"
         << " 1) Full-Stack/software development\n"
         << " 2) AI/Machine Learning Engineering\n"
         << " 3) Systems, Dev Ops & Cloud(infrastructure Focus)\n";
    pause_execution();
    still_going();
}

void show_projects(){
    system("cls");
    cout << "Projects i've Worked On \n"
         << "Personal Projects \n"
         << "1) Simple Micro finance system which allows  me to track customer loan duration and calculate what a cutomer has to pay back (c++) \n"
         << "2) location sharing application that allows someone to share his/ her location to another indivitual. (.Net Maui) \n"
         << "3) A recipe application. with the help and guidance of Isaac Zimba and Joshua Mandanda of Buka AI Creations, i developed a recipie  that allows the user to add, view, delete and Edit recipies. (.Net Maui) \n"
         << "Class Projects \n"
         << "1) An application that asks the user to enter there test one and two CAs, and final year grade, and approximets and displays the results the user scoreed in there sessional examination. (c++)";
    pause_execution();
    still_going();
}


void show_plans(){
    system("cls");
    cout << "Where i see myself in 2-5 year: \n"
         << "within the next 2-5 years, i see myself graduation with distinction and transitioning into a specialized role where I am developing and optimizing production-ready AI-Interpreted Systems and Applications. As i enter my 5 year, i see myself working as a mid-level Full-stack/AI Engineer developing scalable systems. \n\n";
    pause_execution();
    still_going();
}

void still_going(){

    char option = ' ';
    system("cls");
    cout << "Would you like to continue (Y / N)? \n";
    cin >> option;
    // Clear the input buffer after reading the character
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (option == 'n' || option == 'N'){
        system("cls");
        cout << "THANK YOU" << endl;
        exit(0); // This is an acceptable use of exit() to immediately terminate.
    }
    system("cls");
}
void pause_execution(){
    cout << "\nPress Enter to continue \n ";
    if(cin.fail()){
        cin.clear();
    }
    cin.get();

}
