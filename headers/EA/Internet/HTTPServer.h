#pragma once
#include "EA/Internet/HTTPMethod.h"
#include "EA/Internet/HTTPServer_DataSourceInfo.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Sockets/IPAddress.h"
#include "EA/Sockets/StreamSocket.h"
#include "EA/Thread/Mutex.h"
#include "EA/Thread/Thread.h"
#include "eastl/list_EA__Internet__HTTPServer__DataSourceInfo_eastl__allocator_.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace Internet { class HTTPServerJob; }}
namespace EA { namespace Internet { class IHTTPServerDataSource; }}
namespace EA { namespace Internet { class URL; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_; }
#include "EA/COM/IUnknown32.h"
#include "EA/COM/AutoRefCount_EA__IO__IStream_.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/bitset_4_.h"
#include "eastl/equal_to_eastl__basic_string_wchar_t_eastl__allocator___.h"
#include "eastl/hash_eastl__basic_string_wchar_t_eastl__allocator___.h"
#include "eastl/hash_map_eastl__basic_string_wchar_t_eastl__allocator__eastl__basic_string_char_eastl__all_863eb390.h"
#include "eastl/less_EA__Internet__HTTPServerJob___.h"
#include "eastl/less_int_.h"
#include "eastl/map_int_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_int__eastl__allocator_.h"
#include "eastl/set_EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_.h"
#include "eastl/vector_EA__IO__FileStream_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2d844, size=0x278
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Sockets {
        class IPAddress;
    }
}
namespace EA {
    namespace Sockets {
        class StreamSocket;
    }
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}
namespace EA {
    namespace Thread {
        class Thread;
    }
}

