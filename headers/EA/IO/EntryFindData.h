#pragma once
// Generated from App1.pdb TPI stream - type_index=0x178e, size=0x660
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class EntryFindData
        {
        public:
            wchar_t mName[260];  // 0x0  (was [520] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
            bool8 mbIsDirectory;  // 0x208
            bool8 mbIsAllocated;  // 0x209
            wchar_t mDirectoryPath[260];  // 0x20a  (was [520] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
            wchar_t mEntryFilterPattern[520];  // 0x412
            unsigned int mPlatformHandle;  // 0x61c
            uint64 mPlatformData[8];  // 0x620  (was [64] in PDB dump: dim was bytes, sizeof(uint64)=8)
            EntryFindData(const EA::IO::EntryFindData *);
            EntryFindData();
        };

        static_assert(sizeof(EntryFindData) == 0x660, "EA::IO::EntryFindData size mismatch vs pre-release PDB");
    }
}
