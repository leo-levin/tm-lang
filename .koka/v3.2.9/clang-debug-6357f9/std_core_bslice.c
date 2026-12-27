// Koka generated module: std/core/bslice, koka version: 3.2.9, platform: 64-bit
#include "std_core_bslice.h"
/*
// todo: we don't want to pass a Bslice to C code; assigning generally is something we'd like to avoid
kk_bytes_t kk_bslice_assign( kk_bytes_t bytes, kk_ssize_t i, struct kk_std_core_bslice_Bslice bslice, kk_context_t* ctx ){
  kk_ssize_t len;
  const uint8_t* bslice_buf = kk_bytes_buf_borrow(bslice.backing_bytes, &len, ctx);
  kk_ssize_t slice_len = kk_integer_clamp_ssize_t_borrow(bslice.len, ctx);
  kk_ssize_t slice_start = kk_integer_clamp_ssize_t_borrow(bslice.start, ctx);
  if (kk_datatype_ptr_is_unique(bytes, ctx)) {
    // kk_info_message("kk_bslice_assign: unique\n");
    uint8_t* buf = (uint8_t*)kk_bytes_buf_borrow(bytes, &len, ctx);
    for (kk_ssize_t j = 0; j < slice_len; j++) {
      buf[i + j] = bslice_buf[slice_start + j];
    }
    kk_std_core_bslice__bslice_drop(bslice,ctx);
    return bytes;
  } else {
    // kk_info_message("kk_bslice_assign: not unique\n");
    kk_bytes_t bytes_new = kk_bytes_copy(bytes, ctx);
    uint8_t* buf_new = (uint8_t*)kk_bytes_buf_borrow(bytes_new, NULL, ctx);
    for (kk_ssize_t j = 0; j < slice_len; j++) {
      buf_new[i + j] = bslice_buf[slice_start + j];
    }
    kk_std_core_bslice__bslice_drop(bslice,ctx);
    return bytes_new;
  }
}

kk_bytes_t kk_bslice_bytes(struct kk_std_core_bslice_Bslice bslice, kk_context_t* ctx ){
  kk_ssize_t slice_len = kk_integer_clamp_ssize_t_borrow(bslice.len, ctx);
  kk_ssize_t slice_start = kk_integer_clamp_ssize_t_borrow(bslice.start, ctx);
  kk_ssize_t total_len;
  const uint8_t* bslice_buf = kk_bytes_buf_borrow(bslice.backing_bytes, &total_len, ctx);
  kk_bytes_t bytes = kk_bytes_alloc_dupn(slice_len, bslice_buf + slice_start, ctx);
  kk_std_core_bslice__bslice_drop(bslice, ctx); // TODO: Optimize if getting full slice, or shortening the slice from the beginning
  return bytes;
}
*/

kk_std_core_bslice__bslice kk_std_core_bslice_bslice_fs__copy(kk_std_core_bslice__bslice _this, kk_std_core_types___at_optional backing_bytes, kk_std_core_types___at_optional start, kk_std_core_types___at_optional len, kk_context_t* _ctx) { /* (bslice, backing-bytes : ? bytes, start : ? int, len : ? int) -> bslice */ 
  kk_bytes_t _x_x69;
  if (kk_std_core_types__is_OptArg(backing_bytes, _ctx)) {
    kk_box_t _box_x0 = backing_bytes._cons._OptArg.value;
    kk_bytes_t _uniq_backing_bytes_62 = kk_bytes_unbox(_box_x0);
    kk_bytes_dup(_uniq_backing_bytes_62, _ctx);
    kk_std_core_types___at_optional_drop(backing_bytes, _ctx);
    _x_x69 = _uniq_backing_bytes_62; /*bytes*/
  }
  else {
    kk_bytes_t _x = _this.backing_bytes;
    kk_bytes_dup(_x, _ctx);
    _x_x69 = _x; /*bytes*/
  }
  kk_integer_t _x_x70;
  if (kk_std_core_types__is_OptArg(start, _ctx)) {
    kk_box_t _box_x1 = start._cons._OptArg.value;
    kk_integer_t _uniq_start_70 = kk_integer_unbox(_box_x1, _ctx);
    kk_integer_dup(_uniq_start_70, _ctx);
    kk_std_core_types___at_optional_drop(start, _ctx);
    _x_x70 = _uniq_start_70; /*int*/
  }
  else {
    kk_integer_t _x_0 = _this.start;
    kk_integer_dup(_x_0, _ctx);
    _x_x70 = _x_0; /*int*/
  }
  kk_integer_t _x_x71;
  if (kk_std_core_types__is_OptArg(len, _ctx)) {
    kk_box_t _box_x2 = len._cons._OptArg.value;
    kk_integer_t _uniq_len_78 = kk_integer_unbox(_box_x2, _ctx);
    kk_integer_dup(_uniq_len_78, _ctx);
    kk_std_core_types___at_optional_drop(len, _ctx);
    kk_std_core_bslice__bslice_drop(_this, _ctx);
    _x_x71 = _uniq_len_78; /*int*/
  }
  else {
    kk_integer_t _x_1 = _this.len;
    kk_integer_dup(_x_1, _ctx);
    kk_std_core_bslice__bslice_drop(_this, _ctx);
    _x_x71 = _x_1; /*int*/
  }
  return kk_std_core_bslice__new_Bslice(_x_x69, _x_x70, _x_x71, _ctx);
}
 
