#pragma once
#include "SP/cPlanetModel_cBoundaryPointInfo.h"
namespace eastl { class hash_node_eastl__pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBoundaryPointInfo__0_; }
#include "eastl/fixed_hashtable_allocator_513_36_2048_4_0_1_.h"
#include "eastl/hash_map_SP__cCubeMapIndex_SP__cPlanetModel__cBoundaryPointInfo_SP__cPlanetModel__cCubeCor_51ec2af5.h"
#include "eastl/hash_node_eastl__pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBoundaryPointInfo__0_.h"
#include "eastl/pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBoundaryPointInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x4df5, size=0x13060
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_hash_map_SP__cCubeMapIndex_SP__cPlanetModel__cBoundaryPointInfo_2048_512_1_SP__cPlanetModel__cCubeCornerHash_SP__cPlanetModel__cCubeMapIndexEqual_0_ : public eastl::hash_map_SP__cCubeMapIndex_SP__cPlanetModel__cBoundaryPointInfo_SP__cPlanetModel__cCubeCornerHash_SP__cPlanetModel__cCubeMapIndexEqual_eastl__fixed_hashtable_allocator_513_36_2048_4_0_1__0_
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBoundaryPointInfo__0_ * * mBucketBuffer[513];  // 0x34  (was [2052] in PDB dump: dim was bytes, sizeof(eastl::hash_node_eastl__pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBoundaryPointInfo__0_ * *)=4)
        char mNodeBuffer[75816];  // 0x838
    public:
        fixed_hash_map_SP__cCubeMapIndex_SP__cPlanetModel__cBoundaryPointInfo_2048_512_1_SP__cPlanetModel__cCubeCornerHash_SP__cPlanetModel__cCubeMapIndexEqual_0_(const eastl::fixed_hash_map_SP__cCubeMapIndex_SP__cPlanetModel__cBoundaryPointInfo_2048_512_1_SP__cPlanetModel__cCubeCornerHash_SP__cPlanetModel__cCubeMapIndexEqual_0_ *);
        fixed_hash_map_SP__cCubeMapIndex_SP__cPlanetModel__cBoundaryPointInfo_2048_512_1_SP__cPlanetModel__cCubeCornerHash_SP__cPlanetModel__cCubeMapIndexEqual_0_(const SP::cPlanetModel_cCubeCornerHash *, const SP::cPlanetModel_cCubeMapIndexEqual *);
        void swap(eastl::fixed_hash_map_SP__cCubeMapIndex_SP__cPlanetModel__cBoundaryPointInfo_2048_512_1_SP__cPlanetModel__cCubeCornerHash_SP__cPlanetModel__cCubeMapIndexEqual_0_ *);
        void reset();
        unsigned int max_size();
        ~fixed_hash_map_SP__cCubeMapIndex_SP__cPlanetModel__cBoundaryPointInfo_2048_512_1_SP__cPlanetModel__cCubeCornerHash_SP__cPlanetModel__cCubeMapIndexEqual_0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_hash_map_SP__cCubeMapIndex_SP__cPlanetModel__cBoundaryPointInfo_2048_512_1_SP__cPlanetModel__cCubeCornerHash_SP__cPlanetModel__cCubeMapIndexEqual_0_) == 0x13060, "eastl::fixed_hash_map_SP__cCubeMapIndex_SP__cPlanetModel__cBoundaryPointInfo_2048_512_1_SP__cPlanetModel__cCubeCornerHash_SP__cPlanetModel__cCubeMapIndexEqual_0_ size mismatch vs pre-release PDB");
}
