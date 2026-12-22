#pragma once
namespace rw { class SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___; }
#include "rw/SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___.h"
// Generated from App1.pdb TPI stream - type_index=0x55b0, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits_
    {
    public:
        class BufferPolicyDetails
        {
        public:
            BufferPolicyDetails(rw::SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___ *, unsigned int);
            BufferPolicyDetails();
            rw::SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___ * contents;  // 0x0
            unsigned int capacity;  // 0x4
        };
        PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits_(rw::PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits_::BufferPolicyDetails *);
        unsigned int Capacity();
        unsigned int GetInitialSize();
        rw::SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___ * contents;  // 0x0
        unsigned int capacity;  // 0x4
    };

    static_assert(sizeof(PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits_) == 0x8, "rw::PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits_ size mismatch vs pre-release PDB");
}
