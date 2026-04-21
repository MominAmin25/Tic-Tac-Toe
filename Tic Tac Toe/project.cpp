#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <fstream>

using namespace std;

class Player {
private:
    string name;

public:
    void setName(const string& n) {
        name = n;
    }

    string getName() const {
        return name;
    }
};

class Leaderboard {
private:
    string winners[10];
    int count;

public:
    Leaderboard() : count(0) {}
    void addWinner(const string& name) {
    if (count < 10) {
        winners[count++] = name;
    }
}

    void loadFromFile() {
        ifstream file("winners.txt");
        if (file.is_open()) {
            string winner;
            while (getline(file, winner) && count < 10) {
                winners[count++] = winner;
            }
            file.close();
        } else {
            cout << "Unable to open file!" << endl;
        }
    }

    void saveToFile() const {
        
        ofstream file("winners.txt");
        if (file.is_open()) {
            for (int i = 0; i < count; ++i) {
                file << winners[i] << endl;
            }
            file.close();
        } else {
            cout << "Unable to open file!" << endl;
        }
    }

    void display() const {
    cout << "Leaderboard:\n";
    for (int i = 0; i < count; ++i) {
        cout << i + 1 << ". " << winners[i] << endl;
    }
}
};

void game(Leaderboard& leaderboard) {
    srand(time(0));
    int choice, player, option;
    do {
        char board[3][3] = {{'1', '2', '3'}, {'4', '5', '6'}, {'7', '8', '9'}};
        char move = '\0';
        cout << "TIC TAC TOE" << endl;
        cout << setfill('-') << setw(20) << " " << endl << endl;

        cout << "SELECT THE MODE:\n1. Multiplayer\n2. Single Player\n3. View Leaderboard\n4. Exit\nAnswer: ";
        cin >> option;

        if (option == 3) {
            leaderboard.display();
            continue;
        } else if (option == 4) {
            break;
        }

        Player player1, player2;
        if (option == 1) {
            cout << "Enter the name of player 1: ";
            string name1;
            cin >> name1;
            player1.setName(name1);

            cout << "Enter the name of player 2: ";
            string name2;
            cin >> name2;
            player2.setName(name2);
        }
        cout << " " << board[0][0] << " | " << board[0][1] << " | " << board[0][2] << endl;
            cout << "___|___|___" << endl;
            cout << " " << board[1][0] << " | " << board[1][1] << " | " << board[1][2] << endl;
            cout << "___|___|___" << endl;
            cout << " " << board[2][0] << " | " << board[2][1] << " | " << board[2][2] << endl;
            cout << "   |   |   " << endl; // Display regular spaces
            cout << endl;
        for (int i = 1; i <= 9; i++) {

            if (i % 2 == 0) {
                move = 'o';
                player = 2;
            } else {
                move = 'x';
                player = 1;
            }
            if(option==1)
            {
            cout << "Player" << player << " Turn (" << move << "): ";
            
                cin >> choice;
            }
            if (option == 2 ) { // For single player, allow player 1 to make a move
       
            if (player == 2) {
                cout<<" Computer's move :";
                do {
                    choice = rand() % 9 + 1; // Generate random choice for computer
                } while (board[(choice - 1) / 3][(choice - 1) % 3] == 'x' || board[(choice - 1) / 3][(choice - 1) % 3] == 'o');
            } else if(player==1) {
                // Single player against computer
                                     cout << "Your Turn: ";
                    cin >> choice; // Player's move
                 
            }
            cout << choice;
        
    } 
            cout << endl;

            int row = (choice - 1) / 3;
            int col = (choice - 1) % 3;
            // Check if the position is empty before placing the mark
            if (board[row][col] != 'x' && board[row][col] != 'o') {
                board[row][col] = move;
            } else {
                // If position is occupied, ask the player to choose again
                cout << "Invalid choice. Position already occupied. Choose another.\n";
                i--; // Decrement i to keep the same player's turn
                continue;
            }

            cout << " " << board[0][0] << " | " << board[0][1] << " | " << board[0][2] << endl;
            cout << "___|___|___" << endl;
            cout << " " << board[1][0] << " | " << board[1][1] << " | " << board[1][2] << endl;
            cout << "___|___|___" << endl;
            cout << " " << board[2][0] << " | " << board[2][1] << " | " << board[2][2] << endl;
            cout << "   |   |   " << endl; // Display regular spaces
            cout << endl;

            if (i >= 3) {
                if(i>=3){
		if(board[0][0]==board[0][1] && board[0][1]==board[0][2]){
		cout<<"PLAYER"<<player<<" WON !!";
         if (player == 1)
{
      
    leaderboard.addWinner(player1.getName());
} 
else if (player == 2) 
{
    if (option == 2)
    cout << "COMPUTER WON!!" << endl;
    else
    {
        
        leaderboard.addWinner(option == 2 ? "Computer" : player2.getName());
    }
}
		break;
		}
		
		else if(board[1][0]==board[1][1] && board[1][1]==board[1][2]){
		cout<<"PLAYER"<<player<<" WON !!";
         if (player == 1)
{
      
    leaderboard.addWinner(player1.getName());
} 
else if (player == 2) 
{
    if (option == 2)
    cout << "COMPUTER WON!!" << endl;
    else
    {
        
        leaderboard.addWinner(option == 2 ? "Computer" : player2.getName());
    }
}
		break;
		}
		
		else if(board[2][0]==board[2][1] && board[2][1]==board[2][2]){
		cout<<"PLAYER"<<player<<" WON !!";
         if (player == 1)
{
      
    leaderboard.addWinner(player1.getName());
} 
else if (player == 2) 
{
    if (option == 2)
    cout << "COMPUTER WON!!" << endl;
    else
    {
        
        leaderboard.addWinner(option == 2 ? "Computer" : player2.getName());
    }
}
		break;
		}
		
		else if(board[0][0]==board[1][0]&& board[1][0]==board[2][0]){
		cout<<"PLAYER"<<player<<" WON !!";
         if (player == 1)
{
      
    leaderboard.addWinner(player1.getName());
} 
else if (player == 2) 
{
    if (option == 2)
    cout << "COMPUTER WON!!" << endl;
    else
    {
        
        leaderboard.addWinner(option == 2 ? "Computer" : player2.getName());
    }
}
		break;
		}
		
		else if(board[0][1]==board[1][1] && board[1][1]==board[2][1]){
		cout<<"PLAYER"<<player<<" WON !!";
         if (player == 1)
{
      
    leaderboard.addWinner(player1.getName());
} 
else if (player == 2) 
{
    if (option == 2)
    cout << "COMPUTER WON!!" << endl;
    else
    {
        
        leaderboard.addWinner(option == 2 ? "Computer" : player2.getName());
    }
}
		break;
		}
		
		else if(board[0][2]==board[1][2] && board[1][2]==board[2][2]){
		cout<<"PLAYER"<<player<<" WON !!";
         if (player == 1)
{
      
    leaderboard.addWinner(player1.getName());
} 
else if (player == 2) 
{
    if (option == 2)
    cout << "COMPUTER WON!!" << endl;
    else
    {
        
        leaderboard.addWinner(option == 2 ? "Computer" : player2.getName());
    }
}
		break;
		}
		
		else if(board[0][0]==board[1][1] && board[1][1]==board[2][2]){
		cout<<"PLAYER"<<player<<" WON !!";
         if (player == 1)
{
      
    leaderboard.addWinner(player1.getName());
} 
else if (player == 2) 
{
    if (option == 2)
    cout << "COMPUTER WON!!" << endl;
    else
    {
        
        leaderboard.addWinner(option == 2 ? "Computer" : player2.getName());
    }
}
		break;
		}
		
		else if(board[0][2]==board[1][1] && board[1][1]==board[2][0]){
		cout<<"PLAYER"<<player<<" WON !!";
         if (player == 1)
{
      
    leaderboard.addWinner(player1.getName());
} 
else if (player == 2) 
{
    if (option == 2)
    cout << "COMPUTER WON!!" << endl;
    else
    {
        
        leaderboard.addWinner(option == 2 ? "Computer" : player2.getName());
    }
}
		break;
		}
       

			
		}
		 else if (i == 9) { // Check for a tie after all moves are played
                    cout << "It's a TIE!" << endl;
                }
            }
        }
        cout << "\nDo you want to play again? (y/n): ";
        char choice;
        cin >> choice;
        if (choice == 'n' || choice == 'N') {
            leaderboard.saveToFile(); // Save leaderboard data to file
            break;
        }
        if (choice == 'y' || choice == 'Y') {
            leaderboard.saveToFile(); // Save leaderboard data to file
        }

    } while (true);
}

int main() {

    Leaderboard leaderboard;
    leaderboard.loadFromFile(); // Load leaderboard data from file
    game(leaderboard);
    
    return 0;
}
 