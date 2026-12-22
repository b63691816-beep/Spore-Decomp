#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cSPAssetData; }
namespace eastl { class map_EA__ResourceMan__Key_EA__AutoRefCount_SP__cSPAssetData__eastl__less_EA__ResourceMan__Key__eastl__allocator_; }
namespace eastl { class vector_SP__sAssetData_eastl__sp_vector_allocator_; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cSPAssetData_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_EA__ResourceMan__Key_EA__AutoRefCount_SP__cSPAssetData__eastl__less_EA__ResourceMan__K_525dc468.h"
#include "eastl/map_unsigned_int_SP__cSPAssetData______cdecl___void__eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_SP__sAssetData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x19f8d, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPAssetDataList : public EA::COM::IUnknown32, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPAssetDataList(const SP::cSPAssetDataList *);
        cSPAssetDataList();
        virtual ~cSPAssetDataList();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        void Init();
        void Shutdown();
        void Clear();
        void SetAssetData(const eastl::vector_SP__sAssetData_eastl__sp_vector_allocator_ *);
        eastl::map_EA__ResourceMan__Key_EA__AutoRefCount_SP__cSPAssetData__eastl__less_EA__ResourceMan__Key__eastl__allocator_ * GetData();
        void RegisterCallback(unsigned int, SP::cSPAssetData * (__near_c *)(void));
    private:
        eastl::map_unsigned_int_SP__cSPAssetData______cdecl___void__eastl__less_unsigned_int__eastl__allocator_ mpCallbacks;  // 0xc
        eastl::map_EA__ResourceMan__Key_EA__AutoRefCount_SP__cSPAssetData__eastl__less_EA__ResourceMan__Key__eastl__allocator_ mAssets;  // 0x28
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPAssetDataList) == 0x44, "SP::cSPAssetDataList size mismatch vs pre-release PDB");
}
