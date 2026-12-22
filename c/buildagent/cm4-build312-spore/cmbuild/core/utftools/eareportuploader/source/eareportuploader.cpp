// Sources: src/auto/simple/EA_Report_EAReportUploader.cpp
#include "compat.h"
#include "EA/Report/EAReportUploader.h"

////////////////////////////////////////////////////////////
//	EA::Report::EAReportUploader::SetDeleteFiles
//	Sets the mb delete files.
//
//	INPUT:		bDeleteFiles - new value of mbDeleteFiles
////////////////////////////////////////////////////////////
// EA_Report_EAReportUploader_SetDeleteFiles @0x5 (App1_named.c:3140360, offset+name verified vs header)
void EA::Report::EAReportUploader::SetDeleteFiles(bool8 bDeleteFiles)
{
    mbDeleteFiles = bDeleteFiles;
}
