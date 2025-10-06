#include "Talking_book.h"

Talking_book::Talking_book()
{
    tapes = 0;
}

Talking_book::Talking_book(string speaker, int duration, string recording_date, string author, string edition, string publication_date, long isbn, int tapes)
    :Voice_recoding(speaker, duration, recording_date), 
    Book(author, edition, publication_date, isbn)
{
    this->tapes = tapes;
}

void Talking_book::setTapes(int tapes)
{
    this->tapes = tapes;
}

int Talking_book::getTapes() const
{
    return tapes;
}

void Talking_book::showAll() const
{
    Book::showAll();
    Voice_recoding::showInfo();
    cout << "----------------------------------------\n";
    cout << "Tapes: " << tapes << endl;
    cout << "----------------------------------------\n\n";
}
