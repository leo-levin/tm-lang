#pragma once
#ifndef kk_std_core_bslice_H
#define kk_std_core_bslice_H
// Koka generated module: std/core/bslice, koka version: 3.2.9, platform: 64-bit
#include <kklib.h>
#include "std_core_debug.h"
#include "std_core_bytes.h"
#include "std_core_types.h"
#include "std_core_int.h"
#include "std_core_exn.h"
#include "std_core_list.h"
#include "std_core_hnd.h"
/*---------------------------------------------------------------------------
  Copyright 2020-2024, Microsoft Research, Daan Leijen. Tim Whiting.

  This is free software; you can redistribute it and/or modify it under the
  terms of the Apache License, Version 2.0. A copy of the License can be
  found in the LICENSE file at the root of this distribution.
---------------------------------------------------------------------------*/

struct kk_std_core_bslice_Bslice;
kk_bytes_t kk_bslice_assign( kk_bytes_t bytes, kk_ssize_t i, struct kk_std_core_bslice_Bslice bslice, kk_context_t* ctx );


// type declarations

// value type std/core/bslice/bslice
struct kk_std_core_bslice_Bslice {
  kk_bytes_t backing_bytes;
  kk_integer_t start;
  kk_integer_t len;
};
typedef struct kk_std_core_bslice_Bslice kk_std_core_bslice__bslice;
static inline kk_std_core_bslice__bslice kk_std_core_bslice__new_Bslice(kk_bytes_t backing_bytes, kk_integer_t start, kk_integer_t len, kk_context_t* _ctx) {
  kk_std_core_bslice__bslice _con;
  _con.backing_bytes = backing_bytes;
  _con.start = start;
  _con.len = len;
  return _con;
}
static inline bool kk_std_core_bslice__is_Bslice(kk_std_core_bslice__bslice x, kk_context_t* _ctx) {
  return (true);
}
static inline kk_std_core_bslice__bslice kk_std_core_bslice__bslice_dup(kk_std_core_bslice__bslice _x, kk_context_t* _ctx) {
  kk_bytes_dup(_x.backing_bytes, _ctx);
  kk_integer_dup(_x.start, _ctx);
  kk_integer_dup(_x.len, _ctx);
  return _x;
}
static inline void kk_std_core_bslice__bslice_drop(kk_std_core_bslice__bslice _x, kk_context_t* _ctx) {
  kk_bytes_drop(_x.backing_bytes, _ctx);
  kk_integer_drop(_x.start, _ctx);
  kk_integer_drop(_x.len, _ctx);
}
static inline kk_box_t kk_std_core_bslice__bslice_box(kk_std_core_bslice__bslice _x, kk_context_t* _ctx) {
  kk_box_t _box;
  kk_valuetype_box(kk_std_core_bslice__bslice, _box, _x, 3 /* scan count */, _ctx);
  return _box;
}
static inline kk_std_core_bslice__bslice kk_std_core_bslice__bslice_unbox(kk_box_t _x, kk_borrow_t _borrow, kk_context_t* _ctx) {
  kk_std_core_bslice__bslice _unbox;
  kk_valuetype_unbox(kk_std_core_bslice__bslice, _unbox, _x, _borrow, _ctx);
  return _unbox;
}

// value declarations
 
// Automatically generated. Retrieves the `backing-bytes` constructor field of the `:bslice` type.

static inline kk_bytes_t kk_std_core_bslice_bslice_fs_backing_bytes(kk_std_core_bslice__bslice bslice, kk_context_t* _ctx) { /* (bslice : bslice) -> bytes */ 
  {
    kk_bytes_t _x = bslice.backing_bytes;
    return kk_bytes_dup(_x, _ctx);
  }
}
 
// Automatically generated. Retrieves the `start` constructor field of the `:bslice` type.

static inline kk_integer_t kk_std_core_bslice_bslice_fs_start(kk_std_core_bslice__bslice bslice, kk_context_t* _ctx) { /* (bslice : bslice) -> int */ 
  {
    kk_integer_t _x = bslice.start;
    return kk_integer_dup(_x, _ctx);
  }
}
 
