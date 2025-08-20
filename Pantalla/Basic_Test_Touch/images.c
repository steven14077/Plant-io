#include "images.h"

const ext_img_desc_t images[9] = {
    { "hum_ambient", &img_hum_ambient },
    { "temp_ambient", &img_temp_ambient },
    { "water_level", &img_water_level },
    { "hum_soil", &img_hum_soil },
    { "splash", &img_splash },
    { "right", &img_right },
    { "left", &img_left },
    { "light_off", &img_light_off },
    { "light_on", &img_light_on },
};
