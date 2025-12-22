#include <gtkmm/application.h>
#include "buttons.h"

int main(int argc, char *argv[])
{
    auto app = Gtk::Application::create("org.gtkmm.example");

    // Lambda must take no arguments
    app->signal_activate().connect([&](){
        auto window = Gtk::make_managed<ButtonImageWindow>();
        app->add_window(*window);
        window->show();
    });

    return app->run(argc, argv);
}
