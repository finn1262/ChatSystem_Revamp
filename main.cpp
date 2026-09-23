#include <iostream>

using namespace std;

void line(){
    cout << "__________________________________" << endl;

}

int john(){
    char topic;

     cout << "John: What's up! What do you wan't to talk about? " << endl;

     cout << endl;
     cout << "Topics: " << endl;
     cout << "A) School" << endl;
     cout << "B) Life" << endl;
     cout << endl;

     cout << "Enter your topic: ";
     cin >> topic;
     cout << endl;

     line();
     switch(topic){
        case 'A': case 'a':
            char response;
            cout << "User: So how are you adjusting with your new school life?" << endl;
            cout << "John: It's been fine, I got to meet new people." << endl;

            cout << endl;
            cout << "Pick your Response: " << endl;
            cout << "Topics: " << endl;
            cout << "A) So are you enjoying your new school?" << endl;
            cout << "B) That's great!" << endl;
            cout << endl;

            cout << "Enter your Reponse: ";
            cin >> response;

            switch(response){
                case 'A': case 'a':
                cout << "User: So are you enjoying your new school?" << endl;
                    cout << "John: Yeah! there is so many things to do around here, i get to explore my interests." << endl;
                    cout << "John: Oh! By the way i have yo go now nice chatting with you!" << endl;
                    cout << "User: See you Around!";
                    break;

                case 'B': case 'b':
                    cout << "User: That's great!" << endl;
                    cout << "John: yeah, i have to go now i have things to do, it was nice chatting with you bye." << endl;
                    break;
            }

            break;

        case 'B': case 'b':
            cout << "User: So how have you been this past few days?" << endl;
            cout << "John: Alot of things happened to be honest, did you know i got into a new school." << endl;

            cout << endl;
            cout << "Pick your Response: " << endl;
            cout << "Topics: " << endl;
            cout << "A) So are you enjoying your new school?" << endl;
            cout << "B) So did you meet new people?" << endl;
            cout << endl;

            cout << "Enter your Reponse: ";
            cin >> response;

            switch(response){
                case 'A': case 'a':
                    cout << "User: So are you enjoying your new school?" << endl;
                    cout << "John: Yeah! there is so many things to do around here, i get to explore my interests." << endl;
                    cout << "John: Oh! By the way i have yo go now nice chatting with you!" << endl;
                    cout << "User: See you Around!";
                    break;

                case 'B': case 'b':
                    cout << "User: So did you meet new people?" << endl;
                    cout << "John: yeah its fine, I did meat alot of people" << endl;
                    cout << "User: That's great!" << endl;
                    cout << "John: yeah, i have to go now i have things to do, it was nice chatting with you bye." << endl;
                    break;
            }
            break;

        defult:
            cout << "Invalid Input Try Again" << endl;
     }
     cout << endl;
     cout << endl;
     cout << "John Left The Chat" << endl;

    line();
    cout << endl;
    cout << "Thank you for using the System" << endl;
    cout << endl;
    line();
}

