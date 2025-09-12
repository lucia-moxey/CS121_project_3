#include <iostream>
#include <vector>
#include <random>

const int horseNum = 5;
const int lengthTrack = 15;

std::random_device rd;
std::mt19937 gen(rd());
std::bernoulli_distribution dist;

void advance(int horseNum, std::vector<int>& horses);
void printLane(int horseNum, const std::vector<int>& horses);
bool isWinner(int horseNum, const std::vector<int>& horses);

int main() {
	std::vector<int> horses(horseNum, 0);
	bool gameOver = false;
//loop until horse wins
	while (!gameOver) {
		for (int i = 0; i < horseNum; ++i) {
			std::cout << std::endl;
		}

		for (int i = 0; i < horseNum; ++i) { 
			advance(i, horses);
			printLane(i, horses);
		}
//check for winner
		for (int i = 0; i < horseNum; ++i) {
			if (isWinner(i, horses)) {
				std::cout << "\nHorse " << i << " Wins!!\n" << std::endl;
				gameOver = true;
				break;
			}
		}
//waits for user
		if (!gameOver) {
			std::cout << "Press enter for another turn" << std::endl;
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			std::cin.get();
		} else {
			std::cout << "Press enter to exit." << std::endl;
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			std::cin.get();
		}
	}

	return 0;
} //end main
//logic
void advance(int horseNum, std::vector<int>& horses) {
	if (dist(gen)) {
		horses[horseNum]++;
	}
}
//prints lane and horse number
void printLane(int horseNum, const std::vector<int>& horses) {
	for (int i = 0; i < horses[horseNum]; ++i) {
		std::cout << ".";
	}

	std::cout << horseNum;

	for (int i = horses[horseNum] + 1; i < lengthTrack; ++i) {
		std::cout << ".";
	}
	std::cout << std::endl;
}
//past the finish line?
bool isWinner(int horseNum, const std::vector<int>& horses) {
	return horses[horseNum] >= lengthTrack - 1; //have crossed finish line
}
