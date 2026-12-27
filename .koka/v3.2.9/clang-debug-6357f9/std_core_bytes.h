#pragma once
#ifndef kk_std_core_bytes_H
#define kk_std_core_bytes_H
// Koka generated module: std/core/bytes, koka version: 3.2.9, platform: 64-bit
#include <kklib.h>
#include "std_core_types.h"
#include "std_core_exn.h"
#include "std_core_bool.h"
#include "std_core_int.h"
#include "std_core_show.h"
#include "std_core_vector.h"
#include "std_core_string.h"
#include "std_core_list.h"
#include "std_core_hnd.h"

// type declarations

// value declarations

kk_bytes_t kk_std_core_bytes_prim_empty(kk_context_t* _ctx); /* () -> bytes */ 

extern kk_bytes_t kk_std_core_bytes_empty;

kk_bytes_t kk_std_core_bytes_prim_bytes(kk_ssize_t n, kk_context_t* _ctx); /* (n : ssize_t) -> bytes */ 

kk_bytes_t kk_std_core_bytes_prim_unsafe_bytes(kk_ssize_t n, kk_context_t* _ctx); /* (n : ssize_t) -> bytes */ 
 
// Create `len` new zero-initialized bytes.

static inline kk_bytes_t kk_std_core_bytes_bytes(kk_integer_t len, kk_context_t* _ctx) { /* (len : int) -> bytes */ 
  return kk_std_core_bytes_prim_bytes(kk_std_core_int_ssize__t(len, _ctx), _ctx);
}
 
// Create `len` uninitialized bytes.

static inline kk_bytes_t kk_std_core_bytes_unsafe_bytes(kk_integer_t len, kk_context_t* _ctx) { /* (len : int) -> bytes */ 
  return kk_std_core_bytes_prim_unsafe_bytes(kk_std_core_int_ssize__t(len, _ctx), _ctx);
}

kk_ssize_t kk_std_core_bytes_prim_length(kk_bytes_t b, kk_context_t* _ctx); /* (b : bytes) -> ssize_t */ 
 
// The count of bytes

static inline kk_integer_t kk_std_core_bytes_length(kk_bytes_t bs, kk_context_t* _ctx) { /* (bs : bytes) -> int */ 
  kk_ssize_t _x_x226;
  kk_ssize_t _brw_x224 = kk_std_core_bytes_prim_length(bs, _ctx); /*ssize_t*/;
  kk_bytes_drop(bs, _ctx);
  _x_x226 = _brw_x224; /*ssize_t*/
  return kk_integer_from_ssize_t(_x_x226,kk_context());
}
 
// Are the bytes empty?

static inline bool kk_std_core_bytes_is_empty(kk_bytes_t bs, kk_context_t* _ctx) { /* (bs : bytes) -> bool */ 
  kk_integer_t _brw_x222;
  kk_ssize_t _x_x227;
  kk_ssize_t _brw_x221 = kk_std_core_bytes_prim_length(bs, _ctx); /*ssize_t*/;
  kk_bytes_drop(bs, _ctx);
  _x_x227 = _brw_x221; /*ssize_t*/
  _brw_x222 = kk_integer_from_ssize_t(_x_x227,kk_context()); /*int*/
  bool _brw_x223 = kk_integer_eq_borrow(_brw_x222,(kk_integer_from_small(0)),kk_context()); /*bool*/;
  kk_integer_drop(_brw_x222, _ctx);
  return _brw_x223;
}

kk_bytes_t kk_std_core_bytes_prim_adjust_length(kk_bytes_t b, kk_ssize_t len, kk_context_t* _ctx); /* (b : bytes, len : ssize_t) -> bytes */ 

kk_bytes_t kk_std_core_bytes_prim_append(kk_bytes_t b1, kk_bytes_t b2, kk_context_t* _ctx); /* (b1 : bytes, b2 : bytes) -> bytes */ 

kk_bytes_t kk_std_core_bytes_prim_join(kk_vector_t bss, kk_context_t* _ctx); /* (bss : vector<bytes>) -> bytes */ 
 
// Concatenates two byte arrays

static inline kk_bytes_t kk_std_core_bytes__lp__plus__plus__rp_(kk_bytes_t b1, kk_bytes_t b2, kk_context_t* _ctx) { /* (b1 : bytes, b2 : bytes) -> bytes */ 
  return kk_std_core_bytes_prim_append(b1, b2, _ctx);
}
 
// Concatenate a vector of bytes

static inline kk_bytes_t kk_std_core_bytes_vector_fs_join(kk_vector_t bss, kk_context_t* _ctx) { /* (bss : vector<bytes>) -> bytes */ 
  return kk_std_core_bytes_prim_join(bss, _ctx);
}
 
// Adjust the length of the bytes. If enlarged, the added bytes are initialized to zero.

static inline kk_bytes_t kk_std_core_bytes_adjust_length(kk_bytes_t bs, kk_integer_t newlen, kk_context_t* _ctx) { /* (bs : bytes, newlen : int) -> bytes */ 
  return kk_std_core_bytes_prim_adjust_length(bs, kk_std_core_int_ssize__t(newlen, _ctx), _ctx);
}

