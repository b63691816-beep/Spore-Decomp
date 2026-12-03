#pragma once
namespace EA { class Variant; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/COM/IUnknown32.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b7d1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICommandParameterSet : public EA::COM::IUnknown32
    {
    public:
        enum tParameterType {
            kParameterTypeUnknown = 1,
            kParameterTypeNumeric = 2,
            kParameterTypeString = 4,
            kParameterTypeOther = 8,
            kParameterTypeAny = 255,
        };
        enum tParameterIDType {
            kParameterIDTypeInvalid = -1,
            kParameterIDTypeAny = -2,
            kParameterIDTypeCommandStatus = 731487531,
            kParameterIDTypeReturnReason = -1952866854,
        };
        enum __unnamed {
            kIID = 1267481060,
        };
        virtual unsigned int GetParameterCount() = 0;
        virtual void SetParameterCount(unsigned int) = 0;
        virtual EA::Variant * operator[](unsigned int) = 0;
        virtual EA::Variant * GetParameter(unsigned int) = 0;
        virtual void SetParameter(unsigned int, const EA::Variant *) = 0;
        virtual void AppendParameter(const EA::Variant *) = 0;
        virtual void RemoveParameter(unsigned int) = 0;
        virtual void SetStatusParameterValue(int) = 0;
        virtual bool8 CompareParameterString(unsigned int, const eastl::basic_string_wchar_t_eastl__allocator_ *, bool8) = 0;
        virtual bool8 ValidateParameter(unsigned int, unsigned int) = 0;
        virtual unsigned int GetFirstParameterID() = 0;
        virtual unsigned int GetNextParameterID(unsigned int) = 0;
        cICommandParameterSet(const SP::cICommandParameterSet *);
        cICommandParameterSet();
        virtual ~cICommandParameterSet();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cICommandParameterSet) == 0x4, "SP::cICommandParameterSet size mismatch vs pre-release PDB");
}
