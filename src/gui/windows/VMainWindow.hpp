#pragma once

#include <QMainWindow>

class QLineEdit;
class QMenu;
class QSplitter;

class VEntryTreeView;
class VNavigationBar;
class VPreviewParent;

class VMainWindow : public QMainWindow {
	Q_OBJECT;

public:
	VMainWindow();

	void openPackFile(QString relativeDir = {});

	void addPackFile(const QString& path) const;

signals:
	void themeUpdated();

protected:
	void rebuildOpenInMenu();

	void dragEnterEvent(QDragEnterEvent* event) override;

	void dropEvent(QDropEvent* event) override;

	QMenu* openRelativeToMenu;

	QLineEdit* entryTreeSearch;
	VEntryTreeView* entryTreeView;
	VNavigationBar* navigationBar;
	VPreviewParent* previewParent;
};

extern VMainWindow* g_MainWindow;
