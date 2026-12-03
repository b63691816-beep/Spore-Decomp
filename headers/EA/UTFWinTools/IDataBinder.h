#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWin { class SerItem; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x1c72, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinTools {
        class IDataBinder : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual bool8 Bind(const EA::UTFWin::SerItem *, unsigned int, EA::ResourceMan::Key *) = 0;
            virtual void Flush() = 0;
            virtual bool8 GetParamInfo(unsigned int, EA::UTFWin::SerInfo *) = 0;
            IDataBinder(const EA::UTFWinTools::IDataBinder *);
            IDataBinder();
            virtual ~IDataBinder();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IDataBinder) == 0x4, "EA::UTFWinTools::IDataBinder size mismatch vs pre-release PDB");
    }
}