// An empty byte slice

kk_std_core_bslice__bslice kk_std_core_bslice_empty;
 
// View of the first `n` bytes

kk_std_core_bslice__bslice kk_std_core_bslice_first(kk_bytes_t b, kk_std_core_types___at_optional n, kk_context_t* _ctx) { /* (b : bytes, n : ? int) -> bslice */ 
  kk_integer_t hi_10007;
  kk_ssize_t _x_x76 = kk_std_core_bytes_prim_length(b, _ctx); /*ssize_t*/
  hi_10007 = kk_integer_from_ssize_t(_x_x76,kk_context()); /*int*/
  kk_integer_t i_0_10017;
  bool _match_x63;
  kk_integer_t _brw_x64;
  if (kk_std_core_types__is_OptArg(n, _ctx)) {
    kk_box_t _box_x3 = n._cons._OptArg.value;
    kk_integer_t _uniq_n_131 = kk_integer_unbox(_box_x3, _ctx);
    kk_integer_dup(_uniq_n_131, _ctx);
    _brw_x64 = _uniq_n_131; /*int*/
  }
  else {
    _brw_x64 = kk_integer_from_small(1); /*int*/
  }
  bool _brw_x65 = kk_integer_gte_borrow(_brw_x64,(kk_integer_from_small(0)),kk_context()); /*bool*/;
  kk_integer_drop(_brw_x64, _ctx);
  _match_x63 = _brw_x65; /*bool*/
  if (_match_x63) {
    if (kk_std_core_types__is_OptArg(n, _ctx)) {
      kk_box_t _box_x4 = n._cons._OptArg.value;
      kk_integer_t _uniq_n_131_0 = kk_integer_unbox(_box_x4, _ctx);
      kk_integer_dup(_uniq_n_131_0, _ctx);
      kk_std_core_types___at_optional_drop(n, _ctx);
      i_0_10017 = _uniq_n_131_0; /*int*/
    }
    else {
      i_0_10017 = kk_integer_from_small(1); /*int*/
    }
  }
  else {
    kk_std_core_types___at_optional_drop(n, _ctx);
    i_0_10017 = kk_integer_from_small(0); /*int*/
  }
  kk_integer_t _x_x77;
  bool _match_x62 = kk_integer_lte_borrow(i_0_10017,hi_10007,kk_context()); /*bool*/;
  if (_match_x62) {
    kk_integer_drop(hi_10007, _ctx);
    _x_x77 = i_0_10017; /*int*/
  }
  else {
    kk_integer_drop(i_0_10017, _ctx);
    _x_x77 = hi_10007; /*int*/
  }
  return kk_std_core_bslice__new_Bslice(b, kk_integer_from_small(0), _x_x77, _ctx);
}
 
// View of the last `n` bytes

