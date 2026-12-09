#include <iostream>
#include <string>

using namespace std;

int main() {
    int wood = 0;
    int stone = 0;
    int planks = 0;
    int axes = 0;
    string cmd;

    cout << "Crafting Game (commands: gather wood, gather stone, craft plank, craft axe, status, quit)\n";

    while (true) {
        cout << "> ";
        if (!getline(cin, cmd)) {
            break;
        }

        if (cmd == "quit") {
            break;
        } else if (cmd == "status") {
            cout << "Wood: " << wood << ", Stone: " << stone
                 << ", Planks: " << planks << ", Axes: " << axes << "\n";
        } else if (cmd == "gather wood") {
            wood += 2;
            cout << "Got 2 wood (total: " << wood << ")\n";
        } else if (cmd == "gather stone") {
            stone += 2;
            cout << "Got 2 stone (total: " << stone << ")\n";
        } else if (cmd == "craft plank") {
            if (wood >= 2) {
                wood -= 2;
                planks += 1;
                cout << "Crafted 1 plank\n";
            } else {
                cout << "Need 2 wood\n";
            }
        } else if (cmd == "craft axe") {
            if (planks >= 2 && stone >= 2) {
                planks -= 2;
                stone -= 2;
                axes += 1;
                cout << "Crafted 1 axe\n";
            } else {
                cout << "Need 2 planks and 2 stone\n";
            }
        } else {
            cout << "Unknown command\n";
        }
    }

    return 0;
}
