#pragma once
namespace eastl { class fixed_vector_allocator_2_1024_2_0_1_; }
#include "eastl/fixed_vector_allocator_2_1024_2_0_1_.h"
#include "eastl/reverse_iterator_wchar_t___.h"
#include "eastl/reverse_iterator_wchar_t_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x40bec, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___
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
        wchar_t * mpBegin;  // 0x0
        wchar_t * mpEnd;  // 0x4
        wchar_t * mpCapacity;  // 0x8
        eastl::fixed_vector_allocator_2_1024_2_0_1_ mAllocator;  // 0xc
    public:
        basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___(eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___::CtorSprintf, const wchar_t *, ...);
        basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___(eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___::CtorDoNotInitialize, unsigned int, const eastl::fixed_vector_allocator_2_1024_2_0_1_ *);
        basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___(const wchar_t *, const wchar_t *, const eastl::fixed_vector_allocator_2_1024_2_0_1_ *);
        basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___(unsigned int, wchar_t, const eastl::fixed_vector_allocator_2_1024_2_0_1_ *);
        basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___(const wchar_t *, const eastl::fixed_vector_allocator_2_1024_2_0_1_ *);
        basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___(const wchar_t *, unsigned int, const eastl::fixed_vector_allocator_2_1024_2_0_1_ *);
        basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___(const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *, unsigned int, unsigned int);
        basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___(const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *);
        basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___(const eastl::fixed_vector_allocator_2_1024_2_0_1_ *);
        ~basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___();
        eastl::fixed_vector_allocator_2_1024_2_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_2_1024_2_0_1_ *);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * operator=(wchar_t);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * operator=(const wchar_t *);
        const wchar_t * data();
        const wchar_t * c_str();
        const wchar_t * begin() const;
        wchar_t * begin();
        const wchar_t * end() const;
        wchar_t * end();
        eastl::reverse_iterator_wchar_t_const___ rbegin() const;
        eastl::reverse_iterator_wchar_t___ rbegin();
        eastl::reverse_iterator_wchar_t_const___ rend() const;
        eastl::reverse_iterator_wchar_t___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int length();
        unsigned int max_size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, wchar_t);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        void clear();
        void reset();
        wchar_t * operator[](unsigned int);
        const wchar_t * operator[](unsigned int) const;
        wchar_t * at(unsigned int);
        const wchar_t * at(unsigned int) const;
        const wchar_t * front() const;
        wchar_t * front();
        const wchar_t * back() const;
        wchar_t * back();
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * operator+=(wchar_t);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * operator+=(const wchar_t *);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * operator+=(const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * append(const wchar_t *, const wchar_t *);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * append(unsigned int, wchar_t);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * append(const wchar_t *);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * append(const wchar_t *, unsigned int);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * append(const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *, unsigned int, unsigned int);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * append(const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * append_sprintf_va_list(const wchar_t *, char *);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * append_sprintf(const wchar_t *, ...);
        void push_back(wchar_t);
        void pop_back();
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * assign(const wchar_t *, const wchar_t *);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * assign(unsigned int, wchar_t);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * assign(const wchar_t *);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * assign(const wchar_t *, unsigned int);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * assign(const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *, unsigned int, unsigned int);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * assign(const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *);
        void insert(wchar_t *, const wchar_t *, const wchar_t *);
        void insert(wchar_t *, unsigned int, wchar_t);
        wchar_t * insert(wchar_t *, wchar_t);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * insert(unsigned int, unsigned int, wchar_t);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * insert(unsigned int, const wchar_t *);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * insert(unsigned int, const wchar_t *, unsigned int);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * insert(unsigned int, const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *, unsigned int, unsigned int);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * insert(unsigned int, const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *);
        wchar_t * erase(wchar_t *, wchar_t *);
        wchar_t * erase(wchar_t *);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * erase(unsigned int, unsigned int);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * replace(wchar_t *, wchar_t *, const wchar_t *, const wchar_t *);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * replace(wchar_t *, wchar_t *, unsigned int, wchar_t);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * replace(wchar_t *, wchar_t *, const wchar_t *);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * replace(wchar_t *, wchar_t *, const wchar_t *, unsigned int);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * replace(wchar_t *, wchar_t *, const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * replace(unsigned int, unsigned int, unsigned int, wchar_t);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * replace(unsigned int, unsigned int, const wchar_t *);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * replace(unsigned int, unsigned int, const wchar_t *, unsigned int);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * replace(unsigned int, unsigned int, const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *, unsigned int, unsigned int);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * replace(unsigned int, unsigned int, const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *);
        unsigned int copy(wchar_t *, unsigned int, unsigned int);
        void swap(eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *);
        unsigned int find(wchar_t, unsigned int);
        unsigned int find(const wchar_t *, unsigned int, unsigned int);
        unsigned int find(const wchar_t *, unsigned int);
        unsigned int find(const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *, unsigned int);
        unsigned int rfind(wchar_t, unsigned int);
        unsigned int rfind(const wchar_t *, unsigned int, unsigned int);
        unsigned int rfind(const wchar_t *, unsigned int);
        unsigned int rfind(const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *, unsigned int);
        unsigned int find_first_of(wchar_t, unsigned int);
        unsigned int find_first_of(const wchar_t *, unsigned int, unsigned int);
        unsigned int find_first_of(const wchar_t *, unsigned int);
        unsigned int find_first_of(const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *, unsigned int);
        unsigned int find_last_of(wchar_t, unsigned int);
        unsigned int find_last_of(const wchar_t *, unsigned int, unsigned int);
        unsigned int find_last_of(const wchar_t *, unsigned int);
        unsigned int find_last_of(const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *, unsigned int);
        unsigned int find_first_not_of(wchar_t, unsigned int);
        unsigned int find_first_not_of(const wchar_t *, unsigned int, unsigned int);
        unsigned int find_first_not_of(const wchar_t *, unsigned int);
        unsigned int find_first_not_of(const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *, unsigned int);
        unsigned int find_last_not_of(wchar_t, unsigned int);
        unsigned int find_last_not_of(const wchar_t *, unsigned int, unsigned int);
        unsigned int find_last_not_of(const wchar_t *, unsigned int);
        unsigned int find_last_not_of(const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *, unsigned int);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ substr(unsigned int, unsigned int);
        int compare(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
        int compare(unsigned int, unsigned int, const wchar_t *, unsigned int);
        int compare(unsigned int, unsigned int, const wchar_t *);
        int compare(const wchar_t *);
        int compare(unsigned int, unsigned int, const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *, unsigned int, unsigned int);
        int compare(unsigned int, unsigned int, const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *);
        int compare(const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *);
        int comparei(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
        int comparei(const wchar_t *);
        int comparei(const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ *);
        void make_lower();
        void make_upper();
        void ltrim();
        void rtrim();
        void trim();
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ left(unsigned int);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ right(unsigned int);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * sprintf_va_list(const wchar_t *, char *);
        eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ * sprintf(const wchar_t *, ...);
        bool8 validate();
        int validate_iterator(const wchar_t *);
    protected:
        wchar_t * DoAllocate(unsigned int);
        void DoFree(wchar_t *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
        void AllocateSelf(unsigned int);
        void AllocateSelf();
        void DeallocateSelf();
        wchar_t * InsertInternal(wchar_t *, wchar_t);
        void RangeInitialize(const wchar_t *);
        void RangeInitialize(const wchar_t *, const wchar_t *);
        void SizeInitialize(unsigned int, wchar_t);
        void ThrowLengthException();
        void ThrowRangeException();
        void ThrowInvalidArgumentException();
        static const wchar_t * CharTypeStringFindEnd(const wchar_t *, const wchar_t *, wchar_t);
        static const wchar_t * CharTypeStringRFind(const wchar_t *, const wchar_t *, const wchar_t);
        static const wchar_t * CharTypeStringSearch(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
        static const wchar_t * CharTypeStringRSearch(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
        static const wchar_t * CharTypeStringFindFirstOf(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
        static const wchar_t * CharTypeStringRFindFirstOf(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
        static const wchar_t * CharTypeStringFindFirstNotOf(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
        static const wchar_t * CharTypeStringRFindFirstNotOf(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___) == 0x14, "eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_1024_2_0_1___ size mismatch vs pre-release PDB");
}
