#ifndef SUNFLOWER_H
#define SUNFLOWER_H

#include "plant.h"
#include "sun.h"
#include<QSoundEffect>
class SunFlower : public Plant
{
public:
    SunFlower();

    void advance(int phase) override;
};

#endif // SUNFLOWER_H
