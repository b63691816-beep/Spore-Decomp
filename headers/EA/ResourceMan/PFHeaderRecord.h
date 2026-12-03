#pragma once
// Generated from App1.pdb TPI stream - type_index=0x52435, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class PFHeaderRecord
        {
        public:
            unsigned int mnFileIdentifier;  // 0x0
            unsigned int mnFileVersionMajor;  // 0x4
            unsigned int mnFileVersionMinor;  // 0x8
            unsigned int mnUserVersionMajor;  // 0xc
            unsigned int mnUserVersionMinor;  // 0x10
            unsigned int mnOptionFlags;  // 0x14
            unsigned int mnCreationTime;  // 0x18
            unsigned int mnUpdatedTime;  // 0x1c
            unsigned int mnIndexRecordType;  // 0x20
            unsigned int mnIndexRecordEntryCount;  // 0x24
            unsigned int mnIndexRecordPositionLow;  // 0x28
            unsigned int mnIndexRecordSize;  // 0x2c
            unsigned int mnHoleRecordEntryCount;  // 0x30
            unsigned int mnHoleRecordPositionLow;  // 0x34
            unsigned int mnHoleRecordSize;  // 0x38
            unsigned int mKeyType;  // 0x3c
            uint64 mnIndexRecordPosition;  // 0x40
            uint64 mnHoleRecordPosition;  // 0x48
            unsigned int mnReserved[4];  // 0x50  (was [16] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            PFHeaderRecord();
        };

        static_assert(sizeof(PFHeaderRecord) == 0x60, "EA::ResourceMan::PFHeaderRecord size mismatch vs pre-release PDB");
    }
}
