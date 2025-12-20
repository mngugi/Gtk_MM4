#include <gtkmm.h>

class EmptyWindow : public Gtk::Window {
    public:
        EmptyWindow() ;
}

EmptyWindow::EmptyWindow() {
    set_title("Empty GTKmm Window");
    set_default_size(400, 300);
}

int main(int argc, char *argv[]) {
    auto app = Gtk::Application::create(argc, argv, "org.gtkmm.example");

    EmptyWindow window;

    return app->run(window);
}