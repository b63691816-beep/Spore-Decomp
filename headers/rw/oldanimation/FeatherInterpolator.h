#pragma once
#include "rw/oldanimation/ControllerFormat.h"
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace oldanimation { class KeyframeAnimation; }}
#include "rw/oldanimation/Interpolator.h"
// Generated from App1.pdb TPI stream - type_index=0x4416b, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class FeatherInterpolator : public rw::oldanimation::Interpolator
        {
        public:
            FeatherInterpolator();
            FeatherInterpolator(unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static unsigned int GetSize(unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static rw::oldanimation::FeatherInterpolator * Initialize(void *, unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static rw::oldanimation::FeatherInterpolator * Initialize(const rw::Resource *, unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static void Release();
            static void Release(rw::oldanimation::FeatherInterpolator *);
            unsigned int SetCurrentAnim(rw::oldanimation::KeyframeAnimation *, float);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
        protected:
            unsigned int AddTimeThis(float);
            void UpdateThis();
            void SetOutputFormatThis(rw::oldanimation::ControllerFormat);
            unsigned int GetMySizeThis();
            static rw::oldanimation::Controller::VTable sm_vTable;  // static const/member (value not captured)
            void (__near_c *m_SameBlendCallBack)(unsigned int, unsigned int, unsigned int, rw::oldanimation::ControllerFormat, float);  // 0x38
        private:
            unsigned int m_blendDataPtr;  // 0x3c
            unsigned int m_tempPtr;  // 0x40
            float m_blendTime;  // 0x44
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
        };

        static_assert(sizeof(FeatherInterpolator) == 0x48, "rw::oldanimation::FeatherInterpolator size mismatch vs pre-release PDB");
    }
}
