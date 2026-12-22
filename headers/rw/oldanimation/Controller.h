#pragma once
#include "rw/oldanimation/ControllerFormat.h"
namespace rw { namespace core { namespace arena { class Arena; }}}
namespace rw { namespace oldanimation { class HashedNameList; }}
// Generated from App1.pdb TPI stream - type_index=0x440c0, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class ControllerFormat;
    }
}
namespace rw {
    namespace oldanimation {
        class remapDataPtr;
    }
}

namespace rw {
    namespace oldanimation {
        class Controller
        {
        public:
        class VTable
            {
            public:
                unsigned int (__thiscall *m_AddTime)(float);  // 0x0
                unsigned int (__thiscall *m_SubTime)(float);  // 0x4
                unsigned int (__thiscall *m_SetTime)(float);  // 0x8
                void (__thiscall *m_Update)(void);  // 0xc
                float (__thiscall *m_GetNaturalMeter)(void);  // 0x10
                void (__thiscall *m_SetMeter)(float);  // 0x14
                void (__thiscall *m_SetOutputFormat)(rw::oldanimation::ControllerFormat);  // 0x18
                unsigned int (__thiscall *m_GetMySize)(void);  // 0x1c
                rw::oldanimation::HashedNameList * (__thiscall *m_GetOutputNames)(void);  // 0x20
                unsigned int (__thiscall *m_SetOutputNames)(rw::oldanimation::HashedNameList *);  // 0x24
                unsigned int (__thiscall *m_UpdateRemapping)(void);  // 0x28
            };
            unsigned int Initialize(unsigned int, unsigned int, unsigned int, rw::oldanimation::ControllerFormat, unsigned int);
            unsigned int GetNumNodes();
            unsigned int GetOutputBuffer();
            rw::oldanimation::ControllerFormat GetOutputBufferFormat();
            unsigned int GetMaxNodeSize();
            unsigned int AddTime(float);
            unsigned int SubTime(float);
            unsigned int SetTime(float);
            void Update();
            float GetNaturalMeter();
            void SetMeter(float);
            void SetOutputFormat(rw::oldanimation::ControllerFormat);
            unsigned int GetMySize();
            rw::oldanimation::HashedNameList * GetOutputNames();
            unsigned int SetOutputNames(rw::oldanimation::HashedNameList *);
            unsigned int UpdateRemapping();
            unsigned int GetNode(unsigned int);
            unsigned int IsBufferValid();
        protected:
            void SetOutputFormatThis(rw::oldanimation::ControllerFormat);
            static void Fixup(rw::oldanimation::Controller *, rw::core::arena::Arena *, unsigned int, unsigned int);
            static void Refix(rw::oldanimation::Controller *, rw::core::arena::Arena *, unsigned int, unsigned int);
            static void Unfix(rw::oldanimation::Controller *, rw::core::arena::Arena *, unsigned int, unsigned int);
            rw::oldanimation::remapDataPtr * m_remapDataPtr;  // 0x0
            rw::oldanimation::Controller::VTable * m_vTable;  // 0x4
            unsigned int m_outputPtr;  // 0x8
            rw::oldanimation::ControllerFormat m_outputFormat;  // 0xc
            unsigned int m_maxNodeSize;  // 0x10
            unsigned int m_numNodes;  // 0x14
            unsigned int m_bufferValid;  // 0x18
        };

        static_assert(sizeof(Controller) == 0x1c, "rw::oldanimation::Controller size mismatch vs pre-release PDB");
    }
}
