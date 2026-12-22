#pragma once
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_; }
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d657, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class CommandLine
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        enum Index {
            kIndexUnknown = -1,
            kIndexAppend = -1,
        };
        CommandLine(const EA::CommandLine *);
        CommandLine(int, char * *);
        CommandLine(int, wchar_t * *);
        CommandLine(const char *);
        CommandLine(const wchar_t *);
        CommandLine();
        virtual ~CommandLine();
        int GetArgumentCount();
        eastl::basic_string_wchar_t_eastl__allocator_ * operator[](int);
        const eastl::basic_string_wchar_t_eastl__allocator_ * operator[](int) const;
        const eastl::basic_string_wchar_t_eastl__allocator_ * GetCommandLineText();
        void SetCommandLineText(const char *);
        void SetCommandLineText(const wchar_t *);
        void InsertArgument(const wchar_t *, int);
        bool8 EraseArgument(int, bool8);
        int FindArgument(const wchar_t *, bool8, bool8, eastl::basic_string_wchar_t_eastl__allocator_ *, int);
        bool8 GetSwitch(int, eastl::basic_string_wchar_t_eastl__allocator_ *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        int FindSwitch(const wchar_t *, bool8, eastl::basic_string_wchar_t_eastl__allocator_ *, int);
        static void ConvertStringToStringArray(const eastl::basic_string_wchar_t_eastl__allocator_ *, eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ *);
        static void ConvertStringArrayToString(const eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ *, eastl::basic_string_wchar_t_eastl__allocator_ *);
    protected:
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mStringArray;  // 0x4
        eastl::basic_string_wchar_t_eastl__allocator_ msCommandLine;  // 0x14
        eastl::basic_string_wchar_t_eastl__allocator_ msEmpty;  // 0x24
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CommandLine) == 0x34, "EA::CommandLine size mismatch vs pre-release PDB");
}