kk_std_core_bslice__bslice kk_std_core_bslice_last(kk_bytes_t b, kk_std_core_types___at_optional n, kk_context_t* _ctx) { /* (b : bytes, n : ? int) -> bslice */ 
  kk_integer_t total;
  kk_ssize_t _x_x78 = kk_std_core_bytes_prim_length(b, _ctx); /*ssize_t*/
  total = kk_integer_from_ssize_t(_x_x78,kk_context()); /*int*/
  kk_integer_t i_0_10017;
  bool _match_x59;
  kk_integer_t _brw_x60;
  if (kk_std_core_types__is_OptArg(n, _ctx)) {
    kk_box_t _box_x5 = n._cons._OptArg.value;
    kk_integer_t _uniq_n_157 = kk_integer_unbox(_box_x5, _ctx);
    kk_integer_dup(_uniq_n_157, _ctx);
    _brw_x60 = _uniq_n_157; /*int*/
  }
  else {
    _brw_x60 = kk_integer_from_small(1); /*int*/
  }
  bool _brw_x61 = kk_integer_gte_borrow(_brw_x60,(kk_integer_from_small(0)),kk_context()); /*bool*/;
  kk_integer_drop(_brw_x60, _ctx);
  _match_x59 = _brw_x61; /*bool*/
  if (_match_x59) {
    if (kk_std_core_types__is_OptArg(n, _ctx)) {
      kk_box_t _box_x6 = n._cons._OptArg.value;
      kk_integer_t _uniq_n_157_0 = kk_integer_unbox(_box_x6, _ctx);
      kk_integer_dup(_uniq_n_157_0, _ctx);
      kk_std_core_types___at_optional_drop(n, _ctx);
      i_0_10017 = _uniq_n_157_0; /*int*/
    }
    else {
      i_0_10017 = kk_integer_from_small(1); /*int*/
    }
  }
  else {
    kk_std_core_types___at_optional_drop(n, _ctx);
    i_0_10017 = kk_integer_from_small(0); /*int*/
  }
  kk_integer_t count;
  bool _match_x58 = kk_integer_lte_borrow(i_0_10017,total,kk_context()); /*bool*/;
  if (_match_x58) {
    count = i_0_10017; /*int*/
  }
  else {
    kk_integer_drop(i_0_10017, _ctx);
    count = kk_integer_dup(total, _ctx); /*int*/
  }
  kk_integer_t start;
  kk_integer_t _x_x79 = kk_integer_dup(count, _ctx); /*int*/
  start = kk_integer_sub(total,_x_x79,kk_context()); /*int*/
  return kk_std_core_bslice__new_Bslice(b, start, count, _ctx);
}
 
// If the slice is not empty,
// return the first byte, and a new slice that is advanced by 1.

kk_std_core_types__maybe2 kk_std_core_bslice_next(kk_std_core_bslice__bslice _pat_x59__15, kk_context_t* _ctx) { /* (bslice) -> maybe2<int,bslice> */ 
  {
    kk_bytes_t b = _pat_x59__15.backing_bytes;
    kk_integer_t start = _pat_x59__15.start;
    kk_integer_t len = _pat_x59__15.len;
    bool _match_x56 = kk_integer_lte_borrow(len,(kk_integer_from_small(0)),kk_context()); /*bool*/;
    if (_match_x56) {
      kk_integer_drop(start, _ctx);
      kk_integer_drop(len, _ctx);
      kk_bytes_drop(b, _ctx);
      return kk_std_core_types__new_Nothing2(_ctx);
    }
    {
      kk_integer_t _b_x11_13;
      uint8_t _x_x82;
      kk_ssize_t _own_x57;
      kk_integer_t _x_x83 = kk_integer_dup(start, _ctx); /*int*/
      _own_x57 = kk_std_core_int_ssize__t(_x_x83, _ctx); /*ssize_t*/
      _x_x82 = kk_std_core_bytes_unsafe_index(b, _own_x57, _ctx); /*uint8*/
      _b_x11_13 = kk_integer_from_byte(_x_x82,kk_context()); /*int*/
      kk_std_core_bslice__bslice _b_x12_14;
      kk_integer_t _x_x84 = kk_integer_add_small_const(start, 1, _ctx); /*int*/
      kk_integer_t _x_x85 = kk_integer_add_small_const(len, -1, _ctx); /*int*/
      _b_x12_14 = kk_std_core_bslice__new_Bslice(b, _x_x84, _x_x85, _ctx); /*bslice/bslice*/
      return kk_std_core_types__new_Just2(kk_integer_box(_b_x11_13, _ctx), kk_std_core_bslice__bslice_box(_b_x12_14, _ctx), _ctx);
    }
  }
}
 
