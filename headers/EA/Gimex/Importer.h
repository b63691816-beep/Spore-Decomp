#pragma once
// Generated from App1.pdb TPI stream - type_index=0x50286, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class GABOUT;
class GINSTANCE;
class GSTREAM;
class GINFO;

namespace EA {
    namespace Gimex {
        class Importer;
    }
}

namespace EA {
    namespace Gimex {
        class Importer
        {
        public:
            EA::Gimex::Importer * mpNext;  // 0x0
            int mnFormatID;  // 0x4
            GABOUT * (__near_std *mpAbout)(void);  // 0x8
            int (__near_std *mpIs)(GSTREAM *);  // 0xc
            int (__near_std *mpOpen)(GINSTANCE * *, GSTREAM *, const char *, bool8);  // 0x10
            GINFO * (__near_std *mpInfo)(GINSTANCE *, int);  // 0x14
            int (__near_std *mpRead)(GINSTANCE *, GINFO *, char *, int);  // 0x18
            int (__near_std *mpClose)(GINSTANCE *);  // 0x1c
            static EA::Gimex::Importer * mpImports;  // static const/member (value not captured)
        };

        static_assert(sizeof(Importer) == 0x20, "EA::Gimex::Importer size mismatch vs pre-release PDB");
    }
}
