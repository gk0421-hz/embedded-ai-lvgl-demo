SET(SOURCES screens/ui_Screen3.c
    screens/ui_Screen1.c
    screens/ui_Screen2.c
    screens/ui_Screen4.c
    screens/ui_Screen5.c
    screens/ui_Screen6.c
    screens/ui_Screen7.c
    ui.c
    components/ui_comp_hook.c
    ui_helpers.c
    images/ui_img_three_png.c
    images/ui_img_six_png.c
    images/ui_img_five_png.c
    fonts/ui_font_chinese.c)

add_library(ui ${SOURCES})
