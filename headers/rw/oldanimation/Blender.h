#pragma once
#include "rw/oldanimation/ControllerFormat.h"
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace oldanimation { class HashedNameList; }}
#include "rw/oldanimation/Controller.h"
// Generated from App1.pdb TPI stream - type_index=0x4413e, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class Controller;
    }
}

namespace rw {
    namespace oldanimation {
        class Blender : public rw::oldanimation::Controller
        {
        public:
            Blender();
            Blender(unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static unsigned int GetSize(unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static rw::oldanimation::Blender * Initialize(void *, unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static rw::oldanimation::Blender * Initialize(const rw::Resource *, unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            static void Release(rw::oldanimation::Blender *);
            void SetupSlerpFlags();
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            rw::oldanimation::Controller * m_firstControllerPtr;  // 0x1c
            rw::oldanimation::Controller * m_secondControllerPtr;  // 0x20
            unsigned int * m_slerpFlagsPtr;  // 0x24
            float m_weight;  // 0x28
        protected:
            unsigned int m_maxNumQuats;  // 0x2c
            void (__near_c *m_BlendCallBack)(unsigned int, rw::oldanimation::ControllerFormat, unsigned int, rw::oldanimation::ControllerFormat, unsigned int, rw::oldanimation::ControllerFormat, float, unsigned int *);  // 0x30
            unsigned int AddTimeThis(float);
            unsigned int SubTimeThis(float);
            unsigned int SetTimeThis(float);
            void UpdateThis();
            float GetNaturalMeterThis();
            void SetMeterThis(float);
            void SetOutputFormatThis(rw::oldanimation::ControllerFormat);
            unsigned int GetMySizeThis();
            rw::oldanimation::HashedNameList * GetOutputNamesThis();
            unsigned int SetOutputNamesThis(rw::oldanimation::HashedNameList *);
            unsigned int UpdateRemappingThis();
            static rw::oldanimation::Controller::VTable sm_vTable;  // static const/member (value not captured)
        private:
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
        };

        static_assert(sizeof(Blender) == 0x34, "rw::oldanimation::Blender size mismatch vs pre-release PDB");
    }
}
