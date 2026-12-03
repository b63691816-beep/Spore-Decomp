#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1676d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFTagStruct
        {
        public:
            unsigned int mOTFTag;  // 0x0
            OTFTagStruct(const char *);
            OTFTagStruct(unsigned int);
            unsigned int AsUint32();
            const char * AsChar();
            void __dflt_ctor_closure();
        };

        static_assert(sizeof(OTFTagStruct) == 0x4, "EA::Text::OTFTagStruct size mismatch vs pre-release PDB");
    }
}
