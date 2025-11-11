#ifndef OTHER_H
#define OTHER_H

#include <QGraphicsItem>
#include <QtWidgets>
#include <QPainter>
#include <qsoundeffect.h>
#include "sound.h"
class Other : public QGraphicsItem
{
public:
    enum { Type = UserType + 3};
    Sound *sound;//音频

    Other();
    ~Other();
    int type() const override;

};

#endif // OTHER_H
