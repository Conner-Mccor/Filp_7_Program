using namespace std;
#include <iostream>
#include <vector>
#include<iomanip>
#include <cctype>


int main()
{
	//varibles 
	vector<int> numberDeck = { 1,1,2,3,4,5,6,7,8,9,10,11,12 };
	int speicalCards = 15;
	vector<int> myHand;

	int card;
	char owner;

	cout << "Enter drawn cards(0-12 for numbers, 13 for speical/action, -1 to quit" << endl;

	// while loop for entering cards

	while (true)
	{
		cout << "\nCard drawn";
		cin >> card;
		if (card == -1)
			break;

		cout << "Did  you draw this card(y/n)";
		cin >> owner;

		//remove the card from the deck

	

		if (card >= 0 && card <= 12 && numberDeck[card]>0)              //make sure it is a number card
		{
			numberDeck[card]--;                               //lower the number
			if (tolower(owner) == 'y')                     //check to make sure it's your card
			{
				myHand.push_back(card);                //add to hand
			}
			
		}
		else if (card == 13 && speicalCards > 0)      //if a spiecal card
		{
			speicalCards--;                  //remove
		}
		else                                   //else something was wrong
		{
			cout << "Invaild card or none left in deck\n";
			continue;
		}
	}



	//sucess
	return 0;
}