// O(1). Advance the start position of a byte slice by `count` bytes
// up to the end of the byte array.
// A negative `count` advances the start position backwards up to index 0.

kk_std_core_bslice__bslice kk_std_core_bslice_advance(kk_std_core_bslice__bslice _pat_x67__18, kk_integer_t count, kk_context_t* _ctx) { /* (bslice, count : int) -> bslice */ 
  {
    kk_bytes_t b = _pat_x67__18.backing_bytes;
    kk_integer_t start = _pat_x67__18.start;
    kk_integer_t len = _pat_x67__18.len;
    kk_integer_t total;
    kk_ssize_t _x_x86 = kk_std_core_bytes_prim_length(b, _ctx); /*ssize_t*/
    total = kk_integer_from_ssize_t(_x_x86,kk_context()); /*int*/
    kk_integer_t i_10020 = kk_integer_add(start,count,kk_context()); /*int*/;
    kk_integer_t i_0_10017;
    bool _match_x55 = kk_integer_gte_borrow(i_10020,(kk_integer_from_small(0)),kk_context()); /*bool*/;
    if (_match_x55) {
      i_0_10017 = i_10020; /*int*/
    }
    else {
      kk_integer_drop(i_10020, _ctx);
      i_0_10017 = kk_integer_from_small(0); /*int*/
    }
    kk_integer_t newstart;
    bool _match_x54 = kk_integer_lte_borrow(i_0_10017,total,kk_context()); /*bool*/;
    if (_match_x54) {
      newstart = i_0_10017; /*int*/
    }
    else {
      kk_integer_drop(i_0_10017, _ctx);
      newstart = kk_integer_dup(total, _ctx); /*int*/
    }
    kk_integer_t j_10026;
    kk_integer_t _x_x87 = kk_integer_dup(newstart, _ctx); /*int*/
    j_10026 = kk_integer_sub(total,_x_x87,kk_context()); /*int*/
    kk_integer_t newlen;
    bool _match_x53 = kk_integer_gte_borrow(len,j_10026,kk_context()); /*bool*/;
    if (_match_x53) {
      kk_integer_drop(j_10026, _ctx);
      newlen = len; /*int*/
    }
    else {
      kk_integer_drop(len, _ctx);
      newlen = j_10026; /*int*/
    }
    return kk_std_core_bslice__new_Bslice(b, newstart, newlen, _ctx);
  }
}
 
// O(1). Extend a byte slice range by `count` bytes up to the end of the byte slice.
// A negative `count` shrinks the slice up to the empty slice.

kk_std_core_bslice__bslice kk_std_core_bslice_extend(kk_std_core_bslice__bslice _pat_x75__17, kk_integer_t count, kk_context_t* _ctx) { /* (bslice, count : int) -> bslice */ 
  {
    kk_bytes_t b = _pat_x75__17.backing_bytes;
    kk_integer_t start = _pat_x75__17.start;
    kk_integer_t len = _pat_x75__17.len;
    kk_integer_t total;
    kk_ssize_t _x_x88 = kk_std_core_bytes_prim_length(b, _ctx); /*ssize_t*/
    total = kk_integer_from_ssize_t(_x_x88,kk_context()); /*int*/
    kk_integer_t i_10030 = kk_integer_add(len,count,kk_context()); /*int*/;
    kk_integer_t hi_10032;
    kk_integer_t _x_x89 = kk_integer_dup(start, _ctx); /*int*/
    hi_10032 = kk_integer_sub(total,_x_x89,kk_context()); /*int*/
    kk_integer_t i_0_10017;
    bool _match_x52 = kk_integer_gte_borrow(i_10030,(kk_integer_from_small(0)),kk_context()); /*bool*/;
    if (_match_x52) {
      i_0_10017 = i_10030; /*int*/
    }
    else {
      kk_integer_drop(i_10030, _ctx);
      i_0_10017 = kk_integer_from_small(0); /*int*/
    }
    kk_integer_t newlen;
    bool _match_x51 = kk_integer_lte_borrow(i_0_10017,hi_10032,kk_context()); /*bool*/;
    if (_match_x51) {
      kk_integer_drop(hi_10032, _ctx);
      newlen = i_0_10017; /*int*/
    }
    else {
      kk_integer_drop(i_0_10017, _ctx);
      newlen = hi_10032; /*int*/
    }
    return kk_std_core_bslice__new_Bslice(b, start, newlen, _ctx);
  }
}
 
