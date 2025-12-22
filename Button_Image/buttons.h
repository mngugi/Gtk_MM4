#ifndef BUTTON_IMAGE_H
#define BUTTON_IMAGE_H

#include <gtkmm/window.h>
#include <gtkmm/button.h>

class ButtonImageWindow : public Gtk::Window {
public:
    ButtonImageWindow();
    ~ButtonImageWindow() override;

protected:
    void on_button_clicked();
    Gtk::Button m_button;
};

#endif
