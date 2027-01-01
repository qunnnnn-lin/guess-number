#include <iostream>
#include <random>
#include <limits>

int main() {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(1, 100);

    char playAgain = 'y';
    while (playAgain == 'y' || playAgain == 'Y') {
        int target = dist(gen);
        int guess = 0;
        int attempts = 0;

        std::cout << "猜数字游戏：我想了一个 1~100 之间的整数。\n";
        while (true) {
            std::cout << "请输入你的猜测：";
            if (!(std::cin >> guess)) {
                std::cout << "输入无效，请输入数字。\n";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                continue;
            }

            ++attempts;
            if (guess < target) {
                std::cout << "太小了！\n";
            } else if (guess > target) {
                std::cout << "太大了！\n";
            } else {
                std::cout << "恭喜你，猜对了！你一共猜了 " << attempts << " 次。\n";
                break;
            }
            if (attempts >= 10) {
                std::cout << "10 次机会用完了，答案是 " << target << "。\n";
                break;
            }
        }

        std::cout << "再玩一次？(y/n): ";
        std::cin >> playAgain;
    }

    std::cout << "感谢游玩，再见！\n";
    return 0;
}