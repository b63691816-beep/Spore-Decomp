#pragma once
#include "rw/math/fpu/Vector2Template_float_0_.h"
// Extracted from EA::Swarm::cSequenceDescription (was nested class
// cItemRec) - Fix #35 follow-up (Aug 28 2026 session) to break a
// circular include: cSequenceDescription.h itself includes
// eastl/vector_EA__Swarm__cSequenceDescription__cItemRec_..._.h which
// needs cItemRec complete (by-value element type) before
// cSequenceDescription finishes defining itself - same root cause/
// technique as Fix #12/#16/#28. See cSequenceDescription.h for the
// `using cItemRec = ...` alias that preserves the original spelling.

namespace EA {
    namespace Swarm {
        class cSequenceDescription_cItemRec
        {
        public:
            rw::math::fpu::Vector2Template_float_0_ mTimeRange;  // 0x0
            int mEffectIndex;  // 0x8
            cSequenceDescription_cItemRec(const EA::Swarm::cSequenceDescription_cItemRec *);
            cSequenceDescription_cItemRec();
        };
    }
}
