#include <iostream>
#include <String>

class Bank {
private:
    std::string name;
    double amount_of_deposited_money;
    int amount_of_deposit_holders;
    double interest_rate;

public:
    double calculate_payout() {
        double temp = amount_of_deposited_money * interest_rate / 100 / 12;
        //amount_of_deposited_money += temp;
        return temp * amount_of_deposit_holders;
    }

    void set_amount_of_deposit_holders(int temp) {
        amount_of_deposit_holders = temp;
    }

    void set_interest_rate(double temp) {
        interest_rate = temp;
    }

    void set_name(std::string temp) {
        name = temp;
    }

    std::string get_name() {
        return name;
    }

    void set_amount_of_deposited_money(double temp) {
        amount_of_deposited_money = temp;
    }
    double get_amount_of_deposited_money() {
        return amount_of_deposited_money;
    }
};

int main() {
    Bank bank = Bank();
    bank.set_name("Bank Inc.");
    bank.set_amount_of_deposited_money(30000);
    bank.set_amount_of_deposit_holders(100);
    bank.set_interest_rate(12.5);
    std::cout << bank.calculate_payout();
}