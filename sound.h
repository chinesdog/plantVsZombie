#ifndef SOUND_H
#define SOUND_H
#include<QSoundEffect>
class Sound :public QSoundEffect
{
public:
    Sound(QString path);
    int played_count;
    void playOnlyOne();


};

#endif // SOUND_H
