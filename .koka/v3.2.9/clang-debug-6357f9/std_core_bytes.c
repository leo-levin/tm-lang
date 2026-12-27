// Koka generated module: std/core/bytes, koka version: 3.2.9, platform: 64-bit
#include "std_core_bytes.h"
 
// Create a new empty array of bytes

kk_bytes_t kk_std_core_bytes_prim_empty(kk_context_t* _ctx) { /* () -> bytes */ 
  return kk_bytes_empty();
}

kk_bytes_t kk_std_core_bytes_empty;
 
// Allocate a new zero initialized array of `n` bytes.

kk_bytes_t kk_std_core_bytes_prim_bytes(kk_ssize_t n, kk_context_t* _ctx) { /* (n : ssize_t) -> bytes */ 
  return kk_bytes_zalloc_buf(n, NULL, kk_context());
}
 
// Allocate a array of `n` uninitialized bytes.

kk_bytes_t kk_std_core_bytes_prim_unsafe_bytes(kk_ssize_t n, kk_context_t* _ctx) { /* (n : ssize_t) -> bytes */ 
  return kk_bytes_alloc_buf(n, NULL, kk_context());
}
 
// Gets the length of the byte array

kk_ssize_t kk_std_core_bytes_prim_length(kk_bytes_t b, kk_context_t* _ctx) { /* (b : bytes) -> ssize_t */ 
  return kk_bytes_len_borrow(b,kk_context());
}
 
// Adjusts the byte array to be the size of the `len` argument

kk_bytes_t kk_std_core_bytes_prim_adjust_length(kk_bytes_t b, kk_ssize_t len, kk_context_t* _ctx) { /* (b : bytes, len : ssize_t) -> bytes */ 
  return kk_bytes_adjust_length(b,len,kk_context());
}

kk_bytes_t kk_std_core_bytes_prim_append(kk_bytes_t b1, kk_bytes_t b2, kk_context_t* _ctx) { /* (b1 : bytes, b2 : bytes) -> bytes */ 
  return kk_bytes_cat(b1,b2,kk_context());
}

kk_bytes_t kk_std_core_bytes_prim_join(kk_vector_t bss, kk_context_t* _ctx) { /* (bss : vector<bytes>) -> bytes */ 
  return kk_bytes_join(bss,kk_context());
}
 
// Converts bytes to a vector.
// Individual bytes are interpreted as `:uint8`

kk_vector_t kk_std_core_bytes_prim_subvector(kk_bytes_t bytes_0, kk_ssize_t start, kk_ssize_t len, kk_context_t* _ctx) { /* (bytes : bytes, start : ssize_t, len : ssize_t) -> vector<int> */ 
  return kk_bytes_subvector(bytes_0,start,len,kk_context());
}
 
// Convert a range of bytes to vector of integers.
// Individual bytes are interpreted as `:uint8`

kk_vector_t kk_std_core_bytes_subvector(kk_bytes_t bytes_0, kk_std_core_types___at_optional start, kk_std_core_types___at_optional len, kk_context_t* _ctx) { /* (bytes : bytes, start : ? int, len : ? int) -> vector<int> */ 
  kk_integer_t total;
  kk_ssize_t _x_x228 = kk_std_core_bytes_prim_length(bytes_0, _ctx); /*ssize_t*/
  total = kk_integer_from_ssize_t(_x_x228,kk_context()); /*int*/
  bool _match_x208;
  kk_integer_t _brw_x219;
  if (kk_std_core_types__is_OptArg(start, _ctx)) {
    kk_box_t _box_x0 = start._cons._OptArg.value;
    kk_integer_t _uniq_start_258 = kk_integer_unbox(_box_x0, _ctx);
    kk_integer_dup(_uniq_start_258, _ctx);
    _brw_x219 = _uniq_start_258; /*int*/
  }
  else {
    _brw_x219 = kk_integer_from_small(0); /*int*/
  }
  bool _brw_x220 = kk_integer_gte_borrow(_brw_x219,total,kk_context()); /*bool*/;
  kk_integer_drop(_brw_x219, _ctx);
  _match_x208 = _brw_x220; /*bool*/
  if (_match_x208) {
    kk_integer_drop(total, _ctx);
    kk_std_core_types___at_optional_drop(start, _ctx);
    kk_std_core_types___at_optional_drop(len, _ctx);
    kk_bytes_drop(bytes_0, _ctx);
    return kk_std_core_vector_prim_empty(_ctx);
  }
  {
    kk_integer_t ofs;
    bool _match_x216;
    kk_integer_t _brw_x217;
    if (kk_std_core_types__is_OptArg(start, _ctx)) {
      kk_box_t _box_x1 = start._cons._OptArg.value;
      kk_integer_t _uniq_start_258_0 = kk_integer_unbox(_box_x1, _ctx);
      kk_integer_dup(_uniq_start_258_0, _ctx);
      _brw_x217 = _uniq_start_258_0; /*int*/
    }
    else {
      _brw_x217 = kk_integer_from_small(0); /*int*/
    }
    bool _brw_x218 = kk_integer_gte_borrow((kk_integer_from_small(0)),_brw_x217,kk_context()); /*bool*/;
    kk_integer_drop(_brw_x217, _ctx);
    _match_x216 = _brw_x218; /*bool*/
    if (_match_x216) {
      kk_std_core_types___at_optional_drop(start, _ctx);
      ofs = kk_integer_from_small(0); /*int*/
    }
    else {
      if (kk_std_core_types__is_OptArg(start, _ctx)) {
        kk_box_t _box_x2 = start._cons._OptArg.value;
        kk_integer_t _uniq_start_258_1 = kk_integer_unbox(_box_x2, _ctx);
        kk_integer_dup(_uniq_start_258_1, _ctx);
        kk_std_core_types___at_optional_drop(start, _ctx);
        ofs = _uniq_start_258_1; /*int*/
      }
      else {
        ofs = kk_integer_from_small(0); /*int*/
      }
    }
    kk_integer_t count;
    bool _match_x210;
    kk_integer_t _brw_x214;
    if (kk_std_core_types__is_OptArg(len, _ctx)) {
      kk_box_t _box_x3 = len._cons._OptArg.value;
      kk_integer_t _uniq_len_262 = kk_integer_unbox(_box_x3, _ctx);
      kk_integer_dup(_uniq_len_262, _ctx);
      _brw_x214 = _uniq_len_262; /*int*/
    }
    else {
      _brw_x214 = kk_integer_from_small(-1); /*int*/
    }
    bool _brw_x215 = kk_integer_lt_borrow(_brw_x214,(kk_integer_from_small(0)),kk_context()); /*bool*/;
    kk_integer_drop(_brw_x214, _ctx);
    _match_x210 = _brw_x215; /*bool*/
    if (_match_x210) {
      kk_std_core_types___at_optional_drop(len, _ctx);
      kk_integer_t _x_x229 = kk_integer_dup(ofs, _ctx); /*int*/
      count = kk_integer_sub(total,_x_x229,kk_context()); /*int*/
    }
    else {
      bool _match_x211;
      kk_integer_t _brw_x212;
      kk_integer_t _x_x230 = kk_integer_dup(ofs, _ctx); /*int*/
      kk_integer_t _x_x231;
      if (kk_std_core_types__is_OptArg(len, _ctx)) {
        kk_box_t _box_x4 = len._cons._OptArg.value;
        kk_integer_t _uniq_len_262_0 = kk_integer_unbox(_box_x4, _ctx);
        kk_integer_dup(_uniq_len_262_0, _ctx);
        _x_x231 = _uniq_len_262_0; /*int*/
      }
      else {
        _x_x231 = kk_integer_from_small(-1); /*int*/
      }
      _brw_x212 = kk_integer_add(_x_x230,_x_x231,kk_context()); /*int*/
      bool _brw_x213 = kk_integer_gt_borrow(_brw_x212,total,kk_context()); /*bool*/;
      kk_integer_drop(_brw_x212, _ctx);
      _match_x211 = _brw_x213; /*bool*/
      if (_match_x211) {
        kk_std_core_types___at_optional_drop(len, _ctx);
        kk_integer_t _x_x232 = kk_integer_dup(ofs, _ctx); /*int*/
        count = kk_integer_sub(total,_x_x232,kk_context()); /*int*/
      }
      else {
        kk_integer_drop(total, _ctx);
        if (kk_std_core_types__is_OptArg(len, _ctx)) {
          kk_box_t _box_x5 = len._cons._OptArg.value;
          kk_integer_t _uniq_len_262_1 = kk_integer_unbox(_box_x5, _ctx);
          kk_integer_dup(_uniq_len_262_1, _ctx);
          kk_std_core_types___at_optional_drop(len, _ctx);
          count = _uniq_len_262_1; /*int*/
        }
        else {
          count = kk_integer_from_small(-1); /*int*/
        }
      }
    }
    bool _match_x209 = kk_integer_lte_borrow(count,(kk_integer_from_small(0)),kk_context()); /*bool*/;
    if (_match_x209) {
      kk_integer_drop(ofs, _ctx);
      kk_integer_drop(count, _ctx);
      kk_bytes_drop(bytes_0, _ctx);
      return kk_std_core_vector_prim_empty(_ctx);
    }
    {
      return kk_std_core_bytes_prim_subvector(bytes_0, kk_std_core_int_ssize__t(ofs, _ctx), kk_std_core_int_ssize__t(count, _ctx), _ctx);
    }
  }
}

