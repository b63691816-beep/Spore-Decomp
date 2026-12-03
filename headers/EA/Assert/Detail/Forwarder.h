#pragma once
// Generated from App1.pdb TPI stream - type_index=0x40d6f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Assert {
        namespace Detail {
            class Forwarder
            {
            public:
                const char * mExpr;  // 0x0
                const char * mFunction;  // 0x4
                const char * mFilename;  // 0x8
                int mLine;  // 0xc
                Forwarder(const char *, const char *, int, const char *);
                bool8 Call(const char *, ...);
            };

            static_assert(sizeof(Forwarder) == 0x10, "EA::Assert::Detail::Forwarder size mismatch vs pre-release PDB");
        }
    }
}
