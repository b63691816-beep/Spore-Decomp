#pragma once
// Generated from App1.pdb TPI stream - type_index=0x50284, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class GABOUT;
class GINSTANCE;
class GSTREAM;
class GINFO;

namespace EA {
    namespace Gimex {
        class Exporter;
    }
}

namespace EA {
    namespace Gimex {
        class Exporter
        {
        public:
            EA::Gimex::Exporter * mpNext;  // 0x0
            int mnFormatID;  // 0x4
            GABOUT * (__near_std *mpAbout)(void);  // 0x8
            int (__near_std *mpOpen)(GINSTANCE * *, GSTREAM *, const char *, int);  // 0xc
            int (__near_std *mpWrite)(GINSTANCE *, const GINFO *, char *, int);  // 0x10
            int (__near_std *mpClose)(GINSTANCE *);  // 0x14
            static EA::Gimex::Exporter * mpExports;  // static const/member (value not captured)
        };

        static_assert(sizeof(Exporter) == 0x18, "EA::Gimex::Exporter size mismatch vs pre-release PDB");
    }
}
