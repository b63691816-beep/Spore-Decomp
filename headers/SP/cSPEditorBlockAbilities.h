#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/eModelType.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace eastl { class map_enum_SP__eVerbIconCategory_eastl__pair_int_EA__ResourceMan__Key__eastl__less_enum_SP__eVerbIconCategory__eastl__allocator_; }
namespace eastl { class vector_SP__cSPEditorVerbIconData_eastl__sp_vector_allocator_; }
#include "SP/cISPEditorAbilityProvider.h"
#include "eastl/less_enum_SP__eVerbIconCategory_.h"
#include "eastl/map_enum_SP__eVerbIconCategory_eastl__pair_int_EA__ResourceMan__Key__eastl__less_enum_SP___8e001ff4.h"
#include "eastl/pair_int_EA__ResourceMan__Key_.h"
#include "eastl/vector_SP__cSPEditorVerbIconData_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPUILayout_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3d9e8, size=0x6c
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
    class cSPEditorBlockAbilities : public SP::cISPEditorAbilityProvider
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
        cSPEditorBlockAbilities(const SP::cSPEditorBlockAbilities *);
        cSPEditorBlockAbilities(EA::ResourceMan::Key, SP::eModelType, unsigned int, unsigned int, unsigned int);
        virtual ~cSPEditorBlockAbilities();
        virtual void LayoutAbilities(EA::UTFWin::IWindow *);
        void SetCategoryMap(eastl::map_enum_SP__eVerbIconCategory_eastl__pair_int_EA__ResourceMan__Key__eastl__less_enum_SP__eVerbIconCategory__eastl__allocator_ *);
        virtual int GetDisplayedAbilityCount();
    protected:
        EA::ResourceMan::Key mBlockKey;  // 0x8
        EA::ResourceMan::Key mAbilityLayoutKey;  // 0x14
        eastl::vector_SP__cSPEditorVerbIconData_eastl__sp_vector_allocator_ mBlockAbilities;  // 0x20
        eastl::vector_cSPUILayout_eastl__sp_vector_allocator_ mAbilityLines;  // 0x30
        eastl::map_enum_SP__eVerbIconCategory_eastl__pair_int_EA__ResourceMan__Key__eastl__less_enum_SP__eVerbIconCategory__eastl__allocator_ mVerbCategoryMap;  // 0x40
        unsigned int mIconImageGroup;  // 0x5c
        SP::eModelType mModelType;  // 0x60
        bool8 mHasSorting;  // 0x64
        unsigned int mAbilityListPropId;  // 0x68
        void SortAbilities(eastl::vector_SP__cSPEditorVerbIconData_eastl__sp_vector_allocator_ *, eastl::map_enum_SP__eVerbIconCategory_eastl__pair_int_EA__ResourceMan__Key__eastl__less_enum_SP__eVerbIconCategory__eastl__allocator_ *);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorBlockAbilities) == 0x6c, "SP::cSPEditorBlockAbilities size mismatch vs pre-release PDB");
}