// O(1). Drop the first `n` bytes of the slice. Identity for `n<=0`.

kk_std_core_bslice__bslice kk_std_core_bslice_drop(kk_std_core_bslice__bslice _pat_x85__15, kk_integer_t n, kk_context_t* _ctx) { /* (bslice, n : int) -> bslice */ 
  {
    kk_bytes_t b = _pat_x85__15.backing_bytes;
    kk_integer_t start = _pat_x85__15.start;
    kk_integer_t len = _pat_x85__15.len;
    kk_integer_t count;
    bool _match_x50 = kk_integer_lte_borrow(n,(kk_integer_from_small(0)),kk_context()); /*bool*/;
    if (_match_x50) {
      count = n; /*int*/
    }
    else {
      kk_integer_drop(n, _ctx);
      count = kk_integer_from_small(0); /*int*/
    }
    kk_integer_t total;
    kk_ssize_t _x_x90 = kk_std_core_bytes_prim_length(b, _ctx); /*ssize_t*/
    total = kk_integer_from_ssize_t(_x_x90,kk_context()); /*int*/
    kk_integer_t i_0_10040;
    kk_integer_t _x_x91 = kk_integer_dup(count, _ctx); /*int*/
    i_0_10040 = kk_integer_add(start,_x_x91,kk_context()); /*int*/
    kk_integer_t i_0_10017;
    bool _match_x49 = kk_integer_gte_borrow(i_0_10040,(kk_integer_from_small(0)),kk_context()); /*bool*/;
    if (_match_x49) {
      i_0_10017 = i_0_10040; /*int*/
    }
    else {
      kk_integer_drop(i_0_10040, _ctx);
      i_0_10017 = kk_integer_from_small(0); /*int*/
    }
    kk_integer_t newstart;
    bool _match_x48 = kk_integer_lte_borrow(i_0_10017,total,kk_context()); /*bool*/;
    if (_match_x48) {
      newstart = i_0_10017; /*int*/
    }
    else {
      kk_integer_drop(i_0_10017, _ctx);
      newstart = kk_integer_dup(total, _ctx); /*int*/
    }
    kk_integer_t i_1_10045 = kk_integer_sub(len,count,kk_context()); /*int*/;
    kk_integer_t hi_0_10047;
    kk_integer_t _x_x92 = kk_integer_dup(newstart, _ctx); /*int*/
    hi_0_10047 = kk_integer_sub(total,_x_x92,kk_context()); /*int*/
    kk_integer_t i_0_10017_0;
    bool _match_x47 = kk_integer_gte_borrow(i_1_10045,(kk_integer_from_small(0)),kk_context()); /*bool*/;
    if (_match_x47) {
      i_0_10017_0 = i_1_10045; /*int*/
    }
    else {
      kk_integer_drop(i_1_10045, _ctx);
      i_0_10017_0 = kk_integer_from_small(0); /*int*/
    }
    kk_integer_t newlen;
    bool _match_x46 = kk_integer_lte_borrow(i_0_10017_0,hi_0_10047,kk_context()); /*bool*/;
    if (_match_x46) {
      kk_integer_drop(hi_0_10047, _ctx);
      newlen = i_0_10017_0; /*int*/
    }
    else {
      kk_integer_drop(i_0_10017_0, _ctx);
      newlen = hi_0_10047; /*int*/
    }
    return kk_std_core_bslice__new_Bslice(b, newstart, newlen, _ctx);
  }
}
 
// O(1). Take the first `n` bytes of the slice.

