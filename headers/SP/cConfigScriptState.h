#pragma once
namespace EA { namespace ArgScript { class cIParser; }}
namespace SP { class cOption; }
#include "EA/ArgScript/cState.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_SP__cOption_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c469, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cConfigScriptState : public EA::ArgScript::cState
    {
    public:
        enum __unnamed {
            kStateID = 34956970,
        };
        cConfigScriptState(const SP::cConfigScriptState *);
        cConfigScriptState();
        void ClearState();
        void GatherInformation();
        SP::cOption * GetOptionData(unsigned int);
        bool8 SetOptionDefault(const unsigned int, const unsigned int);
        void SetVariables(EA::ArgScript::cIParser *);
        unsigned int mVendorID;  // 0x4
        unsigned int mCardID;  // 0x8
        bool8 mOverrideCardIDs;  // 0xc
        bool8 mFoundCard;  // 0xd
        eastl::basic_string_char_eastl__allocator_ mCurrentCardVendor;  // 0x10
        eastl::basic_string_char_eastl__allocator_ mCardVendor;  // 0x20
        eastl::basic_string_char_eastl__allocator_ mCardName;  // 0x30
        bool8 mFirstRun;  // 0x40
        bool8 mAbortApp;  // 0x41
        eastl::vector_SP__cOption_eastl__sp_vector_allocator_ mOptions;  // 0x44
        int mCurrentOptionID;  // 0x54
        unsigned int mCurrentOptionSetting;  // 0x58
        eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ mConfigStrings;  // 0x5c
        eastl::vector_float_eastl__sp_vector_allocator_ mConfigNumbers;  // 0x6c
        ~cConfigScriptState();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cConfigScriptState) == 0x7c, "SP::cConfigScriptState size mismatch vs pre-release PDB");
}
