#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cPropertyList; }
namespace SP { class cTextureInstance; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x26dd9, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTexturePreload : public EA::COM::IUnknown32, public EA::RefCountTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        cTexturePreload(const SP::cTexturePreload *);
        cTexturePreload(int);
        virtual ~cTexturePreload();
        void Clear();
        bool8 AllLoaded();
        void PreloadTexture(SP::cTextureInstance *);
        void PreloadTexture(const EA::ResourceMan::Key *);
        void PreloadTextureList(const SP::cPropertyList *);
        void PreloadTextureList(const EA::ResourceMan::Key *);
        unsigned int GetCurrentPreloadSize();
    private:
        eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ mInProgress;  // 0xc
        eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ mComplete;  // 0x1c
    public:
        void __dflt_ctor_closure();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTexturePreload) == 0x2c, "SP::cTexturePreload size mismatch vs pre-release PDB");
}
