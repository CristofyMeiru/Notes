#include <FL/Fl.H>
#include <FL/Fl_Box.H>
#include <FL/Fl_Button.H>
#include <FL/Fl_Text_Editor.H>
#include "DraggableWindow.h" 
#include "Theme.h"

Theme currentTheme = DARK_THEME;

int main(int argc, char **argv) {
    DraggableWindow *window = new DraggableWindow(800, 600, "OLED Notes");
    window->border(0);
    window->color(fl_rgb_color(255, 77, 2));

    // Barra de título
    Fl_Box *title_bar = new Fl_Box(0, 0, 760, 30, " Notes");
    title_bar->box(FL_FLAT_BOX);
    title_bar->color(currentTheme.background);
    title_bar->labelcolor(fl_rgb_color(150, 150, 150));
    title_bar->align(FL_ALIGN_LEFT | FL_ALIGN_INSIDE);

    // Botão de fechar
    Fl_Button *close_btn = new Fl_Button(760, 0, 40, 30, "X");
    close_btn->box(FL_FLAT_BOX);
    close_btn->color(fl_rgb_color(25, 25, 25));
    close_btn->labelcolor(FL_WHITE);
    close_btn->callback([](Fl_Widget*, void*) { exit(0); });

    // Editor
    Fl_Text_Buffer *buff = new Fl_Text_Buffer();
    Fl_Text_Editor *edit = new Fl_Text_Editor(0, 30, 800, 570);
    edit->buffer(buff);
    edit->color(currentTheme.background);
    edit->textcolor(fl_rgb_color(200, 200, 200));
    edit->box(FL_FLAT_BOX);

    window->end();
    window->show(argc, argv);
    return Fl::run();
}