// Automatically generated. Retrieves the `len` constructor field of the `:bslice` type.

static inline kk_integer_t kk_std_core_bslice_bslice_fs_len(kk_std_core_bslice__bslice bslice, kk_context_t* _ctx) { /* (bslice : bslice) -> int */ 
  {
    kk_integer_t _x = bslice.len;
    return kk_integer_dup(_x, _ctx);
  }
}

kk_std_core_bslice__bslice kk_std_core_bslice_bslice_fs__copy(kk_std_core_bslice__bslice _this, kk_std_core_types___at_optional backing_bytes, kk_std_core_types___at_optional start, kk_std_core_types___at_optional len, kk_context_t* _ctx); /* (bslice, backing-bytes : ? bytes, start : ? int, len : ? int) -> bslice */ 

extern kk_std_core_bslice__bslice kk_std_core_bslice_empty;
 
// Is a slice empty?

static inline bool kk_std_core_bslice_is_empty(kk_std_core_bslice__bslice slice_0, kk_context_t* _ctx) { /* (slice : bslice) -> bool */ 
  kk_integer_t _brw_x67;
  {
    kk_integer_t _x = slice_0.len;
    kk_integer_dup(_x, _ctx);
    kk_std_core_bslice__bslice_drop(slice_0, _ctx);
    _brw_x67 = _x; /*int*/
  }
  bool _brw_x68 = kk_integer_lte_borrow(_brw_x67,(kk_integer_from_small(0)),kk_context()); /*bool*/;
  kk_integer_drop(_brw_x67, _ctx);
  return _brw_x68;
}
 
// Create a byte slice from bytes

static inline kk_std_core_bslice__bslice kk_std_core_bslice_slice(kk_bytes_t b, kk_context_t* _ctx) { /* (b : bytes) -> bslice */ 
  kk_bytes_t _x_x73 = kk_bytes_dup(b, _ctx); /*bytes*/
  kk_integer_t _x_x74;
  kk_ssize_t _x_x75;
  kk_ssize_t _brw_x66 = kk_std_core_bytes_prim_length(b, _ctx); /*ssize_t*/;
  kk_bytes_drop(b, _ctx);
  _x_x75 = _brw_x66; /*ssize_t*/
  _x_x74 = kk_integer_from_ssize_t(_x_x75,kk_context()); /*int*/
  return kk_std_core_bslice__new_Bslice(_x_x73, kk_integer_from_small(0), _x_x74, _ctx);
}

kk_std_core_bslice__bslice kk_std_core_bslice_first(kk_bytes_t b, kk_std_core_types___at_optional n, kk_context_t* _ctx); /* (b : bytes, n : ? int) -> bslice */ 

kk_std_core_bslice__bslice kk_std_core_bslice_last(kk_bytes_t b, kk_std_core_types___at_optional n, kk_context_t* _ctx); /* (b : bytes, n : ? int) -> bslice */ 
 
// Get the bytes referenced by the slice

static inline kk_bytes_t kk_std_core_bslice_bytes(kk_std_core_bslice__bslice _pat_x54__16, kk_context_t* _ctx) { /* (bslice) -> bytes */ 
  {
    kk_bytes_t b = _pat_x54__16.backing_bytes;
    kk_integer_t start = _pat_x54__16.start;
    kk_integer_t len = _pat_x54__16.len;
    kk_std_core_types___at_optional _x_x80 = kk_std_core_types__new_OptArg(kk_integer_box(start, _ctx), _ctx); /*? 7*/
    kk_std_core_types___at_optional _x_x81 = kk_std_core_types__new_OptArg(kk_integer_box(len, _ctx), _ctx); /*? 7*/
    return kk_std_core_bytes_subbytes(b, _x_x80, _x_x81, _ctx);
  }
}

kk_std_core_types__maybe2 kk_std_core_bslice_next(kk_std_core_bslice__bslice _pat_x59__15, kk_context_t* _ctx); /* (bslice) -> maybe2<int,bslice> */ 

