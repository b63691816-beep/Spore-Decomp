#pragma once
namespace rw { namespace core { namespace arena { class Arena; }}}
namespace rw { namespace core { namespace arena { class ArenaSectionManifest; }}}
namespace rw { namespace core { namespace atom { class DynamicAtomTable; }}}
namespace rw { namespace core { namespace atom { class UnfixRefixAtoms; }}}
#include "rw/core/arena/UnfixContextImpl.h"
// Generated from App1.pdb TPI stream - type_index=0x5357, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class SizeAndAlignment : public rw::core::arena::UnfixContextImpl
            {
            public:
                SizeAndAlignment(rw::core::arena::Arena *, rw::core::arena::ArenaSectionManifest *, rw::core::atom::DynamicAtomTable *, rw::core::atom::UnfixRefixAtoms *);
                void * base;  // 0x20
                unsigned int size;  // 0x24
                unsigned int extraSize;  // 0x28
                unsigned int alignment;  // 0x2c
            };

            static_assert(sizeof(SizeAndAlignment) == 0x30, "rw::core::arena::SizeAndAlignment size mismatch vs pre-release PDB");
        }
    }
}
