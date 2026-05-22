from pyray import *

BREEDTE = 400
HOOGTE = 400

MAX_GROOTTE = max(BREEDTE, HOOGTE) / 2
MIN_GROOTTE = 10

grootte = MIN_GROOTTE
grootte_verandering = 5

set_config_flags(FLAG_WINDOW_TRANSPARENT | FLAG_WINDOW_UNDECORATED)

init_window(BREEDTE, HOOGTE, "Moving ball")

set_target_fps(60)

while not window_should_close():
    grootte += grootte_verandering

    if grootte > MAX_GROOTTE:
        grootte = MAX_GROOTTE
        grootte_verandering = -grootte_verandering
    if grootte < MIN_GROOTTE:
        grootte = MIN_GROOTTE
        grootte_verandering = -grootte_verandering

    begin_drawing()

    clear_background(BLANK)
    draw_fps(10, 10)

    draw_circle(BREEDTE // 2, HOOGTE // 2, grootte, RED)

    end_drawing()

close_window()