kk_bytes_t kk_std_core_bytes_prim_subbytes(kk_bytes_t bs, kk_ssize_t start, kk_ssize_t len, kk_context_t* _ctx) { /* (bs : bytes, start : ssize_t, len : ssize_t) -> bytes */ 
  return kk_bytes_subbytes(bs,start,len,kk_context());
}
 
// Return a range of `len` bytes starting at `start`.
// If `len < 0`, it copies all bytes from `start` to the end (`bs.length - start`).

kk_bytes_t kk_std_core_bytes_subbytes(kk_bytes_t bs, kk_std_core_types___at_optional start, kk_std_core_types___at_optional len, kk_context_t* _ctx) { /* (bs : bytes, start : ? int, len : ? int) -> bytes */ 
  kk_integer_t total;
  kk_ssize_t _x_x233 = kk_std_core_bytes_prim_length(bs, _ctx); /*ssize_t*/
  total = kk_integer_from_ssize_t(_x_x233,kk_context()); /*int*/
  bool _match_x195;
  kk_integer_t _brw_x206;
  if (kk_std_core_types__is_OptArg(start, _ctx)) {
    kk_box_t _box_x6 = start._cons._OptArg.value;
    kk_integer_t _uniq_start_413 = kk_integer_unbox(_box_x6, _ctx);
    kk_integer_dup(_uniq_start_413, _ctx);
    _brw_x206 = _uniq_start_413; /*int*/
  }
  else {
    _brw_x206 = kk_integer_from_small(0); /*int*/
  }
  bool _brw_x207 = kk_integer_gte_borrow(_brw_x206,total,kk_context()); /*bool*/;
  kk_integer_drop(_brw_x206, _ctx);
  _match_x195 = _brw_x207; /*bool*/
  if (_match_x195) {
    kk_integer_drop(total, _ctx);
    kk_std_core_types___at_optional_drop(start, _ctx);
    kk_std_core_types___at_optional_drop(len, _ctx);
    kk_bytes_drop(bs, _ctx);
    return kk_bytes_dup(kk_std_core_bytes_empty, _ctx);
  }
  {
    kk_integer_t ofs;
    bool _match_x203;
    kk_integer_t _brw_x204;
    if (kk_std_core_types__is_OptArg(start, _ctx)) {
      kk_box_t _box_x7 = start._cons._OptArg.value;
      kk_integer_t _uniq_start_413_0 = kk_integer_unbox(_box_x7, _ctx);
      kk_integer_dup(_uniq_start_413_0, _ctx);
      _brw_x204 = _uniq_start_413_0; /*int*/
    }
    else {
      _brw_x204 = kk_integer_from_small(0); /*int*/
    }
    bool _brw_x205 = kk_integer_lt_borrow(_brw_x204,(kk_integer_from_small(0)),kk_context()); /*bool*/;
    kk_integer_drop(_brw_x204, _ctx);
    _match_x203 = _brw_x205; /*bool*/
    if (_match_x203) {
      kk_std_core_types___at_optional_drop(start, _ctx);
      ofs = kk_integer_from_small(0); /*int*/
    }
    else {
      if (kk_std_core_types__is_OptArg(start, _ctx)) {
        kk_box_t _box_x8 = start._cons._OptArg.value;
        kk_integer_t _uniq_start_413_1 = kk_integer_unbox(_box_x8, _ctx);
        kk_integer_dup(_uniq_start_413_1, _ctx);
        kk_std_core_types___at_optional_drop(start, _ctx);
        ofs = _uniq_start_413_1; /*int*/
      }
      else {
        ofs = kk_integer_from_small(0); /*int*/
      }
    }
    kk_integer_t count;
    bool _match_x197;
    kk_integer_t _brw_x201;
    if (kk_std_core_types__is_OptArg(len, _ctx)) {
      kk_box_t _box_x9 = len._cons._OptArg.value;
      kk_integer_t _uniq_len_417 = kk_integer_unbox(_box_x9, _ctx);
      kk_integer_dup(_uniq_len_417, _ctx);
      _brw_x201 = _uniq_len_417; /*int*/
    }
    else {
      _brw_x201 = kk_integer_from_small(-1); /*int*/
    }
    bool _brw_x202 = kk_integer_lt_borrow(_brw_x201,(kk_integer_from_small(0)),kk_context()); /*bool*/;
    kk_integer_drop(_brw_x201, _ctx);
    _match_x197 = _brw_x202; /*bool*/
    if (_match_x197) {
      kk_std_core_types___at_optional_drop(len, _ctx);
      kk_integer_t _x_x234 = kk_integer_dup(ofs, _ctx); /*int*/
      count = kk_integer_sub(total,_x_x234,kk_context()); /*int*/
    }
    else {
      bool _match_x198;
      kk_integer_t _brw_x199;
      kk_integer_t _x_x235 = kk_integer_dup(ofs, _ctx); /*int*/
      kk_integer_t _x_x236;
      if (kk_std_core_types__is_OptArg(len, _ctx)) {
        kk_box_t _box_x10 = len._cons._OptArg.value;
        kk_integer_t _uniq_len_417_0 = kk_integer_unbox(_box_x10, _ctx);
        kk_integer_dup(_uniq_len_417_0, _ctx);
        _x_x236 = _uniq_len_417_0; /*int*/
      }
      else {
        _x_x236 = kk_integer_from_small(-1); /*int*/
      }
      _brw_x199 = kk_integer_add(_x_x235,_x_x236,kk_context()); /*int*/
      bool _brw_x200 = kk_integer_gt_borrow(_brw_x199,total,kk_context()); /*bool*/;
      kk_integer_drop(_brw_x199, _ctx);
      _match_x198 = _brw_x200; /*bool*/
      if (_match_x198) {
        kk_std_core_types___at_optional_drop(len, _ctx);
        kk_integer_t _x_x237 = kk_integer_dup(ofs, _ctx); /*int*/
        count = kk_integer_sub(total,_x_x237,kk_context()); /*int*/
      }
      else {
        kk_integer_drop(total, _ctx);
        if (kk_std_core_types__is_OptArg(len, _ctx)) {
          kk_box_t _box_x11 = len._cons._OptArg.value;
          kk_integer_t _uniq_len_417_1 = kk_integer_unbox(_box_x11, _ctx);
          kk_integer_dup(_uniq_len_417_1, _ctx);
          kk_std_core_types___at_optional_drop(len, _ctx);
          count = _uniq_len_417_1; /*int*/
        }
        else {
          count = kk_integer_from_small(-1); /*int*/
        }
      }
    }
    bool _match_x196 = kk_integer_lte_borrow(count,(kk_integer_from_small(0)),kk_context()); /*bool*/;
    if (_match_x196) {
      kk_integer_drop(ofs, _ctx);
      kk_integer_drop(count, _ctx);
      kk_bytes_drop(bs, _ctx);
      return kk_bytes_dup(kk_std_core_bytes_empty, _ctx);
    }
    {
      return kk_std_core_bytes_prim_subbytes(bs, kk_std_core_int_ssize__t(ofs, _ctx), kk_std_core_int_ssize__t(count, _ctx), _ctx);
    }
  }
}
extern kk_unit_t kk_std_core_bytes_foreach_fun238(kk_function_t _fself, kk_box_t _b_x14, kk_context_t* _ctx) {
  struct kk_std_core_bytes_foreach_fun238__t* _self = kk_function_as(struct kk_std_core_bytes_foreach_fun238__t*, _fself, _ctx);
  kk_function_t f = _self->f; /* (int) -> 600 () */
  kk_drop_match(_self, {kk_function_dup(f, _ctx);}, {}, _ctx)
  kk_integer_t _x_x239 = kk_integer_unbox(_b_x14, _ctx); /*int*/
  kk_function_call(kk_unit_t, (kk_function_t, kk_integer_t, kk_context_t*), f, (f, _x_x239, _ctx), _ctx); return kk_Unit;
}
 
