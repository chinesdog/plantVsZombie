#include "sound.h"
#include "utils.h"
#include <QList>
Utils::Utils() {



}

void Utils::turnNormalZoombie(Zombie *zombie)
{
    if(zombie->stage==Zombie::droped)return;
    zombie->stage=Zombie::droped;

    QMap<int,QString> zomImg=zombie->zomImg;
    zomImg[Zombie::move]=":/images/ZombieWalk1.gif";
    zomImg[Zombie::attack]=":/images/ZombieAttack.gif";
    zomImg[Zombie::die]=":/images/ZombieDie.gif";
    if(zombie->state==Zombie::move) zombie->setMovie(zomImg[Zombie::move]);
    if(zombie->state==Zombie::attack) zombie->setMovie(zomImg[Zombie::attack]);
}