kk_std_core_bslice__bslice kk_std_core_bslice_take(kk_std_core_bslice__bslice _pat_x93__15, kk_integer_t n, kk_context_t* _ctx) { /* (bslice, n : int) -> bslice */ 
  {
    kk_bytes_t b = _pat_x93__15.backing_bytes;
    kk_integer_t start = _pat_x93__15.start;
    kk_integer_t len = _pat_x93__15.len;
    kk_integer_t i_0_10017;
    bool _match_x45 = kk_integer_gte_borrow(n,(kk_integer_from_small(0)),kk_context()); /*bool*/;
    if (_match_x45) {
      i_0_10017 = n; /*int*/
    }
    else {
      kk_integer_drop(n, _ctx);
      i_0_10017 = kk_integer_from_small(0); /*int*/
    }
    kk_integer_t newlen;
    bool _match_x44 = kk_integer_lte_borrow(i_0_10017,len,kk_context()); /*bool*/;
    if (_match_x44) {
      kk_integer_drop(len, _ctx);
      newlen = i_0_10017; /*int*/
    }
    else {
      kk_integer_drop(i_0_10017, _ctx);
      newlen = len; /*int*/
    }
    return kk_std_core_bslice__new_Bslice(b, start, newlen, _ctx);
  }
}
 
// O(1). Get a subslice of `len` bytes from `start` in a given byte slice.

kk_std_core_bslice__bslice kk_std_core_bslice_subslice(kk_std_core_bslice__bslice _pat_x98__19, kk_integer_t start, kk_integer_t len, kk_context_t* _ctx) { /* (bslice, start : int, len : int) -> bslice */ 
  {
    kk_bytes_t b = _pat_x98__19.backing_bytes;
    kk_integer_t bstart = _pat_x98__19.start;
    kk_integer_t blen = _pat_x98__19.len;
    kk_integer_t i_0_10017;
    bool _match_x43 = kk_integer_gte_borrow(start,(kk_integer_from_small(0)),kk_context()); /*bool*/;
    if (_match_x43) {
      i_0_10017 = start; /*int*/
    }
    else {
      kk_integer_drop(start, _ctx);
      i_0_10017 = kk_integer_from_small(0); /*int*/
    }
    kk_integer_t newstart;
    bool _match_x42 = kk_integer_lte_borrow(i_0_10017,blen,kk_context()); /*bool*/;
    if (_match_x42) {
      newstart = i_0_10017; /*int*/
    }
    else {
      kk_integer_drop(i_0_10017, _ctx);
      newstart = kk_integer_dup(blen, _ctx); /*int*/
    }
    kk_integer_t hi_0_10060;
    kk_integer_t _x_x93 = kk_integer_dup(newstart, _ctx); /*int*/
    hi_0_10060 = kk_integer_sub(blen,_x_x93,kk_context()); /*int*/
    kk_integer_t i_0_10017_0;
    bool _match_x41 = kk_integer_gte_borrow(len,(kk_integer_from_small(0)),kk_context()); /*bool*/;
    if (_match_x41) {
      i_0_10017_0 = len; /*int*/
    }
    else {
      kk_integer_drop(len, _ctx);
      i_0_10017_0 = kk_integer_from_small(0); /*int*/
    }
    kk_integer_t newlen;
    bool _match_x40 = kk_integer_lte_borrow(i_0_10017_0,hi_0_10060,kk_context()); /*bool*/;
    if (_match_x40) {
      kk_integer_drop(hi_0_10060, _ctx);
      newlen = i_0_10017_0; /*int*/
    }
    else {
      kk_integer_drop(i_0_10017_0, _ctx);
      newlen = hi_0_10060; /*int*/
    }
    kk_integer_t _x_x94 = kk_integer_add(bstart,newstart,kk_context()); /*int*/
    return kk_std_core_bslice__new_Bslice(b, _x_x94, newlen, _ctx);
  }
}
 
// O(1). Return the byte slice from the end of the `slice` argument
// to the end of the byte array.

