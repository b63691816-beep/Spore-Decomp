#include "compat.h"
#include "EA/Debug/ExceptionHandlerWin32.h"
#include "EA/Debug/ReportWriter.h"

// EA_Debug_ExceptionHandlerWin32_WriteExceptionReportInternal (SporeApp(V2).c:818054, name via fuzzy, retail body typed by App1.pdb layout)
void EA::Debug::ExceptionHandlerWin32::WriteExceptionReportInternal(EA::Debug::ReportWriter * pWriter)
{
  char cVar1;
  char local_104 [260];
  
  if (pWriter != 0) {
    mpReportWriter = pWriter;
    EA::Debug::ExceptionHandlerWin32::GetReportFilePath((char *)(local_104), 0x104, (EA::Debug::ExceptionHandlerWin32::ReportFileType)0);
    cVar1 = mpReportWriter->OpenReport((const char *)(local_104));
    if (cVar1 != '\0') {
      mpReportWriter->BeginReport((const char *)("Exception Report"));
      EA::Debug::ExceptionHandlerWin32::WriteHeader();
      EA::Debug::ExceptionHandlerWin32::WriteCallStack();
      mpReportWriter->BeginSection((const char *)("Registers"));
      mpReportWriter->EA::Debug::ReportWriter::WriteRegisterValues((const void *)(*(int *)(((int)mpExceptionPointers) + 4)));
      mpReportWriter->EndSection((const char *)("Registers"));
      mpReportWriter->BeginSection((const char *)("Modules"));
      mpReportWriter->EA::Debug::ReportWriter::WriteModuleList();
      mpReportWriter->EndSection((const char *)("Modules"));
      mpReportWriter->BeginSection((const char *)("Register memory"));
      mpReportWriter->EA::Debug::ReportWriter::WriteRegisterMemoryView((const void *)(*(int *)(((int)mpExceptionPointers) + 4)));
      mpReportWriter->EndSection((const char *)("Register memory"));
      EA::Debug::ExceptionHandlerWin32::WriteExtraData();
      mpReportWriter->EndReport();
      mpReportWriter->CloseReport();
    }
  }
  return;
}

