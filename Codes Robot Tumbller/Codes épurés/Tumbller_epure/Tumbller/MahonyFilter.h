/*
 * MahonyFilter.h : estimation de l'angle d'inclinaison du robot sur un seul axe
 * (axe de tangage, celui autour duquel le robot tombe), par un filtre de Mahony.
 *
 * Principe : le gyroscope donne une vitesse de rotation precise a court terme mais
 * qui derive (biais) ; l'accelerometre donne un angle juste en moyenne mais bruite.
 * Le filtre integre le gyroscope et le corrige en permanence avec l'erreur entre
 * l'angle de l'accelerometre et l'angle estime :
 *   - correction proportionnelle (KP_MAHONY) : ramene l'angle vers celui de l'accelerometre ;
 *   - correction integrale (KI_MAHONY) : estime et compense le biais du gyroscope.
 */
#ifndef MahonyFilter_h
#define MahonyFilter_h

#include <Arduino.h>

class MahonyFilter
{
public:
  // A appeler a chaque periode d'echantillonnage (dt en s) avec les mesures brutes du MPU6050
  void update(int16_t ay, int16_t az, int16_t gx, int16_t gz, float dt, float kp, float ki);

  float angle = 0;   // angle d'inclinaison estime, en degres (0 = robot vertical)
  float Gyro_x = 0;  // vitesse de rotation autour de l'axe de tangage, en deg/s
  float Gyro_z = 0;  // vitesse de rotation autour de l'axe vertical (virages), en deg/s

private:
  float integrale = 0;       // estimation du biais du gyroscope (correction integrale), en deg/s
  bool initialise = false;
};

#endif
