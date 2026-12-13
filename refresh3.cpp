//Multi Game App
#include <iostream>
#include <ctime>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

//1. stone 2. paper 3. scissors
void stonePaperScissors() 
{
    cout << R"(
     ___ _____ ___  _  _ ___    ___  _   ___ ___ ___    ___  ___ ___ ___ ___  ___  ___  ___
    / __|_   _/ _ \| \| | __|  | _ \/_\ | _ \ __| _ \  / __|/ __|_ _/ __/ __|/ _ \| _ \/ __|
    \__ \ | || (_) | .` | _|   |  _/ _ \|  _/ _||   /  \__ \ (__ | |\__ \__ \ (_) |   /\__ \
    |___/ |_| \___/|_|\_|___|  |_|/_/ \_\_| |___|_|_\  |___/\___|___|___/___/\___/|_|_\|___/

    )";
	int score = 0;
    int user;
    
    int highscoreG1 = 0;
    
    ifstream file("G1HighScore.txt");
        
    file >> highscoreG1;
        
    file.close();
        
 

    do
    {
        int cpu = (rand() % 3 + 1);

        cout << endl;
        cout << "CPU Has Made The Choice!!!" << endl << endl;
        cout << "1::::::Stone" << endl;
        cout << "2::::::Paper" << endl;
        cout << "3::::::Scissors" << endl << endl;
        cout << "4::::::Main Menu" << endl << endl;

        do
        {
            cout << "Enter Your Choice: ";
            cin >> user;
            cout << endl;

            if (user == 4)
            {
            	cout << endl;
                cout << "Going To Home Screen....." << endl;
                return;
            }

            if (user != 1 && user != 2 && user != 3)
            {
                cout << "Invalid Choice!\n";
            }

        } while (user != 1 && user != 2 && user != 3 && user != 4);

        if (cpu == 1)
        {
            cout << "CPU Selected:	 Stone!";
            cout << endl ;

            switch (user)
            {
                case 1:
                    cout << "You Selected:	 Stone!" << endl;
                    
                    cout << "--------------------------" << endl;
                    cout << "It was a Draw!" << endl;
                    break;

                case 2:
                    cout << "You Selected:	 Paper!" << endl;
                    cout << "--------------------------" << endl;
                    cout << "You Won!" << endl;
                    score ++;
                    break;

                case 3:
                    cout << "You Selected:	 Scissors!" << endl;
                    
                    cout << "--------------------------" << endl;
                    cout << "You Lost!" << endl;
                    score = 0;
                    break;
            }
        }

        if (cpu == 2)
        {
            cout << "CPU Selected:	 Paper!";
            cout << endl;

            switch (user)
            {
                case 1:
                    cout << "You Selected:	 Stone!" << endl;
                    
                    cout << "--------------------------" << endl;
                    cout << "You Lost!" << endl;
                    score = 0;
                    break;

                case 2:
                    cout << "You Selected:	 Paper!" << endl;
                    
                    cout << "--------------------------" << endl;
                    cout << "It was a Draw!" << endl;
                    break;

                case 3:
                    cout << "You Selected:	 Scissors!" << endl;
                    
                    cout << "--------------------------" << endl;
                    cout << "You Won!" << endl;
                    score ++;
                    break;
            }
        }

        if (cpu == 3)
        {
            cout << "CPU Selected:	 Scissors!";
            cout << endl;

            switch (user)
            {
                case 1:
                    cout << "You Selected:	 Stone!" << endl;
                    
                    cout << "--------------------------" << endl;
                    cout << "You Won!" << endl;
                    score ++;
                    break;

                case 2:
                    cout << "You Selected:	 Paper!" << endl;
                    
                    cout << "--------------------------" << endl;
                    cout << "You Lost!" << endl;
                    score = 0;
                    break;

                case 3:
                    cout << "You Selected:	 Scissors!" << endl;
                    
                    cout << "--------------------------" << endl;
                    cout << "It was a Draw!" << endl;
                    break;
            }
        }
        
        
        
        cout << endl;
        cout << "Your Score: " << score << endl;
        if(score <= highscoreG1 )
		{
        	cout << "Current High Score: " << highscoreG1 << endl;
        	cout << "--------------------------" << endl;
		}
        	
        
        if(score > highscoreG1)
        {
        	ofstream file1("G1HighScore.txt");
        	file1 << score;
        	cout << "Current High Score: " << score << endl;
        	cout << "--------------------------" << endl;
        	
        	file1.close();
        	highscoreG1 = score;
		}
    } while (user != 4);
}


void ticTacToe()
{
	cout << endl;
	cout << R"(
	 _____  ___   ___      _____    _     ___      _____   ___   ___ 
	|_   _||_ _| / __|    |_   _|  /_\   / __|    |_   _| / _ \ | __|
 	  | |   | | | (__       | |   / _ \ | (__       | |  | (_) || _| 
  	  |_|  |___| \___|      |_|  /_/ \_\ \___|      |_|   \___/ |___|

)";

	int max;
	int scoreO = 0;
	int scoreX = 0;
    int highscoreG2 = 0;
    
    ifstream file5("G2HighScore.txt");
        
    file5 >> highscoreG2;
        
    file5.close();
        
	char choice;
	char box;
	int r, c;

	do
	{
		char board[3][3] = {
			{'a', 'b', 'c'},
			{'d', 'e', 'f'},
			{'g', 'h', 'i'}
		};

		const char playerX = 'X';
		const char playerO = 'O';
		char currentPlayer = playerX;
		char winner = ' ';

		for (int i = 0; i <= 9; i++)
		{
			cout << "-------------------" << endl;
			cout << "   |   |   " << endl;
			cout << " " << board[0][0] << " | " << board[0][1] << " | " << board[0][2] << endl;
			cout << "___|___|___" << endl;
			cout << "   |   |   " << endl;
			cout << " " << board[1][0] << " | " << board[1][1] << " | " << board[1][2] << endl;
			cout << "___|___|___" << endl;
			cout << "   |   |   " << endl;
			cout << " " << board[2][0] << " | " << board[2][1] << " | " << board[2][2] << endl;
			cout << "   |   |   " << endl;
			cout << "-------------------" << endl;

			if (winner != ' ')
			{
				break;
			}

			if (i < 9)
			{
				bool valid;

				do
				{
					valid = true;

					cout << "Player " << currentPlayer << "'s Turn:" << endl;
					cout << "Enter Your Box: ";
					cin >> box;

					box = toupper(box);

					if (box < 'A' || box > 'I')
					{
						cout << "Invalid Choice!" << endl;
						valid = false;
					}
					else
					{
						switch (box)
						{
							case 'A':
								r = 0;
								c = 0;
								break;
							case 'B':
								r = 0;
								c = 1;
								break;
							case 'C':
								r = 0;
								c = 2;
								break;
							case 'D':
								r = 1;
								c = 0;
								break;
							case 'E':
								r = 1;
								c = 1;
								break;
							case 'F':
								r = 1;
								c = 2;
								break;
							case 'G':
								r = 2;
								c = 0;
								break;
							case 'H':
								r = 2;
								c = 1;
								break;
							case 'I':
								r = 2;
								c = 2;
								break;
						}

						if (board[r][c] == 'X' || board[r][c] == 'O')
						{
							cout << "BOX Already Occupied!" << endl;
							valid = false;
						}
					}

				} while (!valid);

				board[r][c] = currentPlayer;

				if (currentPlayer == playerX)
				{
					currentPlayer = playerO;
				}
				else
				{
					currentPlayer = playerX;
				}

				//winning conditions
				for (int r = 0; r < 3; r++)
				{
					if (board[r][0] == board[r][1] && board[r][1] == board[r][2])
					{
						winner = board[r][0];
						break;
					}
				}

				for (int c = 0; c < 3; c++)
				{
					if (board[0][c] == board[1][c] && board[1][c] == board[2][c])
					{
						winner = board[0][c];
						break;
					}
				}

				if (board[0][0] == board[1][1] && board[1][1] == board[2][2])
				{
					winner = board[0][0];
				}
				else if (board[0][2] == board[1][1] && board[1][1] == board[2][0])
				{
					winner = board[0][2];
				}
			}
		}

		if (winner != ' ')
		{
			cout << "Player " << winner << " is the winner!" << endl;
		}
		else
		{
			cout << "TIE!" << endl;
		}
		
		if (winner == 'X')
		{
			scoreX++;
			scoreO = 0;
		}
		
		else if(winner == 'O')
		{
			scoreO++;
			scoreX = 0;
		}
		
		else
		{
			cout << "No Change In Score!" << endl;
		}	
		
		if(scoreX > scoreO)
		{
			max = scoreX;
			
		}
		else
		{
			max = scoreO;
		}
		
	    if(max > highscoreG2)
        {
        	ofstream file6("G2HighScore.txt");
        	file6 << max;
        	cout << "Current High Score: " << max << endl;
        	cout << "--------------------------" << endl;
        	highscoreG2 = max;
        	file6.close();
        	
		}
		cout << endl;
		cout << "-----------------------" << endl;
		cout << "Player X Score: " << scoreX << endl;
		cout << "Player O Score: " << scoreO << endl;
		cout << "Max High Score By Player: " << highscoreG2 << endl;
		cout << "-----------------------" << endl;

		do
		{
			cout << "Quit? Y/N: ";
			cin >> choice;
			cout << endl;
			cout << "--------------------------" << endl;
			cout << endl;

			if (choice != 'n' && choice != 'N' && choice != 'y' && choice != 'Y')
			{
				cout << "Invalid Choice!" << endl;
			}

		} while (choice != 'n' && choice != 'N' && choice != 'y' && choice != 'Y');

	} while (choice != 'y' && choice != 'Y');
}

void numberGuessing()
{
	int user;
	char choice;
	bool won;
	int level;
	int score;
	int highScoreG3 = 0;
	
	cout << endl;
	
	cout << R"(
	 _  _  _   _  __  __  ___  ___  ___      ___  _   _  ___  ___  ___ 
	| \| || | | ||  \/  || _ )| __|| _ \    / __|| | | || __|/ __|/ __|
	| .` || |_| || |\/| || _ \| _| |   /   | (_ || |_| || _| \__ \\__ \
	|_|\_| \___/ |_|  |_||___/|___||_|_\    \___| \___/ |___||___/|___/

)";
	
	ifstream file3("NGGHighScore.txt");
	file3 >> highScoreG3;
	file3.close();

	score = 0;
	
	do
	{
		do
		{
			cout << "Choose Level: " << endl;
			cout << "1::::::Easy	(Number Range: 1 to 20, Max Tries: 5)" << endl;
			cout << "2::::::Medium	(Number Range: 1 to 50, Max Tries: 7)" << endl;
			cout << "3::::::Hard	(Number Range: 1 to 100, Max Tries: 10)" << endl;
		
			cout << "Your Selection: " ;
			cin >> level;
		
			cout << endl;
			if(level != 1 && level != 2 && level != 3)
			{
				cout << "Invalid Level Selection!" << endl;
			}
		}while(level != 1 && level != 2 && level != 3);
	
	
		
		
		int maxtries;
		int range;
		if(level == 1)
		{
			cout << "--------------------------" << endl;
			cout << "Mode: Easy" << endl;
			range = 20;
			maxtries = 5;
		}
		if(level == 2)
		{
			cout << "--------------------------" << endl;
			cout << "Mode: Medium" << endl;
			range = 50;
			maxtries = 7;
		}
		if(level == 3)
		{
			cout << "--------------------------" << endl;
			cout << "Mode: Hard" << endl;
			range = 100;
			maxtries = 10;
		}

		cout << "Your Max Tries: " << maxtries << endl;
		cout << "Number Range (1 to " << range << ")" << endl; 
		cout << "--------------------------" << endl << endl;

	
	
		won = false;
		int randomNumber = rand() % range + 1;
		cout << "Random Number Is Generated Successfully" << endl;
		
	
		int currenttry = 1;
		while(currenttry <= maxtries)
		{
		
			cout << "Enter Your Guess: " ;
			cin >> user;
			if(user == randomNumber)
			{
				cout << endl;
				cout << "--------------------------" << endl;
				cout << "Congratulations! You Guessed The Number.\nIt was " << randomNumber <<"." << endl;
				cout << "--------------------------" << endl << endl;
				won = true;
				score++;
				break;
			}
		
			else if (user > randomNumber)
			{
				cout << "Too High!" << endl;
				cout << "Remaining Tries: " << maxtries - currenttry << endl << endl;
			}
		
			else
			{
				cout << "Too Low!" << endl;
				cout << "Remaining Tries: " << maxtries - currenttry << endl << endl;
			}
		
			currenttry ++;
		}
		
			if( currenttry > maxtries && won == false)
			{
				cout << endl;
				cout << "--------------------------" << endl;
				cout << "YOU LOST! You Didn't Gussed The Number.\nIt was " << randomNumber <<"." << endl;
				cout << "Don't Be Disappointed. Try Again and WIN!"<< endl;
				cout << "--------------------------" << endl << endl;
				score = 0;
			}
			
			
			
		
			if(score > highScoreG3)
			{
				ofstream file4("NGGHighScore.txt");
				file4 << score;
				highScoreG3 = score;
				file4.close();
			}
			
		
			cout << "--------------------------" << endl;
			cout << "Score: " << score << endl;
			cout << "Current High Score: " << highScoreG3 << endl; 
			cout << "--------------------------" << endl << endl;
			
		
	


		do
		{
			cout << "Quit? Y/N: ";
			cin >> choice;	
			cout << endl;
			cout << "--------------------------" << endl;
			cout << endl;
			if(choice != 'n' && choice != 'N' && choice != 'y' && choice != 'Y')
			{
				cout << "Invalid Choice!" << endl;
			}
		}while(choice != 'n' && choice != 'N' && choice != 'y' && choice != 'Y');
		
			
	}while(choice != 'y' && choice != 'Y' );	
	
	

}


