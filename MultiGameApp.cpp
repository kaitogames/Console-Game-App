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

	file >> highscoreG1; // reading highscore from file

	file.close();

    do
    {
        int cpu = (rand() % 3 + 1);//use time as seed to generate somewhat random number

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
            
            //cleaning input buffer when input is failing
            if (cin.fail())
			{
				cout << "------------------------------" << endl;
    			cout << "Invalid Input! Enter a Number." << endl;
    			cout << "------------------------------" << endl;

	    		cin.clear();
   	 			cin.ignore(10000, '\n');

   	 			continue;
			}
            cout << endl;

            if (user == 4)
            {
            	cout << endl;
                cout << "Going To Home Screen....." << endl;
                return;
            }

			//printing error message for user
            if (user != 1 && user != 2 && user != 3)
            {
                cout << "Invalid Choice!\n";
            }

        } while (user != 1 && user != 2 && user != 3 && user != 4);//take input until valid value

		//Game Logic
        if (cpu == 1)//for computer choice
        {
            cout << "CPU Selected:	 Stone!";
            cout << endl ;

            switch (user)//for user choice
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

        if (cpu == 2)//for computer choice
        {
            cout << "CPU Selected:	 Paper!";
            cout << endl;

            switch (user)//for user choice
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

        if (cpu == 3)//for computer choice
        {
            cout << "CPU Selected:	 Scissors!";
            cout << endl;

            switch (user)//for user choice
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
        
        
        //printing score
        cout << endl;
        cout << "Your Score: " << score << endl;
        if(score <= highscoreG1 )//if score is less than highscore then just print highscore from file
		{
        	cout << "Current High Score: " << highscoreG1 << endl;
        	cout << "--------------------------" << endl;
		}
        	
        
        if(score > highscoreG1)//if score is now greater than highscore from file , print score as highscore
        {
        	ofstream file1("G1HighScore.txt");
        	file1 << score; // output that score in file
        	cout << "Current High Score: " << score << endl;
        	cout << "--------------------------" << endl;
        	
        	file1.close();
        	highscoreG1 = score; // highscore is now score
		}
    } while (user != 4); // infinite loop unitl user press 4 for main menu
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
        
    file5 >> highscoreG2; //reading highscore from file
        
    file5.close();
        
	char choice;
	char box;
	int r, c; //tracking rows and columns

	do
	{
		//character array so thay we can print X O
		char board[3][3] = {
			{'1', '2', '3'},
			{'4', '5', '6'},
			{'7', '8', '9'}
		};

		const char playerX = 'X';
		const char playerO = 'O';
		char currentPlayer = playerX;
		char winner = ' ';

		for (int i = 0; i <= 9; i++)//i want it to print a full table when tied after getting last input that is why <= 9 is the condition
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
			
			//i want to print the final winning move so check after weather we have winner or not
			if (winner != ' ') // if winner is not empty ,it is either X or O so break the loop // we got our winner
			{
				break;
			}

			if (i < 9) //this is < 9 because i dont want to again get input from user when table is shown last time in situation of draw , it dont work when every tile is taken
			{
				bool valid;

				do
				{
					valid = true;

					cout << "Player " << currentPlayer << "'s Turn:" << endl;
					cout << "Enter Your Box: ";
					cin >> box;

					if (box < '1' || box > '9')//validation so user dont put wrong tile numebr
					{
						cout << "Invalid Choice!" << endl;
						valid = false;
					}
					else //user has input valid tile number
					{
						switch (box)//deciding tile in array according to user input
						{
							case '1':
								r = 0;
								c = 0;
								break;
							case '2':
								r = 0;
								c = 1;
								break;
							case '3':
								r = 0;
								c = 2;
								break;
							case '4':
								r = 1;
								c = 0;
								break;
							case '5':
								r = 1;
								c = 1;
								break;
							case '6':
								r = 1;
								c = 2;
								break;
							case '7':
								r = 2;
								c = 0;
								break;
							case '8':
								r = 2;
								c = 1;
								break;
							case '9':
								r = 2;
								c = 2;
								break;
						}

						if (board[r][c] == 'X' || board[r][c] == 'O')//check if tile is occupied
						{
							cout << "BOX Already Occupied!" << endl;
							valid = false;
						}
					}

				} while (!valid);//if either of bool valid become false then !valid will be true, resulting in re entring the value again

				board[r][c] = currentPlayer;//if every thing went will we will print X or Y in valid tile

				//switching turn b/w both players
				if (currentPlayer == playerX)
				{
					currentPlayer = playerO;
				}
				else
				{
					currentPlayer = playerX;
				}

				//winning conditions
				for (int r = 0; r < 3; r++) // check if row got same character
				{
					if (board[r][0] == board[r][1] && board[r][1] == board[r][2])
					{
						winner = board[r][0];//winner is that character X or O
						break;
					}
				}

				for (int c = 0; c < 3; c++) // check if column got same character
				{
					if (board[0][c] == board[1][c] && board[1][c] == board[2][c])
					{
						winner = board[0][c];//winner is that character X or O
						break;
					}
				}
				
				//for diagonals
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

		if (winner != ' ')//means winner is X or O
		{
			cout << "Player " << winner << " is the winner!" << endl;
		}
		else
		{
			cout << "TIE!" << endl;
		}
		
		
		//score system
		if (winner == 'X')
		{
			scoreX++;
			scoreO = 0;//reset opponent score
		}
		
		else if(winner == 'O')
		{
			scoreO++;
			scoreX = 0;//reset opponent scoress
		}
		
		else
		{
			cout << "No Change In Score!" << endl;
		}	
		
		
		//checking who has the highest score
		if(scoreX > scoreO)
		{
			max = scoreX;
			
		}
		else
		{
			max = scoreO;
		}
		
		//check that higher score if greater then stored high score
	    if(max > highscoreG2)//if yes then this is new high score
        {
        	ofstream file6("G2HighScore.txt");
        	file6 << max;//output max in file
        	cout << "Current High Score: " << max << endl;//max is the high score
        	cout << "--------------------------" << endl;
        	highscoreG2 = max;//highscore is now max
        	file6.close();
        	
		}
		cout << endl;
		//showing score record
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
				cout << "Invalid Choice!" << endl;//message for user if he put invalid input
			}

		} while (choice != 'n' && choice != 'N' && choice != 'y' && choice != 'Y');//ask user until he input valid answer

	} while (choice != 'y' && choice != 'Y');//work until  user dont say quit : yes.
}

