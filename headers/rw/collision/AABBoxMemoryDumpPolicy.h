#pragma once
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
// Generated from App1.pdb TPI stream - type_index=0x49d85, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class AABBoxMemoryDumpPolicy
        {
        public:
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
        };

        static_assert(sizeof(AABBoxMemoryDumpPolicy) == 0x1, "rw::collision::AABBoxMemoryDumpPolicy size mismatch vs pre-release PDB");
    }
}
