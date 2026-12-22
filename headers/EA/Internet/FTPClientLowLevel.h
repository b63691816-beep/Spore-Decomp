#pragma once
#include "EA/Internet/FTPReplyType.h"
#include "EA/COM/InterfaceId.h"
#include "EA/IO/Path/PathString.h"
#include "EA/Sockets/IPAddress.h"
#include "EA/Thread/Mutex.h"
#include "EA/Thread/Thread.h"
namespace EA { namespace Internet { class FTPDirectoryEntry; }}
namespace EA { namespace Internet { enum FTPReplyType; }}
namespace EA { namespace Sockets { class IStreamSocket; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class fixed_string_char_128_1_; }
namespace eastl { class list_EA__Internet__FTPDirectoryEntry_eastl__allocator_; }
#include "EA/COM/IUnknown32RefCount.h"
#include "EA/COM/AutoRefCount_EA__Sockets__IStreamSocket_.h"
#include "EA/COM/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/fixed_string_char_128_1_.h"
#include "eastl/list_EA__Internet__FTPDirectoryEntry_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x43f12, size=0xcb0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        namespace Path {
            class PathString;
        }
    }
}
namespace EA {
    namespace Sockets {
        class IPAddress;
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
        class FTPClientLowLevel : public EA::COM::IUnknown32RefCount, public EA::COM::RefCountTemplate_EA__Thread__AtomicInt_int___
        {
        public:
        enum State {
                kStateIdleUnconnected = 0,
                kStateConnecting = 1,
                kStateIdleConnected = 2,
                kStateDisconnecting = 3,
                kStateBusy = 4,
            };
        enum ServerType {
                kServerTypeUnknown = 0,
                kServerTypeUnix = 1,
                kServerTypeNT = 2,
                kServerTypeSolaris = 3,
            };
        enum MessageType {
                kMessageTypeTargetBegin = 54674432,
                kMessageTypeTargetEnd = 54674433,
                kMessageTypeFileSendCompleted = 54674434,
                kMessageTypeFileSendUpdate = 54674435,
                kMessageTypeFileReceiveCompleted = 54674436,
                kMessageTypeFileReceiveUpdate = 54674437,
                kMessageTypeDirectoryListingCompleted = 54674438,
                kMessageTypeGetCurrentDirectoryCompleted = 54674439,
                kMessageTypeSetCurrentDirectoryCompleted = 54674440,
                kMessageTypeChangeToParentDirectoryCompleted = 54674441,
                kMessageTypeCreateDirectoryCompleted = 54674442,
                kMessageTypeDeleteDirectoryCompleted = 54674443,
                kMessageTypeDeleteFileCompleted = 54674444,
                kMessageTypeRenameFileCompleted = 54674445,
                kMessageTypeOpenConnectionCompleted = 54674446,
                kMessageTypeCloseConnectionCompleted = 54674447,
            };
        class JobUpdate
            {
            public:
                unsigned int mBytesTransferred;  // 0x0
                unsigned int mBytesTotal;  // 0x4
                unsigned int mPercentage;  // 0x8
            };
        enum ConnectingState {
                kConnectingStateNone = 0,
                kConnectingStateSocketCreation = 1,
                kConnectingStateAddressResolution = 2,
                kConnectingStateConnectingToServer = 3,
                kConnectingStateReadingServerGreeting = 4,
                kConnectingStateSendingUserName = 5,
                kConnectingStateSendingUserPassword = 6,
                kConnectingStateSendingUserAccount = 7,
                kConnectingStateGettingServerType = 8,
            };
        enum ByteRepresentation {
                kByteRepresentationAutomatic = 0,
                kByteRepresentationASCII = 1,
                kByteRepresentationEBCDIC = 2,
                kByteRepresentationBinary = 3,
            };
        enum BusyStateSubState {
                kBusyStateSubStateNone = 0,
                kBusyStateSocketCreation = 1,
                kBusyStateSubStateTypeSend = 2,
                kBusyStateSubStatePortSend = 3,
                kBusyStateSubStateCommandSend1 = 4,
                kBusyStateSubStateCommandSend2 = 5,
                kBusyStateSubStateDataSend = 6,
                kBusyStateSubStateDataRetrieve = 7,
            };
        enum BusyState {
                kBusyStateNone = 0,
                kBusyStateConnecting = 1,
                kBusyStateDisconnecting = 2,
                kBusyStateSendingFiles = 3,
                kBusyStateRetrievingFiles = 4,
                kBusyStateDeletingFile = 5,
                kBusyStateRenamingFile = 6,
                kBusyStateSavingUniqueFile = 7,
                kBusyStateGettingCurrentDirectory = 8,
                kBusyStateSettingCurrentDirectory = 9,
                kBusyStateChangingToParentDirectory = 10,
                kBusyStateGettingDirectoryListing = 11,
                kBusyStateCreatingDirectory = 12,
                kBusyStateDeletingDirectory = 13,
                kBusyStateAbortingCurrentState = 14,
            };
        class Job
            {
            public:
                bool8 mbResult;  // 0x0
                EA::Internet::FTPClientLowLevel::BusyState mJobType;  // 0x4
                EA::IO::Path::PathString msArgument1;  // 0x8
                EA::IO::Path::PathString msArgument2;  // 0xdc
                wchar_t * mpArgumentUser;  // 0x1b0
                eastl::list_EA__Internet__FTPDirectoryEntry_eastl__allocator_ mFTPDirectoryEntryList;  // 0x1b4
                eastl::list_EA__Internet__FTPDirectoryEntry_eastl__allocator_ * mpDirectoryEntryListUser;  // 0x1c0
                eastl::fixed_string_char_128_1_ msCurrentControlResponse;  // 0x1c4
                unsigned int mFTPReplyValue;  // 0x258
                Job(const EA::Internet::FTPClientLowLevel::Job *);
                Job();
                ~Job();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
            static const int kFTPPortDefault;  // static const/member (value not captured)
            FTPClientLowLevel(const EA::Internet::FTPClientLowLevel *);
            FTPClientLowLevel();
            virtual ~FTPClientLowLevel();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            int Lock(bool8);
            void * GetCustomData();
            void SetCustomData(void *);
            typedef void (*__fptr_ret1_GetNotificationTarget)(void *, EA::Internet::FTPClientLowLevel *, unsigned int, EA::Internet::FTPClientLowLevel::Job *, EA::Internet::FTPClientLowLevel::JobUpdate *);
            __fptr_ret1_GetNotificationTarget GetNotificationTarget(void * *);
            void SetNotificationTarget(void (__near_c *)(void *, EA::Internet::FTPClientLowLevel *, unsigned int, EA::Internet::FTPClientLowLevel::Job *, EA::Internet::FTPClientLowLevel::JobUpdate *), void *);
            void SetAsynchronous(bool8);
            void GetUserInfo(eastl::basic_string_char_eastl__allocator_ *, eastl::basic_string_char_eastl__allocator_ *, eastl::basic_string_char_eastl__allocator_ *);
            void SetUserInfo(const char *, const char *, const char *);
            void SetServerAddress(unsigned int, unsigned short);
            void SetServerAddress(const char *, unsigned short);
            EA::Internet::FTPClientLowLevel::ServerType GetServerType();
            EA::Internet::FTPClientLowLevel::State GetCurrentState();
            EA::Internet::FTPClientLowLevel::BusyState GetCurrentBusyState();
            void SetTimeoutSeconds(int);
            void EnableKeepAlive(bool8);
            EA::Internet::FTPClientLowLevel::ByteRepresentation GetByteRepresentation();
            void SetByteRepresentation(EA::Internet::FTPClientLowLevel::ByteRepresentation);
            int GetOperationTime();
            bool8 CancelCurrentOperation();
            bool8 OpenConnection();
            bool8 CloseConnection();
            bool8 SendClientFile(const wchar_t *, const wchar_t *);
            bool8 RetrieveServerFile(const wchar_t *, const wchar_t *);
            bool8 GetServerDirectoryListing(const wchar_t *, eastl::list_EA__Internet__FTPDirectoryEntry_eastl__allocator_ *);
            bool8 GetCurrentServerDirectory(wchar_t *);
            bool8 SetCurrentServerDirectory(const wchar_t *);
            bool8 ChangeToServerParentDirectory();
            bool8 CreateServerDirectory(const wchar_t *);
            bool8 DeleteServerDirectory(const wchar_t *);
            bool8 DeleteServerFile(const wchar_t *);
            bool8 RenameServerFile(const wchar_t *, const wchar_t *);
        protected:
            void FillInJob(bool8, EA::Internet::FTPClientLowLevel::Job *);
            void SendNotification(unsigned int, EA::Internet::FTPClientLowLevel::Job *, EA::Internet::FTPClientLowLevel::JobUpdate *);
            bool8 CloseConnectionInternal(bool8);
            bool8 SendCommand(const eastl::fixed_string_char_128_1_ *);
            bool8 SendData(EA::Sockets::IStreamSocket *, const char *, int);
            bool8 ContinueCommand();
            bool8 ReadLine(EA::Internet::FTPReplyType *, unsigned int *, bool8 *);
            bool8 ReadLineUntilResponseIsComplete(EA::Internet::FTPReplyType *, unsigned int *);
            bool8 ProcessControlResponse();
            void ReadIntoBitBucket(bool8, bool8);
            bool8 SetupControlSocket();
            bool8 SetupListenSocket();
            bool8 SetupDataSocket();
            bool8 ShutdownSocket(EA::Sockets::IStreamSocket *);
            void SetOperationStartTime();
            bool8 ParseDirectoryList(const eastl::fixed_string_char_128_1_ *, eastl::list_EA__Internet__FTPDirectoryEntry_eastl__allocator_ *);
            bool8 GetDirectoryEntry(const eastl::fixed_string_char_128_1_ *, EA::Internet::FTPDirectoryEntry *, EA::Internet::FTPClientLowLevel::ServerType, unsigned int *);
            bool8 GetAutomaticByteRepesentationFromFile(const EA::IO::Path::PathString *, EA::Internet::FTPClientLowLevel::ByteRepresentation *);
            void CreateWorkerThread();
            int WorkerThreadFunction();
            static int StaticWorkerThreadFunction(void *);
            bool8 mbInitialized;  // 0xc
            EA::Thread::Thread mThread;  // 0x10
            EA::Thread::Mutex mMutex;  // 0x18
            void * mpCustomData;  // 0x48
            EA::Internet::FTPClientLowLevel::ServerType mServerType;  // 0x4c
            EA::Internet::FTPClientLowLevel::ByteRepresentation mCurrentByteRepresentation;  // 0x50
            EA::Internet::FTPClientLowLevel::ByteRepresentation mServerByteRepresentation;  // 0x54
            bool8 mbKeepAlive;  // 0x58
            int mnLastOperationStartSecond;  // 0x5c
            int mnTimeoutSeconds;  // 0x60
            unsigned int mnBytesTransferred;  // 0x64
            void (__near_c *mpNotificationTarget)(void *, EA::Internet::FTPClientLowLevel *, unsigned int, EA::Internet::FTPClientLowLevel::Job *, EA::Internet::FTPClientLowLevel::JobUpdate *);  // 0x68
            void * mpNotificationTargetContext;  // 0x6c
            eastl::fixed_string_char_128_1_ msServerAddress;  // 0x70
            EA::Sockets::IPAddress mAddressServer;  // 0x104
            unsigned short mnServerPort;  // 0x120
            eastl::fixed_string_char_128_1_ msUserName;  // 0x124
            eastl::fixed_string_char_128_1_ msUserPassword;  // 0x1b8
            eastl::fixed_string_char_128_1_ msUserAccount;  // 0x24c
            EA::Internet::FTPClientLowLevel::State mCurrentState;  // 0x2e0
            EA::Internet::FTPClientLowLevel::BusyState mCurrentBusyState;  // 0x2e4
            EA::Internet::FTPClientLowLevel::ConnectingState mCurrentConnectingState;  // 0x2e8
            EA::Internet::FTPClientLowLevel::BusyStateSubState mCurrentBusyStateSubState;  // 0x2ec
            EA::COM::AutoRefCount_EA__Sockets__IStreamSocket_ mSocketControl;  // 0x2f0
            EA::COM::AutoRefCount_EA__Sockets__IStreamSocket_ mSocketListener;  // 0x2f4
            EA::COM::AutoRefCount_EA__Sockets__IStreamSocket_ mSocketData;  // 0x2f8
            eastl::fixed_string_char_128_1_ msCurrentCommand;  // 0x2fc
            EA::IO::Path::PathString msClientFile;  // 0x390
            EA::IO::Path::PathString msServerFile;  // 0x464
            eastl::fixed_string_char_128_1_ msCurrentDataResult;  // 0x538
            unsigned int mFTPReplyValue;  // 0x5cc
            eastl::fixed_string_char_128_1_ msCurrentControlResponse;  // 0x5d0
            char mControlReceiveBuffer[1024];  // 0x664
            unsigned int mnControlReceiveBufferPosition;  // 0xa64
            eastl::fixed_string_char_128_1_ msCurrentServerDirectory;  // 0xa68
            bool8 mbAsynchronous;  // 0xafc
            bool8 mbCalledFromWorkerThread;  // 0xafd
            EA::IO::Path::PathString msArgument1;  // 0xb00
            EA::IO::Path::PathString msArgument2;  // 0xbd4
            wchar_t * mpArgumentUser;  // 0xca8
            eastl::list_EA__Internet__FTPDirectoryEntry_eastl__allocator_ * mpDirectoryEntryList;  // 0xcac
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(FTPClientLowLevel) == 0xcb0, "EA::Internet::FTPClientLowLevel size mismatch vs pre-release PDB");
    }
}
