#pragma once
#include "EA/Text/FontDescription.h"
#include "EA/Text/FontServer_FaceSource.h"
#include "eastl/fixed_node_pool_224_4_4_0_1_.h"
#include "eastl/list_EA__Text__FontServer__FaceSource_eastl__fixed_node_pool_224_4_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x3a725, size=0x47c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_list_EA__Text__FontServer__FaceSource_4_1_ : public eastl::list_EA__Text__FontServer__FaceSource_eastl__fixed_node_pool_224_4_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        char mBuffer[1120];  // 0x1c
    public:
        fixed_list_EA__Text__FontServer__FaceSource_4_1_(const eastl::fixed_list_EA__Text__FontServer__FaceSource_4_1_ *);
        fixed_list_EA__Text__FontServer__FaceSource_4_1_(unsigned int, const EA::Text::FontServer_FaceSource *);
        fixed_list_EA__Text__FontServer__FaceSource_4_1_(unsigned int);
        fixed_list_EA__Text__FontServer__FaceSource_4_1_();
        void swap(eastl::fixed_list_EA__Text__FontServer__FaceSource_4_1_ *);
        void reset();
        unsigned int max_size();
        ~fixed_list_EA__Text__FontServer__FaceSource_4_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_list_EA__Text__FontServer__FaceSource_4_1_) == 0x47c, "eastl::fixed_list_EA__Text__FontServer__FaceSource_4_1_ size mismatch vs pre-release PDB");
}
