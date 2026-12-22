#pragma once
#include "EA/UTFWin/InterpolationType.h"
#include "EA/COM/InterfaceId.h"
namespace EA { class Point2DT_float_; }
#include "EA/UTFWin/ISerializable.h"
#include "EA/Point2DT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x556aa, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IAnimationPath2D : public EA::UTFWin::ISerializable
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
                EA::Point2DT_float_ mPosition;  // 0x4
                PathVertex(const EA::UTFWin::IAnimationPath2D::PathVertex *);
                PathVertex();
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual unsigned int GetCount() = 0;
            virtual void SetInterpolation(EA::UTFWin::InterpolationType) = 0;
            virtual EA::UTFWin::InterpolationType GetInterpolation() = 0;
            virtual void SetVertices(const EA::UTFWin::IAnimationPath2D::PathVertex *, unsigned int) = 0;
            virtual unsigned int GetVertices(EA::UTFWin::IAnimationPath2D::PathVertex *, unsigned int) = 0;
            virtual void GetPathPosition(float, EA::Point2DT_float_ *) = 0;
            IAnimationPath2D(const EA::UTFWin::IAnimationPath2D *);
            IAnimationPath2D();
            virtual ~IAnimationPath2D();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IAnimationPath2D) == 0x4, "EA::UTFWin::IAnimationPath2D size mismatch vs pre-release PDB");
    }
}
