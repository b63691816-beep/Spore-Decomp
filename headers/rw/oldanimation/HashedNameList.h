#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4409c, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class HashedNameList
        {
        public:
            unsigned int * m_namesPtr;  // 0x0
            unsigned int m_numNames;  // 0x4
            unsigned int m_namesHash;  // 0x8
            bool8 operator==(const rw::oldanimation::HashedNameList *);
        };

        static_assert(sizeof(HashedNameList) == 0xc, "rw::oldanimation::HashedNameList size mismatch vs pre-release PDB");
    }
}
