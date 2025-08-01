#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

class Player {
public:
    string name;
    int health;
    int attack;
    int defense;

    Player(string name) : name(name), health(100), attack(10), defense(5) {}

    void displayStats() {
        cout << "Name: " << name << "\nHealth: " << health << "\nAttack: " << attack << "\nDefense: " << defense << "\n";
    }
};

class Enemy {
public:
    string type;
    int health;
    int attack;

    Enemy(string type, int health, int attack) : type(type), health(health), attack(attack) {}

    void displayStats() {
        cout << "Enemy: " << type << "\nHealth: " << health << "\nAttack: " << attack << "\n";
    }
};

class World {
public:
    vector<string> locations;

    World() {
        locations = {"Forest", "Dungeon", "Castle", "Village", "Mountain"};
    }

    string getRandomLocation() {
        int index = rand() % locations.size();
        return locations[index];
    }
};

void encounterEnemy(Player& player) {
    vector<Enemy> enemies = {
            Enemy("Goblin", 30, 5),
            Enemy("Orc", 50, 10),
            Enemy("Dragon", 100, 20)
    };

    Enemy enemy = enemies[rand() % enemies.size()];
    cout << "You encountered a " << enemy.type << "!\n";
    enemy.displayStats();

    while (player.health > 0 && enemy.health > 0) {
        cout << "Choose an action:\n1. Attack\n2. Defend\n";
        int choice;
        cin >> choice;

        if (choice == 1) {
            cout << "You attack the " << enemy.type << "!\n";
            enemy.health -= player.attack;
            if (enemy.health <= 0) {
                cout << "You defeated the " << enemy.type << "!\n";
                break;
            }
            cout << "The " << enemy.type << " attacks you!\n";
            player.health -= enemy.attack;
        } else if (choice == 2) {
            cout << "You defend against the " << enemy.type << "'s attack!\n";
            player.health -= (enemy.attack - player.defense);
        }

        player.displayStats();
        enemy.displayStats();
    }

    if (player.health <= 0) {
        cout << "You were defeated by the " << enemy.type << ". Game Over.\n";
    }
}

void gameLoop(Player& player, World& world) {
    while (player.health > 0) {
        cout << "\nYou are in the " << world.getRandomLocation() << ".\n";
        encounterEnemy(player);
        if (player.health > 0) {
            cout << "You continue your journey...\n";
        }
    }
}

int main() {
    srand(static_cast<unsigned int>(time(0)));

    string playerName;
    cout << "Enter your character's name: ";
    cin >> playerName;
    Player player(playerName);

    World world;

    cout << "Welcome to the Adventure, " << playerName << "!\n";
    gameLoop(player, world);

    return 0;
}
