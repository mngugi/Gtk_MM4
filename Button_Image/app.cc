#include "app.h"
#include "buttons.h"

App::App()
: Gtk::Application("org.gtkmm.example")
{
}

Glib::RefPtr<App> App::create()
{
    return Glib::RefPtr<App>(new App());
}

void App::on_activate()
{
    auto window = Gtk::make_managed<ButtonImageWindow>();
    add_window(*window);
    window->show();
}
