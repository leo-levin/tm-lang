// Koka generated module: std/core/types, koka version: 3.2.9, platform: 64-bit
#include "std_core_types.h"
/*---------------------------------------------------------------------------
  Copyright 2020-2024, Microsoft Research, Daan Leijen.

  This is free software; you can redistribute it and/or modify it under the
  terms of the Apache License, Version 2.0. A copy of the License can be
  found in the LICENSE file at the root of this distribution.
---------------------------------------------------------------------------*/

kk_decl_noinline kk_std_core_types__cctx kk_cctx_compose_shared( kk_std_core_types__cctx acc1, kk_std_core_types__cctx acc2, kk_context_t* ctx  ) {
  kk_assert_internal(!kk_cctx_is_empty(acc2));
  kk_assert_internal(!kk_block_is_unique(kk_ptr_unbox(acc2.res,ctx)));
  kk_box_t* holeptr = NULL;
  kk_box_t res = kk_cctx_copy(acc2.res,kk_field_addr_ptr(acc2.holeptr,ctx),&holeptr,ctx);
  return kk_cctx_extend(acc1,res,kk_field_addr_create(holeptr,ctx),ctx);
}

kk_reuse_t kk_std_core_types__no_reuse(kk_context_t* _ctx) { /* () -> @reuse */ 
  return NULL;
}

kk_std_core_types__tuple2 kk_std_core_types_tuple2_fs__copy(kk_std_core_types__tuple2 _this, kk_std_core_types___at_optional fst, kk_std_core_types___at_optional snd, kk_context_t* _ctx) { /* forall<a,b> ((a, b), fst : ? a, snd : ? b) -> (a, b) */ 
  kk_box_t _x_x4;
  if (kk_std_core_types__is_OptArg(fst, _ctx)) {
    kk_box_t _uniq_fst_570 = fst._cons._OptArg.value;
    _x_x4 = _uniq_fst_570; /*607*/
  }
  else {
    kk_box_t _x = _this.fst;
    kk_box_dup(_x, _ctx);
    _x_x4 = _x; /*607*/
  }
  kk_box_t _x_x5;
  if (kk_std_core_types__is_OptArg(snd, _ctx)) {
    kk_box_t _uniq_snd_584 = snd._cons._OptArg.value;
    kk_std_core_types__tuple2_drop(_this, _ctx);
    _x_x5 = _uniq_snd_584; /*608*/
  }
  else {
    kk_box_t _x_0 = _this.snd;
    kk_box_dup(_x_0, _ctx);
    kk_std_core_types__tuple2_drop(_this, _ctx);
    _x_x5 = _x_0; /*608*/
  }
  return kk_std_core_types__new_Tuple2(_x_x4, _x_x5, _ctx);
}

kk_std_core_types__tuple3 kk_std_core_types_tuple3_fs__copy(kk_std_core_types__tuple3 _this, kk_std_core_types___at_optional fst, kk_std_core_types___at_optional snd, kk_std_core_types___at_optional thd, kk_context_t* _ctx) { /* forall<a,b,c> ((a, b, c), fst : ? a, snd : ? b, thd : ? c) -> (a, b, c) */ 
  kk_box_t _x_x6;
  if (kk_std_core_types__is_OptArg(fst, _ctx)) {
    kk_box_t _uniq_fst_758 = fst._cons._OptArg.value;
    _x_x6 = _uniq_fst_758; /*823*/
  }
  else {
    kk_box_t _x = _this.fst;
    kk_box_dup(_x, _ctx);
    _x_x6 = _x; /*823*/
  }
  kk_box_t _x_x7;
  if (kk_std_core_types__is_OptArg(snd, _ctx)) {
    kk_box_t _uniq_snd_775 = snd._cons._OptArg.value;
    _x_x7 = _uniq_snd_775; /*824*/
  }
  else {
    kk_box_t _x_0 = _this.snd;
    kk_box_dup(_x_0, _ctx);
    _x_x7 = _x_0; /*824*/
  }
  kk_box_t _x_x8;
  if (kk_std_core_types__is_OptArg(thd, _ctx)) {
    kk_box_t _uniq_thd_792 = thd._cons._OptArg.value;
    kk_std_core_types__tuple3_drop(_this, _ctx);
    _x_x8 = _uniq_thd_792; /*825*/
  }
  else {
    kk_box_t _x_1 = _this.thd;
    kk_box_dup(_x_1, _ctx);
    kk_std_core_types__tuple3_drop(_this, _ctx);
    _x_x8 = _x_1; /*825*/
  }
  return kk_std_core_types__new_Tuple3(_x_x6, _x_x7, _x_x8, _ctx);
}

