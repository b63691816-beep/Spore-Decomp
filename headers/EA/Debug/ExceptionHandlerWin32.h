#pragma once
#include "EA/Debug/ExceptionHandler.h"
// Generated from App1.pdb TPI stream - type_index=0x540fd, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Debug {
        class ExceptionHandler;
    }
}
namespace EA {
    namespace Debug {
        class ReportWriter;
    }
}
class _EXCEPTION_POINTERS;
class tm;

namespace EA {
    namespace Debug {
        class ExceptionHandlerWin32
        {
        public:
        enum ReportFileType {
                kReportTextFile = 0,
                kReportMiniDump = 1,
            };
            ExceptionHandlerWin32(EA::Debug::ExceptionHandler *);
            ~ExceptionHandlerWin32();
            void SetEnabled(bool8);
            bool8 IsEnabled();
            EA::Debug::ExceptionHandler::Action GetAction(int *);
            void SetAction(EA::Debug::ExceptionHandler::Action, int);
            bool8 RunTrapped(void (__near_c *)(void *), void *);
            void EnableReportFields(EA::Debug::ExceptionHandler::ReportFieldMask);
            int ExceptionFilter(_EXCEPTION_POINTERS *);
            EA::Debug::ReportWriter * GetReportWriter();
        protected:
            void WriteExceptionReport();
            void WriteMiniDump();
            void WriteHeader();
            void WriteCallStack();
            void WriteRegisters();
            void WriteLoadedModules();
            void WriteMemoryDumps();
            void WriteExtraData();
            unsigned int GetReportFilePath(char *, unsigned int, EA::Debug::ExceptionHandlerWin32::ReportFileType);
            unsigned int GetExceptionString(char *, unsigned int);
        private:
            void WriteExceptionReportInternal(EA::Debug::ReportWriter *);
        protected:
            EA::Debug::ExceptionHandler * mpOwner;  // 0x0
            EA::Debug::ReportWriter * mpReportWriter;  // 0x4
            bool8 mbEnabled;  // 0x8
            EA::Debug::ExceptionHandler::Action mAction;  // 0xc
            int mnTerminateReturnValue;  // 0x10
            EA::Debug::ExceptionHandler::ReportFieldMask mReportFieldMask;  // 0x14
            _EXCEPTION_POINTERS * mpExceptionPointers;  // 0x18
            void * mpExceptionAddress;  // 0x1c
            long (__near_std *mPreviousFilter)(_EXCEPTION_POINTERS *);  // 0x20
            tm mTime;  // 0x24
            char mBaseReportName[64];  // 0x48
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ExceptionHandlerWin32) == 0x88, "EA::Debug::ExceptionHandlerWin32 size mismatch vs pre-release PDB");
    }
}
