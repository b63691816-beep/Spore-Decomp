#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/ResourceMan/Manager_InternalDatabaseList_Iterator.h"
#include "EA/Allocator/FixedAllocator_EA__ResourceMan__Manager__InternalDatabaseList__Node_0_.h"
#include "eastl/vector_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_.h"
#include "EA/ResourceMan/CompressionPolicy.h"
#include "EA/Thread/Mutex.h"
namespace EA { namespace ResourceMan { class Cache; }}
namespace EA { namespace ResourceMan { class Database; }}
namespace EA { namespace ResourceMan { class Factory; }}
namespace EA { namespace ResourceMan { class IAsyncRequest; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class KeyFilter; }}
namespace EA { namespace ResourceMan { class Resource; }}
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class list_EA__ResourceMan__Cache___eastl__allocator_; }
namespace eastl { class list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_; }
namespace eastl { class list_EA__ResourceMan__Factory___eastl__allocator_; }
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "EA/Allocator/ZoneObject.h"
#include "EA/COM/AutoRefCount_EA__ResourceMan__Cache_.h"
#include "EA/COM/AutoRefCount_EA__ResourceMan__Factory_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_EA__ResourceMan__Key_eastl__basic_string_wchar_t_eastl__allocator__EA__ResourceMa_f304ea65.h"
#include "eastl/hash_map_unsigned_int_eastl__basic_string_wchar_t_eastl__allocator__eastl__hash_unsigned_i_03ccecd2.h"
#include "eastl/hash_map_unsigned_int_eastl__vector_eastl__pair_EA__COM__AutoRefCount_EA__ResourceMan__Fac_25ab4750.h"
#include "eastl/hash_map_unsigned_int_eastl__vector_unsigned_int_EA__Allocator__EASTLCoreAllocator__eastl__c6b0d1d9.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/list_EA__ResourceMan__Cache___eastl__allocator_.h"
#include "eastl/list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_.h"
#include "eastl/list_EA__ResourceMan__Factory___eastl__allocator_.h"
#include "eastl/pair_EA__COM__AutoRefCount_EA__ResourceMan__Cache__int_.h"
#include "eastl/pair_EA__COM__AutoRefCount_EA__ResourceMan__Factory__int_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_EA__COM__AutoRefCount_EA__ResourceMan__Cache__int__EA__Allocator__EASTL_7dd580a8.h"
#include "eastl/vector_eastl__pair_EA__COM__AutoRefCount_EA__ResourceMan__Factory__int__EA__Allocator__EAS_f7eecbff.h"
#include "eastl/vector_unsigned_int_EA__Allocator__EASTLCoreAllocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x26f8, size=0x188
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace EA {
    class Compression;
}
namespace EA {
    namespace ResourceMan {
        enum CompressionPolicy;
    }
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}

