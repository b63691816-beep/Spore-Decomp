#pragma once
#include "EA/ArgScript/cArguments.h"
#include "SP/cPropertyList.h"
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class Resource; }}
namespace EA { class Variant; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "EA/ArgScript/cState.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/ResourceMan/Factory.h"
#include "SP/cIPropertyManager.h"
#include "EA/AutoRefCount_EA__ArgScript__cIFileParser_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hash_map_eastl__basic_string_char_eastl__allocator__unsigned_int_eastl__hash_eastl__basic__8ba245ab.h"
#include "eastl/hash_map_unsigned___int64_EA__AutoRefCount_SP__cPropertyList__eastl__hash_unsigned___int64_ed5d4aef.h"
#include "eastl/hash_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__hash_unsigned_int__44de8005.h"
#include "eastl/hash_unsigned___int64_.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x22801, size=0x1d4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cArguments;
    }
}
namespace EA {
    namespace ResourceMan {
        class Manager;
    }
}
namespace SP {
    class cPropertyList;
}

namespace SP {
    class cPropertyManager : public SP::cIPropertyManager, public EA::ResourceMan::Factory, public EA::Messaging::IHandlerRC, public EA::ArgScript::cState
    {
    public:
        enum __unnamed {
            kFactoryType = 11462620,
        };
        cPropertyManager();
        virtual ~cPropertyManager();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual bool8 GetIDFromName(const char *, unsigned int *);
        virtual const char * GetNameFromID(unsigned int);
        virtual bool8 GetGroupIDFromName(const char *, unsigned int *);
        virtual const char * GetGroupNameFromID(unsigned int);
        virtual bool8 HasPropertyList(unsigned int, unsigned int);
        virtual bool8 GetPropertyList(unsigned int, unsigned int, SP::cPropertyList * *);
        virtual bool8 GetPropertyList(unsigned int, SP::cPropertyList * *);
        virtual void AddPropertyList(SP::cPropertyList *, unsigned int, unsigned int);
        virtual void RemovePropertyList(SP::cPropertyList *);
        virtual bool8 GetPropertyListIDs(unsigned int, eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *);
        virtual const EA::Variant * GetBaseProperty(unsigned int);
        virtual int GetPropertyGroupCount();
        virtual bool8 GetPropertyGroupID(int, unsigned int *);
        virtual unsigned int GetFactoryType();
        virtual bool8 CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int);
        virtual bool8 ReadResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource *, void *, unsigned int);
        virtual bool8 WriteResource(EA::ResourceMan::Resource *, EA::ResourceMan::Record *, void *, unsigned int);
        virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int);
        void RegisterPropertyName(const char *, unsigned int);
        void RegisterPropertyGroupName(const char *, unsigned int);
        void RegisterProperty(unsigned int, const EA::Variant *);
        void ParseAndAddProperty(const char *, EA::ArgScript::cIParser *, SP::cPropertyList *);
        void RegisterPropertyNameLocal(const char *, unsigned int);
        bool8 GetIDFromNameLocal(const char *, unsigned int *);
        const char * GetNameFromIDLocal(unsigned int);
        void ForceReparseFiles();
        void ForceAutoReparseEnabled(bool8);
        void UpdatePropertyListParent(SP::cPropertyList *);
        void PreloadPropertyLists();
    protected:
        bool8 mInitialized;  // 0x14
        EA::ResourceMan::Manager * mResourceManager;  // 0x18
        SP::cPropertyList mBasePropertyList;  // 0x1c
        eastl::hash_map_unsigned___int64_EA__AutoRefCount_SP__cPropertyList__eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mPropertyLists;  // 0x70
        eastl::hash_map_eastl__basic_string_char_eastl__allocator__unsigned_int_eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mPropertyNameToIDMap;  // 0x90
        eastl::hash_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mPropertyIDToNameMap;  // 0xb0
        eastl::hash_map_eastl__basic_string_char_eastl__allocator__unsigned_int_eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mPropertyGroupNameToIDMap;  // 0xd0
        eastl::hash_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mPropertyGroupIDToNameMap;  // 0xf0
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mPropertyGroupIDs;  // 0x110
        eastl::hash_map_eastl__basic_string_char_eastl__allocator__unsigned_int_eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mLocalPropertyNameToIDMap;  // 0x120
        eastl::hash_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mLocalPropertyIDToNameMap;  // 0x140
        eastl::basic_string_char_eastl__allocator_ mLCName;  // 0x160
        EA::AutoRefCount_EA__ArgScript__cIFileParser_ mFileParser;  // 0x170
        eastl::basic_string_char_eastl__allocator_ mLine;  // 0x174
        EA::ArgScript::cArguments mArguments;  // 0x184
        int mBlockCommentDepth;  // 0x1bc
    public:
        eastl::basic_string_char_eastl__allocator_ mArrayName;  // 0x1c0
        bool8 mInAppProperties;  // 0x1d0
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPropertyManager) == 0x1d4, "SP::cPropertyManager size mismatch vs pre-release PDB");
}
