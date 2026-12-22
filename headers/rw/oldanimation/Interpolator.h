#pragma once
#include "rw/oldanimation/ControllerFormat.h"
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace oldanimation { class CompressionInfo; }}
namespace rw { namespace oldanimation { class HashedNameList; }}
namespace rw { namespace oldanimation { class SequenceHeader; }}
#include "rw/oldanimation/Controller.h"
// Generated from App1.pdb TPI stream - type_index=0x44122, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class InterpFrame;
    }
}
namespace rw {
    namespace oldanimation {
        class KeyframeAnimation;
    }
}

namespace rw {
    namespace oldanimation {
        class Interpolator : public rw::oldanimation::Controller
        {
        public:
            Interpolator();
            Interpolator(unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static unsigned int GetSize(unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static rw::oldanimation::Interpolator * Initialize(void *, unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static rw::oldanimation::Interpolator * Initialize(const rw::Resource *, unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static void Release();
            static void Release(rw::oldanimation::Interpolator *);
            unsigned int SetCurrentTime(float);
            unsigned int SetCurrentAnim(rw::oldanimation::KeyframeAnimation *);
            rw::oldanimation::KeyframeAnimation * GetCurrentAnim();
            unsigned int SubAnimTime(float);
            unsigned int SetInterpScheme(unsigned int);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
        protected:
            unsigned int AddTimeThis(float);
            unsigned int SubTimeThis(float);
            unsigned int SetTimeThis(float);
            void UpdateThis();
            float GetNaturalMeterThis();
            void SetMeterThis(float);
            unsigned int GetMySizeThis();
            rw::oldanimation::HashedNameList * GetOutputNamesThis();
            unsigned int SetOutputNamesThis(rw::oldanimation::HashedNameList *);
            unsigned int UpdateRemappingThis();
        public:
            rw::oldanimation::KeyframeAnimation * m_currentAnimPtr;  // 0x1c
            float m_currentTime;  // 0x20
            float m_timeModifier;  // 0x24
            rw::oldanimation::InterpFrame * m_interpFramesPtr;  // 0x28
        protected:
            void (__near_c *m_InterpolateCallBack)(unsigned int, rw::oldanimation::InterpFrame *, unsigned int, float, rw::oldanimation::CompressionInfo *, rw::oldanimation::SequenceHeader *);  // 0x2c
            unsigned int (__near_c *m_KeyframeSizeCallBack)(unsigned int, unsigned int, rw::oldanimation::CompressionInfo *);  // 0x30
            unsigned int m_keyframeTypeID;  // 0x34
            static rw::oldanimation::Controller::VTable sm_vTable;  // static const/member (value not captured)
        private:
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
        };

        static_assert(sizeof(Interpolator) == 0x38, "rw::oldanimation::Interpolator size mismatch vs pre-release PDB");
    }
}
