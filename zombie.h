#ifndef ZOMBIE_H
#define ZOMBIE_H

#include <QGraphicsScene>
#include <QGraphicsItem>
#include <QPainter>
#include <QMovie>
#include<QList>
class Zombie : public QGraphicsItem
{
public:
    int hp;//僵尸血量
    int atk;
    int state;//行进状态
    int stage;//僵尸阶段
    qreal speed;//行进速度
    QString name;//僵尸名字
    QMap<int,QString>zomImg;
    enum { Type = UserType + 2};
    enum {attack,move,die,hurt,droped};
    Zombie();
    ~Zombie() override;
    QRectF boundingRect() const override;
    void paint(QPainter *painter, const QStyleOptionGraphicsItem *option, QWidget *widget) override;
    bool collidesWithItem(const QGraphicsItem *other, Qt::ItemSelectionMode mode) const override;
    int type() const override;
    void setMovie(QString path);
    void setHead(QString path);
protected:
    QMovie *movie;
    QMovie *head;

};

#endif // ZOOMBIE_H
