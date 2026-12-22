#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/eModelType.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cString; }
#include "SP/cISPEditorAbilityProvider.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "eastl/vector_EA__AutoRefCount_cSPUILayout__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3da34, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    enum eModelType;
}

namespace SP {
    class cSPEditorVehicleAbilities : public SP::cISPEditorAbilityProvider
    {
    public:
        enum eControlIDs {
            kWinAbilityRoot = 79698901,
            kWinAbilityIcon = 79698878,
            kWinAbilityName = 79698884,
            kWinAbilityLevel = 79698890,
            kWinGroupIcon = 80858412,
        };
        virtual int AddRef();
        virtual int Release();
        cSPEditorVehicleAbilities(const SP::cSPEditorVehicleAbilities *);
        cSPEditorVehicleAbilities(const EA::ResourceMan::Key *, const EA::ResourceMan::Key *, unsigned int, unsigned int, unsigned int);
        virtual ~cSPEditorVehicleAbilities();
        virtual void LayoutAbilities(EA::UTFWin::IWindow *);
        virtual int GetDisplayedAbilityCount();
    protected:
        float AddAbilityLine(EA::UTFWin::IWindow *, const EA::ResourceMan::Key *, float, EA::ResourceMan::Key, const SP::cString *, float);
        EA::ResourceMan::Key mVehicleKey;  // 0x8
        EA::ResourceMan::Key mTypeKey;  // 0x14
        EA::ResourceMan::Key mAbilityLayoutKey;  // 0x20
        EA::ResourceMan::Key mStatLayoutKey;  // 0x2c
        eastl::vector_EA__AutoRefCount_cSPUILayout__eastl__sp_vector_allocator_ mAbilityLines;  // 0x38
        SP::eModelType mModelType;  // 0x48
        unsigned int mAbilityListPropId;  // 0x4c
        unsigned int mNumAbilities;  // 0x50
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorVehicleAbilities) == 0x54, "SP::cSPEditorVehicleAbilities size mismatch vs pre-release PDB");
}
