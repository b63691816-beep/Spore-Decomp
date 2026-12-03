#pragma once
namespace eastl { class fixed_vector_allocator_1_2048_1_0_1_; }
#include "eastl/fixed_vector_allocator_1_2048_1_0_1_.h"
#include "eastl/reverse_iterator_char___.h"
#include "eastl/reverse_iterator_char_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x429e9, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___
    {
    public:
        class CtorSprintf
        {
        };
        class CtorDoNotInitialize
        {
        };
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        char * mpBegin;  // 0x0
        char * mpEnd;  // 0x4
        char * mpCapacity;  // 0x8
        eastl::fixed_vector_allocator_1_2048_1_0_1_ mAllocator;  // 0xc
    public:
        basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___(eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___::CtorSprintf, const char *, ...);
        basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___(eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___::CtorDoNotInitialize, unsigned int, const eastl::fixed_vector_allocator_1_2048_1_0_1_ *);
        basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___(const char *, const char *, const eastl::fixed_vector_allocator_1_2048_1_0_1_ *);
        basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___(unsigned int, char, const eastl::fixed_vector_allocator_1_2048_1_0_1_ *);
        basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___(const char *, const eastl::fixed_vector_allocator_1_2048_1_0_1_ *);
        basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___(const char *, unsigned int, const eastl::fixed_vector_allocator_1_2048_1_0_1_ *);
        basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___(const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *, unsigned int, unsigned int);
        basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___(const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *);
        basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___(const eastl::fixed_vector_allocator_1_2048_1_0_1_ *);
        ~basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___();
        eastl::fixed_vector_allocator_1_2048_1_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_1_2048_1_0_1_ *);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * operator=(char);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * operator=(const char *);
        const char * data();
        const char * c_str();
        const char * begin() const;
        char * begin();
        const char * end() const;
        char * end();
        eastl::reverse_iterator_char_const___ rbegin() const;
        eastl::reverse_iterator_char___ rbegin();
        eastl::reverse_iterator_char_const___ rend() const;
        eastl::reverse_iterator_char___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int length();
        unsigned int max_size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, char);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        void clear();
        void reset();
        char * operator[](unsigned int);
        const char * operator[](unsigned int) const;
        char * at(unsigned int);
        const char * at(unsigned int) const;
        const char * front() const;
        char * front();
        const char * back() const;
        char * back();
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * operator+=(char);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * operator+=(const char *);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * operator+=(const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * append(const char *, const char *);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * append(unsigned int, char);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * append(const char *);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * append(const char *, unsigned int);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * append(const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *, unsigned int, unsigned int);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * append(const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * append_sprintf_va_list(const char *, char *);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * append_sprintf(const char *, ...);
        void push_back(char);
        void pop_back();
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * assign(const char *, const char *);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * assign(unsigned int, char);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * assign(const char *);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * assign(const char *, unsigned int);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * assign(const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *, unsigned int, unsigned int);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * assign(const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *);
        void insert(char *, const char *, const char *);
        void insert(char *, unsigned int, char);
        char * insert(char *, char);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * insert(unsigned int, unsigned int, char);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * insert(unsigned int, const char *);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * insert(unsigned int, const char *, unsigned int);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * insert(unsigned int, const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *, unsigned int, unsigned int);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * insert(unsigned int, const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *);
        char * erase(char *, char *);
        char * erase(char *);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * erase(unsigned int, unsigned int);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * replace(char *, char *, const char *, const char *);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * replace(char *, char *, unsigned int, char);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * replace(char *, char *, const char *);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * replace(char *, char *, const char *, unsigned int);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * replace(char *, char *, const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * replace(unsigned int, unsigned int, unsigned int, char);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * replace(unsigned int, unsigned int, const char *);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * replace(unsigned int, unsigned int, const char *, unsigned int);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * replace(unsigned int, unsigned int, const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *, unsigned int, unsigned int);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * replace(unsigned int, unsigned int, const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *);
        unsigned int copy(char *, unsigned int, unsigned int);
        void swap(eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *);
        unsigned int find(char, unsigned int);
        unsigned int find(const char *, unsigned int, unsigned int);
        unsigned int find(const char *, unsigned int);
        unsigned int find(const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *, unsigned int);
        unsigned int rfind(char, unsigned int);
        unsigned int rfind(const char *, unsigned int, unsigned int);
        unsigned int rfind(const char *, unsigned int);
        unsigned int rfind(const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *, unsigned int);
        unsigned int find_first_of(char, unsigned int);
        unsigned int find_first_of(const char *, unsigned int, unsigned int);
        unsigned int find_first_of(const char *, unsigned int);
        unsigned int find_first_of(const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *, unsigned int);
        unsigned int find_last_of(char, unsigned int);
        unsigned int find_last_of(const char *, unsigned int, unsigned int);
        unsigned int find_last_of(const char *, unsigned int);
        unsigned int find_last_of(const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *, unsigned int);
        unsigned int find_first_not_of(char, unsigned int);
        unsigned int find_first_not_of(const char *, unsigned int, unsigned int);
        unsigned int find_first_not_of(const char *, unsigned int);
        unsigned int find_first_not_of(const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *, unsigned int);
        unsigned int find_last_not_of(char, unsigned int);
        unsigned int find_last_not_of(const char *, unsigned int, unsigned int);
        unsigned int find_last_not_of(const char *, unsigned int);
        unsigned int find_last_not_of(const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *, unsigned int);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ substr(unsigned int, unsigned int);
        int compare(const char *, const char *, const char *, const char *);
        int compare(unsigned int, unsigned int, const char *, unsigned int);
        int compare(unsigned int, unsigned int, const char *);
        int compare(const char *);
        int compare(unsigned int, unsigned int, const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *, unsigned int, unsigned int);
        int compare(unsigned int, unsigned int, const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *);
        int compare(const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *);
        int comparei(const char *, const char *, const char *, const char *);
        int comparei(const char *);
        int comparei(const eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ *);
        void make_lower();
        void make_upper();
        void ltrim();
        void rtrim();
        void trim();
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ left(unsigned int);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ right(unsigned int);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * sprintf_va_list(const char *, char *);
        eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ * sprintf(const char *, ...);
        bool8 validate();
        int validate_iterator(const char *);
    protected:
        char * DoAllocate(unsigned int);
        void DoFree(char *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
        void AllocateSelf(unsigned int);
        void AllocateSelf();
        void DeallocateSelf();
        char * InsertInternal(char *, char);
        void RangeInitialize(const char *);
        void RangeInitialize(const char *, const char *);
        void SizeInitialize(unsigned int, char);
        void ThrowLengthException();
        void ThrowRangeException();
        void ThrowInvalidArgumentException();
        static const char * CharTypeStringFindEnd(const char *, const char *, char);
        static const char * CharTypeStringRFind(const char *, const char *, const char);
        static const char * CharTypeStringSearch(const char *, const char *, const char *, const char *);
        static const char * CharTypeStringRSearch(const char *, const char *, const char *, const char *);
        static const char * CharTypeStringFindFirstOf(const char *, const char *, const char *, const char *);
        static const char * CharTypeStringRFindFirstOf(const char *, const char *, const char *, const char *);
        static const char * CharTypeStringFindFirstNotOf(const char *, const char *, const char *, const char *);
        static const char * CharTypeStringRFindFirstNotOf(const char *, const char *, const char *, const char *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___) == 0x14, "eastl::basic_string_char_eastl__fixed_vector_allocator_1_2048_1_0_1___ size mismatch vs pre-release PDB");
}
