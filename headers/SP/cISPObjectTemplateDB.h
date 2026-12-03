#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { namespace FunctionalMatch { class DeclareParam; }}
namespace SP { namespace FunctionalMatch { class cISummarizer; }}
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_; }
namespace eastl { class vector_float_eastl__sp_vector_allocator_; }
namespace eastl { class vector_int_eastl__sp_vector_allocator_; }
#include "EA/COM/IUnknown32.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f526, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cISPObjectTemplateDB : public EA::COM::IUnknown32
    {
    public:
        enum eMatchContextID {
            kUserMatchContext = 0,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        virtual bool8 Init() = 0;
        virtual bool8 Shutdown() = 0;
        virtual bool8 ReIndexIfNecessary(bool8) = 0;
        virtual bool8 GetAssetList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, unsigned int, const eastl::vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_ *) = 0;
        virtual bool8 GetAssetList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, void *) = 0;  // [TODO] second param type lost in decompile (was `void`)
        virtual bool8 GetAssetList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, const eastl::vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_ *) = 0;
        virtual bool8 GetBrowserAssetList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, void *) = 0;  // [TODO] second param type lost in decompile (was `void`)
        virtual bool8 GetAssetParameters(const EA::ResourceMan::Key *, const SP::FunctionalMatch::DeclareParam * *, const SP::FunctionalMatch::DeclareParam * *) = 0;
        virtual bool8 GetMatchedAssetList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, unsigned int, const EA::ResourceMan::Key *, const eastl::vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_ *) = 0;
        virtual bool8 GetParameterValues(unsigned int, eastl::vector_int_eastl__sp_vector_allocator_ *) = 0;
        virtual bool8 GetParameterValues(unsigned int, eastl::vector_float_eastl__sp_vector_allocator_ *) = 0;
        virtual bool8 GetParameterInfo(unsigned int, eastl::vector_float_eastl__sp_vector_allocator_ *, eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *) = 0;
        virtual void SetTheme(unsigned int) = 0;
        virtual void ClearTheme() = 0;
        virtual bool8 SetInUse(const EA::ResourceMan::Key *, bool8) = 0;
        virtual bool8 RegisterAsset(const EA::ResourceMan::Key *) = 0;
        virtual bool8 PurgeAsset(const EA::ResourceMan::Key *) = 0;
        virtual void BanAsset(const EA::ResourceMan::Key *) = 0;
        virtual bool8 RegisterAssetCallback(SP::FunctionalMatch::cISummarizer *) = 0;
        virtual bool8 GetAssetType(const EA::ResourceMan::Key *, unsigned int *) = 0;
        virtual void * AsInterface(EA::COM::InterfaceId) = 0;
        cISPObjectTemplateDB(const SP::cISPObjectTemplateDB *);
        cISPObjectTemplateDB();
        virtual ~cISPObjectTemplateDB();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cISPObjectTemplateDB) == 0x4, "SP::cISPObjectTemplateDB size mismatch vs pre-release PDB");
}
