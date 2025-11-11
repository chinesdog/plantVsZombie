#include "sound.h"


Sound::Sound(QString path) {
    played_count=0;
    setLoopCount(1);
    setSource(QUrl::fromLocalFile(path));
    connect(this,&QSoundEffect::playingChanged,[this](){
        if (!this->isPlaying()) {

            this->deleteLater(); // 安全删除
        }
    });

}

void Sound::playOnlyOne()
{
    if(played_count!=0)return;
    played_count++;
    play();
}




