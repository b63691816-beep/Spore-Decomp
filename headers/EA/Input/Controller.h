#pragma once
namespace EA { namespace Input { class DeviceInfo; }}
#include "EA/Input/Device.h"
// Generated from App1.pdb TPI stream - type_index=0x2153, size=0xc0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class InputMan;
    }
}
class IDirectInputDevice8W;

namespace EA {
    namespace Input {
        class Controller : public EA::Input::Device
        {
        public:
            Controller(const EA::Input::Controller *);
            Controller();
            virtual ~Controller();
            virtual void GetDeviceInfo(EA::Input::DeviceInfo *);
            virtual bool8 IsAvailable();
            virtual float GetInputValue(unsigned int, bool8);
            virtual bool8 IsInputNew(unsigned int, bool8);
            virtual bool8 GetState(float *, bool8);
        protected:
            EA::Input::InputMan * mpInputMan;  // 0x4
            unsigned int mnIndex;  // 0x8
            unsigned short mRepeatCount[24];  // 0xc  (was [48] in PDB dump: dim was bytes, sizeof(unsigned short)=2)
            float mState[24];  // 0x3c  (was [96] in PDB dump: dim was bytes, sizeof(float)=4)
            bool8 mbAvailable;  // 0x9c
            unsigned int mnLastEventTime;  // 0xa0
            bool8 mbXInputDevice;  // 0xa4
            unsigned int mnXInputIndex;  // 0xa8
            IDirectInputDevice8W * mpDIController;  // 0xac
            int mAxisMapping[4];  // 0xb0  (was [16] in PDB dump: dim was bytes, sizeof(int)=4)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Controller) == 0xc0, "EA::Input::Controller size mismatch vs pre-release PDB");
    }
}
