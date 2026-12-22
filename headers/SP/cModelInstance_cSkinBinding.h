#pragma once
#include "SP/cModelInstance_cBinding.h"
namespace SP { class cSkinSinkOverride; }
namespace SP { class cBakedDeforms; }
#include "EA/AutoRefCount_SP__cBakedDeforms_.h"
#include "cSPTransform.h"
namespace rw { namespace math { namespace vpu { class Matrix44Affine; } } }
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Extracted from SP::cModelInstance::cSkinBinding (nested class) to break circular include.
// See SP/cModelInstance.h for `using cSkinBinding = SP::cModelInstance_cSkinBinding;`
namespace SP {
    class cModelInstance_cSkinBinding : public SP::cModelInstance_cBinding
    {
    public:
        SP::cSkinSinkOverride * mSink;  // 0x8
        EA::AutoRefCount_SP__cBakedDeforms_ mBakedDeforms;  // 0xc
        cSPTransform mPreSkinningTransform;  // 0x10
        cSPTransform mInternalTransform;  // 0x48
        cSPTransform mComposedTransform;  // 0x80
        void (__near_c *mCallback)(unsigned int, rw::math::vpu::Matrix44Affine *, rw::math::fpu::Vector3Template_float_0_ *, void *);  // 0xb8
        unsigned int mCallbackBoneName;  // 0xbc
        void * mCallbackUserData;  // 0xc0
        cModelInstance_cSkinBinding(const SP::cModelInstance_cSkinBinding *);
        cModelInstance_cSkinBinding(SP::cSkinSinkOverride *, SP::cBakedDeforms *, const cSPTransform *, const cSPTransform *);
        ~cModelInstance_cSkinBinding();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