kk_vector_t kk_std_core_bytes_prim_subvector(kk_bytes_t bytes_0, kk_ssize_t start, kk_ssize_t len, kk_context_t* _ctx); /* (bytes : bytes, start : ssize_t, len : ssize_t) -> vector<int> */ 

kk_vector_t kk_std_core_bytes_subvector(kk_bytes_t bytes_0, kk_std_core_types___at_optional start, kk_std_core_types___at_optional len, kk_context_t* _ctx); /* (bytes : bytes, start : ? int, len : ? int) -> vector<int> */ 
 
// Convert bytes to vector of integers (between 0 and 255).

static inline kk_vector_t kk_std_core_bytes_vector(kk_bytes_t bytes_0, kk_context_t* _ctx) { /* (bytes : bytes) -> vector<int> */ 
  return kk_std_core_bytes_subvector(bytes_0, kk_std_core_types__new_NoOptArg(_ctx), kk_std_core_types__new_NoOptArg(_ctx), _ctx);
}
 
// Concatenate a list of bytes

static inline kk_bytes_t kk_std_core_bytes_list_fs_join(kk_std_core_types__list bss, kk_context_t* _ctx) { /* (bss : list<bytes>) -> bytes */ 
  kk_vector_t bss_0_10010 = kk_std_core_vector_unvlist(bss, _ctx); /*vector<bytes>*/;
  return kk_std_core_bytes_prim_join(bss_0_10010, _ctx);
}

kk_bytes_t kk_std_core_bytes_prim_subbytes(kk_bytes_t bs, kk_ssize_t start, kk_ssize_t len, kk_context_t* _ctx); /* (bs : bytes, start : ssize_t, len : ssize_t) -> bytes */ 

kk_bytes_t kk_std_core_bytes_subbytes(kk_bytes_t bs, kk_std_core_types___at_optional start, kk_std_core_types___at_optional len, kk_context_t* _ctx); /* (bs : bytes, start : ? int, len : ? int) -> bytes */ 
 
// Convert bytes to a list of integers (between 0 and 255).

static inline kk_std_core_types__list kk_std_core_bytes_list(kk_bytes_t bytes_0, kk_context_t* _ctx) { /* (bytes : bytes) -> list<int> */ 
  kk_vector_t v_10019 = kk_std_core_bytes_subvector(bytes_0, kk_std_core_types__new_NoOptArg(_ctx), kk_std_core_types__new_NoOptArg(_ctx), _ctx); /*vector<int>*/;
  return kk_std_core_vector_vlist(v_10019, kk_std_core_types__new_NoOptArg(_ctx), _ctx);
}
 
// Iterate through the bytes


// lift anonymous function
struct kk_std_core_bytes_foreach_fun238__t {
  struct kk_function_s _base;
  kk_function_t f;
};
extern kk_unit_t kk_std_core_bytes_foreach_fun238(kk_function_t _fself, kk_box_t _b_x14, kk_context_t* _ctx);
static inline kk_function_t kk_std_core_bytes_new_foreach_fun238(kk_function_t f, kk_context_t* _ctx) {
  struct kk_std_core_bytes_foreach_fun238__t* _self = kk_function_alloc_as(struct kk_std_core_bytes_foreach_fun238__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_bytes_foreach_fun238, kk_context());
  _self->f = f;
  return kk_datatype_from_base(&_self->_base, kk_context());
}


static inline kk_unit_t kk_std_core_bytes_foreach(kk_bytes_t bytes_0, kk_function_t f, kk_context_t* _ctx) { /* forall<e> (bytes : bytes, f : (int) -> e ()) -> e () */ 
  kk_vector_t _b_x12_15 = kk_std_core_bytes_subvector(bytes_0, kk_std_core_types__new_NoOptArg(_ctx), kk_std_core_types__new_NoOptArg(_ctx), _ctx); /*vector<int>*/;
  kk_std_core_vector_foreach(_b_x12_15, kk_std_core_bytes_new_foreach_fun238(f, _ctx), _ctx); return kk_Unit;
}

kk_string_t kk_std_core_bytes_show(kk_bytes_t bytes_0, kk_context_t* _ctx); /* (bytes : bytes) -> string */ 

kk_bytes_t kk_std_core_bytes_vector_fs_bytes(kk_vector_t v, kk_context_t* _ctx); /* (v : vector<int>) -> bytes */ 

kk_bytes_t kk_std_core_bytes_string_fs_bytes(kk_string_t s, kk_context_t* _ctx); /* (s : string) -> bytes */ 

uint8_t kk_std_core_bytes_unsafe_index(kk_bytes_t b, kk_ssize_t i, kk_context_t* _ctx); /* (b : bytes, i : ssize_t) -> uint8 */ 

kk_bytes_t kk_std_core_bytes_unsafe_assign(kk_bytes_t b, kk_ssize_t i, uint8_t value, kk_context_t* _ctx); /* (b : bytes, i : ssize_t, value : uint8) -> bytes */ 
 
