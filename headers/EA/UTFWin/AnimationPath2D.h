#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/UTFWin/InterpolationType.h"
namespace EA { class Point2DT_float_; }
namespace EA { namespace UTFWin { class ISerializer; }}
namespace EA { namespace UTFWin { class SerInfo; }}
#include "EA/UTFWin/IAnimationPath2D.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "EA/Point2DT_float_.h"
#include "eastl/vector_EA__UTFWin__IAnimationPath2D__PathVertex_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x556d5, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        enum InterpolationType;
    }
}

namespace EA {
    namespace UTFWin {
        class AnimationPath2D : public EA::UTFWin::IAnimationPath2D, public EA::UTFWin::MultiHeapObject
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            AnimationPath2D(const EA::UTFWin::AnimationPath2D *);
            AnimationPath2D();
            virtual ~AnimationPath2D();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual unsigned int GetCount();
            virtual void SetInterpolation(EA::UTFWin::InterpolationType);
            virtual EA::UTFWin::InterpolationType GetInterpolation();
            virtual void SetVertices(const EA::UTFWin::IAnimationPath2D::PathVertex *, unsigned int);
            virtual unsigned int GetVertices(EA::UTFWin::IAnimationPath2D::PathVertex *, unsigned int);
            virtual void GetPathPosition(float, EA::Point2DT_float_ *);
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual unsigned int GetClassId();
            bool8 SerRead(EA::UTFWin::ISerializer *);
            bool8 SerWrite(EA::UTFWin::ISerializer *);
            bool8 SerUpdate();
        protected:
            eastl::vector_EA__UTFWin__IAnimationPath2D__PathVertex_eastl__sp_vector_allocator_ mVertices;  // 0x4
            EA::UTFWin::InterpolationType mInterpolation;  // 0x14
            unsigned int mRefCount;  // 0x18
        public:
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AnimationPath2D) == 0x1c, "EA::UTFWin::AnimationPath2D size mismatch vs pre-release PDB");
    }
}