#include "EA/ResourceMan/Manager_ChangeNotificationInfo.h"
#include "eastl/set_EA__ResourceMan__Manager__ChangeNotificationInfo_EA__ResourceMan__Manager__ChangeNotif_a9be2af2.h"
namespace EA {
namespace ResourceMan {
class Manager : public EA::Allocator::ZoneObject
        {
        public:
        class InternalDatabaseList
            {
            public:
                EA::ResourceMan::Manager_InternalDatabaseList_Node mAnchor;  // 0x0
                EA::Thread::Mutex mWriteMutex;  // 0x10
                eastl::vector_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_ mDeleted;  // 0x40
                EA::Allocator::FixedAllocator_EA__ResourceMan__Manager__InternalDatabaseList__Node_0_ mAlloc;  // 0x58
                InternalDatabaseList(const EA::ResourceMan::Manager::InternalDatabaseList *);
                InternalDatabaseList(EA::Allocator::ICoreAllocator *);
                ~InternalDatabaseList();
                void Add(EA::ResourceMan::Database *, int);
                void Erase(const EA::ResourceMan::Manager_InternalDatabaseList_Iterator *);
                void Clear();
                static void * CoreAlloc(unsigned int, void *);
                static void CoreFree(void *, void *);
                EA::ResourceMan::Manager_InternalDatabaseList_Iterator begin();
                EA::ResourceMan::Manager_InternalDatabaseList_Iterator end();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
        enum Compressor {
                kCompressorArraySize = 8,
                kCompressorIndexMax = 7,
            };
        typedef EA::ResourceMan::Manager_ChangeNotificationInfo ChangeNotificationInfo;
        typedef EA::ResourceMan::Manager_ChangeNotificationInfoCompare ChangeNotificationInfoCompare;
            Manager(const EA::ResourceMan::Manager *);
            Manager(EA::Allocator::ICoreAllocator *);
            virtual ~Manager();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            static void SetThreadSpecificUpdate(void (__near_c *)(void));
            virtual bool8 GetResource(const EA::ResourceMan::Key *, EA::ResourceMan::Resource * *, void *, EA::ResourceMan::Database *, EA::ResourceMan::Factory *, const EA::ResourceMan::Key *);
            virtual bool8 GetResourceAsync(const EA::ResourceMan::Key *, EA::ResourceMan::IAsyncRequest * *, EA::ResourceMan::Resource * *, short, void *, EA::ResourceMan::Database *, EA::ResourceMan::Factory *, const EA::ResourceMan::Key *);
            virtual bool8 GetLoadedResource(const EA::ResourceMan::Key *, EA::ResourceMan::Resource * *);
            virtual bool8 ReloadResource(const EA::ResourceMan::Key *, EA::ResourceMan::Resource *, void *, EA::ResourceMan::Database *, EA::ResourceMan::Factory *);
            virtual bool8 GetPrivateResource(const EA::ResourceMan::Key *, EA::ResourceMan::Resource * *, void *, EA::ResourceMan::Database *, EA::ResourceMan::Factory *, const EA::ResourceMan::Key *);
            virtual bool8 WriteResource(EA::ResourceMan::Resource *, void *, EA::ResourceMan::Database *, EA::ResourceMan::Factory *, const EA::ResourceMan::Key *);
            virtual void RegisterTypeMapping(unsigned int, const unsigned int *, unsigned int);
            virtual unsigned int GetTypeMapping(eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *, unsigned int);
            virtual EA::ResourceMan::Database * FindRecord(const EA::ResourceMan::Key *, EA::ResourceMan::Key *, EA::ResourceMan::Database *);
            virtual unsigned int GetKeyList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, EA::ResourceMan::KeyFilter *, bool8);
            virtual bool8 RegisterChangeNotification(bool8, void (__near_c *)(EA::ResourceMan::Database *, const EA::ResourceMan::Key *, void *), void *, EA::ResourceMan::KeyFilter *, int);
            virtual bool8 RegisterFactory(bool8, EA::ResourceMan::Factory *, int);
            virtual EA::ResourceMan::Factory * FindFactory(unsigned int, unsigned int);
            virtual unsigned int GetFactoryList(eastl::list_EA__ResourceMan__Factory___eastl__allocator_ *, unsigned int);
            virtual bool8 RegisterDatabase(bool8, EA::ResourceMan::Database *, int);
            virtual bool8 IsDatabaseRegistered(EA::ResourceMan::Database *);
            virtual EA::ResourceMan::Database * FindDatabase(const EA::ResourceMan::Key *);
            virtual unsigned int GetDatabaseList(eastl::list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_ *, const EA::ResourceMan::Key *);
            virtual void DoDatabaseChanged(EA::ResourceMan::Database *, eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *);
            virtual bool8 RegisterCache(bool8, EA::ResourceMan::Cache *, int);
            virtual EA::ResourceMan::Cache * FindCache(const EA::ResourceMan::Key *);
            virtual bool8 CacheResource(EA::ResourceMan::Resource *, bool8);
            virtual void FlushCache(EA::ResourceMan::Cache *, EA::ResourceMan::KeyFilter *);
            virtual unsigned int GetCacheList(eastl::list_EA__ResourceMan__Cache___eastl__allocator_ *);
            virtual bool8 RegisterCompressor(bool8, EA::Compression *, unsigned short);
            virtual EA::Compression * FindCompressor(unsigned short);
            virtual EA::ResourceMan::CompressionPolicy GetCompressionPolicy(float *);
            virtual void SetCompressionPolicy(EA::ResourceMan::CompressionPolicy, float);
            virtual EA::Compression * * GetCompressorList();
            virtual unsigned short * GetCompressionTypeList();
            virtual bool8 GetKeyFromName(EA::ResourceMan::Key *, const wchar_t *, unsigned int, unsigned int);
            virtual void GetNameFromKey(const EA::ResourceMan::Key *, eastl::basic_string_wchar_t_eastl__allocator_ *);
            virtual bool8 SetKeyName(const EA::ResourceMan::Key *, const wchar_t *);
            virtual bool8 ForgetKeyName(const EA::ResourceMan::Key *);
            virtual unsigned int GetTypeFromTypename(const wchar_t *);
            virtual const wchar_t * GetTypenameFromType(const unsigned int);
            virtual bool8 SetTypename(const unsigned int, const wchar_t *);
            virtual bool8 ResetTypename(const unsigned int);
        protected:
            bool8 CheckCacheInternal(const EA::ResourceMan::Key *, EA::ResourceMan::Resource * *, EA::ResourceMan::IAsyncRequest * *, bool8);
            bool8 GetResourceInternal(bool8, const EA::ResourceMan::Key *, EA::ResourceMan::Resource * *, void *, EA::ResourceMan::Database *, EA::ResourceMan::Factory *, const EA::ResourceMan::Key *);
            void ThreadSpecificUpdate();
            bool8 mbInitialized;  // 0x4
            EA::Allocator::ICoreAllocator * mpAllocator;  // 0x8
            eastl::set_EA__ResourceMan__Manager__ChangeNotificationInfo_EA__ResourceMan__Manager__ChangeNotificationInfoCompare_EA__Allocator__EASTLCoreAllocator_ mFunctionInfoSet;  // 0xc
            EA::ResourceMan::Manager::InternalDatabaseList * mDatabaseArray;  // 0x30
            eastl::hash_map_unsigned_int_eastl__vector_eastl__pair_EA__COM__AutoRefCount_EA__ResourceMan__Factory__int__EA__Allocator__EASTLCoreAllocator__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__EA__Allocator__EASTLCoreAllocator_0_ mTypeToFactoryArrayMap;  // 0x34
            eastl::hash_map_unsigned_int_eastl__vector_unsigned_int_EA__Allocator__EASTLCoreAllocator__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__EA__Allocator__EASTLCoreAllocator_0_ mResourceToRecordTypeMap;  // 0x5c
            eastl::vector_eastl__pair_EA__COM__AutoRefCount_EA__ResourceMan__Cache__int__EA__Allocator__EASTLCoreAllocator_ mCacheArray;  // 0x84
            EA::Compression * mpCompressorArray[8];  // 0x9c  (was [32] in PDB dump: dim was bytes, sizeof(EA::Compression *)=4)
            unsigned short mCompressionTypeArray[8];  // 0xbc  (was [16] in PDB dump: dim was bytes, sizeof(unsigned short)=2)
            EA::ResourceMan::CompressionPolicy mCompressionPolicy;  // 0xcc
            float mCompressionPolicyValue;  // 0xd0
            eastl::hash_map_unsigned_int_eastl__basic_string_wchar_t_eastl__allocator__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__EA__Allocator__EASTLCoreAllocator_0_ mTypeNameMap;  // 0xd4
            eastl::hash_map_EA__ResourceMan__Key_eastl__basic_string_wchar_t_eastl__allocator__EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__EA__Allocator__EASTLCoreAllocator_0_ mOverflowKeyNameMap;  // 0xfc
            EA::Thread::Mutex mNameMutex;  // 0x128
            EA::Thread::Mutex mMutex;  // 0x158
            static void (__near_c *mExternalUpdateFn)(void);  // static const/member (value not captured)
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(Manager) == 0x188, "EA::ResourceMan::Manager size mismatch vs pre-release PDB");
    }
}
