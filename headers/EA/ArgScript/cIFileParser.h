#pragma once
namespace EA { namespace ArgScript { class cIParser; }}
// Generated from App1.pdb TPI stream - type_index=0x2f24, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cIFileParser
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum tInputFileFlags {
                kFlagOptionalFile = 0,
                kFlagRequiredFile = 1,
                kFlagWatchFileAlways = 2,
                kFlagWatchFile = 4,
            };
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual bool8 Init() = 0;
            virtual bool8 Shutdown() = 0;
            virtual void SetParser(EA::ArgScript::cIParser *) = 0;
            virtual EA::ArgScript::cIParser * Parser() = 0;
            virtual void ClearFilePaths() = 0;
            virtual void AddFilePath(const char *, unsigned short) = 0;
            virtual bool8 ParseFiles() = 0;
            virtual void SetFilesModified() = 0;
            virtual bool8 FilesModified() = 0;
            virtual void SetAutoParseEnabled(bool8) = 0;
            cIFileParser(const EA::ArgScript::cIFileParser *);
            cIFileParser();
        };

        static_assert(sizeof(cIFileParser) == 0x4, "EA::ArgScript::cIFileParser size mismatch vs pre-release PDB");
    }
}
