#include <bits/stdc++.h>
using namespace std;
#define ll long long int

#define Rock 1
#define Paper 2
#define Scissor 3

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    srand((unsigned int)time(NULL));
    int player_throw = 0;
    int computer_throw = 0;
    bool draw = false;
    do
    {
        cout << "Select Your Throw: \nEnter Number 1 for Rock\nEnter Number 2 for Paper\nEnter Number 3 for Scissor\nYour Selection: ";
        cout.flush();
        cin >> player_throw;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout<<'\n';
        if (player_throw < 1 || player_throw > 3)
        {
            cout << "⚠️ Invalid choice! Please enter 1, 2, or 3.\n";
            continue;
        }

        computer_throw = (rand() % 3) + 1;
        if (computer_throw == Rock)
            cout << "Computer Throw Rock\n";
        else if (computer_throw == Paper)
            cout << "Computer Throw Paper\n";
        else
            cout << "Computer Throw Scissor\n";
        draw = false;
        if (player_throw == computer_throw)
        {
            draw = true;
            cout << "Draw! Play Again 🥲\n";
        }

        else if (player_throw == Rock && computer_throw == Scissor)
            cout << "Rock Bits Scissor ! YOU WIN🥳\n";
        else if (player_throw == Scissor && computer_throw == Paper)
            cout << "Scissor  Bits Paper ! YOU WIN🥳\n";
        else if (player_throw == Paper && computer_throw == Rock)
            cout << "Paper Bits Rock ! YOU WIN🥳\n";
        else if (player_throw == Scissor && computer_throw == Rock)
            cout << "Rock Bits Scissor ! YOU LOSE🫩\n";
        else if (player_throw == Paper && computer_throw == Scissor)
            cout << "Scissor  Bits Paper ! YOU LOSE🫩\n";
        else if (player_throw == Rock && computer_throw == Paper)
            cout << "Paper Bits Rock ! YOU LOSE🫩\n";
        // cout<<flush;
    } while (draw);

    // cout<<flush;

    return 0;
}
