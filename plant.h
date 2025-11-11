#ifndef PLANT_H
#define PLANT_H

#include <QGraphicsScene>
#include <QGraphicsItem>
#include <QPainter>
#include <QMovie>
#include <qsoundeffect.h>
#include "sound.h"
class Plant : public QGraphicsItem
{
public:
    int hp;//血量
    int state;//状态量
    Sound *sound;//音频
    enum { Type = UserType + 1};
    Plant();
    ~Plant() override;
    QRectF boundingRect() const override;
    void paint(QPainter *painter, const QStyleOptionGraphicsItem *option, QWidget *widget) override;
    bool collidesWithItem(const QGraphicsItem *other, Qt::ItemSelectionMode mode) const override;
    int type() const override;
    void setMovie(QString path);

protected:
    QMovie *movie;//帧片段
    int atk;//技能攻击力
    int counter;//定时器
    int time;//冷却时间
};

#endif // PLANT_H
