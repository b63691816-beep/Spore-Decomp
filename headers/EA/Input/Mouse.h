#pragma once
namespace EA { namespace Input { class DeviceInfo; }}
#include "EA/Input/Device.h"
// Generated from App1.pdb TPI stream - type_index=0x21aa, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class InputMan;
    }
}

namespace EA {
    namespace Input {
        class Mouse : public EA::Input::Device
        {
        public:
            Mouse(const EA::Input::Mouse *);
            Mouse();
            virtual ~Mouse();
            virtual void GetDeviceInfo(EA::Input::DeviceInfo *);
            virtual bool8 IsAvailable();
            virtual void GetRange(int *, int *, int *, int *);
            virtual void SetRange(int, int, int, int);
            virtual bool8 GetPosition(int *, int *);
            static bool8 GetPositionStatic(int *, int *);
            virtual bool8 SetPosition(int, int, bool8);
            virtual bool8 IsButtonDown(unsigned int);
            static bool8 IsButtonDownStatic(unsigned int);
            virtual bool8 GetState(bool8 *);
            EA::Input::InputMan * mpInputMan;  // 0x4
            unsigned int mnIndex;  // 0x8
            bool8 mbAvailable;  // 0xc
            int mXMin;  // 0x10
            int mYMin;  // 0x14
            int mXMax;  // 0x18
            int mYMax;  // 0x1c
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Mouse) == 0x20, "EA::Input::Mouse size mismatch vs pre-release PDB");
    }
}
