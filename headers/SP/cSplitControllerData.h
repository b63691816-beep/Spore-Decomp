#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cSplitManager; }
namespace eastl { class set_int_eastl__less_int__eastl__allocator_; }
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cSplitManager_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/less_int_.h"
#include "eastl/set_int_eastl__less_int__eastl__allocator_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c206, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSplitControllerData : public EA::COM::IUnknown32, public EA::RefCountTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        eastl::set_int_eastl__less_int__eastl__allocator_ mSplits;  // 0xc
        rw::math::fpu::Vector3Template_float_0_ mOrigin;  // 0x28
        EA::AutoRefCount_SP__cSplitManager_ mSplitManager;  // 0x34
        cSplitControllerData(const SP::cSplitControllerData *);
        cSplitControllerData(const eastl::set_int_eastl__less_int__eastl__allocator_ *, const rw::math::fpu::Vector3Template_float_0_ *, SP::cSplitManager *);
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual ~cSplitControllerData();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSplitControllerData) == 0x38, "SP::cSplitControllerData size mismatch vs pre-release PDB");
}
