#include "threepeater.h"

Threeepeater::Threeepeater() {
    atk=25;
    hp=300;
    time=int(1.4*1000/33);
    setMovie(":/images/Threepeater.gif");

}
void Threeepeater::advance(int phase)
{
    if (!phase)
        return;
    update();
    if (hp <= 0)
        delete this;
    else if (++counter >= time)
    {
        counter = 0;
        if (!collidingItems().isEmpty())
        {
            for(int i=-1;i<=1;i++){
                double xx=x()+32;
                double yy=y()+i*100;
                if(yy>=0&&yy<=600){
                    Pea *pea=new Pea(atk);
                    pea->setX(xx);
                    pea->setY(yy);
                    scene()->addItem(pea);

                }
            }


            return;
        }
    }
}

bool Threeepeater::collidesWithItem(const QGraphicsItem *other, Qt::ItemSelectionMode mode) const
{
    Q_UNUSED(mode)
    return other->type() == Zombie::Type && fabs(other->y()-this->y())<100;
}
