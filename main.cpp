using namespace std;
#include <iostream>
#include <vector>
#include<iomanip>
#include <cctype>

float calc_bust_odds(const vector<int>& numberDeck, int speicalCards, const vector<int>& myHand);

int main()
{
	//varibles 
	vector<int> numberDeck = { 1,1,2,3,4,5,6,7,8,9,10,11,12 };
	int speicalCards = 15;
	vector<int> myHand;

	int card;
	char owner;
	float odds;

	cout << "Enter drawn cards(0-12 for numbers, 13 for speical/action, -1 to quit" << endl;

	// while loop for entering cards

	while (true)
	{
		cout << "\nCard drawn:";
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

		odds = calc_bust_odds(numberDeck, speicalCards, myHand);                //call odds function

		//display odds
		cout << fixed << setprecision(2);
		cout << "Current bust odds on next hit are" << odds << "%" << endl;
	}



	//sucess
	return 0;
}





/**************************************
* odss funcion
*************************************/
float calc_bust_odds(const vector<int>& numberDeck, int speicalCards, const vector<int>& myHand)
{
	//varibles
	int totalCardsLeft = 0;
	int bustCards = 0;
	float odds = 0;

	totalCardsLeft = speicalCards;

	//loop that counts how many cards are left in numberDeck

	for (int count : numberDeck)                                             
	{
		totalCardsLeft = totalCardsLeft + count;
	}

	if (totalCardsLeft == 0)                                                //if there are no cards left return zero
		return 0.0;
	for (int card : myHand)                                                 //loop through cards in my hand and check the rest of the deck to see if there are any more of thoese cards
	{
		bustCards += numberDeck[card];
	}
	odds = (bustCards / totalCardsLeft) * 100;
	return odds;
	
}