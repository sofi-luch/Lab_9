/****************************************
* ФИ: Лучникова София                   *
* Название: Введение в классы           *
* Вариант: 13                           *
****************************************/

#include <iostream>
#include <string>
#include <limits>

using namespace std;

class Channel {
private:
  string name;      
  int subscribers;  

public:
  Channel(string channelName, int channelSubscribers): name(channelName), subscribers(channelSubscribers) {
  }

  string getName() {
    return name;
  }

  int getSubscribers() {
    return subscribers;
  }

  void addSubscriber() {
    ++subscribers;
  }

  virtual string describe() {
    return "Channel " + name + ", subscribers: " + to_string(subscribers);
  }

  virtual ~Channel() = default;
};

class GamingChannel : public Channel {
private:
  string mainGame; 

public:
  GamingChannel(string name, int subscribers, string game): Channel(name, subscribers), mainGame(game) {
  }

  string getMainGame() {
    return mainGame;
  }

  string describe() override {
     return "Gaming channel " + getName() + ", subscribers: " + to_string(getSubscribers()) + ", the main game: " + mainGame;
  }
};

void printCard(Channel& channel) {
  cout << channel.describe() << '\n';
}

int main() {
  string firstName, firstGame;
  int firstSubscribers;

  cout << "firstName: ";
  getline(cin, firstName);

  cout << "firstSubscribers: ";
  cin >> firstSubscribers;

  cout << "firstGame: ";
  cin.ignore(numeric_limits<streamsize>::max(), '\n');
  getline(cin, firstGame);

  string secondName, secondGame;
  int secondSubscribers;

  cout << "secondName: ";
  getline(cin, secondName);

  cout << "secondSubscribers: ";
  cin >> secondSubscribers;

  cout << "secondGame: ";
  cin.ignore(numeric_limits<streamsize>::max(), '\n');
  getline(cin, secondGame);

  GamingChannel first(firstName, firstSubscribers, firstGame);
  GamingChannel second(secondName, secondSubscribers, secondGame);

  first.addSubscriber();

  cout << "Games: " << first.getMainGame() << ", " << second.getMainGame() << '\n';

  printCard(first);
  printCard(second);
}

