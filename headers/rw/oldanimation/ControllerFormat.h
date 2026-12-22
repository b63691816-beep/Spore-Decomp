#pragma once
#include "rw/ResourceDescriptor.h"
// Generated from App1.pdb TPI stream - type_index=0x4408e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class ControllerFormat
        {
        public:
            unsigned char m_numQuats;  // 0x0
            unsigned char m_numReals;  // 0x1
            unsigned char m_numInts;  // 0x2
            unsigned char m_spare;  // 0x3
            unsigned int GetNodeAlignment();
            unsigned int GetNodeSize();
            unsigned int GetAlignment();
            rw::ResourceDescriptor GetResourceDescriptorX();
            unsigned int GetSize();
        };

        static_assert(sizeof(ControllerFormat) == 0x4, "rw::oldanimation::ControllerFormat size mismatch vs pre-release PDB");
    }
}
