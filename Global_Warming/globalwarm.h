#ifndef GLOBALWARM_H
#define GLOBALWARM_H

#include <gtkmm/window.h>
#include <gtkmm/button.h>
#include <gtkmm/box.h>

class GlobalWarm : public Gtk::Window
{
public:
    GlobalWarm();
    ~GlobalWarm() override = default;

protected:
    void on_button_clicked();

    Gtk::Box    m_box;
    Gtk::Button m_button;
};

#endif
