#pragma once
// Generated from App1.pdb TPI stream - type_index=0x22bf, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class ReportingLocation
        {
        public:
            ReportingLocation(const char *, int, const char *);
            ReportingLocation();
            const char * GetFilename();
            int GetLine();
            const char * GetFunction();
        protected:
            const char * mFile;  // 0x0
            const int mLine;  // 0x4
            const char * mFunction;  // 0x8
        };

        static_assert(sizeof(ReportingLocation) == 0xc, "EA::Trace::ReportingLocation size mismatch vs pre-release PDB");
    }
}
