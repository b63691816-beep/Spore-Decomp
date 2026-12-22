#pragma once
namespace rw { class SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___; }
#include "rw/SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___.h"
// Generated from App1.pdb TPI stream - type_index=0x5f5a2, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_ {
        class IteratorT_rw__SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena_____
        {
        public:
            IteratorT_rw__SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena_____(rw::SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___ *, rw::SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___ *);
            IteratorT_rw__SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena_____();
            rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_::IteratorT_rw__SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena_____ operator++();
            const rw::SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___ * operator*();
            const rw::SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___ * operator->();
            bool8 operator==(const rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_::IteratorT_rw__SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena_____ *);
            bool8 operator!=(const rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_::IteratorT_rw__SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena_____ *);
        private:
            rw::SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___ * ptr;  // 0x0
            rw::SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___ * end;  // 0x4
        };

        static_assert(sizeof(IteratorT_rw__SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena_____) == 0x8, "rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_::IteratorT_rw__SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena_____ size mismatch vs pre-release PDB");
    }
}
