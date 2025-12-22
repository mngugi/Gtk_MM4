#ifndef BUTTONS_H
#define BUTTONS_H

#include <gtkmm/button.h>
#include <gtkmm/window.h>

class ButtonImageWindow : public Gtk::Window {
public:
    ButtonImageWindow();
    virtual ~ButtonImageWindow();

protected:
    void on_button_clicked();

private:
    Gtk::Button m_button;
};

#endif // BUTTONS_H
