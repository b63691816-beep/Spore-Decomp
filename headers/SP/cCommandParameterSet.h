#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Variant.h"
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "SP/cICommandParameterSet.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_EA__Variant_eastl__less_unsigned_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b7b6, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Variant;
}

namespace SP {
    class cCommandParameterSet : public SP::cICommandParameterSet, public EA::RefCountTemplate_int_
    {
    public:
        cCommandParameterSet(const SP::cCommandParameterSet *);
        cCommandParameterSet();
        virtual ~cCommandParameterSet();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual unsigned int GetParameterCount();
        virtual void SetParameterCount(unsigned int);
        virtual EA::Variant * operator[](unsigned int);
        virtual EA::Variant * GetParameter(unsigned int);
        virtual void SetParameter(unsigned int, const EA::Variant *);
        virtual void AppendParameter(const EA::Variant *);
        virtual void RemoveParameter(unsigned int);
        virtual void SetStatusParameterValue(int);
        virtual bool8 CompareParameterString(unsigned int, const eastl::basic_string_wchar_t_eastl__allocator_ *, bool8);
        virtual bool8 ValidateParameter(unsigned int, unsigned int);
        virtual unsigned int GetFirstParameterID();
        virtual unsigned int GetNextParameterID(unsigned int);
    protected:
        eastl::map_unsigned_int_EA__Variant_eastl__less_unsigned_int__eastl__allocator_ mParameterMap;  // 0xc
        EA::Variant mDefaultVariant;  // 0x28
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCommandParameterSet) == 0x3c, "SP::cCommandParameterSet size mismatch vs pre-release PDB");
}