kk_std_core_bslice__bslice kk_std_core_bslice_after(kk_std_core_bslice__bslice _pat_x110__16, kk_context_t* _ctx) { /* (bslice) -> bslice */ 
  {
    kk_bytes_t b = _pat_x110__16.backing_bytes;
    kk_integer_t start = _pat_x110__16.start;
    kk_integer_t len = _pat_x110__16.len;
    kk_integer_t newstart = kk_integer_add(start,len,kk_context()); /*int*/;
    kk_integer_t x_0_10069;
    kk_ssize_t _x_x95 = kk_std_core_bytes_prim_length(b, _ctx); /*ssize_t*/
    x_0_10069 = kk_integer_from_ssize_t(_x_x95,kk_context()); /*int*/
    kk_integer_t j_10068;
    kk_integer_t _x_x96 = kk_integer_dup(newstart, _ctx); /*int*/
    j_10068 = kk_integer_sub(x_0_10069,_x_x96,kk_context()); /*int*/
    kk_integer_t newlen;
    bool _match_x39 = kk_integer_gte_borrow((kk_integer_from_small(0)),j_10068,kk_context()); /*bool*/;
    if (_match_x39) {
      kk_integer_drop(j_10068, _ctx);
      newlen = kk_integer_from_small(0); /*int*/
    }
    else {
      newlen = j_10068; /*int*/
    }
    return kk_std_core_bslice__new_Bslice(b, newstart, newlen, _ctx);
  }
}
 
// Get's the byte at the offset `i`


