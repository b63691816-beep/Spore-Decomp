#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d3a0, size=0x50c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class _iobuf;

namespace EA {
    namespace Debug {
        class ReportWriter
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            ReportWriter(const EA::Debug::ReportWriter *);
            ReportWriter();
            virtual ~ReportWriter();
            virtual void GetFileNameExtension(char *, unsigned int);
            virtual bool8 OpenReport(const char *);
            virtual bool8 CloseReport();
            virtual bool8 BeginReport(const char *);
            virtual bool8 EndReport();
            virtual bool8 BeginSection(const char *);
            virtual bool8 EndSection(const char *);
            virtual bool8 WriteText(const char *, bool8);
            virtual bool8 WriteFormatted(const char *, ...);
            virtual bool8 WriteKeyValue(const char *, const char *);
            virtual bool8 WriteKeyValueFormatted(const char *, const char *, ...);
            virtual bool8 WriteBlankLine();
            virtual bool8 Write(const char *, unsigned int);
            virtual unsigned int GetPosition();
            virtual void SetPosition(unsigned int);
            static const unsigned int kMemoryViewAlignment;  // static const/member (value not captured)
            unsigned int GetTimeString(char *, unsigned int, const tm *);
            unsigned int GetDateString(char *, unsigned int, const tm *);
            unsigned int GetMachineName(char *, unsigned int);
            unsigned int GetAddressLocation(const void *, char *, unsigned int, unsigned int *, unsigned int *);
            unsigned int GetAddressLocationString(const void *, char *, unsigned int);
            bool8 WriteSystemInfo();
            bool8 WriteApplicationInfo();
            bool8 WriteThreadList();
            bool8 WriteDisassembly(const unsigned char *, unsigned int, const unsigned char *);
            bool8 WriteMemoryView(const unsigned char *, unsigned int, const unsigned char *, const char *);
            bool8 WriteStackMemoryView(const unsigned char *, unsigned int);
            bool8 WriteModuleList();
            bool8 WriteRegisterValues(const void *);
            bool8 WriteRegisterMemoryView(const void *);
            bool8 WriteCallStack(const void *);
        protected:
            static const int kBufferSize;  // static const/member (value not captured)
            char mPath[256];  // 0x4
            _iobuf * mpFile;  // 0x104
            char mBuffer[1024];  // 0x108
            int mnSectionDepth;  // 0x508
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ReportWriter) == 0x50c, "EA::Debug::ReportWriter size mismatch vs pre-release PDB");
    }
}
