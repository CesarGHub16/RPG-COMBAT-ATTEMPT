#include <iostream>
#include <string>
using namespace std;

// Attempting to create a RPG Combat System, All code will be done on main. No header files. Enjoy the mess!

// Using the "BEANS! System or the odd or even system. Actions are resolved with a + and -

/// CONTEST: Both PCs against each other roll for the chosen attribute.
/// The highest number of +'s wins the contest, if tied. Both add an extra bean until broken. Thus declaring the winner
///		
/// CHALLENGE: Sometimes chacacters must roll against diffuclty ratings. EASY + 1, HARD + 2, CHALLENGING + 3.
/// 
/// BEAN POOL: Each attribute has 3 beans, in total 9. Classes have unique bean polls. Like warrior having +1 bean.
/// If characters dont have any beans to roll with, they cannot act for that attribute. If HP is reduced to zero, the character is uncounsious.
/// And at minus 3 beans they are dead.
/// FUMBLES: If a PC rolls all -'s, then their action is a automatic failure.
/// ADD-A-BEAN: If the PC rolls all +'s they earn an extra bean, and if that bean rolls + they continue adding a bean until rolling -.
/// COMBAT ROUNDS: To keep it simple, when the PC commits to a conflict action, the enemy will attack. I will try to include some special abilities?
/// 
/// BASH: When two characters fight, each roll their POWER attribute pool, plus any buffs.
/// Compare both rolls and whoever has the highest numbers wins the conflict. Loser subtracts as many beans as they lost the roll by. And minus WILL.
/// If all positives, add GUTS to the damage.
/// 
/// DEFEND: One characters roll their WILL the other rolls POWER, whoever has the highest number wins this conflict. Winners take no damage, else subtract as many beans they
/// lost by. And minus WILL.
/// 
/// MAGIC: If I find a way to code this, charatcer can use magic abilities.
/// 
/// EXP: PC earns Experience Points. Earning one point for each "+" they roll. The cost of one new bean is 100 XP times the number of existing beans
/// in that attribute.
/// 
/// DEATH: If the characters HP is ruduced to zero beans, they are hurt and collapse.
///

class STATplayer {
public:
	STATplayer() {

	};

	int HPmax = 0; // The maxium health points the player can be at, cannot surpass this number.
	int HPcur = 0; // Current health the player has. 
	int POWER = 0; // How much impact your character inflicted. For example, do I punch likea homeless, or Jesus ressurected?
	int WILL = 0; // Controls your chances of reducing damage, or in realistic terms... I'm too tired to block, go ahead and scratch me.
	int GUTS = 0; // Controls your critical chances. SMAAAASH!
	int EXP = 0; // 
	int LVL = 0;
	int STATUS = 0; // 0 for Nothing. 
	string name;

	int MaxHealthLimit() {
		if (HPcur < HPmax)
			HPcur = HPmax;
		if (HPcur < 0)
			HPcur = 0;
		else
			HPcur = HPcur;
		return HPcur;
	}
	int TakeDamage(int recieve, int health) {
		health -= recieve;

		return health;
	}

protected:

private:
};

int INFOplayer(STATplayer player) {

	cout << "HP: " << player.HPcur << "/" << player.HPmax << '\n';
	cout << "PWR: " << player.POWER << '\n';
	cout << "WIL: " << player.WILL << '\n';
	cout << "GUT: " << player.GUTS << '\n';
	cout << "EXP: " << player.EXP << '\n';
	cout << "LVL: " << player.LVL << '\n';
	cout << "--Name: " << player.name << '\n';

	return 0;
}

int main() {
	int gameState = 0;
	string playerInput;
	STATplayer player;

	string combatString[] = {
	" landed dealing to ", // Example, Ness landed dealing 53 to Spiteful Crow
	" SMAASHED! dealing to", // Example, Ness SMAASHED! dealing 103 to Spiteful Crow. Occurs when rolling all +'s
	" missed... ", // Example, Ness missed... Occurs when rolling all -'s
	" got ready to block! \n", // Example, Ness got ready to block!
	" collapsed... ", //Example, Ness collapsed...
	};
	string enemyName[] = {
		"Snake\n",
		"Crow\n"
	};

	//Battle Packet
	struct PACKETbattle {
		int Direction = 0; // 0 for Party. 1 for Enemies.
		int Target = 0; // 0 for None. 1 For One. 
		int Action = 0; // 0 for Nothing. 1 for attack. 2 for block.
		int Hit = 0; // 0 for Nothing. 1 for Attack(shielded). 2 for Attack(crit).
	};

	system("cls");
	cout << "Scrimmage RPG\n|-------------------------|\n";

	if (gameState == 0) {
		cout << "Hello, what is your name?\n";
		cout << ">";
		cin >> player.name;
		if (cin)
			system("cls");
			gameState = 1;
	}
	if (gameState == 1) {
		cout << "Hello " << player.name << ". Describe yourself?\n";
		cout << "[1] Not a single hating bone.\n"; // Increased HP
		cout << "[2] Every action considered.\n"; // Increased POWER
		cout << "[3] Simpley never feel down.\n"; // Increased WILL
		cout << "[4] Surpised by your capabilties.\n"; // Increased GUTS
		cout << ">";
		cin >> playerInput;
		if (playerInput != "1" && playerInput != "2" && playerInput != "3" && playerInput != "4") {
			cout << "I don't understand?";
		}
		if (playerInput == "1")
			player.HPmax = 31, player.HPcur = 31, player.POWER = 10, player.WILL = 2, player.GUTS = 0, system("cls"), gameState = 3;
		if (playerInput == "2")
			player.HPmax = 30, player.HPcur = 30, player.POWER = 11, player.WILL = 2, player.GUTS = 0, system("cls"), gameState = 3;
		if (playerInput == "3")
			player.HPmax = 30, player.HPcur = 30, player.POWER = 10, player.WILL = 3, player.GUTS = 0, system("cls"), gameState = 3;
		if (playerInput == "4")
			player.HPmax = 30, player.HPcur = 30, player.POWER = 10, player.WILL = 2, player.GUTS = 1, system("cls"), gameState = 3;
	}
	if (gameState == 3) {
		cout << INFOplayer(player) << '\n';
		cout << "\nYou fight against a " << enemyName[1];
		cout << ">";
		cin >> playerInput;
		if (playerInput != "1") {
			cout << "I don't understand?";
		}
		if (playerInput == "1")
			cout << "you are number ONEs!";
	}

	return 0;
}