int main()
{
    int game;
    
    srand(time(NULL));


    while (true)
    {
        cout << R"(
         __  __ _   _ _   _____ ___      ____   _    __  __ _____
        |  \/  | | | | | |_   _|_ _|    / ___| / \  |  \/  | ____|
        | |\/| | | | | |   | |  | |    | |  _ / _ \ | |\/| |  _|
        | |  | | |_| | |___| |  | |    | |_| / ___ \| |  | | |___
        |_|  |_|\___/|_____|_| |___|   \____/_/   \_\_|  |_|_____|
        )";

        cout << endl;
        cout << "GAMES LIST:" << endl;
        cout << "1. Stone Paper Scissors" << endl;
        cout << "2. Tic Tac Toe(MultiPlayer)" << endl;
        cout << "3. Number Guessing Game" << endl;
        cout << "4. Quit" << endl << endl;

        cout << "What Game Do You Want to Play?\nChoice: ";
        cin >> game;

        if (game == 1)
        {
            stonePaperScissors();
        }
        else if (game == 2)
        {
            ticTacToe();
        }
        else if (game == 3)
        {
            numberGuessing();
        }
        else if (game == 4)
        {
            cout << "Thanks for playing!" << endl;
            break;
        }
        else
        {
            cout << "Invalid Choice!" << endl;
        }
    }
}
