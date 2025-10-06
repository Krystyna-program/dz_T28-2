#include "Book.h"
#include "Voice_recoding.h"
#include "Talking_book.h"

int main()
{
	Book b1("J.K. Rowling", "1st", "1997-06-26", 9780747532743);
	cout << "===== BOOK =====" << endl;
	b1.showAll();

	Voice_recoding v1("Morgan Freeman", 120, "2020-05-10");
	cout << "===== VOICE RECORDING =====" << endl;
	v1.showInfo();

	cout << "=========================================\n\n";
	Talking_book tb1("Morgan Freeman", 120, "2020-05-10",
		"J.K. Rowling", "1st", "1997-06-26", 9780747532743, 7);
	cout << "===== TALKING BOOK =====" << endl;
	tb1.showAll();
}
