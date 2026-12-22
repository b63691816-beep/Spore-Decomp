#pragma once
#include "nSPCreatureAnim/step_length.h"
namespace nSPCreatureAnim { class KeyValuePair_nSPCreatureAnim__step_length_; }
namespace nSPCreatureAnim { class step_length; }
#include "eastl/vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__step_length__eastl__sp_vector_allocator_.h"
#include "nSPCreatureAnim/KeyValuePair_nSPCreatureAnim__step_length_.h"
// Generated from App1.pdb TPI stream - type_index=0x150e0, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class ArrayOfPairs_nSPCreatureAnim__step_length_
    {
    public:
        ArrayOfPairs_nSPCreatureAnim__step_length_(const nSPCreatureAnim::ArrayOfPairs_nSPCreatureAnim__step_length_ *);
        ArrayOfPairs_nSPCreatureAnim__step_length_();
        void Clear();
        void Reserve(unsigned long);
        void Insert(const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *);
        void Erase(int);
        int UpperBound(float);
        int LowerBound(float);
        void GetValue(float, nSPCreatureAnim::step_length *);
        nSPCreatureAnim::step_length GetValue(float);
        unsigned long mNumPairs;  // 0x0
        eastl::vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__step_length__eastl__sp_vector_allocator_ mPair;  // 0x4
        ~ArrayOfPairs_nSPCreatureAnim__step_length_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ArrayOfPairs_nSPCreatureAnim__step_length_) == 0x14, "nSPCreatureAnim::ArrayOfPairs_nSPCreatureAnim__step_length_ size mismatch vs pre-release PDB");
}
