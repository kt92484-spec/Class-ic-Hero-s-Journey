// Class-ic Hero's Journey.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

class Hero {
    private:
        string name;
        int courage;
        int strength;

    public: 
        Hero(string heroName) : name(heroName) {
            strength = rand() % 100 + 1;
            courage = rand() % 100 + 1;
        }
        string getName() const {
            return name;
        }
        int getStrength() const {
            return strength;
        }
        int getCourage() const {
            return courage;
        }
        void setCourage(int newCourage) {
            courage = newCourage;
        }
        
        void training(int hours) {
            int increase = hours * (rand() % 4 + 1);
            strength += increase;
            cout << name << " trained for " << hours << " hours and gained " << increase << " strength!" << endl;
        }

        void therapy() {
            int increase = rand() % 20 + 5;
            courage += increase;
            cout << name << " got therapy and gained " << increase << " courage!" << endl;
        }
};
       
void quest(Hero& hero) {
            int currentStrength = hero.getStrength();
            int currentCourage = hero.getCourage();
            string result;
            int successChances = 30 + (rand() % 30);
            int courageLoss = 0;

            if (currentStrength >= successChances) {
                result = "Success!";
                courageLoss = rand() % 10 + 5;
            }
            else {
                result = "Failure...";
                courageLoss = rand() % 15 + 15;
            }
            int newCourage = max(0, currentCourage - courageLoss);
            hero.setCourage(newCourage);

           cout << "\n[QUEST LOG] Hero: " << hero.getName()
                << " | Result: " << result
                << " | Courage Lost: " << courageLoss
                << " | Remaining Courage: " << hero.getCourage() << "\n\n";
        }





int main() {
    srand(time(0));
    Hero hero1("Hero 1");
    Hero hero2("Hero 2");
    cout << "Heroes" << endl;
    cout << hero1.getName() << " - Strength: " << hero1.getStrength() << " - Courage " << hero1.getCourage() << endl;
    cout << hero2.getName() << " - Strength: " << hero2.getStrength() << " - Courage " << hero2.getCourage() << endl;
    cout << "" << endl;

    hero1.training(4);
    hero2.training(5);
    quest(hero1);
    hero1.therapy();
    quest(hero2);
    hero1.training(4);
    hero2.therapy();
    quest(hero1);
    quest(hero2);

    cout << "Heroes" << endl;
    cout << hero1.getName() << " - Strength: " << hero1.getStrength() << " - Courage " << hero1.getCourage() << endl;
    cout << hero2.getName() << " - Strength: " << hero2.getStrength() << " - Courage " << hero2.getCourage() << endl;
    return 0;
}
