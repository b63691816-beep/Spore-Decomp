#pragma once
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
// Generated from App1.pdb TPI stream - type_index=0x55b9, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class ArenaTypeReg
            {
            public:
                unsigned int id;  // 0x0
                rw::core::arena::SizeAndAlignment * (__near_c *unfixCB)(void *, rw::core::arena::SizeAndAlignment *);  // 0x4
                void (__near_c *refixCB)(void *, void *, rw::core::arena::ArenaIterator *);  // 0x8
                unsigned int (__near_c *fixupCB)(void *, rw::core::arena::ArenaIterator *);  // 0xc
                void (__near_c *destructCB)(void *);  // 0x10
                ArenaTypeReg(unsigned int);
                ArenaTypeReg();
                unsigned int GetId();
            };

            static_assert(sizeof(ArenaTypeReg) == 0x14, "rw::core::arena::ArenaTypeReg size mismatch vs pre-release PDB");
        }
    }
}
