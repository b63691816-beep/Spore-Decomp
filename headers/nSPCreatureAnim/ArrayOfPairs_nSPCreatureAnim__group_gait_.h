#pragma once
#include "nSPCreatureAnim/group_gait.h"
namespace nSPCreatureAnim { class KeyValuePair_nSPCreatureAnim__group_gait_; }
namespace nSPCreatureAnim { class group_gait; }
#include "eastl/vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__group_gait__eastl__sp_vector_allocator_.h"
#include "nSPCreatureAnim/KeyValuePair_nSPCreatureAnim__group_gait_.h"
// Generated from App1.pdb TPI stream - type_index=0x1514d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class ArrayOfPairs_nSPCreatureAnim__group_gait_
    {
    public:
        ArrayOfPairs_nSPCreatureAnim__group_gait_(const nSPCreatureAnim::ArrayOfPairs_nSPCreatureAnim__group_gait_ *);
        ArrayOfPairs_nSPCreatureAnim__group_gait_();
        void Clear();
        void Reserve(unsigned long);
        void Insert(const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *);
        void Erase(int);
        int UpperBound(float);
        int LowerBound(float);
        void GetValue(float, nSPCreatureAnim::group_gait *);
        nSPCreatureAnim::group_gait GetValue(float);
        unsigned long mNumPairs;  // 0x0
        eastl::vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__group_gait__eastl__sp_vector_allocator_ mPair;  // 0x4
        ~ArrayOfPairs_nSPCreatureAnim__group_gait_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ArrayOfPairs_nSPCreatureAnim__group_gait_) == 0x14, "nSPCreatureAnim::ArrayOfPairs_nSPCreatureAnim__group_gait_ size mismatch vs pre-release PDB");
}
