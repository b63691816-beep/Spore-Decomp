#pragma once
#include "eastl/hash_map_eastl__basic_string_char_eastl__allocator__EA__Internet__INetFileCache__Info_east_09390267.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace IO { class MemoryStream; }}
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "EA/Internet/INetFileCache_Info.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/equal_to_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hash_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Inter_c12e6be8.h"
#include "eastl/pair_eastl__basic_string_char_eastl__allocator__const__EA__Internet__INetFileCache__Info_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c560, size=0x64
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
namespace Internet {
class INetFileCache
        {
        public:
        typedef EA::Internet::INetFileCache_Info Info;
        enum CacheLocation {
                kCacheLocationUnknown = 0,
                kCacheLocationNone = 0,
                kCacheLocationRAM = 1,
                kCacheLocationDisk = 2,
                kCacheLocationBoth = 3,
                kCacheLocationPending = 4,
            };
            static const unsigned int kTimeoutNever;  // static const/member (value not captured)
            INetFileCache(const EA::Internet::INetFileCache *);
            INetFileCache();
            ~INetFileCache();
            bool8 Init();
            bool8 Shutdown();
            int AddRef();
            int Release();
            void SetDefaultExpirationTime(unsigned int);
            int GetCacheDirectory(wchar_t *);
            bool8 SetCacheDirectory(const wchar_t *);
            int GetCacheIniFileName(wchar_t *);
            bool8 SetCacheIniFileName(const wchar_t *);
            void SetMaxCacheSize(unsigned int, unsigned int);
            bool8 SetEnabledCacheLocations(unsigned int, bool8);
            unsigned int GetEnabledCacheLocations();
            void SetKeepExpired(bool8);
            bool8 GetKeepExpired();
            unsigned int GetCachedDataLocation(const char *);
            bool8 GetCachedDataValidity(const EA::Internet::INetFileCache::Info *);
            bool8 GetCachedDataValidity(const char *);
            bool8 GetCachedDataInfo(const char *, EA::Internet::INetFileCache::Info * *);
            bool8 GetCachedDataInfo(const char *, EA::Internet::INetFileCache::Info *);
            unsigned int GetCachedDataSize(const char *);
            bool8 RemoveCachedData(const char *);
            bool8 CreateNewCachedDataStream(const char *, EA::IO::IStream * *);
            bool8 CommitNewCachedDataStream(const char *, EA::IO::IStream *, unsigned int, bool8, const char *, unsigned int);
            bool8 AddNewCachedData(const char *, void *, unsigned int, bool8, bool8, unsigned int, const char *, int);
            bool8 GetCachedDataStream(const char *, EA::IO::IStream * *, const char * *);
            bool8 ForceCachedDataToLocation(EA::Internet::INetFileCache::Info *, unsigned int);
            bool8 ForceCachedDataToLocation(const char *, unsigned int);
            bool8 ForceAllDataToLocation(unsigned int);
        protected:
            void ClearCacheMap();
            bool8 UpdateCacheIniFile();
            bool8 ReadCacheIniFile();
            static bool8 IniFileCallbackFunction(const wchar_t *, const wchar_t *, void *);
            bool8 GetNewCacheFileName(int, int, eastl::basic_string_wchar_t_eastl__allocator_ *);
            bool8 RemoveCachedFile(const eastl::basic_string_wchar_t_eastl__allocator_ *);
            bool8 RemoveUnusedCachedFiles();
            void DoPeriodicCacheMaintenance();
            eastl::hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Internet__INetFileCache__Info__0_0_ FindLRUItem(unsigned int);
            bool8 WriteDataToFile(const wchar_t *, unsigned char *, unsigned int);
            bool8 ReadDataFromFile(const wchar_t *, unsigned char *, unsigned int);
            unsigned int GetFileSize(const wchar_t *);
            bool8 CreateMemoryStream(EA::IO::MemoryStream * *);
            bool8 mbInitialized;  // 0x0
            int mRefCount;  // 0x4
            eastl::basic_string_wchar_t_eastl__allocator_ msCacheDirectory;  // 0x8
            eastl::basic_string_wchar_t_eastl__allocator_ msIniFileName;  // 0x18
            eastl::hash_map_eastl__basic_string_char_eastl__allocator__EA__Internet__INetFileCache__Info_eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mDataMap;  // 0x28
            bool8 mbKeepExpired;  // 0x48
            unsigned int mnEnabledLocations;  // 0x4c
            unsigned int mnMaxRAMCacheSize;  // 0x50
            unsigned int mnMaxFileCacheSize;  // 0x54
            unsigned int mnDefaultExpirationTimeSeconds;  // 0x58
            unsigned int mnCacheAccessCount;  // 0x5c
            unsigned int mnCacheAccessCountSinceLastMaintenance;  // 0x60
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(INetFileCache) == 0x64, "EA::Internet::INetFileCache size mismatch vs pre-release PDB");
    }
}
