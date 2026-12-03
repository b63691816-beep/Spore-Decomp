#pragma once
#include "SP/cSPConversationParseState.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace ResourceMan { class IAsyncRequest; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class Resource; }}
namespace SP { class cSPConversationAction; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class bitset_144_; }
namespace eastl { class map_int_SP__cSPConversationAnimationGroup_eastl__less_int__eastl__allocator_; }
namespace eastl { class map_int_SP__cSPConversationArchetypeGroup_eastl__less_int__eastl__allocator_; }
namespace eastl { class map_int_SP__cSPConversationDialog_eastl__less_int__eastl__allocator_; }
namespace eastl { class map_int_SP__cSPTextGroup_eastl__less_int__eastl__allocator_; }
namespace eastl { class vector_SP__cSPConversationMission_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cSPDialogText_eastl__sp_vector_allocator_; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "EA/ResourceMan/Factory.h"
#include "EA/AutoRefCount_EA__ArgScript__cIParser_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/bitset_144_.h"
#include "eastl/less_int_.h"
#include "eastl/map_int_SP__cSPConversationAnimationGroup_eastl__less_int__eastl__allocator_.h"
#include "eastl/map_int_SP__cSPConversationArchetypeGroup_eastl__less_int__eastl__allocator_.h"
#include "eastl/map_int_SP__cSPConversationDialog_eastl__less_int__eastl__allocator_.h"
#include "eastl/map_int_SP__cSPTextGroup_eastl__less_int__eastl__allocator_.h"
#include "eastl/vector_SP__cSPConversationMission_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSPDialogText_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x11b36, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPConversationParseState;
}

namespace SP {
    class cSPConversationFactory : public EA::ResourceMan::Factory
    {
    public:
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual unsigned int GetFactoryType();
        virtual bool8 CreateResourceAsync(EA::ResourceMan::IAsyncRequest * *, short, EA::ResourceMan::Record *, void *, unsigned int, const EA::ResourceMan::Key *);
        virtual bool8 CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int);
        virtual bool8 ReadResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource *, void *, unsigned int);
        virtual bool8 WriteResource(EA::ResourceMan::Resource *, EA::ResourceMan::Record *, void *, unsigned int);
        virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int);
    private:
        EA::AutoRefCount_EA__ArgScript__cIParser_ mParser;  // 0x8
        SP::cSPConversationParseState mParseState;  // 0xc
        void Write_ConMissionList(const eastl::vector_SP__cSPConversationMission_eastl__sp_vector_allocator_ *, EA::IO::IStream *);
        void Write_ConAction(const SP::cSPConversationAction *, EA::IO::IStream *);
        void Write_ConTextList(const eastl::vector_SP__cSPDialogText_eastl__sp_vector_allocator_ *, EA::IO::IStream *);
        void Write_ResponseList(const eastl::vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_ *, EA::IO::IStream *);
        void Write_ConAnimList(const eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *, EA::IO::IStream *);
        void Write_ArchetypeGroupList(const eastl::map_int_SP__cSPConversationArchetypeGroup_eastl__less_int__eastl__allocator_ *, EA::IO::IStream *);
        void Write_ConAnimGroupList(const eastl::map_int_SP__cSPConversationAnimationGroup_eastl__less_int__eastl__allocator_ *, EA::IO::IStream *);
        void Write_DialogList(const eastl::map_int_SP__cSPConversationDialog_eastl__less_int__eastl__allocator_ *, EA::IO::IStream *);
        void Write_TextGroupList(const eastl::map_int_SP__cSPTextGroup_eastl__less_int__eastl__allocator_ *, EA::IO::IStream *);
        void Write_String8(const eastl::basic_string_char_eastl__allocator_ *, EA::IO::IStream *);
        void Write_BitSet(const eastl::bitset_144_ *, EA::IO::IStream *);
        void Read_ConMissionList(eastl::vector_SP__cSPConversationMission_eastl__sp_vector_allocator_ *, EA::IO::IStream *);
        void Read_ConAction(SP::cSPConversationAction *, EA::IO::IStream *);
        void Read_ConTextList(eastl::vector_SP__cSPDialogText_eastl__sp_vector_allocator_ *, EA::IO::IStream *);
        void Read_ResponseList(eastl::vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_ *, EA::IO::IStream *);
        void Read_ConAnimList(eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *, EA::IO::IStream *);
        void Read_ArchetypeGroupList(eastl::map_int_SP__cSPConversationArchetypeGroup_eastl__less_int__eastl__allocator_ *, EA::IO::IStream *);
        void Read_ConAnimGroupList(eastl::map_int_SP__cSPConversationAnimationGroup_eastl__less_int__eastl__allocator_ *, EA::IO::IStream *);
        void Read_DialogList(eastl::map_int_SP__cSPConversationDialog_eastl__less_int__eastl__allocator_ *, EA::IO::IStream *);
        void Read_TextGroupList(eastl::map_int_SP__cSPTextGroup_eastl__less_int__eastl__allocator_ *, EA::IO::IStream *);
        void Read_String8(eastl::basic_string_char_eastl__allocator_ *, EA::IO::IStream *);
        void Read_BitSet(eastl::bitset_144_ *, EA::IO::IStream *);
    public:
        cSPConversationFactory(const SP::cSPConversationFactory *);
        cSPConversationFactory();
        virtual ~cSPConversationFactory();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPConversationFactory) == 0x2c, "SP::cSPConversationFactory size mismatch vs pre-release PDB");
}
