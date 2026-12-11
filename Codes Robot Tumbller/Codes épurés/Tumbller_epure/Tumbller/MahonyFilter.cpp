#include "MahonyFilter.h"

void MahonyFilter::update(int16_t ay, int16_t az, int16_t gx, int16_t gz, float dt, float kp, float ki)
{
  // Angle donne par l'accelerometre (direction de la pesanteur), en degres
  float angle_acc = atan2(ay, az) * 57.3;

  // Vitesse de rotation du gyroscope, en deg/s (131 LSB par deg/s ; 128,1 = decalage
  // a l'arret, valeurs du firmware d'origine)
  Gyro_x = (gx - 128.1) / 131;
  Gyro_z = -gz / 131;   // division entiere conservee : comportement identique au code d'origine

  // Premier appel : on part directement de l'angle de l'accelerometre
  if (!initialise)
  {
    angle = angle_acc;
    initialise = true;
    return;
  }

  // Erreur entre la mesure de l'accelerometre et l'angle estime
  float erreur = angle_acc - angle;

  // Correction integrale : compense le biais du gyroscope
  integrale += ki * erreur * dt;

  // Integration du gyroscope corrige
  angle += (Gyro_x + kp * erreur + integrale) * dt;
}
