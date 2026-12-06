import QtQuick

Item {
    id: root

    width: btnWidth
    height: btnHeight

    property real btnWidth: 200
    property real btnHeight: 40
    property color bgColor: "#5c85ff"
    property color textColor: "#ffffff"
    property alias text: buttonText.text

    signal clicked()

    Rectangle {
        id: rect
        anchors.fill: parent
        radius: 10
        border.width: 2
        border.color: mouseArea.containsMouse ? bgColor : textColor
        color: mouseArea.containsMouse ? textColor : bgColor

        Text {
            id: buttonText
            anchors.centerIn: parent
            font.bold: true
            font.pixelSize: Math.max(8, rect.height - 20)
            color: mouseArea.containsMouse ? bgColor : textColor
        }

        MouseArea {
            id: mouseArea
            anchors.fill: parent
            hoverEnabled: true
            onClicked: root.clicked()
        }
    }
}

