#pragma once
#include "Book.h"
#include "Voice_recoding.h"

class Talking_book : public Book, public Voice_recoding
{
protected:
	int tapes;
public:
	Talking_book();
	Talking_book(string speaker, int duration, string recording_date, string author, string edition, string publication_date, long isbn, int tapes);

	void setTapes(int tapes);
	int getTapes()const;

	void showAll()const;
};

