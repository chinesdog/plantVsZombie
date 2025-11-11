#include "bucketzombie.h"

BucketZombie::BucketZombie()
{
    hp = 1370;
    atk = 100 * 33 / 1000;
    speed = 80.0 * 33 / 1000 / 4.7;
    state=Zombie::move;
    zomImg[move]=":/images/BucketZombieWalk.gif";
    zomImg[attack]=":/images/BucketZombieAttack.gif";
    name="bucket";
    setMovie(zomImg[move]);
}

void BucketZombie::advance(int phase)
{
    if (!phase)
        return;
    update();
    if (hp <= 0)
    {
        if (state!=Zombie::die)
        {
            state=Zombie::die;
            setMovie(":/images/ZombieDie.gif");
            setHead(":/images/ZombieHead.gif");
        }
        else if (movie->currentFrameNumber() == movie->frameCount() - 1)
            delete this;
        return;
    }
    //变成普通僵尸
    if(hp<=BasicZombie::blood){
        Utils::turnNormalZoombie(this);
    }

    QList<QGraphicsItem *> items = collidingItems();
    if (!items.isEmpty())
    {
        Plant *plant = qgraphicsitem_cast<Plant *>(items[0]);
        plant->hp -= atk;
        if (state!=Zombie::attack)
        {
            state=Zombie::attack;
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
