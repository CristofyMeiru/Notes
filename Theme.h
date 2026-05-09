#ifndef THEME_H
#define THEME_H

#include <FL/Enumerations.H>

struct Theme {
    Fl_Color background;
    Fl_Color text;
    Fl_Color title_bar;
    Fl_Color accent;
    bool is_dark;
};

const Theme DARK_THEME = {
    fl_rgb_color(0, 0, 0),       // background
    fl_rgb_color(220, 220, 220), // text
    fl_rgb_color(25, 25, 25),    // title_bar
    fl_rgb_color(0, 120, 215),   // accent
    true                         // is_dark
};

const Theme LIGHT_THEME = {
    fl_rgb_color(255, 255, 255), // background
    fl_rgb_color(30, 30, 30),    // text
    fl_rgb_color(240, 240, 240), // title_bar
    fl_rgb_color(0, 90, 158),    // accent
    false                        // is_dark
};

#endif