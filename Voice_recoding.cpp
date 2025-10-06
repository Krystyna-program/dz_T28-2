#include "Voice_recoding.h"

Voice_recoding::Voice_recoding()
{
    speaker = "undefined";
    duration = 0;
    recording_date = "undefined";
}

Voice_recoding::Voice_recoding(string speaker, int duration, string recording_date)
{
    this->speaker = speaker;
    this->duration = duration;
    this->recording_date = recording_date;
}

void Voice_recoding::setSpeaker(string speaker)
{
    this->speaker = speaker;
}

void Voice_recoding::setDuration(int duration)
{
    this->duration = duration;
}

void Voice_recoding::setPubdater(string recording_date)
{
    this->recording_date = recording_date;
}

string Voice_recoding::getSpeaker() const
{
    return speaker;
}

int Voice_recoding::getDuration() const
{
    return duration;
}

string Voice_recoding::getRecording_date() const
{
    return recording_date;
}

void Voice_recoding::showInfo() const
{
    cout << "--------------Vioce_recorder-------------\n";
    cout << "Speaker: " << speaker << endl;
    cout << "Duration: " << duration << endl;
    cout << "Recording date: " << recording_date << endl;
    cout << "-----------------------------------------\n\n";
}
