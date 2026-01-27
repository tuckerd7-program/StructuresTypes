#include<iostream>

// Put the enum and struct type defitions here
enum suitypes {HEARTS, CLUBS, DIAMONDS};
struct CardType {
	int rank;
	suitypes suit;
	};

void PrintCard(CardType card) {
	switch (card.rank) {
		case 1: std::cout << "A";
		break;
		case 2: std::cout << "2";
		break;
		case 3: std::cout << "3";
		break;
		case 4: std::cout << "4";
		break;
		case 5: std::cout << "5";
		break;
		case 6: std::cout << "6";
		break;
		case 7: std::cout << "7";
		break;
		case 8: std::cout << "8";
		break;
		case 9: std::cout << "9";
		break;
		case 10: std::cout << "T";
		break;
		case 11: std::cout << "J";
		break;
		case 12: std::cout << "Q";
		break;
		case 13: std::cout << "K";
		break;
		default: std::cout << "Illegal Rank";
	}
	switch (card.suit) {
		case HEARTS: std::cout << "H";
		break;
		case CLUBS: std::cout << "C";
		break;
		case DIAMONDS: std::cout << "D";
		break;
		default: std::cout << "Not a suit";
		break;
		}
	std::cout << std::endl;
}



int main() {

    CardType myCard1, myCard2, myCard3, myCard4;

    myCard1.rank = 2;
    myCard1.suit = HEARTS;
    PrintCard(myCard1);

    myCard2.rank = 11;
    myCard2.suit = CLUBS;
    PrintCard(myCard2);

    myCard3.rank = 1;
    myCard3.suit = DIAMONDS;
    PrintCard(myCard3);    

    myCard4.rank = 17;
    myCard4.suit = DIAMONDS;
    PrintCard(myCard4); 

    // Everything is okay
    return 0;
}
