#pragma once
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "SP/cMaterialInfo_cData.h"
// Generated from App1.pdb TPI stream - type_index=0x11f38, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/vector_SP__cMaterialInfo__cData___eastl__sp_vector_allocator_.h"
namespace SP {
class cMaterialInfo : public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        typedef SP::cMaterialInfo_cData cData;
        cMaterialInfo(const SP::cMaterialInfo *);
        cMaterialInfo();
        virtual ~cMaterialInfo();
        void Dispatch();
        int AddShaderData(SP::cMaterialInfo::cData *);
        int ShaderDataCount();
        unsigned int DataID(int);
        eastl::vector_SP__cMaterialInfo__cData___eastl__sp_vector_allocator_ mData;  // 0x8
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cMaterialInfo) == 0x18, "SP::cMaterialInfo size mismatch vs pre-release PDB");
}
