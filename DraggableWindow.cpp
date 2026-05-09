#include "DraggableWindow.h"

DraggableWindow::DraggableWindow(int w, int h, const char* t) 
    : Fl_Window(w, h, t) {
    x_off = 0;
    y_off = 0;
}

int DraggableWindow::handle(int event) {
    switch (event) {
        case FL_PUSH:
            x_off = Fl::event_x();
            y_off = Fl::event_y();
            return 1;
        case FL_DRAG:
            this->position(Fl::event_x_root() - x_off, Fl::event_y_root() - y_off);
            return 1;
        default:
            return Fl_Window::handle(event);
    }
}