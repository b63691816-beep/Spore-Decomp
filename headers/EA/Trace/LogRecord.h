#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16598, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class TraceHelper;
    }
}

namespace EA {
    namespace Trace {
        class LogRecord
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            LogRecord(const EA::Trace::LogRecord *);
            LogRecord();
            virtual ~LogRecord();
            void SetTraceHelper(const EA::Trace::TraceHelper *);
            const EA::Trace::TraceHelper * GetTraceHelper();
            void SetRecordInfo(const int, const char *, const char *);
            virtual int GetRecordNumber();
            virtual const char * GetLevelName();
            virtual const char * GetMessageText();
            int mnRefCount;  // 0x4
            int mRecordNumber;  // 0x8
            const EA::Trace::TraceHelper * mTraceHelper;  // 0xc
            const char * mMessageTextAlias;  // 0x10
            const char * mLevelNameAlias;  // 0x14
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(LogRecord) == 0x18, "EA::Trace::LogRecord size mismatch vs pre-release PDB");
    }
}
