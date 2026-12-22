#pragma once
#include "rw/oldanimation/ControllerFormat.h"
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace oldanimation { class HashedNameList; }}
#include "rw/oldanimation/Controller.h"
// Generated from App1.pdb TPI stream - type_index=0x44186, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class Controller;
    }
}

namespace rw {
    namespace oldanimation {
        class Remapper : public rw::oldanimation::Controller
        {
        public:
            Remapper();
            Remapper(unsigned int, rw::oldanimation::ControllerFormat);
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, rw::oldanimation::ControllerFormat);
            static unsigned int GetSize(unsigned int, rw::oldanimation::ControllerFormat);
            static rw::oldanimation::Remapper * Initialize(void *, unsigned int, rw::oldanimation::ControllerFormat);
            static rw::oldanimation::Remapper * Initialize(const rw::Resource *, unsigned int, rw::oldanimation::ControllerFormat);
            static void Release(rw::oldanimation::Remapper *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            rw::oldanimation::Controller * m_inputControllerPtr;  // 0x1c
        protected:
            unsigned int AddTimeThis(float);
            unsigned int SubTimeThis(float);
            unsigned int SetTimeThis(float);
            void UpdateThis();
            float GetNaturalMeterThis();
            void SetMeterThis(float);
            unsigned int GetMySizeThis();
            rw::oldanimation::HashedNameList * GetOutputNamesThis();
            void SetOutputNamesThis();
            unsigned int UpdateRemappingThis();
            static rw::oldanimation::Controller::VTable sm_vTable;  // static const/member (value not captured)
        private:
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
        };

        static_assert(sizeof(Remapper) == 0x20, "rw::oldanimation::Remapper size mismatch vs pre-release PDB");
    }
}
