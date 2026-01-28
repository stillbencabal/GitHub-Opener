#include <QApplication>
#include <QGridLayout>
#include <QPushButton>
#include <QLabel>
#include <QLineEdit>
#include <QDesktopServices>
#include <QUrl>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QWidget *window = new QWidget; // Create the window
    (*window).setWindowTitle("Test"); // Set the window title to "Test"

    QGridLayout *layout = new QGridLayout(window); // Create a layout of the UI and apply it to window

    QLabel *test = new QLabel("Enter your GitHub username:"); // Make label
    QLineEdit *testLine = new QLineEdit; // Create user input line

    (*layout).addWidget(test, 0, 0, Qt::AlignLeft); // Adds the label to the layout aligning it to the left
    (*layout).addWidget(testLine, 0, 1); // Add the user input line in the center 

    QPushButton *button = new QPushButton("Enter"); // Create a button
    
    (*layout).addWidget(button, 0, 2, Qt::AlignRight); // Adds the button to the layout aligning it to the right

    QAbstractButton::connect(button, &QPushButton::clicked, [=]() // C++ Lambda (Temporary function that gets passed as a parameter)
            {
                QString text = (*testLine).text();
                QDesktopServices::openUrl(QUrl("https://github.com/" + text));
            }); // Connect the button to the text

    QAbstractButton::connect(testLine, &QLineEdit::returnPressed, [=]() // Connect user pressing "enter" to the text as well
             {
                 QString text = (*testLine).text();
                 QDesktopServices::openUrl(QUrl("https://github.com/" + text));
             });

    // (*window).setLayout(layout); // Sets the layout onto the window 

    (*window).show(); // Show the window 
    return app.exec(); 
}
