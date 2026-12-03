#pragma once
// Generated from App1.pdb TPI stream - type_index=0x270c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class PFRecordInfo
        {
        public:
            unsigned int mnPosition;  // 0x0
            unsigned int mnSize;  // 0x4
            unsigned int mnSizeDecompressed;  // 0x8
            unsigned short mnCompressionType;  // 0xc
            unsigned char mbCommitted;  // 0xe
            PFRecordInfo(unsigned int, unsigned int, unsigned int, unsigned short, bool8);
            void __dflt_ctor_closure();
        };

        static_assert(sizeof(PFRecordInfo) == 0x10, "EA::ResourceMan::PFRecordInfo size mismatch vs pre-release PDB");
    }
}