// monadic lift

static inline kk_integer_t kk_std_core_bytes__mlift_index_10068(kk_bytes_t b, kk_integer_t i, kk_unit_t _c_x10060, kk_context_t* _ctx) { /* (b : bytes, i : int, ()) -> int */ 
  uint8_t _x_x258;
  kk_ssize_t _own_x193 = kk_std_core_int_ssize__t(i, _ctx); /*ssize_t*/;
  uint8_t _brw_x194 = kk_std_core_bytes_unsafe_index(b, _own_x193, _ctx); /*uint8*/;
  kk_bytes_drop(b, _ctx);
  _x_x258 = _brw_x194; /*uint8*/
  return kk_integer_from_byte(_x_x258,kk_context());
}

kk_integer_t kk_std_core_bytes__index(kk_bytes_t b, kk_integer_t i, kk_context_t* _ctx); /* (b : bytes, i : int) -> exn int */ 
 
// monadic lift

static inline kk_bytes_t kk_std_core_bytes__mlift_assign_10069(kk_bytes_t bs, kk_integer_t i, kk_integer_t value, kk_unit_t _c_x10064, kk_context_t* _ctx) { /* (bs : bytes, i : int, value : int, ()) -> bytes */ 
  uint8_t _x_x274 = kk_std_core_int_uint8(value, _ctx); /*uint8*/
  return kk_std_core_bytes_unsafe_assign(bs, kk_std_core_int_ssize__t(i, _ctx), _x_x274, _ctx);
}

kk_bytes_t kk_std_core_bytes_assign(kk_bytes_t bs, kk_integer_t i, kk_integer_t value, kk_context_t* _ctx); /* (bs : bytes, i : int, value : int) -> exn bytes */ 

kk_string_t kk_std_core_bytes_string(kk_bytes_t bytes_0, kk_context_t* _ctx); /* (bytes : bytes) -> string */ 

kk_string_t kk_std_core_bytes_prim_substring(kk_bytes_t b, kk_ssize_t start, kk_ssize_t len, kk_context_t* _ctx); /* (b : bytes, start : ssize_t, len : ssize_t) -> string */ 

kk_string_t kk_std_core_bytes_substring(kk_bytes_t b, kk_std_core_types___at_optional start, kk_std_core_types___at_optional len, kk_context_t* _ctx); /* (b : bytes, start : ? int, len : ? int) -> string */ 

kk_ssize_t kk_std_core_bytes_utf8_partial_pre(kk_bytes_t b, kk_context_t* _ctx); /* (b : bytes) -> ssize_t */ 

kk_ssize_t kk_std_core_bytes_utf8_partial_post(kk_bytes_t b, kk_context_t* _ctx); /* (b : bytes) -> ssize_t */ 

kk_std_core_types__tuple2 kk_std_core_bytes_partial_strings(kk_bytes_t b, kk_std_core_types___at_optional previous_post, kk_context_t* _ctx); /* (b : bytes, previous-post : ? bytes) -> (list<string>, bytes) */ 

kk_std_core_types__list kk_std_core_bytes_list_fs__trmc_lift_string_1374(kk_bytes_t previous_post, kk_std_core_types__list xs, kk_std_core_types__cctx _acc, kk_context_t* _ctx); /* (previous-post : bytes, xs : list<bytes>, ctx<list<list<string>>>) -> list<list<string>> */ 

kk_std_core_types__list kk_std_core_bytes_list_fs__lift_string_1374(kk_bytes_t previous_post_0, kk_std_core_types__list xs_0, kk_context_t* _ctx); /* (previous-post : bytes, xs : list<bytes>) -> list<list<string>> */ 
 
// Join a list of utf-8 bytes into a string.
// Ensures that utf-8 sequences that are split over different bytes are handled correctly.

static inline kk_string_t kk_std_core_bytes_list_fs_string(kk_std_core_types__list bs, kk_context_t* _ctx) { /* (bs : list<bytes>) -> string */ 
  kk_std_core_types__list xss_10053;
  kk_bytes_t _x_x339 = kk_bytes_dup(kk_std_core_bytes_empty, _ctx); /*bytes*/
  kk_std_core_types__cctx _x_x340 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  xss_10053 = kk_std_core_bytes_list_fs__trmc_lift_string_1374(_x_x339, bs, _x_x340, _ctx); /*list<list<string>>*/
  kk_std_core_types__list _x_x341 = kk_std_core_list__lift_concat_6546(kk_std_core_types__new_Nil(_ctx), xss_10053, _ctx); /*list<5772>*/
  return kk_std_core_list_concat_fs_join(_x_x341, _ctx);
}

kk_std_core_types__tuple2 kk_std_core_bytes_partial_string(kk_bytes_t b, kk_std_core_types___at_optional previous_post, kk_context_t* _ctx); /* (b : bytes, previous-post : ? bytes) -> (string, bytes) */ 

void kk_std_core_bytes__init(kk_context_t* _ctx);


void kk_std_core_bytes__done(kk_context_t* _ctx);

#endif // header
