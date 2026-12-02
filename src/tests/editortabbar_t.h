#ifndef Header_Editor_Tab_Bar_T
#define Header_Editor_Tab_Bar_T
#ifndef QT_NO_DEBUG
#include <QObject>

class EditorTabBarTest : public QObject
{
    Q_OBJECT
private slots:
    void wrappingAndResizing();
    void selectionClosingAndContextMenu();
    void labelsAndMoving();
    void wheelNavigationAcrossRows();
    void clickingDisabledTab();
    void longLabelsFontsAndEmptyGroups();
};

#endif
#endif