void numberGuessing()
{
	int user;
	char choice;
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
	file3 >> highScoreG3;//read highscore stored in file
	file3.close();

	score = 0;//score will be zero in start of game
	
	do
	{
		do//choosing difficulty
		{
			cout << "Choose Level: " << endl;
			cout << "1::::::Easy	(Number Range: 1 to 20, Max Tries: 5)" << endl;
			cout << "2::::::Medium	(Number Range: 1 to 50, Max Tries: 7)" << endl;
			cout << "3::::::Hard	(Number Range: 1 to 100, Max Tries: 10)" << endl;
		
			cout << "Your Selection: " ;
			cin >> level;
			if (cin.fail())//cleaning input buffer when input is failing
			{
				cout << "------------------------------" << endl;
    			cout << "Invalid Input! Enter a Number." << endl;
    			cout << "------------------------------" << endl;

	    		cin.clear();
   	 			cin.ignore(10000, '\n');

   	 			continue;
			}
		
			cout << endl;
			if(level != 1 && level != 2 && level != 3)
			{
				cout << "Invalid Level Selection!" << endl;//message for user
			}
		}while(level != 1 && level != 2 && level != 3);//will iterate until user input valid answer
	
	
		
		//configure program according to difficulty level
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

	
	
		int randomNumber = rand() % range + 1;//use time as seed to generate somewhat random number
		cout << "Random Number Is Generated Successfully" << endl;
		
	
		int currenttry = 1;
		while(currenttry <= maxtries)//iterate until user have 0 tries left
		{
		
			cout << "Enter Your Guess: " ;
			cin >> user;
			if (cin.fail())//cleaning input buffer when input is failing
			{
				cout << "------------------------------" << endl;
    			cout << "Invalid Input! Enter a Number." << endl;
    			cout << "------------------------------" << endl;

	    		cin.clear();
   	 			cin.ignore(10000, '\n');

   	 			continue;//restart the loop
			}
			if (user < 1 || user > range)//validation for range 
			{
   				cout << "Invalid Guess! Enter a number within the range." << endl;
    			continue;//restart the loop
			}

			if(user == randomNumber)//player has guessed the number
			{
				cout << endl;
				cout << "--------------------------" << endl;
				cout << "Congratulations! You Guessed The Number.\nIt was " << randomNumber <<"." << endl;
				cout << "--------------------------" << endl << endl;
				score++;
				break;//break the loop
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
		
			if( currenttry > maxtries)//if previous loop is break when player has guessed the number this will be false cause currenttry never increment
			{
				cout << endl;
				cout << "--------------------------" << endl;
				cout << "YOU LOST! You Didn't Gussed The Number.\nIt was " << randomNumber <<"." << endl;
				cout << "Don't Be Disappointed. Try Again and WIN!"<< endl;
				cout << "--------------------------" << endl << endl;
				score = 0;//reset score on lose
			}
			
			
			
		
			if(score > highScoreG3)//score is greater than highscore from file then new highscore is the scores
			{
				ofstream file4("NGGHighScore.txt");
				file4 << score;
				highScoreG3 = score;
				file4.close();
			}
			
			//showing results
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
				cout << "Invalid Choice!" << endl;//message for user
			}
		}while(choice != 'n' && choice != 'N' && choice != 'y' && choice != 'Y');//work until gets valid iput
		
			
	}while(choice != 'y' && choice != 'Y' );//replay if answer is not Yes on Quit?	
	
	

}


int main()
{
    int game;
    
    srand(time(NULL));//seed for random it uses time


    while (true)//every time games return to main this loop will iterate again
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
        
        //clear buffer on invalid input
        if (cin.fail())
		{
			cout << "------------------------------" << endl;
    		cout << "Invalid Input! Enter a Number." << endl;
    		cout << "------------------------------" << endl;

	    	cin.clear();
   	 		cin.ignore(10000, '\n');

   	 		continue;//try again
		}

        if (game == 1)
        {
            stonePaperScissors();//call stone paper scissors game function
        }
        else if (game == 2)
        {
            ticTacToe();// call tic tac toe game function
        }
        else if (game == 3)
        {
            numberGuessing();// call number guessing game function
        }
        else if (game == 4)
        {
            cout << "Thanks for playing!" << endl;
            break;//break if user press 4 (he want to quit)
        }
        else
        {
            cout << "Invalid Choice!" << endl;//if no value match 
        }
        //loop will iterate again
    }
}
