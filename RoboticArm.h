#ifndef ROBOTICARM_H
#define ROBOTICARM_H

class RoboticArm {
    private:
        double x;        // Coordenada x de la extremidad
        double y;        // Coordenada y de la extremidad
        double z;        // Coordenada z de la extremidad
        bool holding;    // true si el robot sujeta un objeto

    public:
        RoboticArm(double x = 0.0, double y = 0.0, double z = 0.0);

        double getX() const;
        double getY() const;
        double getZ() const;
        bool isHolding() const;

        void grab();
        void release();
        void move(double x, double y, double z);
};

#endif
