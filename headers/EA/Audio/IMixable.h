#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace Audio { class IPrimitive; }}
// Generated from App1.pdb TPI stream - type_index=0xa725, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class IMixable
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual unsigned int MixId() = 0;
            virtual void SetProperty(unsigned int, float, bool8) = 0;
            virtual bool8 GetProperty(unsigned int, float *) = 0;
            virtual bool8 HasProperty(unsigned int) = 0;
            virtual bool8 ConnectPrimitive(unsigned int, EA::Audio::IPrimitive *) = 0;
            virtual void DisconnectPrimitive(unsigned int, EA::Audio::IPrimitive *) = 0;
            IMixable(const EA::Audio::IMixable *);
            IMixable();
        };

        static_assert(sizeof(IMixable) == 0x4, "EA::Audio::IMixable size mismatch vs pre-release PDB");
    }
}