namespace EA {
namespace Internet {
class HTTPServer : public EA::COM::IUnknown32
        {
        public:
        enum StatusCodeClass {
                kStatusCodeClassInformational = 100,
                kStatusCodeClassSuccess = 200,
                kStatusCodeClassRedirection = 300,
                kStatusCodeClassClientError = 400,
                kStatusCodeClassServerError = 500,
            };
        enum LogTypeIndex {
                kLogTypeIndexAccess = 0,
                kLogTypeIndexError = 1,
                kLogTypeIndexReferer = 2,
                kLogTypeIndexAgent = 3,
                kLogTypeIndexCount = 4,
            };
        enum LogTypeFlag {
                kLogTypeFlagAccess = 1,
                kLogTypeFlagError = 2,
                kLogTypeFlagReferer = 4,
                kLogTypeFlagAgent = 8,
                kLogTypeFlagCount = 4,
                kLogTypeFlagAll = 255,
            };
        enum ErrorLogLevel {
                kErrorLogLevelMin = 0,
                kErrorLogLevelDebug = 0,
                kErrorLogLevelInfo = 1,
                kErrorLogLevelNotice = 2,
                kErrorLogLevelWarn = 3,
                kErrorLogLevelError = 4,
                kErrorLogLevelCrit = 5,
                kErrorLogLevelAlert = 6,
                kErrorLogLevelEmerg = 7,
                kErrorLogLevelMax = 7,
            };
        typedef EA::Internet::HTTPServer_DataSourceInfo DataSourceInfo;
        enum ContentLengthType {
                kContentLengthTypeStandard = 0,
                kContentLengthTypeChunked = 2147483647,
                kContentLengthTypeClose = 2147483646,
            };
        enum ConnectionState {
                kConnectionStateDisconnected = 0,
                kConnectionStateConnecting = 1,
                kConnectionStateListening = 2,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            HTTPServer(const EA::Internet::HTTPServer *);
            HTTPServer();
            virtual ~HTTPServer();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual int AddRef();
            virtual int Release();
            virtual void FinalRelease();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual bool8 Start();
            virtual bool8 Stop();
            virtual bool8 Restart();
            virtual bool8 IsStarted();
            virtual bool8 ReadConfigurationFromString(const char *);
            virtual bool8 ReadConfigurationFromFile(const wchar_t *);
            virtual unsigned short GetPort();
            virtual bool8 SetPort(unsigned short);
            virtual bool8 GetAddress(unsigned int *, unsigned short *);
            virtual bool8 SetAddress(unsigned int, unsigned short);
            virtual void GetServerName(eastl::basic_string_char_eastl__allocator_ *);
            virtual void SetServerName(const char *);
            virtual void GetServerVersionName(eastl::basic_string_char_eastl__allocator_ *);
            virtual void SetServerVersionName(const char *);
            virtual void GetServerAdmin(eastl::basic_string_char_eastl__allocator_ *);
            virtual void SetServerAdmin(const char *);
            virtual void GetServerRootDirectory(eastl::basic_string_wchar_t_eastl__allocator_ *);
            virtual void SetServerRootDirectory(const wchar_t *);
            virtual void SetDirectoryIndexFileName(const wchar_t *);
            virtual void GetErrorPageDirectory(eastl::basic_string_wchar_t_eastl__allocator_ *);
            virtual void SetErrorPageDirectory(const wchar_t *);
            virtual bool8 GetErrorPageFileName(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
            virtual void SetErrorPageFileName(int, const wchar_t *);
            virtual void EnableLogging(int, bool8);
            virtual void GetLogFileDirectory(eastl::basic_string_wchar_t_eastl__allocator_ *);
            virtual void SetLogFileDirectory(const wchar_t *);
            virtual void GetLogFileName(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
            virtual void SetLogFileName(int, const wchar_t *);
            virtual int GetErrorLogLevel();
            virtual void SetErrorLogLevel(int);
            virtual bool8 WriteLog(int, const char *, unsigned int, int);
            virtual unsigned int GetSendReceiveTimeoutSeconds();
            virtual void SetSendReceiveTimeoutSeconds(unsigned int);
            virtual unsigned int GetKeepAliveTimeoutSeconds();
            virtual void SetKeepAliveTimeoutSeconds(unsigned int);
            virtual unsigned int GetMaxKeepAliveRequests();
            virtual void SetMaxKeepAliveRequests(unsigned int);
            virtual unsigned int GetMaxThreadsPerChild();
            virtual void SetMaxThreadsPerChild(unsigned int);
            virtual void GetRequestLimits(unsigned int *, unsigned int *);
            virtual void SetRequestLimits(unsigned int, unsigned int);
            virtual unsigned int GetEnabledMethodFlags();
            virtual void SetEnabledMethodFlags(unsigned int);
            virtual bool8 RegisterDataSource(EA::Internet::IHTTPServerDataSource * (__near_c *)(const char *, void *), void *, const char *, const char *, unsigned int, unsigned int);
            virtual bool8 UnregisterDataSource(EA::Internet::IHTTPServerDataSource * (__near_c *)(const char *, void *), void *, const char *);
            virtual bool8 GetDefaultFileSourceEnabled();
            virtual void SetDefaultFileSourceEnabled(bool8);
            virtual void GetDocumentRootDirectory(eastl::basic_string_wchar_t_eastl__allocator_ *);
            virtual void SetDocumentRootDirectory(const wchar_t *);
            virtual bool8 IsPathAChildOfDocumentRootDirectory(const wchar_t *);
            virtual void GetDefaultMIMEType(eastl::basic_string_char_eastl__allocator_ *);
            virtual void SetDefaultMIMEType(const char *);
            virtual bool8 GetMIMETypeForFileExtension(const wchar_t *, eastl::basic_string_char_eastl__allocator_ *, bool8);
            virtual void SetMIMETypeForFileExtension(const wchar_t *, const char *);
            virtual EA::IO::IStream * GetEventStream();
            virtual void SetEventStream(EA::IO::IStream *);
            virtual void GetURLFromRequestPath(const char *, EA::Internet::URL *);
            virtual EA::Internet::IHTTPServerDataSource * GetBestDataSourceForURL(EA::Internet::URL *, EA::Internet::HTTPMethod);
            bool8 GetFilePathFromURL(const EA::Internet::URL *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        protected:
            virtual void ReadConfigurationFromLineArray(const eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ *);
            virtual void SetDefaultDirectories();
            virtual bool8 SetDirectory(const wchar_t *, eastl::basic_string_wchar_t_eastl__allocator_ *);
            virtual void CloseLogFiles();
            virtual void TraceEventText(const char *, unsigned int);
            virtual void TraceEvent(const char *, ...);
            virtual void GetResponseTypeHeaderText(int, eastl::basic_string_char_eastl__allocator_ *);
            virtual void DoJobCompleted(EA::Internet::HTTPServerJob *);
            int ListenThreadFunction();
            static int StaticListenThreadFunction(void *);
            bool8 mbInitialized;  // 0x4
            EA::Thread::AtomicInt_int_ mRefCount;  // 0x8
            EA::Thread::Mutex mMutex;  // 0x10
            bool8 mbStarted;  // 0x40
            EA::Internet::HTTPServer::ConnectionState mConnectionState;  // 0x44
            eastl::basic_string_char_eastl__allocator_ msServerAddress;  // 0x48
            EA::Sockets::IPAddress mServerAddress;  // 0x58
            eastl::basic_string_char_eastl__allocator_ msServerName;  // 0x74
            eastl::basic_string_char_eastl__allocator_ msServerVersionName;  // 0x84
            eastl::basic_string_char_eastl__allocator_ msServerAdmin;  // 0x94
            eastl::basic_string_wchar_t_eastl__allocator_ msServerRootDirectory;  // 0xa4
            eastl::map_int_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_int__eastl__allocator_ mErrorPageFileNameMap;  // 0xb4
            eastl::basic_string_wchar_t_eastl__allocator_ msErrorPageDirectory;  // 0xd0
            eastl::bitset_4_ mLoggingEnabledBitset;  // 0xe0
            eastl::basic_string_wchar_t_eastl__allocator_ msLogFileDirectory;  // 0xe4
            eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mLogFileNameArray;  // 0xf4
            eastl::vector_EA__IO__FileStream_eastl__sp_vector_allocator_ mLogFileArray;  // 0x104
            int mnErrorLogLevel;  // 0x114
            unsigned int mnLogBufferSize;  // 0x118
            unsigned int mnSendReceiveTimeoutSeconds;  // 0x11c
            unsigned int mnKeepAliveTimeoutSeconds;  // 0x120
            unsigned int mnMaxKeepAliveRequests;  // 0x124
            unsigned int mnMaxThreadsPerChild;  // 0x128
            eastl::basic_string_char_eastl__allocator_ msDefaultMIMEType;  // 0x12c
            eastl::hash_map_eastl__basic_string_wchar_t_eastl__allocator__eastl__basic_string_char_eastl__allocator__eastl__hash_eastl__basic_string_wchar_t_eastl__allocator____eastl__equal_to_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_0_ mFileExtensionToMIMETypeMap;  // 0x13c
            bool8 mbListenThreadShouldRun;  // 0x15c
            EA::Thread::Thread mListenThread;  // 0x160
            EA::Sockets::StreamSocket mSocketListener;  // 0x164
            bool8 mbDefaultFileSourceEnabled;  // 0x1ec
            bool8 mbCaseSensitivePaths;  // 0x1ed
            eastl::basic_string_wchar_t_eastl__allocator_ msDocumentRootDirectory;  // 0x1f0
            eastl::basic_string_wchar_t_eastl__allocator_ msDirectoryIndexFileName;  // 0x200
            EA::COM::AutoRefCount_EA__IO__IStream_ mpEventStream;  // 0x210
            eastl::list_EA__Internet__HTTPServer__DataSourceInfo_eastl__allocator_ mDataSourceInfoList;  // 0x214
            unsigned int mnRequestBodyLimit;  // 0x220
            unsigned int mnRequestFieldLimit;  // 0x224
            unsigned int mEnabledMethodFlags;  // 0x228
            eastl::set_EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_ mWorkerThreadSet;  // 0x22c
            EA::Thread::Mutex mWorkerThreadSetMutex;  // 0x248
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(HTTPServer) == 0x278, "EA::Internet::HTTPServer size mismatch vs pre-release PDB");
    }
}
