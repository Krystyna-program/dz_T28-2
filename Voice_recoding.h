#pragma once
#include <iostream>
#include <string>
using namespace std;

class Voice_recoding
{
protected:
	string speaker;
	int duration;
	string recording_date;
public:
	Voice_recoding();
	Voice_recoding(string speaker, int duration, string recording_date);

	void setSpeaker(string speaker);
	void setDuration(int duration);
	void setPubdater(string recording_date);

	string getSpeaker()const;
	int getDuration()const;
	string getRecording_date()const;

	void showInfo()const;
};
