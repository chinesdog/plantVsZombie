#include "footballzombie.h"

#include "utils.h"

FootballZombie::FootballZombie()
{
    hp = 1670;
    atk = 100 * 33 / 1000;
    speed = 80.0 * 33 / 1000 / 2.5;


    zomImg[move]=":/images/FootballZombieWalk.gif";
    zomImg[attack]=":/images/FootballZombieAttack.gif";
    zomImg[die]=":/images/FootballZombieDie.gif";
    setMovie(":/images/FootballZombieWalk.gif");
}

void FootballZombie::advance(int phase)
{
    if (!phase)
        return;
    update();
    if (hp <= 0)
    {
        if (state !=die)
        {
            state = die;
            setMovie(zomImg[die]);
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
