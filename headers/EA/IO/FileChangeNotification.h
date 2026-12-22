#pragma once
// Generated from App1.pdb TPI stream - type_index=0x19df3, size=0x240
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class FileChangeNotification
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum OptionFlags {
                kOptionFlagNone = 0,
                kOptionFlagWatchSubdirectories = 1,
                kOptionFlagStopAfterFirstNotification = 2,
                kOptionFlagMultithreaded = 4,
                kOptionFlagDefaults = 4,
            };
        class FCNOverlapped
            {
            public:
                unsigned int Internal;  // 0x0
                unsigned int InternalHigh;  // 0x4
                unsigned int Offset[2];  // 0x8  (was [8] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
                void * Pointer;  // 0x8
                void * hEvent;  // 0x10
            };
        enum ChangeTypeFlags {
                kChangeTypeFlagNone = 0,
                kChangeTypeFlagFileName = 1,
                kChangeTypeFlagDirectoryName = 2,
                kChangeTypeFlagModified = 4,
                kChangeTypeFlagAttributes = 8,
                kChangeTypeFlagSize = 16,
                kChangeTypeFlagDefaults = 0,
            };
            FileChangeNotification(const EA::IO::FileChangeNotification *);
            FileChangeNotification();
            virtual ~FileChangeNotification();
            bool8 Init();
            bool8 Shutdown();
            bool8 Start();
            bool8 GetIsStarted();
            bool8 Stop();
            void Poll(int);
            const wchar_t * GetWatchedDirectory();
            bool8 SetWatchedDirectory(const wchar_t *);
            void SetNotificationCallback(void (__near_c *)(EA::IO::FileChangeNotification *, const wchar_t *, const wchar_t *, int, void *), void *);
            void SendNotification(const wchar_t *, const wchar_t *, int);
            int GetChangeTypeFlags();
            bool8 SetChangeTypeFlags(int);
            int GetOptionFlags();
            bool8 SetOptionFlags(int);
        protected:
            static unsigned int ThreadFunction(void *);
            void ThreadFunctionRDC(unsigned int);
            void ThreadFunctionFFCN(unsigned int, const wchar_t *);
            bool8 mbInitialized;  // 0x4
            wchar_t mDirectoryPath[512];  // 0x6
            int mnChangeTypeFlags;  // 0x208
            int mnOptionFlags;  // 0x20c
            void (__near_c *mpFileChangeCallback)(EA::IO::FileChangeNotification *, const wchar_t *, const wchar_t *, int, void *);  // 0x210
            void * mpFileChangeCallbackContext;  // 0x214
            void * mhEvents[2];  // 0x218  (was [8] in PDB dump: dim was bytes, sizeof(void *)=4)
            void * mhWaitingThread;  // 0x220
            void * mhDirectory;  // 0x224
            EA::IO::FileChangeNotification::FCNOverlapped mOverlapped;  // 0x228
            const bool8 mbThreadShouldRun;  // 0x23c
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(FileChangeNotification) == 0x240, "EA::IO::FileChangeNotification size mismatch vs pre-release PDB");
    }
}
