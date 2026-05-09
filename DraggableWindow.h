#ifndef DRAGGABLEWINDOW_H
#define DRAGGABLEWINDOW_H

#include <FL/Fl.H>
#include <FL/Fl_Window.H>

class DraggableWindow : public Fl_Window {
private:
    int x_off, y_off;

public:
    DraggableWindow(int w, int h, const char* t = nullptr);
    int handle(int event) override;
};

#endif