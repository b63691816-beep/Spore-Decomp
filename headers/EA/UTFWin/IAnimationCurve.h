#pragma once
#include "EA/UTFWin/InterpolationType.h"
#include "EA/COM/InterfaceId.h"
#include "EA/UTFWin/ISerializable.h"
// Generated from App1.pdb TPI stream - type_index=0x556e7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IAnimationCurve : public EA::UTFWin::ISerializable
        {
        public:
        enum PropertyIDs {
                kPropertyID_Vertices = 59047937,
                kPropertyID_Interpolation = 59047938,
            };
        class PathVertex
            {
            public:
                float mTime;  // 0x0
                float mPosition;  // 0x4
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual unsigned int GetCount() = 0;
            virtual void SetInterpolation(EA::UTFWin::InterpolationType) = 0;
            virtual EA::UTFWin::InterpolationType GetInterpolation() = 0;
            virtual void SetVertices(const EA::UTFWin::IAnimationCurve::PathVertex *, unsigned int) = 0;
            virtual unsigned int GetVertices(EA::UTFWin::IAnimationCurve::PathVertex *, unsigned int) = 0;
            virtual void GetPathPosition(float, float *) = 0;
            IAnimationCurve(const EA::UTFWin::IAnimationCurve *);
            IAnimationCurve();
            virtual ~IAnimationCurve();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IAnimationCurve) == 0x4, "EA::UTFWin::IAnimationCurve size mismatch vs pre-release PDB");
    }
}
