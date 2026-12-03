#pragma once
#include "rw/math/fpu/Vector4Template_float_0_.h"
#include "rw/math/fpu/Matrix44Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x55dd0, size=0x504
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class StandardShaderData
        {
        public:
        class WindowInfo
            {
            public:
                rw::math::fpu::Vector4Template_float_0_ mShade;  // 0x0
                rw::math::fpu::Matrix44Template_float_0_ mXform;  // 0x10
                WindowInfo(const EA::UTFWin::StandardShaderData::WindowInfo *);
                WindowInfo();
            };
            int mWindowCount;  // 0x0
            EA::UTFWin::StandardShaderData::WindowInfo mWindows[16];  // 0x4  (was [1280] in PDB dump: dim was bytes, sizeof(WindowInfo)=80)
            StandardShaderData(const EA::UTFWin::StandardShaderData *);
            StandardShaderData();
        };

        static_assert(sizeof(StandardShaderData) == 0x504, "EA::UTFWin::StandardShaderData size mismatch vs pre-release PDB");
    }
}
