#pragma once
// Generated from App1.pdb TPI stream - type_index=0x258c, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class PFDatabaseHeader
        {
        public:
            unsigned int mnUserVersionMajor;  // 0x0
            unsigned int mnUserVersionMinor;  // 0x4
            long mnCreationTime;  // 0x8
            long mnUpdatedTime;  // 0xc
            unsigned int mnIndexRecordType;  // 0x10
            long mnIndexRecordPosition;  // 0x14
            unsigned int mnIndexRecordEntryCount;  // 0x18
            unsigned int mnIndexRecordSize;  // 0x1c
            PFDatabaseHeader();
        };

        static_assert(sizeof(PFDatabaseHeader) == 0x20, "EA::ResourceMan::PFDatabaseHeader size mismatch vs pre-release PDB");
    }
}
