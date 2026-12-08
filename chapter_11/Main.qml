import QtQuick
import QtQuick.Layouts
import QtQuick.Controls
import chapter_11 1.0

Window {
    width: 640
    height: 480
    visible: true
    title: qsTr("Edit App")

    ContactsModel {
        id: contactsData
    }

    ColumnLayout {
        ListExample {
            model: contactsData
        }

        Button {
            text: "Add"
            onClicked: contactsData.appendEmptyRow()
        }
    }
}
