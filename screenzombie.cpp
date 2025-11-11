#include "screenzombie.h"

#include "utils.h"

ScreenZombie::ScreenZombie()
{
    hp = 1370;
    atk = 100 * 33 / 1000;
    speed = 80.0 * 33 / 1000 / 4.7;
    zomImg[move]=":/images/ScreenZombieWalk.gif";
    zomImg[attack]=":/images/ScreenZombieAttack.gif";
    setMovie(":/images/ScreenZombieWalk.gif");
}

void ScreenZombie::advance(int phase)
{
    if (!phase)
        return;
    update();
    if (hp <= 0)
    {
        if (state !=die)
        {
            state = die;
            setMovie(":/images/ZombieDie.gif");
            setHead(":/images/ZombieHead.gif");
        }
        else if (movie->currentFrameNumber() == movie->frameCount() - 1)
            delete this;
        return;
    }

    if(hp<=BasicZombie::blood){
        Utils::turnNormalZoombie(this);
    }

    QList<QGraphicsItem *> items = collidingItems();
    if (!items.isEmpty())
    {
        Plant *plant = qgraphicsitem_cast<Plant *>(items[0]);
        plant->hp -= atk;
        if (state !=attack)
        {
            state = attack;
            setMovie(zomImg[state]);
        }
        return;
    }
    if (state!=move)
    {
        state = move;
        setMovie(zomImg[state]);
    }
    setX(x() - speed);
}
