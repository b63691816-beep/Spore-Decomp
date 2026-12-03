#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2607, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key
        {
        public:
            Key(unsigned int, uint64, unsigned int);
            Key();
            uint64 GetLongInstanceId();
            void SetLongInstanceId(uint64);
            unsigned int mInstance;  // 0x0
            unsigned int mType;  // 0x4
            unsigned int mGroup;  // 0x8
        };

        static_assert(sizeof(Key) == 0xc, "EA::ResourceMan::Key size mismatch vs pre-release PDB");
    }
}
