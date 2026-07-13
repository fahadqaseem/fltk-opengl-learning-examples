#include <FL/Fl.H>
#include <FL/Fl_Window.H>
#include <FL/Fl_Box.H>
#include <FL/Fl_Button.H>
#include <FL/Fl_Slider.H>
#include <FL/Fl_Input.H>
#include <FL/Fl_Menu_Bar.H>
#include <FL/fl_ask.H>
#include <cstdlib>  // For exit()

// Callback for "Exit" menu item
void menu_callback(Fl_Widget*, void*) {
    if (fl_choice("Do you really want to exit?", "No", "Yes", NULL) == 1) {
        exit(0);
    }
}

// Callback for the button
void button_callback(Fl_Widget*, void* user_data) {
    Fl_Box* box = (Fl_Box*)user_data;
    box->label("Button Clicked!");
}

// Callback for the slider (Fixes resizing glitches)
void slider_callback(Fl_Widget* w, void* user_data) {
    Fl_Box* box = (Fl_Box*)user_data;
    Fl_Slider* slider = (Fl_Slider*)w;
    int size = (int)slider->value();
    box->resize(50, 100, size, size);
    box->redraw();  // ✅ Force redraw to avoid glitches
}

// Callback for text input
void input_callback(Fl_Widget* w, void* user_data) {
    Fl_Input* input = (Fl_Input*)w;
    Fl_Box* box = (Fl_Box*)user_data;
    box->label(input->value());
}

int main() {
    Fl_Window* win = new Fl_Window(400, 300, "FLTK UI Demo");

    // Menu bar
    Fl_Menu_Bar* menu = new Fl_Menu_Bar(0, 0, 400, 25);
    menu->add("File/Exit", 0, menu_callback);

    // Box that changes
    Fl_Box* box = new Fl_Box(50, 100, 100, 100, "Box");
    box->box(FL_UP_BOX);
    box->labelfont(FL_BOLD);
    box->labelsize(14);

    // Button (Set color to red)
    Fl_Button* button = new Fl_Button(50, 220, 100, 30, "Click Me");
    button->callback(button_callback, box);
    button->color(FL_RED);  // ✅ Set button color to red
    button->redraw();       // ✅ Ensure UI updates properly

    // Slider
    Fl_Slider* slider = new Fl_Slider(200, 220, 150, 30);
    slider->type(FL_HOR_SLIDER);
    slider->bounds(50, 200);
    slider->value(100);
    slider->callback(slider_callback, box);

    // Text input
    Fl_Input* input = new Fl_Input(50, 260, 150, 25, "Enter text:");
    input->callback(input_callback, box);

    win->end();
    win->show();
    return Fl::run();
}
