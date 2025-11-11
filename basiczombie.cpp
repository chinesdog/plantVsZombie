#include "basiczombie.h"

BasicZombie::BasicZombie()
{

    hp = 270;
    atk = 100 * 33 / 1000;
    speed = 80.0 * 33 / 1000 / 4.7;
    state=Zombie::move;

    zomImg[attack]=":/images/ZombieAttack.gif";
    if (qrand() % 2)
        zomImg[state]=":/images/ZombieWalk1.gif";
    else
        zomImg[state]=":/images/ZombieWalk2.gif";

    setMovie(zomImg[state]);
}

void BasicZombie::advance(int phase)
{
    if (!phase)
        return;
    update();
    if (hp <= 0)
    {
        if (state!=Zombie::die)
        {
            state = Zombie::die;
            setMovie(":/images/ZombieDie.gif");
            setHead(":/images/ZombieHead.gif");
        }
        else if (movie->currentFrameNumber() == movie->frameCount() - 1)
            delete this;
        return;
    }
    QList<QGraphicsItem *> items = collidingItems();
    if (!items.isEmpty())
    {
        Plant *plant = qgraphicsitem_cast<Plant *>(items[0]);
        plant->hp -= atk;
        if (state != Zombie::attack)
        {
            state = Zombie::attack;
            setMovie(zomImg[state]);
        }
        return;
    }
    if (state!=Zombie::move)
    {
        state = Zombie::move;
        setMovie(zomImg[state]);
    }
    setX(x() - speed);
}
