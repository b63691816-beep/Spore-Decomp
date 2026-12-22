#pragma once
#include "rw/oldanimation/ControllerFormat.h"
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
#include "rw/oldanimation/Blender.h"
// Generated from App1.pdb TPI stream - type_index=0x44152, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class WeightedBlender : public rw::oldanimation::Blender
        {
        public:
            WeightedBlender();
            WeightedBlender(unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static unsigned int GetSize(unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static rw::oldanimation::WeightedBlender * Initialize(void *, unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static rw::oldanimation::WeightedBlender * Initialize(const rw::Resource *, unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static void Release(rw::oldanimation::WeightedBlender *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            void NewWights();
            float * m_weightsPtr;  // 0x34
        protected:
            void UpdateThis();
            unsigned int GetMySizeThis();
            static rw::oldanimation::Controller::VTable sm_vTable;  // static const/member (value not captured)
        private:
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
        };

        static_assert(sizeof(WeightedBlender) == 0x38, "rw::oldanimation::WeightedBlender size mismatch vs pre-release PDB");
    }
}
