#include "lvgl/lvgl.h"

void mydemo(void) {
    // ===================== 1024*600 屏幕 3x3 九宫格坐标 =====================
    int obj_xy[9][2] = {
        {  40,  40 },  { 362,  40 },  { 684,  40 },   // 第1行
        {  40, 220 },  { 362, 220 },  { 684, 220 },   // 第2行
        {  40, 400 },  { 362, 400 },  { 684, 400 }    // 第3行
    };

    // 每个方块大小：300×160，间距均匀，适配1024*600
    int obj_w = 300;
    int obj_h = 160;

    // ===================== 黄 → 紫 → 红 渐变颜色 =====================
    int obj_color[9] = {
        0xFFFF00,  // 黄
        0xEECCFF,
        0xDD99FF,
        0xCC66FF,  // 紫
        0xBB33FF,
        0xFF33CC,
        0xFF0099,
        0xFF0066,
        0xFF0000   // 红
    };

    // 循环创建9个方块
    for(int i = 0; i < 9; i++) {
        lv_obj_t *obj = lv_obj_create(lv_scr_act());

        // 清除默认边框、阴影，让颜色正常显示
        lv_obj_remove_style_all(obj);

        // 设置大小 + 位置
        lv_obj_set_size(obj, obj_w, obj_h);
        lv_obj_set_pos(obj, obj_xy[i][0], obj_xy[i][1]);

        // 设置背景颜色
        lv_obj_set_style_bg_color(obj, lv_color_hex(obj_color[i]), LV_PART_MAIN);
        lv_obj_set_style_bg_opa(obj, LV_OPA_100, LV_PART_MAIN); // 强制不透明
    }
}