#pragma once
#include "SP/cGraphicsResourceFactory_cGameModelLoadState.h"
#include "SP/cGraphicsResourceFactory_cRasterFromArenaLoadState.h"
#include "SP/cGraphicsResourceFactory_cRasterFromGimexLoadState.h"
#include "SP/cGraphicsResourceFactory_cRasterLoadState.h"
#include "SP/cGraphicsResourceFactory_cArenaLoadState.h"
#include "eastl/aligned_buffer_200_4_.h"
// Generated from App1.pdb TPI stream - type_index=0x4a0f1, size=0xcc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cUnion_SP__cUnionType5_SP__cGraphicsResourceFactory__cArenaLoadState_SP__cGraphicsResourceFactory__cRasterLoadState_SP__cGraphicsResourceFactory__cGameModelLoadState_SP__cGraphicsResourceFactory__cRasterFromArenaLoadState_SP__cGraphicsResourceFactory__cRasterFromGimexLoadState_SP__cUnionTypeVoid___
    {
    public:
        cUnion_SP__cUnionType5_SP__cGraphicsResourceFactory__cArenaLoadState_SP__cGraphicsResourceFactory__cRasterLoadState_SP__cGraphicsResourceFactory__cGameModelLoadState_SP__cGraphicsResourceFactory__cRasterFromArenaLoadState_SP__cGraphicsResourceFactory__cRasterFromGimexLoadState_SP__cUnionTypeVoid___(const SP::cUnion_SP__cUnionType5_SP__cGraphicsResourceFactory__cArenaLoadState_SP__cGraphicsResourceFactory__cRasterLoadState_SP__cGraphicsResourceFactory__cGameModelLoadState_SP__cGraphicsResourceFactory__cRasterFromArenaLoadState_SP__cGraphicsResourceFactory__cRasterFromGimexLoadState_SP__cUnionTypeVoid___ *);
        cUnion_SP__cUnionType5_SP__cGraphicsResourceFactory__cArenaLoadState_SP__cGraphicsResourceFactory__cRasterLoadState_SP__cGraphicsResourceFactory__cGameModelLoadState_SP__cGraphicsResourceFactory__cRasterFromArenaLoadState_SP__cGraphicsResourceFactory__cRasterFromGimexLoadState_SP__cUnionTypeVoid___();
        ~cUnion_SP__cUnionType5_SP__cGraphicsResourceFactory__cArenaLoadState_SP__cGraphicsResourceFactory__cRasterLoadState_SP__cGraphicsResourceFactory__cGameModelLoadState_SP__cGraphicsResourceFactory__cRasterFromArenaLoadState_SP__cGraphicsResourceFactory__cRasterFromGimexLoadState_SP__cUnionTypeVoid___();
        bool8 Empty();
        SP::cGraphicsResourceFactory_cGameModelLoadState * Create_cGameModelLoadState();
        SP::cGraphicsResourceFactory_cRasterFromArenaLoadState * Create_cRasterFromArenaLoadState();
        SP::cGraphicsResourceFactory_cRasterFromGimexLoadState * Create_cRasterFromGimexLoadState();
        SP::cGraphicsResourceFactory_cRasterLoadState * Create_cRasterLoadState();
        SP::cGraphicsResourceFactory_cArenaLoadState * Create_cArenaLoadState();
        SP::cGraphicsResourceFactory_cGameModelLoadState * Get();
        const SP::cGraphicsResourceFactory_cGameModelLoadState * Get() const;
        void Destroy();
    private:
        static int Id();
        const void * GetBuffer() const;
        void * GetBuffer();
        eastl::aligned_buffer_200_4_ mBuffer;  // 0x0
        int mCurrentType;  // 0xc8
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cUnion_SP__cUnionType5_SP__cGraphicsResourceFactory__cArenaLoadState_SP__cGraphicsResourceFactory__cRasterLoadState_SP__cGraphicsResourceFactory__cGameModelLoadState_SP__cGraphicsResourceFactory__cRasterFromArenaLoadState_SP__cGraphicsResourceFactory__cRasterFromGimexLoadState_SP__cUnionTypeVoid___) == 0xcc, "SP::cUnion_SP__cUnionType5_SP__cGraphicsResourceFactory__cArenaLoadState_SP__cGraphicsResourceFactory__cRasterLoadState_SP__cGraphicsResourceFactory__cGameModelLoadState_SP__cGraphicsResourceFactory__cRasterFromArenaLoadState_SP__cGraphicsResourceFactory__cRasterFromGimexLoadState_SP__cUnionTypeVoid___ size mismatch vs pre-release PDB");
}
