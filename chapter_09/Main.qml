import QtQuick
import QtQuick.Layouts

Window {
    id: root
    width: 750
    height: 700
    visible: true
    title: qsTr("Profile")

    RowLayout {
        id: container
        anchors.fill: parent

        ColumnLayout {
            Layout.preferredWidth: parent.width / 2

            Image {
                id: icon
                Layout.fillWidth: parent.width
                Layout.alignment: Qt.AlignRight
                fillMode: Image.PreserveAspectFit
                source: "qrc:/avatars/assets/P_icon.png"

                Layout.preferredWidth: 250
                Layout.preferredHeight: 250
            }
        }

        ColumnLayout {
            Layout.preferredWidth: parent.width / 2

            ProfileLink {
                iconSource: "qrc:/icons/assets/Insta.png"
                link: "https://www.instagram.com/"
                label: "Instagram"
            }

            ProfileLink {
                iconSource: "qrc:/icons/assets/Youtube.png"
                link: "https://www.youtube.com/"
                label: "YouTube"
            }

            ProfileLink {
                iconSource: "qrc:/icons/assets/media.png"
                link: "https://www.medium.com/"
                label: "Medium"
            }
        }
    }
}
