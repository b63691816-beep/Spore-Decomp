// ==== from src/auto/typed/EA_Debug_ExceptionHandlerWin32.cpp ====
#include "compat.h"
#include "EA/Debug/ExceptionHandlerWin32.h"
#include "EA/Debug/ReportWriter.h"

////////////////////////////////////////////////////////////
//	EA::Debug::ExceptionHandlerWin32::WriteExceptionReportInternal
//	(description pending)
//
//	INPUT:		pWriter - EA::Debug::ReportWriter *
////////////////////////////////////////////////////////////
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


// ==== merged from src/auto/link_stubs/stub_EA_Debug_ExceptionHandlerWin32.cpp ====
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
// Удаляйте заглушку, когда функция восстановлена (повторный прогон генератора сделает это сам).
#include "compat.h"
#include "openspore_stub.h"
#include "EA/Debug/ExceptionHandlerWin32.h"

unsigned int EA::Debug::ExceptionHandlerWin32::GetReportFilePath(char *, unsigned int, EA::Debug::ExceptionHandlerWin32::ReportFileType) { OPENSPORE_STUB_RETURN(unsigned int, "EA::Debug::ExceptionHandlerWin32::GetReportFilePath(char*, unsigned int, EA::Debug::ExceptionHandlerWin32::ReportFileType)"); }
void EA::Debug::ExceptionHandlerWin32::WriteCallStack() { OPENSPORE_STUB_RETURN(void, "EA::Debug::ExceptionHandlerWin32::WriteCallStack()"); }
void EA::Debug::ExceptionHandlerWin32::WriteExtraData() { OPENSPORE_STUB_RETURN(void, "EA::Debug::ExceptionHandlerWin32::WriteExtraData()"); }
void EA::Debug::ExceptionHandlerWin32::WriteHeader() { OPENSPORE_STUB_RETURN(void, "EA::Debug::ExceptionHandlerWin32::WriteHeader()"); }
