#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Thread/Mutex.h"
namespace EA { namespace ResourceMan { class DDFRecord; }}
namespace EA { namespace ResourceMan { class DDFRecordListData; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class KeyFilter; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class RecordInfo; }}
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
#include "EA/ResourceMan/Database.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/less_eastl__basic_string_wchar_t_eastl__allocator___.h"
#include "eastl/map_EA__ResourceMan__Key_EA__ResourceMan__DDFRecordListData_eastl__less_EA__ResourceMan__K_f0d9fc6a.h"
#include "eastl/map_eastl__basic_string_wchar_t_eastl__allocator__unsigned_int_eastl__less_eastl__basic_st_0894fe55.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x19aee, size=0x130
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace EA {
    namespace ResourceMan {
        class Manager;
    }
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace EA {
    namespace ResourceMan {
        class DatabaseDirectoryFiles : public EA::ResourceMan::Database
        {
        public:
        enum __unnamed {
                kDatabaseTypeDirectoryFiles = 879920274,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            DatabaseDirectoryFiles(const EA::ResourceMan::DatabaseDirectoryFiles *);
            DatabaseDirectoryFiles(const wchar_t *, EA::Allocator::ICoreAllocator *);
            virtual ~DatabaseDirectoryFiles();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual unsigned int GetDatabaseType();
            virtual bool8 Open(int, int, bool8);
            virtual bool8 Close();
            virtual int GetAccessFlags(const EA::ResourceMan::DDFRecordListData *);
            virtual int GetAccessFlags();
            virtual bool8 Flush();
            virtual const wchar_t * GetLocation();
            virtual bool8 SetLocation(const wchar_t *);
            virtual unsigned int GetKeyList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, EA::ResourceMan::KeyFilter *);
            virtual bool8 OpenRecord(const EA::ResourceMan::Key *, EA::ResourceMan::Record * *, int, int, int, EA::ResourceMan::RecordInfo *);
            virtual unsigned int GetOpenCount(const EA::ResourceMan::Key *);
            virtual bool8 CloseRecord(EA::ResourceMan::Record *);
            virtual bool8 DeleteRecord(const EA::ResourceMan::Key *);
            virtual void Lock(bool8);
            virtual bool8 Attach(bool8, EA::ResourceMan::Manager *, bool8);
            void SetRecursive(bool8);
            bool8 GetRecursive();
            virtual bool8 AddExtensionMapping(const wchar_t *, unsigned int);
            virtual void SetFileNameToKeyConverter(bool8 (__near_c *)(const wchar_t *, const wchar_t *, const wchar_t *, EA::ResourceMan::Key *));
            virtual unsigned int UpdateRecordData(const wchar_t *, eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *);
            virtual unsigned int UpdateRecordData(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *);
            virtual unsigned int GetTypeFromTypename(const wchar_t *);
            virtual const wchar_t * GetTypenameFromType(const unsigned int);
            virtual bool8 GetFileNameFromKey(const EA::ResourceMan::Key *, wchar_t *);
            virtual bool8 GetKeyFromFileName(const wchar_t *, const wchar_t *, const wchar_t *, EA::ResourceMan::Key *);
            virtual bool8 GetKeyFromFileName(const wchar_t *, EA::ResourceMan::Key *);
            virtual unsigned int GetDefaultGroupId();
            virtual void SetDefaultGroupId(unsigned int);
            virtual EA::Allocator::ICoreAllocator * GetAllocator();
        protected:
            void CloseOpenRecords();
            void AddFile(const EA::ResourceMan::Key *, const wchar_t *, long, EA::ResourceMan::DDFRecord *);
            void GetFileNameFromKeyInternal(const EA::ResourceMan::Key *, wchar_t *);
            bool8 ReadExtensionToTypeMapFile();
            bool8 mbInitialized;  // 0xc
            EA::Allocator::ICoreAllocator * mpAllocator;  // 0x10
            bool8 mbRequireDirectoryExists;  // 0x14
            bool8 mbRecursive;  // 0x15
            int mnAccessFlags;  // 0x18
            eastl::basic_string_wchar_t_eastl__allocator_ msDirectory;  // 0x1c
            eastl::map_eastl__basic_string_wchar_t_eastl__allocator__unsigned_int_eastl__less_eastl__basic_string_wchar_t_eastl__allocator____EA__Allocator__EASTLCoreAllocator_ mExtensionToTypeMap;  // 0x2c
            eastl::map_EA__ResourceMan__Key_EA__ResourceMan__DDFRecordListData_eastl__less_EA__ResourceMan__Key__EA__Allocator__EASTLCoreAllocator_ mRecordDataMap;  // 0x50
            unsigned int mDefaultGroupId;  // 0x74
            EA::ResourceMan::Manager * mpManager;  // 0x78
            bool8 (__near_c *mpFileNameToKeyConverter)(const wchar_t *, const wchar_t *, const wchar_t *, EA::ResourceMan::Key *);  // 0x7c
            unsigned int mKnownTypesBitArray[32];  // 0x80  (was [128] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            EA::Thread::Mutex mMutex;  // 0x100
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DatabaseDirectoryFiles) == 0x130, "EA::ResourceMan::DatabaseDirectoryFiles size mismatch vs pre-release PDB");
    }
}
