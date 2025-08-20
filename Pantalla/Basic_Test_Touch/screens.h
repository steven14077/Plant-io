#ifndef EEZ_LVGL_UI_SCREENS_H
#define EEZ_LVGL_UI_SCREENS_H

#include <lvgl.h>

// Callback para notificar cambios del botón de luz
extern void (*on_light_button_toggled)(bool state);

// Declaración del callback del botón
void light_button_event_cb(lv_event_t * e);

#ifdef __cplusplus
extern "C" {
#endif

typedef struct _objects_t {
    lv_obj_t *splash_screen;
    lv_obj_t *main;
    lv_obj_t *light_control;
    lv_obj_t *hum_meter;
    lv_obj_t *water_level_meter;
    lv_obj_t *temp_meter;
    lv_obj_t *hum_soil_meter;
    lv_obj_t *right_button;
    lv_obj_t *obj0;
    lv_obj_t *obj1;
    lv_obj_t *obj2;
    lv_obj_t *obj3;
    lv_obj_t *light_button;
    lv_obj_t *left_button;
} objects_t;

extern objects_t objects;

enum ScreensEnum {
    SCREEN_ID_SPLASH_SCREEN = 1,
    SCREEN_ID_MAIN = 2,
    SCREEN_ID_LIGHT_CONTROL = 3,
};

void create_screen_splash_screen();
void tick_screen_splash_screen();

void create_screen_main();
void tick_screen_main();

void create_screen_light_control();
void tick_screen_light_control();

void tick_screen_by_id(enum ScreensEnum screenId);
void tick_screen(int screen_index);

void create_screens();

void setHumMeterValue(int32_t val);
void setWaterLevelMeterValue(int32_t val);
void setTempMeterValue(int32_t val);
void setHumSoilMeterValue(int32_t val);


#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_SCREENS_H*/