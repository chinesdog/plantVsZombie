#ifndef BUCKETZOMBIE_H
#define BUCKETZOMBIE_H

#include "zombie.h"
#include "plant.h"
#include "basiczombie.h"
#include "utils.h"
#include <QList>
class BucketZombie : public Zombie
{
public:
    BucketZombie();
    void advance(int phase) override;

;


};

#endif // BUCKETZOMBIE_H
