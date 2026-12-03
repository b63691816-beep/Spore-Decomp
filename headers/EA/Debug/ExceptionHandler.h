#pragma once
namespace EA { namespace Debug { class ExceptionHandlerClient; }}
namespace EA { namespace Debug { class ReportWriter; }}
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/fixed_vector_EA__Debug__ReportWriter___4_1_.h"
#include "eastl/list_EA__Debug__ExceptionHandlerClient___eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c8df, size=0x248
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Debug {
        class ExceptionHandler
        {
        public:
        enum ReportFieldMask {
                kReportFieldHeader = 1,
                kReportFieldCallStack = 2,
                kReportFieldRegisters = 4,
                kReportFieldLoadedModules = 8,
                kReportFieldExtraData = 16,
                kReportFieldMemoryDumps = 32,
                kReportFieldAll = -1,
                kReportFieldNone = 0,
            };
        enum EventId {
                kExceptionHandlingBegin = 0,
                kExceptionHandlingEnd = 1,
                kExceptionHandlingEnabled = 2,
                kExceptionHandlingDisabled = 3,
                kReadyForExtraData = 4,
                kExtraDataDone = 5,
            };
        enum Action {
                kActionContinue = 0,
                kActionTerminate = 1,
                kActionThrow = 2,
                kActionDefault = 0,
            };
            static const int kDefaultTerminationReturnValue;  // static const/member (value not captured)
            ExceptionHandler(const EA::Debug::ExceptionHandler *);
            ExceptionHandler();
            ~ExceptionHandler();
            bool8 IsValid();
            void SetEnabled(bool8);
            bool8 IsEnabled();
            void SetBuildDescription(const char *);
            const char * GetBuildDescription();
            void SetAction(EA::Debug::ExceptionHandler::Action, int);
            EA::Debug::ExceptionHandler::Action GetAction(int *);
            void SetTerminateOnException(bool8);
            bool8 GetTerminateOnException();
            void SetReportDirectory(const wchar_t *);
            const wchar_t * GetReportDirectory();
            EA::Debug::ReportWriter * GetReportWriter(int);
            int GetNumReportWriters();
            void SetReportWriter(EA::Debug::ReportWriter *);
            void AddReportWriter(EA::Debug::ReportWriter *);
            void RemoveReportWriter(EA::Debug::ReportWriter *);
            bool8 RunTrapped(void (__near_c *)(void *), void *);
            void EnableReportFields(EA::Debug::ExceptionHandler::ReportFieldMask);
            void RegisterClient(EA::Debug::ExceptionHandlerClient *, bool8);
            void NotifyClients(EA::Debug::ExceptionHandler::EventId);
            static bool8 IsDebuggerPresent();
        protected:
            void * mpPlatformHandler;  // 0x0
            eastl::fixed_vector_EA__Debug__ReportWriter___4_1_ mpReportWriter;  // 0x4
            bool8 mbRunningTrapped;  // 0x28
            eastl::list_EA__Debug__ExceptionHandlerClient___eastl__allocator_ mHandlerList;  // 0x2c
            eastl::basic_string_char_eastl__allocator_ msBuildDescription;  // 0x38
            wchar_t mpReportDirectory[256];  // 0x48  (was [512] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ExceptionHandler) == 0x248, "EA::Debug::ExceptionHandler size mismatch vs pre-release PDB");
    }
}
