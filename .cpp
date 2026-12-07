 # include <iostream>
  using namespace std;
 int main()
 {

     int budget;
      cout << "Enter the budget in integer :";
      cin >> budget;

    if (budget >= 100 && budget <= 1000)
      {
          cout << ("Parag Bakery, Lucky Bakery") << endl;
     }
      else if (budget >= 1001 && budget <= 2000)
    {
          cout << ("Lapinoz, Dominos") << endl;
      }
      else if (budget >= 2001 && budget <= 5000)
      {
          cout << ("Athaa, Chaikappi, NBC") << endl;
     }
     else if (budget >= 5001 && budget <= 10000){
         cout << "Shreemaya Celeberation, Sayaji, Radison" << endl;
          }
      else if (budget <= 100 && budget >= 1){
         cout << "Budget is low can't suggest" << endl;
      }
         else{
         cout << " Something went wrong" << endl;
     }
  }