kk_std_core_types__tuple4 kk_std_core_types_tuple4_fs__copy(kk_std_core_types__tuple4 _this, kk_std_core_types___at_optional fst, kk_std_core_types___at_optional snd, kk_std_core_types___at_optional thd, kk_std_core_types___at_optional field4, kk_context_t* _ctx) { /* forall<a,b,c,d> ((a, b, c, d), fst : ? a, snd : ? b, thd : ? c, field4 : ? d) -> (a, b, c, d) */ 
  kk_box_t _x_x13;
  if (kk_std_core_types__is_OptArg(fst, _ctx)) {
    kk_box_t _uniq_fst_1067 = fst._cons._OptArg.value;
    _x_x13 = _uniq_fst_1067; /*1166*/
  }
  else {
    struct kk_std_core_types_Tuple4* _con_x14 = kk_std_core_types__as_Tuple4(_this, _ctx);
    kk_box_t _x = _con_x14->fst;
    kk_box_dup(_x, _ctx);
    _x_x13 = _x; /*1166*/
  }
  kk_box_t _x_x15;
  if (kk_std_core_types__is_OptArg(snd, _ctx)) {
    kk_box_t _uniq_snd_1087 = snd._cons._OptArg.value;
    _x_x15 = _uniq_snd_1087; /*1167*/
  }
  else {
    struct kk_std_core_types_Tuple4* _con_x16 = kk_std_core_types__as_Tuple4(_this, _ctx);
    kk_box_t _x_0 = _con_x16->snd;
    kk_box_dup(_x_0, _ctx);
    _x_x15 = _x_0; /*1167*/
  }
  kk_box_t _x_x17;
  if (kk_std_core_types__is_OptArg(thd, _ctx)) {
    kk_box_t _uniq_thd_1107 = thd._cons._OptArg.value;
    _x_x17 = _uniq_thd_1107; /*1168*/
  }
  else {
    struct kk_std_core_types_Tuple4* _con_x18 = kk_std_core_types__as_Tuple4(_this, _ctx);
    kk_box_t _x_1 = _con_x18->thd;
    kk_box_dup(_x_1, _ctx);
    _x_x17 = _x_1; /*1168*/
  }
  kk_box_t _x_x19;
  if (kk_std_core_types__is_OptArg(field4, _ctx)) {
    kk_box_t _uniq_field4_1127 = field4._cons._OptArg.value;
    kk_datatype_ptr_dropn(_this, (KK_I32(4)), _ctx);
    _x_x19 = _uniq_field4_1127; /*1169*/
  }
  else {
    struct kk_std_core_types_Tuple4* _con_x20 = kk_std_core_types__as_Tuple4(_this, _ctx);
    kk_box_t _pat_0_3 = _con_x20->fst;
    kk_box_t _pat_1_4 = _con_x20->snd;
    kk_box_t _pat_2_3 = _con_x20->thd;
    kk_box_t _x_2 = _con_x20->field4;
    if kk_likely(kk_datatype_ptr_is_unique(_this, _ctx)) {
      kk_box_drop(_pat_2_3, _ctx);
      kk_box_drop(_pat_1_4, _ctx);
      kk_box_drop(_pat_0_3, _ctx);
      kk_datatype_ptr_free_small(_this, _ctx);
    }
    else {
      kk_box_dup(_x_2, _ctx);
      kk_datatype_ptr_decref_small(_this, _ctx);
    }
    _x_x19 = _x_2; /*1169*/
  }
  return kk_std_core_types__new_Tuple4(kk_reuse_null, 0, _x_x13, _x_x15, _x_x17, _x_x19, _ctx);
}

