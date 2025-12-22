#include <gtkmm.h>

class MyApp : public Gtk::Application {
protected:
    MyApp() : Gtk::Application("org.example.gtkmm4") {}

    void on_activate() override {
        auto window = Gtk::make_managed<Gtk::Window>();
        window->set_title("GTKmm 4 Test");
        window->set_default_size(400, 200);
        add_window(*window);
        window->show();
    }

public:
    static Glib::RefPtr<MyApp> create() {
        return Glib::RefPtr<MyApp>(new MyApp());
    }
};

int main(int argc, char* argv[]) {
    auto app = MyApp::create();
    return app->run(argc, argv);
}
