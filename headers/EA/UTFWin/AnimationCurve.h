#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/UTFWin/InterpolationType.h"
namespace EA { namespace UTFWin { class ISerializer; }}
namespace EA { namespace UTFWin { class SerInfo; }}
#include "EA/UTFWin/IAnimationCurve.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "eastl/vector_EA__UTFWin__IAnimationCurve__PathVertex_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5568f, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        enum InterpolationType;
    }
}

namespace EA {
    namespace UTFWin {
        class AnimationCurve : public EA::UTFWin::IAnimationCurve, public EA::UTFWin::MultiHeapObject
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            AnimationCurve(const EA::UTFWin::AnimationCurve *);
            AnimationCurve();
            virtual ~AnimationCurve();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual unsigned int GetCount();
            virtual void SetInterpolation(EA::UTFWin::InterpolationType);
            virtual EA::UTFWin::InterpolationType GetInterpolation();
            virtual void SetVertices(const EA::UTFWin::IAnimationCurve::PathVertex *, unsigned int);
            virtual unsigned int GetVertices(EA::UTFWin::IAnimationCurve::PathVertex *, unsigned int);
            virtual void GetPathPosition(float, float *);
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual unsigned int GetClassId();
            bool8 SerRead(EA::UTFWin::ISerializer *);
            bool8 SerWrite(EA::UTFWin::ISerializer *);
            bool8 SerUpdate();
        protected:
            eastl::vector_EA__UTFWin__IAnimationCurve__PathVertex_eastl__sp_vector_allocator_ mVertices;  // 0x4
            EA::UTFWin::InterpolationType mInterpolation;  // 0x14
            unsigned int mRefCount;  // 0x18
        public:
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AnimationCurve) == 0x1c, "EA::UTFWin::AnimationCurve size mismatch vs pre-release PDB");
    }
}