// Show bytes as a hexadecimal sequence.


// lift anonymous function
struct kk_std_core_bytes_show_fun243__t {
  struct kk_function_s _base;
};
static kk_string_t kk_std_core_bytes_show_fun243(kk_function_t _fself, kk_integer_t i, kk_context_t* _ctx);
static kk_function_t kk_std_core_bytes_new_show_fun243(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_bytes_show_fun243, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_string_t kk_std_core_bytes_show_fun243(kk_function_t _fself, kk_integer_t i, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_std_core_types___at_optional _x_x244 = kk_std_core_types__new_OptArg(kk_integer_box(kk_integer_from_small(2), _ctx), _ctx); /*? 7*/
  kk_std_core_types___at_optional _x_x245;
  kk_box_t _x_x246;
  kk_string_t _x_x247 = kk_string_empty(); /*string*/
  _x_x246 = kk_string_box(_x_x247); /*7*/
  _x_x245 = kk_std_core_types__new_OptArg(_x_x246, _ctx); /*? 7*/
  return kk_std_core_show_show_hex(i, _x_x244, kk_std_core_types__new_NoOptArg(_ctx), _x_x245, _ctx);
}


// lift anonymous function
struct kk_std_core_bytes_show_fun251__t {
  struct kk_function_s _base;
  kk_function_t _b_x20_23;
};
static kk_box_t kk_std_core_bytes_show_fun251(kk_function_t _fself, kk_box_t _b_x21, kk_context_t* _ctx);
static kk_function_t kk_std_core_bytes_new_show_fun251(kk_function_t _b_x20_23, kk_context_t* _ctx) {
  struct kk_std_core_bytes_show_fun251__t* _self = kk_function_alloc_as(struct kk_std_core_bytes_show_fun251__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_bytes_show_fun251, kk_context());
  _self->_b_x20_23 = _b_x20_23;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_bytes_show_fun251(kk_function_t _fself, kk_box_t _b_x21, kk_context_t* _ctx) {
  struct kk_std_core_bytes_show_fun251__t* _self = kk_function_as(struct kk_std_core_bytes_show_fun251__t*, _fself, _ctx);
  kk_function_t _b_x20_23 = _self->_b_x20_23; /* (i : int) -> string */
  kk_drop_match(_self, {kk_function_dup(_b_x20_23, _ctx);}, {}, _ctx)
  kk_string_t _x_x252;
  kk_integer_t _x_x253 = kk_integer_unbox(_b_x21, _ctx); /*int*/
  _x_x252 = kk_function_call(kk_string_t, (kk_function_t, kk_integer_t, kk_context_t*), _b_x20_23, (_b_x20_23, _x_x253, _ctx), _ctx); /*string*/
  return kk_string_box(_x_x252);
}

kk_string_t kk_std_core_bytes_show(kk_bytes_t bytes_0, kk_context_t* _ctx) { /* (bytes : bytes) -> string */ 
  kk_string_t _x_x240;
  kk_define_string_literal(static, _s_x241, 1, "[", _ctx)
  _x_x240 = kk_string_dup(_s_x241, _ctx); /*string*/
  kk_string_t _x_x242;
  kk_vector_t _b_x19_22 = kk_std_core_bytes_subvector(bytes_0, kk_std_core_types__new_NoOptArg(_ctx), kk_std_core_types__new_NoOptArg(_ctx), _ctx); /*vector<int>*/;
  kk_function_t _b_x20_23 = kk_std_core_bytes_new_show_fun243(_ctx); /*(i : int) -> string*/;
  kk_string_t _x_x249;
  kk_vector_t _x_x250 = kk_std_core_vector_map(_b_x19_22, kk_std_core_bytes_new_show_fun251(_b_x20_23, _ctx), _ctx); /*vector<1090>*/
  kk_string_t _x_x254;
  kk_define_string_literal(static, _s_x255, 1, " ", _ctx)
  _x_x254 = kk_string_dup(_s_x255, _ctx); /*string*/
  _x_x249 = kk_std_core_string_vectorsep_fs_join(_x_x250, _x_x254, _ctx); /*string*/
  kk_string_t _x_x256;
  kk_define_string_literal(static, _s_x257, 1, "]", _ctx)
  _x_x256 = kk_string_dup(_s_x257, _ctx); /*string*/
  _x_x242 = kk_std_core_types__lp__plus__plus__rp_(_x_x249, _x_x256, _ctx); /*string*/
  return kk_std_core_types__lp__plus__plus__rp_(_x_x240, _x_x242, _ctx);
}
 
// Convert a vector of integers to bytes (by clamping between 0 and 255)

kk_bytes_t kk_std_core_bytes_vector_fs_bytes(kk_vector_t v, kk_context_t* _ctx) { /* (v : vector<int>) -> bytes */ 
  return kk_bytes_from_vector(v,kk_context());
}
 
// Convert a string to a sequence of utf-8 encoded bytes

kk_bytes_t kk_std_core_bytes_string_fs_bytes(kk_string_t s, kk_context_t* _ctx) { /* (s : string) -> bytes */ 
  return s.bytes;
}
 
// Get's the byte at the offset `i`, without checking the offset is valid

uint8_t kk_std_core_bytes_unsafe_index(kk_bytes_t b, kk_ssize_t i, kk_context_t* _ctx) { /* (b : bytes, i : ssize_t) -> uint8 */ 
  return kk_bytes_at(b,i,kk_context());
}
 
// Assigns the byte at offset `i` to `value`. Does not check the bounds!

kk_bytes_t kk_std_core_bytes_unsafe_assign(kk_bytes_t b, kk_ssize_t i, uint8_t value, kk_context_t* _ctx) { /* (b : bytes, i : ssize_t, value : uint8) -> bytes */ 
  return kk_bytes_set(b,i,value,kk_context());
}
 
// Get's the byte at the offset `i`


// lift anonymous function
struct kk_std_core_bytes__index_fun270__t {
  struct kk_function_s _base;
  kk_bytes_t b;
  kk_integer_t i;
};
static kk_box_t kk_std_core_bytes__index_fun270(kk_function_t _fself, kk_box_t _b_x39, kk_context_t* _ctx);
static kk_function_t kk_std_core_bytes_new_dash__at_index_fun270(kk_bytes_t b, kk_integer_t i, kk_context_t* _ctx) {
  struct kk_std_core_bytes__index_fun270__t* _self = kk_function_alloc_as(struct kk_std_core_bytes__index_fun270__t, 3, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_bytes__index_fun270, kk_context());
  _self->b = b;
  _self->i = i;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_bytes__index_fun270(kk_function_t _fself, kk_box_t _b_x39, kk_context_t* _ctx) {
  struct kk_std_core_bytes__index_fun270__t* _self = kk_function_as(struct kk_std_core_bytes__index_fun270__t*, _fself, _ctx);
  kk_bytes_t b = _self->b; /* bytes */
  kk_integer_t i = _self->i; /* int */
  kk_drop_match(_self, {kk_bytes_dup(b, _ctx);kk_integer_dup(i, _ctx);}, {}, _ctx)
  kk_unit_t _c_x10060_41 = kk_Unit;
  kk_unit_unbox(_b_x39);
  kk_integer_t _x_x271;
  uint8_t _x_x272;
  kk_ssize_t _own_x187 = kk_std_core_int_ssize__t(i, _ctx); /*ssize_t*/;
  uint8_t _brw_x188 = kk_std_core_bytes_unsafe_index(b, _own_x187, _ctx); /*uint8*/;
  kk_bytes_drop(b, _ctx);
  _x_x272 = _brw_x188; /*uint8*/
  _x_x271 = kk_integer_from_byte(_x_x272,kk_context()); /*int*/
  return kk_integer_box(_x_x271, _ctx);
}

kk_integer_t kk_std_core_bytes__index(kk_bytes_t b, kk_integer_t i, kk_context_t* _ctx) { /* (b : bytes, i : int) -> exn int */ 
  kk_unit_t x_10070 = kk_Unit;
  bool _match_x189 = kk_integer_lt_borrow(i,(kk_integer_from_small(0)),kk_context()); /*bool*/;
  if (_match_x189) {
    kk_box_t _x_x259;
    kk_string_t _x_x260;
    kk_define_string_literal(static, _s_x261, 19, "index out of bounds", _ctx)
    _x_x260 = kk_string_dup(_s_x261, _ctx); /*string*/
    kk_std_core_types___at_optional _x_x262 = kk_std_core_types__new_OptArg(kk_std_core_exn__exception_info_box(kk_std_core_exn__new_ExnRange(_ctx), _ctx), _ctx); /*? 7*/
    _x_x259 = kk_std_core_exn_throw(_x_x260, _x_x262, _ctx); /*430*/
    kk_unit_unbox(_x_x259);
  }
  else {
    bool _match_x190;
    kk_integer_t _brw_x191;
    kk_ssize_t _x_x263 = kk_std_core_bytes_prim_length(b, _ctx); /*ssize_t*/
    _brw_x191 = kk_integer_from_ssize_t(_x_x263,kk_context()); /*int*/
    bool _brw_x192 = kk_integer_gte_borrow(i,_brw_x191,kk_context()); /*bool*/;
    kk_integer_drop(_brw_x191, _ctx);
    _match_x190 = _brw_x192; /*bool*/
    if (_match_x190) {
      kk_box_t _x_x264;
      kk_string_t _x_x265;
      kk_define_string_literal(static, _s_x266, 19, "index out of bounds", _ctx)
      _x_x265 = kk_string_dup(_s_x266, _ctx); /*string*/
      kk_std_core_types___at_optional _x_x267 = kk_std_core_types__new_OptArg(kk_std_core_exn__exception_info_box(kk_std_core_exn__new_ExnRange(_ctx), _ctx), _ctx); /*? 7*/
      _x_x264 = kk_std_core_exn_throw(_x_x265, _x_x267, _ctx); /*430*/
      kk_unit_unbox(_x_x264);
    }
    else {
      
    }
  }
  if (kk_yielding(kk_context())) {
    kk_box_t _x_x268;
    kk_function_t _x_x269;
    kk_bytes_dup(b, _ctx);
    _x_x269 = kk_std_core_bytes_new_dash__at_index_fun270(b, i, _ctx); /*(2446) -> 2448 2447*/
    _x_x268 = kk_std_core_hnd_yield_extend(_x_x269, _ctx); /*2447*/
    return kk_integer_unbox(_x_x268, _ctx);
  }
  {
    uint8_t _x_x273;
    kk_ssize_t _own_x186 = kk_std_core_int_ssize__t(i, _ctx); /*ssize_t*/;
    _x_x273 = kk_std_core_bytes_unsafe_index(b, _own_x186, _ctx); /*uint8*/
    return kk_integer_from_byte(_x_x273,kk_context());
  }
}
 
// Assign a (clamped) byte `value` at index `i`. Throws on out-of-bound.


// lift anonymous function
struct kk_std_core_bytes_assign_fun285__t {
  struct kk_function_s _base;
  kk_bytes_t bs;
  kk_integer_t i;
  kk_integer_t value;
};
static kk_box_t kk_std_core_bytes_assign_fun285(kk_function_t _fself, kk_box_t _b_x55, kk_context_t* _ctx);
static kk_function_t kk_std_core_bytes_new_assign_fun285(kk_bytes_t bs, kk_integer_t i, kk_integer_t value, kk_context_t* _ctx) {
  struct kk_std_core_bytes_assign_fun285__t* _self = kk_function_alloc_as(struct kk_std_core_bytes_assign_fun285__t, 4, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_bytes_assign_fun285, kk_context());
  _self->bs = bs;
  _self->i = i;
  _self->value = value;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_bytes_assign_fun285(kk_function_t _fself, kk_box_t _b_x55, kk_context_t* _ctx) {
  struct kk_std_core_bytes_assign_fun285__t* _self = kk_function_as(struct kk_std_core_bytes_assign_fun285__t*, _fself, _ctx);
  kk_bytes_t bs = _self->bs; /* bytes */
  kk_integer_t i = _self->i; /* int */
  kk_integer_t value = _self->value; /* int */
  kk_drop_match(_self, {kk_bytes_dup(bs, _ctx);kk_integer_dup(i, _ctx);kk_integer_dup(value, _ctx);}, {}, _ctx)
  kk_unit_t _c_x10064_57 = kk_Unit;
  kk_unit_unbox(_b_x55);
  kk_bytes_t _x_x286;
  uint8_t _x_x287 = kk_std_core_int_uint8(value, _ctx); /*uint8*/
  _x_x286 = kk_std_core_bytes_unsafe_assign(bs, kk_std_core_int_ssize__t(i, _ctx), _x_x287, _ctx); /*bytes*/
  return kk_bytes_box(_x_x286);
}

kk_bytes_t kk_std_core_bytes_assign(kk_bytes_t bs, kk_integer_t i, kk_integer_t value, kk_context_t* _ctx) { /* (bs : bytes, i : int, value : int) -> exn bytes */ 
  kk_unit_t x_10076 = kk_Unit;
  bool _match_x181 = kk_integer_lt_borrow(i,(kk_integer_from_small(0)),kk_context()); /*bool*/;
  if (_match_x181) {
    kk_box_t _x_x275;
    kk_string_t _x_x276;
    kk_define_string_literal(static, _s_x277, 19, "index out of bounds", _ctx)
    _x_x276 = kk_string_dup(_s_x277, _ctx); /*string*/
    kk_std_core_types___at_optional _x_x278 = kk_std_core_types__new_OptArg(kk_std_core_exn__exception_info_box(kk_std_core_exn__new_ExnRange(_ctx), _ctx), _ctx); /*? 7*/
    _x_x275 = kk_std_core_exn_throw(_x_x276, _x_x278, _ctx); /*430*/
    kk_unit_unbox(_x_x275);
  }
  else {
    bool _match_x182;
    kk_integer_t _brw_x183;
    kk_ssize_t _x_x279 = kk_std_core_bytes_prim_length(bs, _ctx); /*ssize_t*/
    _brw_x183 = kk_integer_from_ssize_t(_x_x279,kk_context()); /*int*/
    bool _brw_x184 = kk_integer_gte_borrow(i,_brw_x183,kk_context()); /*bool*/;
    kk_integer_drop(_brw_x183, _ctx);
    _match_x182 = _brw_x184; /*bool*/
    if (_match_x182) {
      kk_box_t _x_x280;
      kk_string_t _x_x281;
      kk_define_string_literal(static, _s_x282, 19, "index out of bounds", _ctx)
      _x_x281 = kk_string_dup(_s_x282, _ctx); /*string*/
      kk_std_core_types___at_optional _x_x283 = kk_std_core_types__new_OptArg(kk_std_core_exn__exception_info_box(kk_std_core_exn__new_ExnRange(_ctx), _ctx), _ctx); /*? 7*/
      _x_x280 = kk_std_core_exn_throw(_x_x281, _x_x283, _ctx); /*430*/
      kk_unit_unbox(_x_x280);
    }
    else {
      
    }
  }
  if (kk_yielding(kk_context())) {
    kk_box_t _x_x284 = kk_std_core_hnd_yield_extend(kk_std_core_bytes_new_assign_fun285(bs, i, value, _ctx), _ctx); /*2447*/
    return kk_bytes_unbox(_x_x284);
  }
  {
    uint8_t _x_x288 = kk_std_core_int_uint8(value, _ctx); /*uint8*/
    return kk_std_core_bytes_unsafe_assign(bs, kk_std_core_int_ssize__t(i, _ctx), _x_x288, _ctx);
  }
}
 
// Converts a sequence of qutf-8 bytes to a string.

kk_string_t kk_std_core_bytes_string(kk_bytes_t bytes_0, kk_context_t* _ctx) { /* (bytes : bytes) -> string */ 
  return kk_string_convert_from_qutf8(bytes_0,kk_context());
}

kk_string_t kk_std_core_bytes_prim_substring(kk_bytes_t b, kk_ssize_t start, kk_ssize_t len, kk_context_t* _ctx) { /* (b : bytes, start : ssize_t, len : ssize_t) -> string */ 
  return kk_string_convert_from_qutf8_slice(b,start,len,kk_context());
}
 
// Return a range of utf-8 encoded bytes as qutf-8

kk_string_t kk_std_core_bytes_substring(kk_bytes_t b, kk_std_core_types___at_optional start, kk_std_core_types___at_optional len, kk_context_t* _ctx) { /* (b : bytes, start : ? int, len : ? int) -> string */ 
  kk_integer_t total;
  kk_ssize_t _x_x289 = kk_std_core_bytes_prim_length(b, _ctx); /*ssize_t*/
  total = kk_integer_from_ssize_t(_x_x289,kk_context()); /*int*/
  kk_integer_t i_0_10017;
  bool _match_x177;
  kk_integer_t _brw_x178;
  if (kk_std_core_types__is_OptArg(start, _ctx)) {
    kk_box_t _box_x58 = start._cons._OptArg.value;
    kk_integer_t _uniq_start_885 = kk_integer_unbox(_box_x58, _ctx);
    kk_integer_dup(_uniq_start_885, _ctx);
    _brw_x178 = _uniq_start_885; /*int*/
  }
  else {
    _brw_x178 = kk_integer_from_small(0); /*int*/
  }
  bool _brw_x179 = kk_integer_gte_borrow(_brw_x178,(kk_integer_from_small(0)),kk_context()); /*bool*/;
  kk_integer_drop(_brw_x178, _ctx);
  _match_x177 = _brw_x179; /*bool*/
  if (_match_x177) {
    if (kk_std_core_types__is_OptArg(start, _ctx)) {
      kk_box_t _box_x59 = start._cons._OptArg.value;
      kk_integer_t _uniq_start_885_0 = kk_integer_unbox(_box_x59, _ctx);
      kk_integer_dup(_uniq_start_885_0, _ctx);
      kk_std_core_types___at_optional_drop(start, _ctx);
      i_0_10017 = _uniq_start_885_0; /*int*/
    }
    else {
      i_0_10017 = kk_integer_from_small(0); /*int*/
    }
  }
  else {
    kk_std_core_types___at_optional_drop(start, _ctx);
    i_0_10017 = kk_integer_from_small(0); /*int*/
  }
  kk_integer_t ofs;
  bool _match_x176 = kk_integer_lte_borrow(i_0_10017,total,kk_context()); /*bool*/;
  if (_match_x176) {
    ofs = i_0_10017; /*int*/
  }
  else {
    kk_integer_drop(i_0_10017, _ctx);
    ofs = kk_integer_dup(total, _ctx); /*int*/
  }
  kk_integer_t count;
  bool _match_x170;
  kk_integer_t _brw_x174;
  if (kk_std_core_types__is_OptArg(len, _ctx)) {
    kk_box_t _box_x60 = len._cons._OptArg.value;
    kk_integer_t _uniq_len_889 = kk_integer_unbox(_box_x60, _ctx);
    kk_integer_dup(_uniq_len_889, _ctx);
    _brw_x174 = _uniq_len_889; /*int*/
  }
  else {
    _brw_x174 = kk_integer_from_small(-1); /*int*/
  }
  bool _brw_x175 = kk_integer_lt_borrow(_brw_x174,(kk_integer_from_small(0)),kk_context()); /*bool*/;
  kk_integer_drop(_brw_x174, _ctx);
  _match_x170 = _brw_x175; /*bool*/
  if (_match_x170) {
    kk_integer_t _x_x290 = kk_integer_dup(ofs, _ctx); /*int*/
    count = kk_integer_sub(total,_x_x290,kk_context()); /*int*/
  }
  else {
    bool _match_x171;
    kk_integer_t _brw_x172;
    kk_integer_t _x_x291 = kk_integer_dup(ofs, _ctx); /*int*/
    kk_integer_t _x_x292;
    if (kk_std_core_types__is_OptArg(len, _ctx)) {
      kk_box_t _box_x61 = len._cons._OptArg.value;
      kk_integer_t _uniq_len_889_0 = kk_integer_unbox(_box_x61, _ctx);
      kk_integer_dup(_uniq_len_889_0, _ctx);
      _x_x292 = _uniq_len_889_0; /*int*/
    }
    else {
      _x_x292 = kk_integer_from_small(-1); /*int*/
    }
    _brw_x172 = kk_integer_add(_x_x291,_x_x292,kk_context()); /*int*/
    bool _brw_x173 = kk_integer_gt_borrow(_brw_x172,total,kk_context()); /*bool*/;
    kk_integer_drop(_brw_x172, _ctx);
    _match_x171 = _brw_x173; /*bool*/
    if (_match_x171) {
      kk_integer_t _x_x293 = kk_integer_dup(ofs, _ctx); /*int*/
      count = kk_integer_sub(total,_x_x293,kk_context()); /*int*/
    }
    else {
      kk_integer_drop(total, _ctx);
      if (kk_std_core_types__is_OptArg(len, _ctx)) {
        kk_box_t _box_x62 = len._cons._OptArg.value;
        kk_integer_t _uniq_len_889_1 = kk_integer_unbox(_box_x62, _ctx);
        kk_integer_dup(_uniq_len_889_1, _ctx);
        count = _uniq_len_889_1; /*int*/
      }
      else {
        count = kk_integer_from_small(-1); /*int*/
      }
    }
  }
  bool _match_x168;
  bool _brw_x169 = kk_integer_lte_borrow(count,(kk_integer_from_small(0)),kk_context()); /*bool*/;
  kk_integer_drop(count, _ctx);
  _match_x168 = _brw_x169; /*bool*/
  if (_match_x168) {
    kk_integer_drop(ofs, _ctx);
    kk_std_core_types___at_optional_drop(len, _ctx);
    kk_bytes_drop(b, _ctx);
    return kk_string_empty();
  }
  {
    kk_ssize_t _x_x295;
    kk_integer_t _x_x296;
    if (kk_std_core_types__is_OptArg(len, _ctx)) {
      kk_box_t _box_x63 = len._cons._OptArg.value;
      kk_integer_t _uniq_len_889_2 = kk_integer_unbox(_box_x63, _ctx);
      kk_integer_dup(_uniq_len_889_2, _ctx);
      kk_std_core_types___at_optional_drop(len, _ctx);
      _x_x296 = _uniq_len_889_2; /*int*/
    }
    else {
      _x_x296 = kk_integer_from_small(-1); /*int*/
    }
    _x_x295 = kk_std_core_int_ssize__t(_x_x296, _ctx); /*ssize_t*/
    return kk_std_core_bytes_prim_substring(b, kk_std_core_int_ssize__t(ofs, _ctx), _x_x295, _ctx);
  }
}
 
// Return initial `n<=3` utf-8 continuation bytes (`>=0x80`)

kk_ssize_t kk_std_core_bytes_utf8_partial_pre(kk_bytes_t b, kk_context_t* _ctx) { /* (b : bytes) -> ssize_t */ 
  return kk_bytes_utf8_partial_pre_borrow(b,kk_context());
}
 
// Return final `n<=3` bytes for an incomplete utf-8 code point encoding.

kk_ssize_t kk_std_core_bytes_utf8_partial_post(kk_bytes_t b, kk_context_t* _ctx) { /* (b : bytes) -> ssize_t */ 
  return kk_bytes_utf8_partial_post_borrow(b,kk_context());
}

kk_std_core_types__tuple2 kk_std_core_bytes_partial_strings(kk_bytes_t b, kk_std_core_types___at_optional previous_post, kk_context_t* _ctx) { /* (b : bytes, previous-post : ? bytes) -> (list<string>, bytes) */ 
  kk_integer_t pre_len;
  kk_ssize_t _x_x297 = kk_std_core_bytes_utf8_partial_pre(b, _ctx); /*ssize_t*/
  pre_len = kk_integer_from_ssize_t(_x_x297,kk_context()); /*int*/
  kk_integer_t post_len;
  kk_ssize_t _x_x298 = kk_std_core_bytes_utf8_partial_post(b, _ctx); /*ssize_t*/
  post_len = kk_integer_from_ssize_t(_x_x298,kk_context()); /*int*/
  kk_integer_t x_0_10036;
  kk_ssize_t _x_x299 = kk_std_core_bytes_prim_length(b, _ctx); /*ssize_t*/
  x_0_10036 = kk_integer_from_ssize_t(_x_x299,kk_context()); /*int*/
  kk_integer_t x_10034;
  kk_integer_t _x_x300 = kk_integer_dup(pre_len, _ctx); /*int*/
  x_10034 = kk_integer_sub(x_0_10036,_x_x300,kk_context()); /*int*/
  kk_integer_t j_10033;
  kk_integer_t _x_x301 = kk_integer_dup(post_len, _ctx); /*int*/
  j_10033 = kk_integer_sub(x_10034,_x_x301,kk_context()); /*int*/
  kk_integer_t mid_len;
  bool _match_x167 = kk_integer_gte_borrow((kk_integer_from_small(0)),j_10033,kk_context()); /*bool*/;
  if (_match_x167) {
    kk_integer_drop(j_10033, _ctx);
    mid_len = kk_integer_from_small(0); /*int*/
  }
  else {
    mid_len = j_10033; /*int*/
  }
  kk_bytes_t partial;
  bool _match_x166 = kk_integer_eq_borrow(pre_len,(kk_integer_from_small(0)),kk_context()); /*bool*/;
  if (_match_x166) {
    if (kk_std_core_types__is_OptArg(previous_post, _ctx)) {
      kk_box_t _box_x64 = previous_post._cons._OptArg.value;
      kk_bytes_t _uniq_previous_post_992 = kk_bytes_unbox(_box_x64);
      kk_bytes_dup(_uniq_previous_post_992, _ctx);
      kk_std_core_types___at_optional_drop(previous_post, _ctx);
      partial = _uniq_previous_post_992; /*bytes*/
    }
    else {
      partial = kk_bytes_dup(kk_std_core_bytes_empty, _ctx); /*bytes*/
    }
  }
  else {
    kk_bytes_t b2_10040;
    kk_bytes_t _x_x302 = kk_bytes_dup(b, _ctx); /*bytes*/
    kk_std_core_types___at_optional _x_x303 = kk_std_core_types__new_OptArg(kk_integer_box(kk_integer_from_small(0), _ctx), _ctx); /*? 7*/
    kk_std_core_types___at_optional _x_x304;
    kk_box_t _x_x305;
    kk_integer_t _x_x306 = kk_integer_dup(pre_len, _ctx); /*int*/
    _x_x305 = kk_integer_box(_x_x306, _ctx); /*7*/
    _x_x304 = kk_std_core_types__new_OptArg(_x_x305, _ctx); /*? 7*/
    b2_10040 = kk_std_core_bytes_subbytes(_x_x302, _x_x303, _x_x304, _ctx); /*bytes*/
    kk_bytes_t _x_x307;
    if (kk_std_core_types__is_OptArg(previous_post, _ctx)) {
      kk_box_t _box_x69 = previous_post._cons._OptArg.value;
      kk_bytes_t _uniq_previous_post_992_0 = kk_bytes_unbox(_box_x69);
      kk_bytes_dup(_uniq_previous_post_992_0, _ctx);
      kk_std_core_types___at_optional_drop(previous_post, _ctx);
      _x_x307 = _uniq_previous_post_992_0; /*bytes*/
    }
    else {
      _x_x307 = kk_bytes_dup(kk_std_core_bytes_empty, _ctx); /*bytes*/
    }
    partial = kk_std_core_bytes_prim_append(_x_x307, b2_10040, _ctx); /*bytes*/
  }
  bool _match_x158 = kk_integer_eq_borrow(mid_len,(kk_integer_from_small(0)),kk_context()); /*bool*/;
  if (_match_x158) {
    bool _match_x162 = kk_integer_eq_borrow(post_len,(kk_integer_from_small(0)),kk_context()); /*bool*/;
    if (_match_x162) {
      kk_integer_drop(pre_len, _ctx);
      kk_integer_drop(post_len, _ctx);
      kk_integer_drop(mid_len, _ctx);
      kk_bytes_drop(b, _ctx);
      return kk_std_core_types__new_Tuple2(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx), kk_bytes_box(partial), _ctx);
    }
    {
      kk_std_core_types__list xs_10041;
      bool _match_x163;
      kk_integer_t _brw_x164;
      kk_ssize_t _x_x308 = kk_std_core_bytes_prim_length(partial, _ctx); /*ssize_t*/
      _brw_x164 = kk_integer_from_ssize_t(_x_x308,kk_context()); /*int*/
      bool _brw_x165 = kk_integer_eq_borrow(_brw_x164,(kk_integer_from_small(0)),kk_context()); /*bool*/;
      kk_integer_drop(_brw_x164, _ctx);
      _match_x163 = _brw_x165; /*bool*/
      if (_match_x163) {
        kk_bytes_drop(partial, _ctx);
        xs_10041 = kk_std_core_types__new_Nil(_ctx); /*list<string>*/
      }
      else {
        kk_string_t _b_x72_74 = kk_std_core_bytes_string(partial, _ctx); /*string*/;
        xs_10041 = kk_std_core_types__new_Cons(kk_reuse_null, 0, kk_string_box(_b_x72_74), kk_std_core_types__new_Nil(_ctx), _ctx); /*list<string>*/
      }
      kk_string_t _b_x78_80;
      kk_bytes_t _x_x309 = kk_bytes_dup(b, _ctx); /*bytes*/
      kk_std_core_types___at_optional _x_x310;
      kk_box_t _x_x311;
      kk_integer_t _x_x312 = kk_integer_dup(pre_len, _ctx); /*int*/
      _x_x311 = kk_integer_box(_x_x312, _ctx); /*7*/
      _x_x310 = kk_std_core_types__new_OptArg(_x_x311, _ctx); /*? 7*/
      kk_std_core_types___at_optional _x_x313;
      kk_box_t _x_x314;
      kk_integer_t _x_x315 = kk_integer_dup(mid_len, _ctx); /*int*/
      _x_x314 = kk_integer_box(_x_x315, _ctx); /*7*/
      _x_x313 = kk_std_core_types__new_OptArg(_x_x314, _ctx); /*? 7*/
      _b_x78_80 = kk_std_core_bytes_substring(_x_x309, _x_x310, _x_x313, _ctx); /*string*/
      kk_std_core_types__list _b_x86_106;
      kk_std_core_types__list _x_x316 = kk_std_core_types__new_Cons(kk_reuse_null, 0, kk_string_box(_b_x78_80), kk_std_core_types__new_Nil(_ctx), _ctx); /*list<81>*/
      _b_x86_106 = kk_std_core_list_append(xs_10041, _x_x316, _ctx); /*list<string>*/
      kk_integer_t _b_x84_108 = kk_integer_add(pre_len,mid_len,kk_context()); /*int*/;
      kk_bytes_t _b_x87_107;
      kk_std_core_types___at_optional _x_x317 = kk_std_core_types__new_OptArg(kk_integer_box(_b_x84_108, _ctx), _ctx); /*? 7*/
      kk_std_core_types___at_optional _x_x318 = kk_std_core_types__new_OptArg(kk_integer_box(post_len, _ctx), _ctx); /*? 7*/
      _b_x87_107 = kk_std_core_bytes_subbytes(b, _x_x317, _x_x318, _ctx); /*bytes*/
      return kk_std_core_types__new_Tuple2(kk_std_core_types__list_box(_b_x86_106, _ctx), kk_bytes_box(_b_x87_107), _ctx);
    }
  }
  {
    kk_std_core_types__list xs_0_10047;
    bool _match_x159;
    kk_integer_t _brw_x160;
    kk_ssize_t _x_x319 = kk_std_core_bytes_prim_length(partial, _ctx); /*ssize_t*/
    _brw_x160 = kk_integer_from_ssize_t(_x_x319,kk_context()); /*int*/
    bool _brw_x161 = kk_integer_eq_borrow(_brw_x160,(kk_integer_from_small(0)),kk_context()); /*bool*/;
    kk_integer_drop(_brw_x160, _ctx);
    _match_x159 = _brw_x161; /*bool*/
    if (_match_x159) {
      kk_bytes_drop(partial, _ctx);
      xs_0_10047 = kk_std_core_types__new_Nil(_ctx); /*list<string>*/
    }
    else {
      kk_string_t _b_x88_90 = kk_std_core_bytes_string(partial, _ctx); /*string*/;
      xs_0_10047 = kk_std_core_types__new_Cons(kk_reuse_null, 0, kk_string_box(_b_x88_90), kk_std_core_types__new_Nil(_ctx), _ctx); /*list<string>*/
    }
    kk_string_t _b_x94_96;
    kk_bytes_t _x_x320 = kk_bytes_dup(b, _ctx); /*bytes*/
    kk_std_core_types___at_optional _x_x321;
    kk_box_t _x_x322;
    kk_integer_t _x_x323 = kk_integer_dup(pre_len, _ctx); /*int*/
    _x_x322 = kk_integer_box(_x_x323, _ctx); /*7*/
    _x_x321 = kk_std_core_types__new_OptArg(_x_x322, _ctx); /*? 7*/
    kk_std_core_types___at_optional _x_x324;
    kk_box_t _x_x325;
    kk_integer_t _x_x326 = kk_integer_dup(mid_len, _ctx); /*int*/
    _x_x325 = kk_integer_box(_x_x326, _ctx); /*7*/
    _x_x324 = kk_std_core_types__new_OptArg(_x_x325, _ctx); /*? 7*/
    _b_x94_96 = kk_std_core_bytes_substring(_x_x320, _x_x321, _x_x324, _ctx); /*string*/
    kk_std_core_types__list _b_x102_110;
    kk_std_core_types__list _x_x327 = kk_std_core_types__new_Cons(kk_reuse_null, 0, kk_string_box(_b_x94_96), kk_std_core_types__new_Nil(_ctx), _ctx); /*list<81>*/
    _b_x102_110 = kk_std_core_list_append(xs_0_10047, _x_x327, _ctx); /*list<string>*/
    kk_integer_t _b_x100_112 = kk_integer_add(pre_len,mid_len,kk_context()); /*int*/;
    kk_bytes_t _b_x103_111;
    kk_std_core_types___at_optional _x_x328 = kk_std_core_types__new_OptArg(kk_integer_box(_b_x100_112, _ctx), _ctx); /*? 7*/
    kk_std_core_types___at_optional _x_x329 = kk_std_core_types__new_OptArg(kk_integer_box(post_len, _ctx), _ctx); /*? 7*/
    _b_x103_111 = kk_std_core_bytes_subbytes(b, _x_x328, _x_x329, _ctx); /*bytes*/
    return kk_std_core_types__new_Tuple2(kk_std_core_types__list_box(_b_x102_110, _ctx), kk_bytes_box(_b_x103_111), _ctx);
  }
}
 
// lifted local: list/string, collect

kk_std_core_types__list kk_std_core_bytes_list_fs__trmc_lift_string_1374(kk_bytes_t previous_post, kk_std_core_types__list xs, kk_std_core_types__cctx _acc, kk_context_t* _ctx) { /* (previous-post : bytes, xs : list<bytes>, ctx<list<list<string>>>) -> list<list<string>> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Nil(xs, _ctx)) {
    kk_string_t _b_x114_138 = kk_std_core_bytes_string(previous_post, _ctx); /*string*/;
    kk_box_t _x_x330;
    kk_box_t _x_x331;
    kk_std_core_types__list _x_x332;
    kk_box_t _x_x333;
    kk_std_core_types__list _x_x334 = kk_std_core_types__new_Cons(kk_reuse_null, 0, kk_string_box(_b_x114_138), kk_std_core_types__new_Nil(_ctx), _ctx); /*list<81>*/
    _x_x333 = kk_std_core_types__list_box(_x_x334, _ctx); /*81*/
    _x_x332 = kk_std_core_types__new_Cons(kk_reuse_null, 0, _x_x333, kk_std_core_types__new_Nil(_ctx), _ctx); /*list<81>*/
    _x_x331 = kk_std_core_types__list_box(_x_x332, _ctx); /*-1*/
    _x_x330 = kk_cctx_apply_linear(_acc,_x_x331,kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x330, KK_OWNED, _ctx);
  }
  {
    struct kk_std_core_types_Cons* _con_x335 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t _box_x120 = _con_x335->head;
    kk_std_core_types__list bb = _con_x335->tail;
    kk_bytes_t b = kk_bytes_unbox(_box_x120);
    kk_reuse_t _ru_x225 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      _ru_x225 = (kk_datatype_ptr_reuse(xs, _ctx));
    }
    else {
      kk_bytes_dup(b, _ctx);
      kk_std_core_types__list_dup(bb, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    kk_bytes_t _b_x121_140 = previous_post; /*bytes*/;
    kk_std_core_types__tuple2 _match_x157;
    kk_std_core_types___at_optional _x_x336 = kk_std_core_types__new_OptArg(kk_bytes_box(_b_x121_140), _ctx); /*? 7*/
    _match_x157 = kk_std_core_bytes_partial_strings(b, _x_x336, _ctx); /*(list<string>, bytes)*/
    {
      kk_box_t _box_x122 = _match_x157.fst;
      kk_box_t _box_x123 = _match_x157.snd;
      kk_std_core_types__list part = kk_std_core_types__list_unbox(_box_x122, KK_BORROWED, _ctx);
      kk_bytes_t post = kk_bytes_unbox(_box_x123);
      kk_std_core_types__list_dup(part, _ctx);
      kk_bytes_dup(post, _ctx);
      kk_std_core_types__tuple2_drop(_match_x157, _ctx);
      kk_std_core_types__list _trmc_x10054 = kk_datatype_null(); /*list<list<string>>*/;
      kk_std_core_types__list _trmc_x10055 = kk_std_core_types__new_Cons(_ru_x225, 0, kk_std_core_types__list_box(part, _ctx), _trmc_x10054, _ctx); /*list<list<string>>*/;
      kk_field_addr_t _b_x133_143 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10055, _ctx)->tail, _ctx); /*@field-addr<list<list<string>>>*/;
      { // tailcall
        kk_std_core_types__cctx _x_x337 = kk_cctx_extend_linear(_acc,(kk_std_core_types__list_box(_trmc_x10055, _ctx)),_b_x133_143,kk_context()); /*ctx<0>*/
        previous_post = post;
        xs = bb;
        _acc = _x_x337;
        goto kk__tailcall;
      }
    }
  }
}
 
// lifted local: list/string, collect

kk_std_core_types__list kk_std_core_bytes_list_fs__lift_string_1374(kk_bytes_t previous_post_0, kk_std_core_types__list xs_0, kk_context_t* _ctx) { /* (previous-post : bytes, xs : list<bytes>) -> list<list<string>> */ 
  kk_std_core_types__cctx _x_x338 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_bytes_list_fs__trmc_lift_string_1374(previous_post_0, xs_0, _x_x338, _ctx);
}
 
// Convert a sequence of qutf-8 bytes to a string. Take a potential `previous-post` previous
// uncompleted utf-8 code point (of at most 3 bytes) (in case the full byte sequence was split
// over a utf-8 code point). Returns the qutf-8 decoded string and also potential left-over
// bytes for a final uncompleted utf-8 code point (of at most 3 bytes).

kk_std_core_types__tuple2 kk_std_core_bytes_partial_string(kk_bytes_t b, kk_std_core_types___at_optional previous_post, kk_context_t* _ctx) { /* (b : bytes, previous-post : ? bytes) -> (string, bytes) */ 
  kk_bytes_t _b_x148_153;
  if (kk_std_core_types__is_OptArg(previous_post, _ctx)) {
    kk_box_t _box_x147 = previous_post._cons._OptArg.value;
    kk_bytes_t _uniq_previous_post_1334 = kk_bytes_unbox(_box_x147);
    kk_bytes_dup(_uniq_previous_post_1334, _ctx);
    kk_std_core_types___at_optional_drop(previous_post, _ctx);
    _b_x148_153 = _uniq_previous_post_1334; /*bytes*/
  }
  else {
    _b_x148_153 = kk_bytes_dup(kk_std_core_bytes_empty, _ctx); /*bytes*/
  }
  kk_std_core_types__tuple2 _match_x156;
  kk_std_core_types___at_optional _x_x342 = kk_std_core_types__new_OptArg(kk_bytes_box(_b_x148_153), _ctx); /*? 7*/
  _match_x156 = kk_std_core_bytes_partial_strings(b, _x_x342, _ctx); /*(list<string>, bytes)*/
  {
    kk_box_t _box_x149 = _match_x156.fst;
    kk_box_t _box_x150 = _match_x156.snd;
    kk_std_core_types__list parts = kk_std_core_types__list_unbox(_box_x149, KK_BORROWED, _ctx);
    kk_bytes_t post = kk_bytes_unbox(_box_x150);
    kk_std_core_types__list_dup(parts, _ctx);
    kk_bytes_dup(post, _ctx);
    kk_std_core_types__tuple2_drop(_match_x156, _ctx);
    kk_string_t _b_x151_154 = kk_std_core_list_concat_fs_join(parts, _ctx); /*string*/;
    return kk_std_core_types__new_Tuple2(kk_string_box(_b_x151_154), kk_bytes_box(post), _ctx);
  }
}

// initialization
void kk_std_core_bytes__init(kk_context_t* _ctx){
  static bool _kk_initialized = false;
  if (_kk_initialized) return;
  _kk_initialized = true;
  kk_std_core_types__init(_ctx);
  kk_std_core_exn__init(_ctx);
  kk_std_core_bool__init(_ctx);
  kk_std_core_int__init(_ctx);
  kk_std_core_show__init(_ctx);
  kk_std_core_vector__init(_ctx);
  kk_std_core_string__init(_ctx);
  kk_std_core_list__init(_ctx);
  kk_std_core_hnd__init(_ctx);
  #if defined(KK_CUSTOM_INIT)
    KK_CUSTOM_INIT (_ctx);
  #endif
  {
    kk_std_core_bytes_empty = kk_std_core_bytes_prim_empty(_ctx); /*bytes*/
  }
}

// termination
void kk_std_core_bytes__done(kk_context_t* _ctx){
  static bool _kk_done = false;
  if (_kk_done) return;
  _kk_done = true;
  #if defined(KK_CUSTOM_DONE)
    KK_CUSTOM_DONE (_ctx);
  #endif
  kk_bytes_drop(kk_std_core_bytes_empty, _ctx);
  kk_std_core_hnd__done(_ctx);
  kk_std_core_list__done(_ctx);
  kk_std_core_string__done(_ctx);
  kk_std_core_vector__done(_ctx);
  kk_std_core_show__done(_ctx);
  kk_std_core_int__done(_ctx);
  kk_std_core_bool__done(_ctx);
  kk_std_core_exn__done(_ctx);
  kk_std_core_types__done(_ctx);
}