kk_std_core_bslice__bslice kk_std_core_bslice_advance(kk_std_core_bslice__bslice _pat_x67__18, kk_integer_t count, kk_context_t* _ctx); /* (bslice, count : int) -> bslice */ 

kk_std_core_bslice__bslice kk_std_core_bslice_extend(kk_std_core_bslice__bslice _pat_x75__17, kk_integer_t count, kk_context_t* _ctx); /* (bslice, count : int) -> bslice */ 
 
// Truncates a slice to length 0

static inline kk_std_core_bslice__bslice kk_std_core_bslice_truncate(kk_std_core_bslice__bslice _pat_x81__19, kk_context_t* _ctx) { /* (bslice) -> bslice */ 
  {
    kk_bytes_t b = _pat_x81__19.backing_bytes;
    kk_integer_t start = _pat_x81__19.start;
    kk_bytes_dup(b, _ctx);
    kk_integer_dup(start, _ctx);
    kk_std_core_bslice__bslice_drop(_pat_x81__19, _ctx);
    return kk_std_core_bslice__new_Bslice(b, start, kk_integer_from_small(0), _ctx);
  }
}

kk_std_core_bslice__bslice kk_std_core_bslice_drop(kk_std_core_bslice__bslice _pat_x85__15, kk_integer_t n, kk_context_t* _ctx); /* (bslice, n : int) -> bslice */ 

kk_std_core_bslice__bslice kk_std_core_bslice_take(kk_std_core_bslice__bslice _pat_x93__15, kk_integer_t n, kk_context_t* _ctx); /* (bslice, n : int) -> bslice */ 

kk_std_core_bslice__bslice kk_std_core_bslice_subslice(kk_std_core_bslice__bslice _pat_x98__19, kk_integer_t start, kk_integer_t len, kk_context_t* _ctx); /* (bslice, start : int, len : int) -> bslice */ 
 
// O(1). Return the byte slice from the start of the bytes up to the
// start of the `slice` argument.

static inline kk_std_core_bslice__bslice kk_std_core_bslice_before(kk_std_core_bslice__bslice _pat_x105__17, kk_context_t* _ctx) { /* (bslice) -> bslice */ 
  {
    kk_bytes_t b = _pat_x105__17.backing_bytes;
    kk_integer_t start = _pat_x105__17.start;
    kk_bytes_dup(b, _ctx);
    kk_integer_dup(start, _ctx);
    kk_std_core_bslice__bslice_drop(_pat_x105__17, _ctx);
    return kk_std_core_bslice__new_Bslice(b, kk_integer_from_small(0), start, _ctx);
  }
}

kk_std_core_bslice__bslice kk_std_core_bslice_after(kk_std_core_bslice__bslice _pat_x110__16, kk_context_t* _ctx); /* (bslice) -> bslice */ 
 
// monadic lift

static inline kk_integer_t kk_std_core_bslice__mlift_index_10079(kk_bytes_t b, kk_integer_t i, kk_integer_t start, kk_unit_t _c_x10075, kk_context_t* _ctx) { /* (b : bytes, i : int, start : int, ()) -> int */ 
  uint8_t _x_x97;
  kk_ssize_t _own_x37;
  kk_integer_t _x_x98 = kk_integer_add(start,i,kk_context()); /*int*/
  _own_x37 = kk_std_core_int_ssize__t(_x_x98, _ctx); /*ssize_t*/
  uint8_t _brw_x38 = kk_std_core_bytes_unsafe_index(b, _own_x37, _ctx); /*uint8*/;
  kk_bytes_drop(b, _ctx);
  _x_x97 = _brw_x38; /*uint8*/
  return kk_integer_from_byte(_x_x97,kk_context());
}

kk_integer_t kk_std_core_bslice__index(kk_std_core_bslice__bslice _pat_x116__18, kk_integer_t i, kk_context_t* _ctx); /* (bslice, i : int) -> exn int */ 

void kk_std_core_bslice__init(kk_context_t* _ctx);


void kk_std_core_bslice__done(kk_context_t* _ctx);

#endif // header