int asher(){
    char topic;

     cout << "Asher: What's up! What do you wan't to talk about? " << endl;

     cout << endl;
     cout << "Topics: " << endl;
     cout << "A) Basketball" << endl;
     cout << "B) Life" << endl;
     cout << endl;

     cout << "Enter your topic: ";
     cin >> topic;
     cout << endl;

     line();
     switch(topic){
        case 'A': case 'a':
            char response;
            cout << "User: So do you enjoy Basketball?" << endl;
            cout << "Asher: Yeah I do really like playing basketball with Luis." << endl;

            cout << endl;
            cout << "Pick your Response: " << endl;
            cout << "Topics: " << endl;
            cout << "A) So when are you playing again? I kinda want to join both of you!" << endl;
            cout << "B) Are you really close with Luis?" << endl;
            cout << endl;

            cout << "Enter your Reponse: ";
            cin >> response;

            switch(response){
                case 'A': case 'a':
                cout << "User: So when are you playing again? I kinda want to join both of you!" << endl;
                    cout << "Asher: Probably tommorow we will play again, I'll just tell you." << endl;
                    cout << "Asher: Oh! By the way i have homework to do, nice chatting with you!" << endl;
                    cout << "User: See you Around!";
                    break;

                case 'B': case 'b':
                    cout << "User: Are you really close with Luis?" << endl;
                    cout << "Asher: Yeah, I'm kinda close with that guy though we just known around each other just this school year." << endl;
                    cout << "User: Really!?" << endl;
                    cout << "Asher: Yeah! he's a pretty fun guy to be arround you know!" << endl;
                    cout << "Asher: Anyways I have to go now bye!" << endl;
                    cout << "User: See you Around!" << endl;
                    break;
            }

            break;

        case 'B': case 'b':
            cout << "User: So how have you been this past few days?" << endl;
            cout << "Asher: Alot of things happened to be honest, did you know i got into a new school." << endl;

            cout << endl;
            cout << "Pick your Response: " << endl;
            cout << "Topics: " << endl;
            cout << "A) So are you enjoying your new school?" << endl;
            cout << "B) So did you meet new people?" << endl;
            cout << endl;

            cout << "Enter your Reponse: ";
            cin >> response;

            switch(response){
                case 'A': case 'a':
                    cout << "User: So are you enjoying your new school?" << endl;
                    cout << "Asher: Yeah! there is so many things to do around here, i get to explore my interests." << endl;
                    cout << "Asher: Oh! By the way i have yo go now nice chatting with you!" << endl;
                    cout << "User: See you Around!";
                    break;

                case 'B': case 'b':
                    cout << "User: So did you meet new people?" << endl;
                    cout << "Asher: yeah its fine, I did meat alot of people" << endl;
                    cout << "User: That's great!" << endl;
                    cout << "Asher: yeah, i have to go now i have things to do, it was nice chatting with you bye." << endl;
                    break;
            }
            break;

        defult:
            cout << "Invalid Input Try Again" << endl;
     }
     cout << endl;
     cout << endl;
     cout << "Asher Left The Chat" << endl;

    cout << endl;
    cout << endl;

    line();
    cout << endl;
    cout << "Thank you for using the System" << endl;
    cout << endl;
    line();
}

int login(){

     line();

    cout << "User Online: " << endl;
    cout << "A) John" << endl;
    cout << "B) Asher" << endl;

    cout << endl;

    cout << "User Offline: " << endl;
    cout << "1.) Kenneth" << endl;
    cout << "2.) Luis" << endl;
    cout << "3.) Seb" << endl;

    cout << endl;

    char chatmate;

    cout << "Please Select Your Chatmate: ";
    cin >> chatmate;

    switch(chatmate){
        case '1': case '2': case '3':

            char choice;

            cout << endl;
            cout << "Sorry This User Is Currently Offline" << endl;
            cout << "Do You Want To Chat Someone Else? (y/n)";
            cin >> choice;

            switch(choice){
                case 'y': case 'Y':
                    cout << "Restart The System";
                    break;
                case 'n': case 'N':
                    cout << "Thank you for using the System" << endl;
                    return 0;
                defult:
                    cout << "Invalid Input";
                    break;
            }
            break;

        case 'a': case 'A':
            cout << "You Have Selected John" << endl;
            line();
            john();
            break;

        case 'b': case 'B':
            cout << "You Have Selected Asher" << endl;
            line();
            asher();
            break;

    }

    return 0;

}

int main()
{
    line();
    cout << endl;
    cout << "\t Chat Sytem" << endl;

    line();

    cout << endl;
    cout << "Note:" << endl;
    cout << "Email: user@gmail.com" << endl;
    cout << "Password: user123" << endl;

    line();

    string email,passwrd;

    cout << endl;
    cout << "Please Enter Email: ";
    getline(cin,email);
    cout << "Please Enter Password: ";
    getline(cin,passwrd);

    line();

    cout << endl;
    cout << "Note:" << endl;
    cout << "Email: user@gmail.com" << endl;
    cout << "Password: user123" << endl;

    line();

    if (email == "user@gmail.com" && passwrd == "user123") {
        cout << "Welcome User" << endl;

        login();
    }
    else {
        cout << "User Not Found Please Try Again";
        return 0;
    }

   return 0;

}

