#pragma once
namespace eastl { class fixed_string_wchar_t_16_1_; }
#include "EA/Messaging/IMessageRC.h"
#include "EA/RefCountVTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/fixed_string_wchar_t_16_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d665, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLocaleChangeMessage : public EA::Messaging::IMessageRC, public EA::RefCountVTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        cLocaleChangeMessage(const SP::cLocaleChangeMessage *);
        cLocaleChangeMessage(const eastl::fixed_string_wchar_t_16_1_ *);
        const eastl::fixed_string_wchar_t_16_1_ * GetLocaleId();
        virtual int AddRef();
        virtual int Release();
    protected:
        eastl::fixed_string_wchar_t_16_1_ mLocaleId;  // 0xc
    public:
        virtual ~cLocaleChangeMessage();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLocaleChangeMessage) == 0x40, "SP::cLocaleChangeMessage size mismatch vs pre-release PDB");
}
