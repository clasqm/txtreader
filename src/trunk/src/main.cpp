#include "TxtReader.h"
#include <QApplication>
#include <QString>

int main(int argc,char ** argv)
{
	QApplication app(argc,argv);
	//Qt5: QTextCodec::setCodecForTr() no longer exists, tr() strings are UTF-8 by default.
	QString infile;
	if (argc > 1)
		infile = QString::fromLocal8Bit(argv[1]);
	TxtReader * txtReader = new TxtReader(0,infile);
	//txtReader->setWindowFlags(Qt::FramelessWindowHint);
	//txtReader->setWindowTitle(QObject::tr("TXT Reader --- By lsyer"));
	txtReader->setMinimumSize(200,150);
	//txtReader->setMaximumSize(1000,750);
	//txtReader->resize(800,600);
	txtReader->show();
	return app.exec();
}
