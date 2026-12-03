#pragma once
#include "EA/Sockets/SocketType.h"
namespace EA { namespace Sockets { class Socket; }}
// Generated from App1.pdb TPI stream - type_index=0x3e3c5, size=0x1cc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class WSAData;

namespace EA {
    namespace Sockets {
        class Manager
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        class RASData
            {
            public:
                HINSTANCE__ * mhRASAPI32;  // 0x0
                HRASCONN__ * mhRASConn;  // 0x4
                unsigned long (__near_std *mpRasEnumConnections)(tagRASCONNA *, unsigned long *, unsigned long *);  // 0x8
                unsigned long (__near_std *mpRasEnumEntries)(const char *, const char *, tagRASENTRYNAMEA *, unsigned long *, unsigned long *);  // 0xc
                unsigned long (__near_std *mpRasGetProjectionInfo)(HRASCONN__ *, tagRASPROJECTION, void *, unsigned long *);  // 0x10
                unsigned long (__near_std *mpRasGetEntryDialParams)(const char *, tagRASDIALPARAMSA *, int *);  // 0x14
                unsigned long (__near_std *mpRasDial)(tagRASDIALEXTENSIONS *, const char *, tagRASDIALPARAMSA *, unsigned long, void *, HRASCONN__ * *);  // 0x18
                unsigned long (__near_std *mpRasGetConnectStatus)(HRASCONN__ *, tagRASCONNSTATUSA *);  // 0x1c
                unsigned long (__near_std *mpRasHangUp)(HRASCONN__ *);  // 0x20
            };
        enum DialupMessageType {
                kDialupMessageTypeBegin = 360200480,
                kDialupMessageTypeContacted = 360200481,
                kDialupMessageTypeCompleted = 360200482,
                kDialupMessageTypeEnd = 360200483,
            };
            Manager(const EA::Sockets::Manager *);
            Manager();
            virtual ~Manager();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual int GetMaxSockets();
            virtual int GetLastError();
            virtual bool8 IsNetworkConnected(const char *, bool8);
            virtual EA::Sockets::Socket * CreateSocket(EA::Sockets::SocketType);
            virtual bool8 GetAutoDialEnabled();
            virtual bool8 SetAutoDialEnabled(bool8);
            virtual bool8 GetManualDialupRequired();
            virtual void SetManualDialupRequired(bool8);
            virtual bool8 GetManualDialupNameAndPassword(const char *, char *, char *, unsigned int);
            virtual bool8 DoManualDialup(void (__near_c *)(EA::Sockets::Manager::DialupMessageType, EA::Sockets::Manager *, bool8), const char *, const char *, const char *, unsigned int);
            virtual bool8 CancelManualDialup();
            virtual bool8 IsManualDialupHappening();
            virtual bool8 SetManualDialupResult(bool8);
            virtual bool8 CloseManualDialup();
            virtual bool8 GetDialupEntries(char(*)[32], unsigned int *);
        protected:
            unsigned int mnRefCount;  // 0x4
            int mnLastError;  // 0x8
            bool8 mbInitialized;  // 0xc
            bool8 mbDriverAvailable;  // 0xd
            WSAData mWSAData;  // 0x10
            EA::Sockets::Manager::RASData mRASData;  // 0x1a0
            bool8 mbManualDialupRequired;  // 0x1c4
            bool8 mbManualDialupBusy;  // 0x1c5
            void (__near_c *mpDialupCallbackFunction)(EA::Sockets::Manager::DialupMessageType, EA::Sockets::Manager *, bool8);  // 0x1c8
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Manager) == 0x1cc, "EA::Sockets::Manager size mismatch vs pre-release PDB");
    }
}