kk_std_core_types__tuple5 kk_std_core_types_tuple5_fs__copy(kk_std_core_types__tuple5 _this, kk_std_core_types___at_optional fst, kk_std_core_types___at_optional snd, kk_std_core_types___at_optional thd, kk_std_core_types___at_optional field4, kk_std_core_types___at_optional field5, kk_context_t* _ctx) { /* forall<a,b,c,d,a1> ((a, b, c, d, a1), fst : ? a, snd : ? b, thd : ? c, field4 : ? d, field5 : ? a1) -> (a, b, c, d, a1) */ 
  kk_box_t _x_x26;
  if (kk_std_core_types__is_OptArg(fst, _ctx)) {
    kk_box_t _uniq_fst_1525 = fst._cons._OptArg.value;
    _x_x26 = _uniq_fst_1525; /*1664*/
  }
  else {
    struct kk_std_core_types_Tuple5* _con_x27 = kk_std_core_types__as_Tuple5(_this, _ctx);
    kk_box_t _x = _con_x27->fst;
    kk_box_dup(_x, _ctx);
    _x_x26 = _x; /*1664*/
  }
  kk_box_t _x_x28;
  if (kk_std_core_types__is_OptArg(snd, _ctx)) {
    kk_box_t _uniq_snd_1548 = snd._cons._OptArg.value;
    _x_x28 = _uniq_snd_1548; /*1665*/
  }
  else {
    struct kk_std_core_types_Tuple5* _con_x29 = kk_std_core_types__as_Tuple5(_this, _ctx);
    kk_box_t _x_0 = _con_x29->snd;
    kk_box_dup(_x_0, _ctx);
    _x_x28 = _x_0; /*1665*/
  }
  kk_box_t _x_x30;
  if (kk_std_core_types__is_OptArg(thd, _ctx)) {
    kk_box_t _uniq_thd_1571 = thd._cons._OptArg.value;
    _x_x30 = _uniq_thd_1571; /*1666*/
  }
  else {
    struct kk_std_core_types_Tuple5* _con_x31 = kk_std_core_types__as_Tuple5(_this, _ctx);
    kk_box_t _x_1 = _con_x31->thd;
    kk_box_dup(_x_1, _ctx);
    _x_x30 = _x_1; /*1666*/
  }
  kk_box_t _x_x32;
  if (kk_std_core_types__is_OptArg(field4, _ctx)) {
    kk_box_t _uniq_field4_1594 = field4._cons._OptArg.value;
    _x_x32 = _uniq_field4_1594; /*1667*/
  }
  else {
    struct kk_std_core_types_Tuple5* _con_x33 = kk_std_core_types__as_Tuple5(_this, _ctx);
    kk_box_t _x_2 = _con_x33->field4;
    kk_box_dup(_x_2, _ctx);
    _x_x32 = _x_2; /*1667*/
  }
  kk_box_t _x_x34;
  if (kk_std_core_types__is_OptArg(field5, _ctx)) {
    kk_box_t _uniq_field5_1617 = field5._cons._OptArg.value;
    kk_datatype_ptr_dropn(_this, (KK_I32(5)), _ctx);
    _x_x34 = _uniq_field5_1617; /*1668*/
  }
  else {
    struct kk_std_core_types_Tuple5* _con_x35 = kk_std_core_types__as_Tuple5(_this, _ctx);
    kk_box_t _pat_0_4 = _con_x35->fst;
    kk_box_t _pat_1_5 = _con_x35->snd;
    kk_box_t _pat_2_4 = _con_x35->thd;
    kk_box_t _pat_3_4 = _con_x35->field4;
    kk_box_t _x_3 = _con_x35->field5;
    if kk_likely(kk_datatype_ptr_is_unique(_this, _ctx)) {
      kk_box_drop(_pat_3_4, _ctx);
      kk_box_drop(_pat_2_4, _ctx);
      kk_box_drop(_pat_1_5, _ctx);
      kk_box_drop(_pat_0_4, _ctx);
      kk_datatype_ptr_free_small(_this, _ctx);
    }
    else {
      kk_box_dup(_x_3, _ctx);
      kk_datatype_ptr_decref_small(_this, _ctx);
    }
    _x_x34 = _x_3; /*1668*/
  }
  return kk_std_core_types__new_Tuple5(kk_reuse_null, 0, _x_x26, _x_x28, _x_x30, _x_x32, _x_x34, _ctx);
}
 
// Prevent inlining an expression by passing it to `keep` (which is a non-inlineable identity function)

kk_box_t kk_std_core_types_keep(kk_box_t x, kk_context_t* _ctx) { /* forall<a> (x : a) -> a */ 
  return x;
}
 
// Convert an integer to an `:ssize_t`. The number is _clamped_ to the maximal or minimum `:ssize_t`
// value if it is outside the range of an `:ssize_t`.
// Needed for evidence indices in `module std/core/hnd`

kk_ssize_t kk_std_core_types__make_ssize__t(kk_integer_t i, kk_context_t* _ctx) { /* (i : int) -> ssize_t */ 
  return kk_integer_clamp_ssize_t(i,kk_context());
}
 
// Append two strings

kk_string_t kk_std_core_types__lp__plus__plus__rp_(kk_string_t x, kk_string_t y, kk_context_t* _ctx) { /* (x : string, y : string) -> string */ 
  return kk_string_cat(x,y,kk_context());
}
 
// _Internal_: generated by type inference and later refined into one of the `open` variants in `std/core/hnd`.

kk_box_t kk_std_core_types__open(kk_box_t x, kk_context_t* _ctx) { /* forall<e,e1,a,b> (x : a) -> e1 b */ 
  return x;
}
 
// If a heap effect is unobservable, the heap effect can be erased by using the `run` fun.
// See also: _State in Haskell, by Simon Peyton Jones and John Launchbury_.

kk_box_t kk_std_core_types_run(kk_function_t action, kk_context_t* _ctx) { /* forall<e,a> (action : forall<h> () -> <alloc<h>,read<h>,write<h>|e> a) -> e a */ 
  return (kk_function_call(kk_box_t,(kk_function_t,kk_context_t*),action,(action,kk_context()),kk_context()));
}
 
// _Internal_. Internal function name for field addresses.

kk_field_addr_t kk_std_core_types__field_addr_of(kk_box_t x, kk_string_t conname, kk_string_t fieldname, kk_context_t* _ctx) { /* forall<a> (x : a, conname : string, fieldname : string) -> @field-addr<a> */ 
  return kk_field_addr_null();
}

// initialization
void kk_std_core_types__init(kk_context_t* _ctx){
  static bool _kk_initialized = false;
  if (_kk_initialized) return;
  _kk_initialized = true;
  #if defined(KK_CUSTOM_INIT)
    KK_CUSTOM_INIT (_ctx);
  #endif
}

// termination
void kk_std_core_types__done(kk_context_t* _ctx){
  static bool _kk_done = false;
  if (_kk_done) return;
  _kk_done = true;
  #if defined(KK_CUSTOM_DONE)
    KK_CUSTOM_DONE (_ctx);
  #endif
}
