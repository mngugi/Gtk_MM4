
#include <gtkmm.h>
/**gtkmm programs must include certain gtkmm headers; gtkmm.h includes the entire gtkmm kit. */

class MyWindow : public Gtk::Window
{
public:
  MyWindow(); /*Default constructor
    
  
  */
};

MyWindow::MyWindow()
{
  set_title("Basic Application");
  set_default_size(400, 400);
}

int main(int argc, char* argv[])
{
  auto app = Gtk::Application::create("org.gtkmm.examples.base");

  return app->make_window_and_run<MyWindow>(argc, argv);
}