// lift anonymous function
struct kk_std_core_bslice__index_fun109__t {
  struct kk_function_s _base;
  kk_bytes_t b;
  kk_integer_t i;
  kk_integer_t start;
};
static kk_box_t kk_std_core_bslice__index_fun109(kk_function_t _fself, kk_box_t _b_x28, kk_context_t* _ctx);
static kk_function_t kk_std_core_bslice_new_dash__at_index_fun109(kk_bytes_t b, kk_integer_t i, kk_integer_t start, kk_context_t* _ctx) {
  struct kk_std_core_bslice__index_fun109__t* _self = kk_function_alloc_as(struct kk_std_core_bslice__index_fun109__t, 4, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_bslice__index_fun109, kk_context());
  _self->b = b;
  _self->i = i;
  _self->start = start;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_bslice__index_fun109(kk_function_t _fself, kk_box_t _b_x28, kk_context_t* _ctx) {
  struct kk_std_core_bslice__index_fun109__t* _self = kk_function_as(struct kk_std_core_bslice__index_fun109__t*, _fself, _ctx);
  kk_bytes_t b = _self->b; /* bytes */
  kk_integer_t i = _self->i; /* int */
  kk_integer_t start = _self->start; /* int */
  kk_drop_match(_self, {kk_bytes_dup(b, _ctx);kk_integer_dup(i, _ctx);kk_integer_dup(start, _ctx);}, {}, _ctx)
  kk_unit_t _c_x10075_30 = kk_Unit;
  kk_unit_unbox(_b_x28);
  kk_integer_t _x_x110;
  uint8_t _x_x111;
  kk_ssize_t _own_x33;
  kk_integer_t _x_x112 = kk_integer_add(start,i,kk_context()); /*int*/
  _own_x33 = kk_std_core_int_ssize__t(_x_x112, _ctx); /*ssize_t*/
  uint8_t _brw_x34 = kk_std_core_bytes_unsafe_index(b, _own_x33, _ctx); /*uint8*/;
  kk_bytes_drop(b, _ctx);
  _x_x111 = _brw_x34; /*uint8*/
  _x_x110 = kk_integer_from_byte(_x_x111,kk_context()); /*int*/
  return kk_integer_box(_x_x110, _ctx);
}

kk_integer_t kk_std_core_bslice__index(kk_std_core_bslice__bslice _pat_x116__18, kk_integer_t i, kk_context_t* _ctx) { /* (bslice, i : int) -> exn int */ 
  {
    kk_bytes_t b = _pat_x116__18.backing_bytes;
    kk_integer_t start = _pat_x116__18.start;
    kk_integer_t len = _pat_x116__18.len;
    kk_unit_t x_10080 = kk_Unit;
    bool _match_x35 = kk_integer_lt_borrow(i,(kk_integer_from_small(0)),kk_context()); /*bool*/;
    if (_match_x35) {
      kk_box_t _x_x99;
      kk_string_t _x_x100;
      kk_define_string_literal(static, _s_x101, 19, "index out of bounds", _ctx)
      _x_x100 = kk_string_dup(_s_x101, _ctx); /*string*/
      kk_std_core_types___at_optional _x_x102 = kk_std_core_types__new_OptArg(kk_std_core_exn__exception_info_box(kk_std_core_exn__new_ExnRange(_ctx), _ctx), _ctx); /*? 7*/
      _x_x99 = kk_std_core_exn_throw(_x_x100, _x_x102, _ctx); /*430*/
      kk_unit_unbox(_x_x99);
    }
    else {
      bool _match_x36 = kk_integer_gte_borrow(i,len,kk_context()); /*bool*/;
      if (_match_x36) {
        kk_box_t _x_x103;
        kk_string_t _x_x104;
        kk_define_string_literal(static, _s_x105, 19, "index out of bounds", _ctx)
        _x_x104 = kk_string_dup(_s_x105, _ctx); /*string*/
        kk_std_core_types___at_optional _x_x106 = kk_std_core_types__new_OptArg(kk_std_core_exn__exception_info_box(kk_std_core_exn__new_ExnRange(_ctx), _ctx), _ctx); /*? 7*/
        _x_x103 = kk_std_core_exn_throw(_x_x104, _x_x106, _ctx); /*430*/
        kk_unit_unbox(_x_x103);
      }
      else {
        
      }
    }
    if (kk_yielding(kk_context())) {
      kk_box_t _x_x107;
      kk_function_t _x_x108;
      kk_bytes_dup(b, _ctx);
      kk_integer_dup(start, _ctx);
      _x_x108 = kk_std_core_bslice_new_dash__at_index_fun109(b, i, start, _ctx); /*(2446) -> 2448 2447*/
      _x_x107 = kk_std_core_hnd_yield_extend(_x_x108, _ctx); /*2447*/
      return kk_integer_unbox(_x_x107, _ctx);
    }
    {
      uint8_t _x_x113;
      kk_ssize_t _own_x32;
      kk_integer_t _x_x114;
      kk_integer_t _x_x115 = kk_integer_dup(start, _ctx); /*int*/
      _x_x114 = kk_integer_add(_x_x115,i,kk_context()); /*int*/
      _own_x32 = kk_std_core_int_ssize__t(_x_x114, _ctx); /*ssize_t*/
      _x_x113 = kk_std_core_bytes_unsafe_index(b, _own_x32, _ctx); /*uint8*/
      return kk_integer_from_byte(_x_x113,kk_context());
    }
  }
}

// initialization
void kk_std_core_bslice__init(kk_context_t* _ctx){
  static bool _kk_initialized = false;
  if (_kk_initialized) return;
  _kk_initialized = true;
  kk_std_core_debug__init(_ctx);
  kk_std_core_bytes__init(_ctx);
  kk_std_core_types__init(_ctx);
  kk_std_core_int__init(_ctx);
  kk_std_core_exn__init(_ctx);
  kk_std_core_list__init(_ctx);
  kk_std_core_hnd__init(_ctx);
  #if defined(KK_CUSTOM_INIT)
    KK_CUSTOM_INIT (_ctx);
  #endif
  {
    kk_bytes_t _x_x72 = kk_bytes_dup(kk_std_core_bytes_empty, _ctx); /*bytes*/
    kk_std_core_bslice_empty = kk_std_core_bslice__new_Bslice(_x_x72, kk_integer_from_small(0), kk_integer_from_small(0), _ctx); /*bslice/bslice*/
  }
}

// termination
void kk_std_core_bslice__done(kk_context_t* _ctx){
  static bool _kk_done = false;
  if (_kk_done) return;
  _kk_done = true;
  #if defined(KK_CUSTOM_DONE)
    KK_CUSTOM_DONE (_ctx);
  #endif
  kk_std_core_bslice__bslice_drop(kk_std_core_bslice_empty, _ctx);
  kk_std_core_hnd__done(_ctx);
  kk_std_core_list__done(_ctx);
  kk_std_core_exn__done(_ctx);
  kk_std_core_int__done(_ctx);
  kk_std_core_types__done(_ctx);
  kk_std_core_bytes__done(_ctx);
  kk_std_core_debug__done(_ctx);
}
