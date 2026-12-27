// Koka generated module: std/core, koka version: 3.2.9, platform: 64-bit
#include "std_core.h"
/*---------------------------------------------------------------------------
  Copyright 2020-2021, Microsoft Research, Daan Leijen.

  This is free software; you can redistribute it and/or modify it under the
  terms of the Apache License, Version 2.0. A copy of the License can be
  found in the LICENSE file at the root of this distribution.
---------------------------------------------------------------------------*/

kk_box_t kk_main_console( kk_function_t action, kk_context_t* ctx ) {
  return kk_function_call(kk_box_t,(kk_function_t,kk_unit_t,kk_context_t*),action,(action,kk_Unit,ctx),ctx);
}


 
// Compose two functions `f` and `g`.


// lift anonymous function
struct kk_std_core_o_fun100__t {
  struct kk_function_s _base;
  kk_function_t f;
  kk_function_t g;
};
static kk_box_t kk_std_core_o_fun100(kk_function_t _fself, kk_box_t x, kk_context_t* _ctx);
static kk_function_t kk_std_core_new_o_fun100(kk_function_t f, kk_function_t g, kk_context_t* _ctx) {
  struct kk_std_core_o_fun100__t* _self = kk_function_alloc_as(struct kk_std_core_o_fun100__t, 3, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_o_fun100, kk_context());
  _self->f = f;
  _self->g = g;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_o_fun100(kk_function_t _fself, kk_box_t x, kk_context_t* _ctx) {
  struct kk_std_core_o_fun100__t* _self = kk_function_as(struct kk_std_core_o_fun100__t*, _fself, _ctx);
  kk_function_t f = _self->f; /* (241) -> 244 242 */
  kk_function_t g = _self->g; /* (243) -> 244 241 */
  kk_drop_match(_self, {kk_function_dup(f, _ctx);kk_function_dup(g, _ctx);}, {}, _ctx)
  kk_box_t x_0_10090 = kk_function_call(kk_box_t, (kk_function_t, kk_box_t, kk_context_t*), g, (g, x, _ctx), _ctx); /*241*/;
  if (kk_yielding(kk_context())) {
    kk_box_drop(x_0_10090, _ctx);
    return kk_std_core_hnd_yield_extend(f, _ctx);
  }
  {
    return kk_function_call(kk_box_t, (kk_function_t, kk_box_t, kk_context_t*), f, (f, x_0_10090, _ctx), _ctx);
  }
}

kk_function_t kk_std_core_o(kk_function_t f, kk_function_t g, kk_context_t* _ctx) { /* forall<a,b,c,e> (f : (a) -> e b, g : (c) -> e a) -> ((x : c) -> e b) */ 
  return kk_std_core_new_o_fun100(f, g, _ctx);
}
extern kk_box_t kk_std_core_const_fun101(kk_function_t _fself, kk_box_t ___wildcard_x108__6, kk_context_t* _ctx) {
  struct kk_std_core_const_fun101__t* _self = kk_function_as(struct kk_std_core_const_fun101__t*, _fself, _ctx);
  kk_box_t kkloc_default = _self->kkloc_default; /* 286 */
  kk_drop_match(_self, {kk_box_dup(kkloc_default, _ctx);}, {}, _ctx)
  kk_box_drop(___wildcard_x108__6, _ctx);
  return kkloc_default;
}
 
// monadic lift

kk_unit_t kk_std_core__mlift_while_10078(kk_function_t action, kk_function_t predicate, kk_unit_t wild, kk_context_t* _ctx) { /* forall<e> (action : () -> <div|e> (), predicate : () -> <div|e> bool, wild : ()) -> <div|e> () */ 
  kk_std_core_while(predicate, action, _ctx); return kk_Unit;
}
 
// monadic lift


// lift anonymous function
struct kk_std_core__mlift_while_10079_fun104__t {
  struct kk_function_s _base;
  kk_function_t action_0;
  kk_function_t predicate_0;
};
static kk_box_t kk_std_core__mlift_while_10079_fun104(kk_function_t _fself, kk_box_t _b_x1, kk_context_t* _ctx);
static kk_function_t kk_std_core_new_dash__at_mlift_while_10079_fun104(kk_function_t action_0, kk_function_t predicate_0, kk_context_t* _ctx) {
  struct kk_std_core__mlift_while_10079_fun104__t* _self = kk_function_alloc_as(struct kk_std_core__mlift_while_10079_fun104__t, 3, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core__mlift_while_10079_fun104, kk_context());
  _self->action_0 = action_0;
  _self->predicate_0 = predicate_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core__mlift_while_10079_fun104(kk_function_t _fself, kk_box_t _b_x1, kk_context_t* _ctx) {
  struct kk_std_core__mlift_while_10079_fun104__t* _self = kk_function_as(struct kk_std_core__mlift_while_10079_fun104__t*, _fself, _ctx);
  kk_function_t action_0 = _self->action_0; /* () -> <div|335> () */
  kk_function_t predicate_0 = _self->predicate_0; /* () -> <div|335> bool */
  kk_drop_match(_self, {kk_function_dup(action_0, _ctx);kk_function_dup(predicate_0, _ctx);}, {}, _ctx)
  kk_unit_t wild_0_3 = kk_Unit;
  kk_unit_unbox(_b_x1);
  kk_unit_t _x_x105 = kk_Unit;
  kk_std_core__mlift_while_10078(action_0, predicate_0, wild_0_3, _ctx);
  return kk_unit_box(_x_x105);
}

kk_unit_t kk_std_core__mlift_while_10079(kk_function_t action_0, kk_function_t predicate_0, bool _y_x10026, kk_context_t* _ctx) { /* forall<e> (action : () -> <div|e> (), predicate : () -> <div|e> bool, bool) -> <div|e> () */ 
  if (_y_x10026) {
    kk_unit_t x_10092 = kk_Unit;
    kk_function_t _x_x102 = kk_function_dup(action_0, _ctx); /*() -> <div|335> ()*/
    kk_function_call(kk_unit_t, (kk_function_t, kk_context_t*), _x_x102, (_x_x102, _ctx), _ctx);
    if (kk_yielding(kk_context())) {
      kk_box_t _x_x103 = kk_std_core_hnd_yield_extend(kk_std_core_new_dash__at_mlift_while_10079_fun104(action_0, predicate_0, _ctx), _ctx); /*2447*/
      kk_unit_unbox(_x_x103); return kk_Unit;
    }
    {
      kk_std_core__mlift_while_10078(action_0, predicate_0, x_10092, _ctx); return kk_Unit;
    }
  }
  {
    kk_function_drop(predicate_0, _ctx);
    kk_function_drop(action_0, _ctx);
    kk_Unit; return kk_Unit;
  }
}
 
// The `while` fun executes `action`  as long as `pred`  is `true`.


// lift anonymous function
struct kk_std_core_while_fun108__t {
  struct kk_function_s _base;
  kk_function_t action_1;
  kk_function_t predicate_1;
};
static kk_box_t kk_std_core_while_fun108(kk_function_t _fself, kk_box_t _b_x5, kk_context_t* _ctx);
static kk_function_t kk_std_core_new_while_fun108(kk_function_t action_1, kk_function_t predicate_1, kk_context_t* _ctx) {
  struct kk_std_core_while_fun108__t* _self = kk_function_alloc_as(struct kk_std_core_while_fun108__t, 3, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_while_fun108, kk_context());
  _self->action_1 = action_1;
  _self->predicate_1 = predicate_1;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_while_fun108(kk_function_t _fself, kk_box_t _b_x5, kk_context_t* _ctx) {
  struct kk_std_core_while_fun108__t* _self = kk_function_as(struct kk_std_core_while_fun108__t*, _fself, _ctx);
  kk_function_t action_1 = _self->action_1; /* () -> <div|335> () */
  kk_function_t predicate_1 = _self->predicate_1; /* () -> <div|335> bool */
  kk_drop_match(_self, {kk_function_dup(action_1, _ctx);kk_function_dup(predicate_1, _ctx);}, {}, _ctx)
  bool _y_x10026_0_10 = kk_bool_unbox(_b_x5); /*bool*/;
  kk_unit_t _x_x109 = kk_Unit;
  kk_std_core__mlift_while_10079(action_1, predicate_1, _y_x10026_0_10, _ctx);
  return kk_unit_box(_x_x109);
}


// lift anonymous function
struct kk_std_core_while_fun112__t {
  struct kk_function_s _base;
  kk_function_t action_1;
  kk_function_t predicate_1;
};
static kk_box_t kk_std_core_while_fun112(kk_function_t _fself, kk_box_t _b_x7, kk_context_t* _ctx);
static kk_function_t kk_std_core_new_while_fun112(kk_function_t action_1, kk_function_t predicate_1, kk_context_t* _ctx) {
  struct kk_std_core_while_fun112__t* _self = kk_function_alloc_as(struct kk_std_core_while_fun112__t, 3, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_while_fun112, kk_context());
  _self->action_1 = action_1;
  _self->predicate_1 = predicate_1;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_while_fun112(kk_function_t _fself, kk_box_t _b_x7, kk_context_t* _ctx) {
  struct kk_std_core_while_fun112__t* _self = kk_function_as(struct kk_std_core_while_fun112__t*, _fself, _ctx);
  kk_function_t action_1 = _self->action_1; /* () -> <div|335> () */
  kk_function_t predicate_1 = _self->predicate_1; /* () -> <div|335> bool */
  kk_drop_match(_self, {kk_function_dup(action_1, _ctx);kk_function_dup(predicate_1, _ctx);}, {}, _ctx)
  kk_unit_t wild_1_11 = kk_Unit;
  kk_unit_unbox(_b_x7);
  kk_unit_t _x_x113 = kk_Unit;
  kk_std_core__mlift_while_10078(action_1, predicate_1, wild_1_11, _ctx);
  return kk_unit_box(_x_x113);
}

kk_unit_t kk_std_core_while(kk_function_t predicate_1, kk_function_t action_1, kk_context_t* _ctx) { /* forall<e> (predicate : () -> <div|e> bool, action : () -> <div|e> ()) -> <div|e> () */ 
  kk__tailcall: ;
  bool x_0_10094;
  kk_function_t _x_x106 = kk_function_dup(predicate_1, _ctx); /*() -> <div|335> bool*/
  x_0_10094 = kk_function_call(bool, (kk_function_t, kk_context_t*), _x_x106, (_x_x106, _ctx), _ctx); /*bool*/
  if (kk_yielding(kk_context())) {
    kk_box_t _x_x107 = kk_std_core_hnd_yield_extend(kk_std_core_new_while_fun108(action_1, predicate_1, _ctx), _ctx); /*2447*/
    kk_unit_unbox(_x_x107); return kk_Unit;
  }
  if (x_0_10094) {
    kk_unit_t x_1_10097 = kk_Unit;
    kk_function_t _x_x110 = kk_function_dup(action_1, _ctx); /*() -> <div|335> ()*/
    kk_function_call(kk_unit_t, (kk_function_t, kk_context_t*), _x_x110, (_x_x110, _ctx), _ctx);
    if (kk_yielding(kk_context())) {
      kk_box_t _x_x111 = kk_std_core_hnd_yield_extend(kk_std_core_new_while_fun112(action_1, predicate_1, _ctx), _ctx); /*2447*/
      kk_unit_unbox(_x_x111); return kk_Unit;
    }
    { // tailcall
      goto kk__tailcall;
    }
  }
  {
    kk_function_drop(predicate_1, _ctx);
    kk_function_drop(action_1, _ctx);
    kk_Unit; return kk_Unit;
  }
}
 
// Generic equality if `cmp` exists


// lift anonymous function
struct kk_std_core_default_fs_cmp_fs__lp__eq__eq__fun115__t_rp_ {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_default_fs_cmp_fs__lp__eq__eq__fun115_rp_(kk_function_t _fself, kk_box_t _b_x13, kk_context_t* _ctx);
static kk_function_t kk_std_core_default_fs_cmp_fs_new_dash__eq__eq__fun115(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_default_fs_cmp_fs__lp__eq__eq__fun115_rp_, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_default_fs_cmp_fs__lp__eq__eq__fun115_rp_(kk_function_t _fself, kk_box_t _b_x13, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_std_core_types__order _y_x10030_15 = kk_std_core_types__order_unbox(_b_x13, KK_OWNED, _ctx); /*order*/;
  bool _x_x116;
  if (kk_std_core_types__is_Eq(_y_x10030_15, _ctx)) {
    _x_x116 = true; /*bool*/
  }
  else {
    _x_x116 = false; /*bool*/
  }
  return kk_bool_box(_x_x116);
}

bool kk_std_core_default_fs_cmp_fs__lp__eq__eq__rp_(kk_box_t x, kk_box_t y, kk_function_t _implicit_fs_cmp, kk_context_t* _ctx) { /* forall<a,e> (x : a, y : a, ?cmp : (a, a) -> e order) -> e bool */ 
  kk_std_core_types__order x_0_10100 = kk_function_call(kk_std_core_types__order, (kk_function_t, kk_box_t, kk_box_t, kk_context_t*), _implicit_fs_cmp, (_implicit_fs_cmp, x, y, _ctx), _ctx); /*order*/;
  if (kk_yielding(kk_context())) {
    kk_box_t _x_x114 = kk_std_core_hnd_yield_extend(kk_std_core_default_fs_cmp_fs_new_dash__eq__eq__fun115(_ctx), _ctx); /*2447*/
    return kk_bool_unbox(_x_x114);
  }
  if (kk_std_core_types__is_Eq(x_0_10100, _ctx)) {
    return true;
  }
  {
    return false;
  }
}
 
// Generic inequality


// lift anonymous function
struct kk_std_core_default_fs__lp__excl__eq__fun118__t_rp_ {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_default_fs__lp__excl__eq__fun118_rp_(kk_function_t _fself, kk_box_t _b_x17, kk_context_t* _ctx);
static kk_function_t kk_std_core_default_fs_new_dash__excl__eq__fun118(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_default_fs__lp__excl__eq__fun118_rp_, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_default_fs__lp__excl__eq__fun118_rp_(kk_function_t _fself, kk_box_t _b_x17, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  bool _y_x10031_19 = kk_bool_unbox(_b_x17); /*bool*/;
  bool _x_x119;
  if (_y_x10031_19) {
    _x_x119 = false; /*bool*/
  }
  else {
    _x_x119 = true; /*bool*/
  }
  return kk_bool_box(_x_x119);
}

bool kk_std_core_default_fs__lp__excl__eq__rp_(kk_box_t x, kk_box_t y, kk_function_t _implicit_fs__lp__eq__eq__rp_, kk_context_t* _ctx) { /* forall<a,e> (x : a, y : a, ?(==) : (a, a) -> e bool) -> e bool */ 
  bool x_0_10104 = kk_function_call(bool, (kk_function_t, kk_box_t, kk_box_t, kk_context_t*), _implicit_fs__lp__eq__eq__rp_, (_implicit_fs__lp__eq__eq__rp_, x, y, _ctx), _ctx); /*bool*/;
  if (kk_yielding(kk_context())) {
    kk_box_t _x_x117 = kk_std_core_hnd_yield_extend(kk_std_core_default_fs_new_dash__excl__eq__fun118(_ctx), _ctx); /*2447*/
    return kk_bool_unbox(_x_x117);
  }
  if (x_0_10104) {
    return false;
  }
  {
    return true;
  }
}
 
// Generic greater than


// lift anonymous function
struct kk_std_core_default_fs_cmp_fs__lp__gt__fun121__t_rp_ {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_default_fs_cmp_fs__lp__gt__fun121_rp_(kk_function_t _fself, kk_box_t _b_x21, kk_context_t* _ctx);
static kk_function_t kk_std_core_default_fs_cmp_fs_new_dash__gt__fun121(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_default_fs_cmp_fs__lp__gt__fun121_rp_, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_default_fs_cmp_fs__lp__gt__fun121_rp_(kk_function_t _fself, kk_box_t _b_x21, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_std_core_types__order _y_x10032_23 = kk_std_core_types__order_unbox(_b_x21, KK_OWNED, _ctx); /*order*/;
  bool _x_x122 = kk_std_core_order__lp__eq__eq__rp_(_y_x10032_23, kk_std_core_types__new_Gt(_ctx), _ctx); /*bool*/
  return kk_bool_box(_x_x122);
}

bool kk_std_core_default_fs_cmp_fs__lp__gt__rp_(kk_box_t x, kk_box_t y, kk_function_t _implicit_fs_cmp, kk_context_t* _ctx) { /* forall<a,e> (x : a, y : a, ?cmp : (a, a) -> e order) -> e bool */ 
  kk_std_core_types__order x_0_10108 = kk_function_call(kk_std_core_types__order, (kk_function_t, kk_box_t, kk_box_t, kk_context_t*), _implicit_fs_cmp, (_implicit_fs_cmp, x, y, _ctx), _ctx); /*order*/;
  if (kk_yielding(kk_context())) {
    kk_box_t _x_x120 = kk_std_core_hnd_yield_extend(kk_std_core_default_fs_cmp_fs_new_dash__gt__fun121(_ctx), _ctx); /*2447*/
    return kk_bool_unbox(_x_x120);
  }
  {
    return kk_std_core_order__lp__eq__eq__rp_(x_0_10108, kk_std_core_types__new_Gt(_ctx), _ctx);
  }
}
 
// monadic lift

kk_box_t kk_std_core_range_fs__mlift_fold_10083(kk_integer_t end, kk_function_t f, kk_integer_t start, kk_box_t x, kk_context_t* _ctx) { /* forall<a,e> (end : int, f : (int, a) -> e a, start : int, x : a) -> e a */ 
  kk_integer_t _x_x123 = kk_integer_add_small_const(start, 1, _ctx); /*int*/
  return kk_std_core_range_fs_fold(_x_x123, end, x, f, _ctx);
}
 
// Fold over the integers between [`start`,`end`] (including `end`).


// lift anonymous function
struct kk_std_core_range_fs_fold_fun126__t {
  struct kk_function_s _base;
  kk_integer_t end_0;
  kk_function_t f_0;
  kk_integer_t start_0;
};
static kk_box_t kk_std_core_range_fs_fold_fun126(kk_function_t _fself, kk_box_t x_1, kk_context_t* _ctx);
static kk_function_t kk_std_core_range_fs_new_fold_fun126(kk_integer_t end_0, kk_function_t f_0, kk_integer_t start_0, kk_context_t* _ctx) {
  struct kk_std_core_range_fs_fold_fun126__t* _self = kk_function_alloc_as(struct kk_std_core_range_fs_fold_fun126__t, 4, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_range_fs_fold_fun126, kk_context());
  _self->end_0 = end_0;
  _self->f_0 = f_0;
  _self->start_0 = start_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_range_fs_fold_fun126(kk_function_t _fself, kk_box_t x_1, kk_context_t* _ctx) {
  struct kk_std_core_range_fs_fold_fun126__t* _self = kk_function_as(struct kk_std_core_range_fs_fold_fun126__t*, _fself, _ctx);
  kk_integer_t end_0 = _self->end_0; /* int */
  kk_function_t f_0 = _self->f_0; /* (int, 823) -> 824 823 */
  kk_integer_t start_0 = _self->start_0; /* int */
  kk_drop_match(_self, {kk_integer_dup(end_0, _ctx);kk_function_dup(f_0, _ctx);kk_integer_dup(start_0, _ctx);}, {}, _ctx)
  return kk_std_core_range_fs__mlift_fold_10083(end_0, f_0, start_0, x_1, _ctx);
}

kk_box_t kk_std_core_range_fs_fold(kk_integer_t start_0, kk_integer_t end_0, kk_box_t init, kk_function_t f_0, kk_context_t* _ctx) { /* forall<a,e> (start : int, end : int, init : a, f : (int, a) -> e a) -> e a */ 
  kk__tailcall: ;
  bool _match_x88 = kk_integer_gt_borrow(start_0,end_0,kk_context()); /*bool*/;
  if (_match_x88) {
    kk_integer_drop(start_0, _ctx);
    kk_function_drop(f_0, _ctx);
    kk_integer_drop(end_0, _ctx);
    return init;
  }
  {
    kk_box_t x_0_10112;
    kk_function_t _x_x125 = kk_function_dup(f_0, _ctx); /*(int, 823) -> 824 823*/
    kk_integer_t _x_x124 = kk_integer_dup(start_0, _ctx); /*int*/
    x_0_10112 = kk_function_call(kk_box_t, (kk_function_t, kk_integer_t, kk_box_t, kk_context_t*), _x_x125, (_x_x125, _x_x124, init, _ctx), _ctx); /*823*/
    if (kk_yielding(kk_context())) {
      kk_box_drop(x_0_10112, _ctx);
      return kk_std_core_hnd_yield_extend(kk_std_core_range_fs_new_fold_fun126(end_0, f_0, start_0, _ctx), _ctx);
    }
    { // tailcall
      kk_integer_t _x_x127 = kk_integer_add_small_const(start_0, 1, _ctx); /*int*/
      start_0 = _x_x127;
      init = x_0_10112;
      goto kk__tailcall;
    }
  }
}
 
// monadic lift

kk_box_t kk_std_core_range_fs__mlift_fold_while_10084(kk_integer_t end, kk_function_t f, kk_box_t init, kk_integer_t start, kk_std_core_types__maybe _y_x10037, kk_context_t* _ctx) { /* forall<a,e> (end : int, f : (int, a) -> e maybe<a>, init : a, start : int, maybe<a>) -> e a */ 
  if (kk_std_core_types__is_Just(_y_x10037, _ctx)) {
    kk_box_t x = _y_x10037._cons.Just.value;
    kk_box_drop(init, _ctx);
    kk_integer_t _x_x129 = kk_integer_add_small_const(start, 1, _ctx); /*int*/
    return kk_std_core_range_fs_fold_while(_x_x129, end, x, f, _ctx);
  }
  {
    kk_integer_drop(start, _ctx);
    kk_function_drop(f, _ctx);
    kk_integer_drop(end, _ctx);
    return init;
  }
}
 
// Fold over the integers between [`start`,`end`] (including `end`) or until `f` returns `Nothing`


// lift anonymous function
struct kk_std_core_range_fs_fold_while_fun133__t {
  struct kk_function_s _base;
  kk_integer_t end_0;
  kk_function_t f_0;
  kk_box_t init_0;
  kk_integer_t start_0;
};
static kk_box_t kk_std_core_range_fs_fold_while_fun133(kk_function_t _fself, kk_box_t _b_x25, kk_context_t* _ctx);
static kk_function_t kk_std_core_range_fs_new_fold_while_fun133(kk_integer_t end_0, kk_function_t f_0, kk_box_t init_0, kk_integer_t start_0, kk_context_t* _ctx) {
  struct kk_std_core_range_fs_fold_while_fun133__t* _self = kk_function_alloc_as(struct kk_std_core_range_fs_fold_while_fun133__t, 5, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_range_fs_fold_while_fun133, kk_context());
  _self->end_0 = end_0;
  _self->f_0 = f_0;
  _self->init_0 = init_0;
  _self->start_0 = start_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_range_fs_fold_while_fun133(kk_function_t _fself, kk_box_t _b_x25, kk_context_t* _ctx) {
  struct kk_std_core_range_fs_fold_while_fun133__t* _self = kk_function_as(struct kk_std_core_range_fs_fold_while_fun133__t*, _fself, _ctx);
  kk_integer_t end_0 = _self->end_0; /* int */
  kk_function_t f_0 = _self->f_0; /* (int, 960) -> 961 maybe<960> */
  kk_box_t init_0 = _self->init_0; /* 960 */
  kk_integer_t start_0 = _self->start_0; /* int */
  kk_drop_match(_self, {kk_integer_dup(end_0, _ctx);kk_function_dup(f_0, _ctx);kk_box_dup(init_0, _ctx);kk_integer_dup(start_0, _ctx);}, {}, _ctx)
  kk_std_core_types__maybe _x_x134 = kk_std_core_types__maybe_unbox(_b_x25, KK_OWNED, _ctx); /*maybe<960>*/
  return kk_std_core_range_fs__mlift_fold_while_10084(end_0, f_0, init_0, start_0, _x_x134, _ctx);
}

kk_box_t kk_std_core_range_fs_fold_while(kk_integer_t start_0, kk_integer_t end_0, kk_box_t init_0, kk_function_t f_0, kk_context_t* _ctx) { /* forall<a,e> (start : int, end : int, init : a, f : (int, a) -> e maybe<a>) -> e a */ 
  kk__tailcall: ;
  bool _match_x86 = kk_integer_gt_borrow(start_0,end_0,kk_context()); /*bool*/;
  if (_match_x86) {
    kk_integer_drop(start_0, _ctx);
    kk_function_drop(f_0, _ctx);
    kk_integer_drop(end_0, _ctx);
    return init_0;
  }
  {
    kk_std_core_types__maybe x_0_10115;
    kk_function_t _x_x132 = kk_function_dup(f_0, _ctx); /*(int, 960) -> 961 maybe<960>*/
    kk_integer_t _x_x130 = kk_integer_dup(start_0, _ctx); /*int*/
    kk_box_t _x_x131 = kk_box_dup(init_0, _ctx); /*960*/
    x_0_10115 = kk_function_call(kk_std_core_types__maybe, (kk_function_t, kk_integer_t, kk_box_t, kk_context_t*), _x_x132, (_x_x132, _x_x130, _x_x131, _ctx), _ctx); /*maybe<960>*/
    if (kk_yielding(kk_context())) {
      kk_std_core_types__maybe_drop(x_0_10115, _ctx);
      return kk_std_core_hnd_yield_extend(kk_std_core_range_fs_new_fold_while_fun133(end_0, f_0, init_0, start_0, _ctx), _ctx);
    }
    if (kk_std_core_types__is_Just(x_0_10115, _ctx)) {
      kk_box_t x_1 = x_0_10115._cons.Just.value;
      kk_box_drop(init_0, _ctx);
      { // tailcall
        kk_integer_t _x_x135 = kk_integer_add_small_const(start_0, 1, _ctx); /*int*/
        start_0 = _x_x135;
        init_0 = x_1;
        goto kk__tailcall;
      }
    }
    {
      kk_integer_drop(start_0, _ctx);
      kk_function_drop(f_0, _ctx);
      kk_integer_drop(end_0, _ctx);
      return init_0;
    }
  }
}
 
// Generic lower than


// lift anonymous function
struct kk_std_core_default_fs_cmp_fs__lp__lt__fun138__t_rp_ {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_default_fs_cmp_fs__lp__lt__fun138_rp_(kk_function_t _fself, kk_box_t _b_x29, kk_context_t* _ctx);
static kk_function_t kk_std_core_default_fs_cmp_fs_new_dash__lt__fun138(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_default_fs_cmp_fs__lp__lt__fun138_rp_, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_default_fs_cmp_fs__lp__lt__fun138_rp_(kk_function_t _fself, kk_box_t _b_x29, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_std_core_types__order _y_x10042_31 = kk_std_core_types__order_unbox(_b_x29, KK_OWNED, _ctx); /*order*/;
  bool _x_x139 = kk_std_core_order__lp__eq__eq__rp_(_y_x10042_31, kk_std_core_types__new_Lt(_ctx), _ctx); /*bool*/
  return kk_bool_box(_x_x139);
}

bool kk_std_core_default_fs_cmp_fs__lp__lt__rp_(kk_box_t x, kk_box_t y, kk_function_t _implicit_fs_cmp, kk_context_t* _ctx) { /* forall<a,e> (x : a, y : a, ?cmp : (a, a) -> e order) -> e bool */ 
  kk_std_core_types__order x_0_10118 = kk_function_call(kk_std_core_types__order, (kk_function_t, kk_box_t, kk_box_t, kk_context_t*), _implicit_fs_cmp, (_implicit_fs_cmp, x, y, _ctx), _ctx); /*order*/;
  if (kk_yielding(kk_context())) {
    kk_box_t _x_x137 = kk_std_core_hnd_yield_extend(kk_std_core_default_fs_cmp_fs_new_dash__lt__fun138(_ctx), _ctx); /*2447*/
    return kk_bool_unbox(_x_x137);
  }
  {
    return kk_std_core_order__lp__eq__eq__rp_(x_0_10118, kk_std_core_types__new_Lt(_ctx), _ctx);
  }
}
 
// Generic greater than or equal


// lift anonymous function
struct kk_std_core_default_fs_cmp_fs__lp__gt__eq__fun141__t_rp_ {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_default_fs_cmp_fs__lp__gt__eq__fun141_rp_(kk_function_t _fself, kk_box_t _b_x33, kk_context_t* _ctx);
static kk_function_t kk_std_core_default_fs_cmp_fs_new_dash__gt__eq__fun141(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_default_fs_cmp_fs__lp__gt__eq__fun141_rp_, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_default_fs_cmp_fs__lp__gt__eq__fun141_rp_(kk_function_t _fself, kk_box_t _b_x33, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_std_core_types__order _y_x10043_35 = kk_std_core_types__order_unbox(_b_x33, KK_OWNED, _ctx); /*order*/;
  bool b_10065 = kk_std_core_order__lp__eq__eq__rp_(_y_x10043_35, kk_std_core_types__new_Lt(_ctx), _ctx); /*bool*/;
  bool _x_x142;
  if (b_10065) {
    _x_x142 = false; /*bool*/
  }
  else {
    _x_x142 = true; /*bool*/
  }
  return kk_bool_box(_x_x142);
}

bool kk_std_core_default_fs_cmp_fs__lp__gt__eq__rp_(kk_box_t x, kk_box_t y, kk_function_t _implicit_fs_cmp, kk_context_t* _ctx) { /* forall<a,e> (x : a, y : a, ?cmp : (a, a) -> e order) -> e bool */ 
  kk_std_core_types__order x_0_10122 = kk_function_call(kk_std_core_types__order, (kk_function_t, kk_box_t, kk_box_t, kk_context_t*), _implicit_fs_cmp, (_implicit_fs_cmp, x, y, _ctx), _ctx); /*order*/;
  if (kk_yielding(kk_context())) {
    kk_box_t _x_x140 = kk_std_core_hnd_yield_extend(kk_std_core_default_fs_cmp_fs_new_dash__gt__eq__fun141(_ctx), _ctx); /*2447*/
    return kk_bool_unbox(_x_x140);
  }
  {
    bool b_10065_0 = kk_std_core_order__lp__eq__eq__rp_(x_0_10122, kk_std_core_types__new_Lt(_ctx), _ctx); /*bool*/;
    if (b_10065_0) {
      return false;
    }
    {
      return true;
    }
  }
}
 
// Generic lower than or equal


// lift anonymous function
struct kk_std_core_default_fs_cmp_fs__lp__lt__eq__fun144__t_rp_ {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_default_fs_cmp_fs__lp__lt__eq__fun144_rp_(kk_function_t _fself, kk_box_t _b_x37, kk_context_t* _ctx);
static kk_function_t kk_std_core_default_fs_cmp_fs_new_dash__lt__eq__fun144(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_default_fs_cmp_fs__lp__lt__eq__fun144_rp_, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_default_fs_cmp_fs__lp__lt__eq__fun144_rp_(kk_function_t _fself, kk_box_t _b_x37, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_std_core_types__order _y_x10044_39 = kk_std_core_types__order_unbox(_b_x37, KK_OWNED, _ctx); /*order*/;
  bool b_10066 = kk_std_core_order__lp__eq__eq__rp_(_y_x10044_39, kk_std_core_types__new_Gt(_ctx), _ctx); /*bool*/;
  bool _x_x145;
  if (b_10066) {
    _x_x145 = false; /*bool*/
  }
  else {
    _x_x145 = true; /*bool*/
  }
  return kk_bool_box(_x_x145);
}

bool kk_std_core_default_fs_cmp_fs__lp__lt__eq__rp_(kk_box_t x, kk_box_t y, kk_function_t _implicit_fs_cmp, kk_context_t* _ctx) { /* forall<a,e> (x : a, y : a, ?cmp : (a, a) -> e order) -> e bool */ 
  kk_std_core_types__order x_0_10126 = kk_function_call(kk_std_core_types__order, (kk_function_t, kk_box_t, kk_box_t, kk_context_t*), _implicit_fs_cmp, (_implicit_fs_cmp, x, y, _ctx), _ctx); /*order*/;
  if (kk_yielding(kk_context())) {
    kk_box_t _x_x143 = kk_std_core_hnd_yield_extend(kk_std_core_default_fs_cmp_fs_new_dash__lt__eq__fun144(_ctx), _ctx); /*2447*/
    return kk_bool_unbox(_x_x143);
  }
  {
    bool b_10066_0 = kk_std_core_order__lp__eq__eq__rp_(x_0_10126, kk_std_core_types__new_Gt(_ctx), _ctx); /*bool*/;
    if (b_10066_0) {
      return false;
    }
    {
      return true;
    }
  }
}
 
// monadic lift

kk_unit_t kk_std_core_range_fs__mlift_lift_for_1933_10088(kk_function_t action, kk_integer_t end, kk_integer_t i, kk_unit_t wild, kk_context_t* _ctx) { /* forall<e> (action : (int) -> e (), end : int, i : int, wild : ()) -> e () */ 
  kk_integer_t i_0_10006 = kk_integer_add_small_const(i, 1, _ctx); /*int*/;
  kk_std_core_range_fs__lift_for_1933(action, end, i_0_10006, _ctx); return kk_Unit;
}
 
// lifted local: range/for, rep


// lift anonymous function
struct kk_std_core_range_fs__lift_for_1933_fun149__t {
  struct kk_function_s _base;
  kk_function_t action_0;
  kk_integer_t end_0;
  kk_integer_t i_0;
};
static kk_box_t kk_std_core_range_fs__lift_for_1933_fun149(kk_function_t _fself, kk_box_t _b_x41, kk_context_t* _ctx);
static kk_function_t kk_std_core_range_fs_new_dash__at_lift_for_1933_fun149(kk_function_t action_0, kk_integer_t end_0, kk_integer_t i_0, kk_context_t* _ctx) {
  struct kk_std_core_range_fs__lift_for_1933_fun149__t* _self = kk_function_alloc_as(struct kk_std_core_range_fs__lift_for_1933_fun149__t, 4, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_range_fs__lift_for_1933_fun149, kk_context());
  _self->action_0 = action_0;
  _self->end_0 = end_0;
  _self->i_0 = i_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_range_fs__lift_for_1933_fun149(kk_function_t _fself, kk_box_t _b_x41, kk_context_t* _ctx) {
  struct kk_std_core_range_fs__lift_for_1933_fun149__t* _self = kk_function_as(struct kk_std_core_range_fs__lift_for_1933_fun149__t*, _fself, _ctx);
  kk_function_t action_0 = _self->action_0; /* (int) -> 1344 () */
  kk_integer_t end_0 = _self->end_0; /* int */
  kk_integer_t i_0 = _self->i_0; /* int */
  kk_drop_match(_self, {kk_function_dup(action_0, _ctx);kk_integer_dup(end_0, _ctx);kk_integer_dup(i_0, _ctx);}, {}, _ctx)
  kk_unit_t wild_0_43 = kk_Unit;
  kk_unit_unbox(_b_x41);
  kk_unit_t _x_x150 = kk_Unit;
  kk_std_core_range_fs__mlift_lift_for_1933_10088(action_0, end_0, i_0, wild_0_43, _ctx);
  return kk_unit_box(_x_x150);
}

kk_unit_t kk_std_core_range_fs__lift_for_1933(kk_function_t action_0, kk_integer_t end_0, kk_integer_t i_0, kk_context_t* _ctx) { /* forall<e> (action : (int) -> e (), end : int, i : int) -> e () */ 
  kk__tailcall: ;
  bool _match_x81 = kk_integer_lte_borrow(i_0,end_0,kk_context()); /*bool*/;
  if (_match_x81) {
    kk_unit_t x_10130 = kk_Unit;
    kk_function_t _x_x147 = kk_function_dup(action_0, _ctx); /*(int) -> 1344 ()*/
    kk_integer_t _x_x146 = kk_integer_dup(i_0, _ctx); /*int*/
    kk_function_call(kk_unit_t, (kk_function_t, kk_integer_t, kk_context_t*), _x_x147, (_x_x147, _x_x146, _ctx), _ctx);
    if (kk_yielding(kk_context())) {
      kk_box_t _x_x148 = kk_std_core_hnd_yield_extend(kk_std_core_range_fs_new_dash__at_lift_for_1933_fun149(action_0, end_0, i_0, _ctx), _ctx); /*2447*/
      kk_unit_unbox(_x_x148); return kk_Unit;
    }
    {
      kk_integer_t i_0_10006_0 = kk_integer_add_small_const(i_0, 1, _ctx); /*int*/;
      { // tailcall
        i_0 = i_0_10006_0;
        goto kk__tailcall;
      }
    }
  }
  {
    kk_integer_drop(i_0, _ctx);
    kk_integer_drop(end_0, _ctx);
    kk_function_drop(action_0, _ctx);
    kk_Unit; return kk_Unit;
  }
}
extern kk_unit_t kk_std_core_repeat_fun154(kk_function_t _fself, kk_integer_t i_0, kk_context_t* _ctx) {
  struct kk_std_core_repeat_fun154__t* _self = kk_function_as(struct kk_std_core_repeat_fun154__t*, _fself, _ctx);
  kk_function_t action = _self->action; /* () -> 1389 () */
  kk_drop_match(_self, {kk_function_dup(action, _ctx);}, {}, _ctx)
  kk_integer_drop(i_0, _ctx);
  kk_function_call(kk_unit_t, (kk_function_t, kk_context_t*), action, (action, _ctx), _ctx); return kk_Unit;
}
 
// monadic lift

kk_std_core_types__maybe kk_std_core_range_fs__mlift_lift_for_while_1934_10089(kk_function_t action, kk_integer_t end, kk_integer_t i, kk_std_core_types__maybe _y_x10052, kk_context_t* _ctx) { /* forall<a,e> (action : (int) -> e maybe<a>, end : int, i : int, maybe<a>) -> e maybe<a> */ 
  if (kk_std_core_types__is_Nothing(_y_x10052, _ctx)) {
    kk_integer_t i_0_10015 = kk_integer_add_small_const(i, 1, _ctx); /*int*/;
    return kk_std_core_range_fs__lift_for_while_1934(action, end, i_0_10015, _ctx);
  }
  {
    kk_box_t x = _y_x10052._cons.Just.value;
    kk_integer_drop(i, _ctx);
    kk_integer_drop(end, _ctx);
    kk_function_drop(action, _ctx);
    return kk_std_core_types__new_Just(x, _ctx);
  }
}
 
// lifted local: range/for-while, rep


// lift anonymous function
struct kk_std_core_range_fs__lift_for_while_1934_fun158__t {
  struct kk_function_s _base;
  kk_function_t action_0;
  kk_integer_t end_0;
  kk_integer_t i_0;
};
static kk_box_t kk_std_core_range_fs__lift_for_while_1934_fun158(kk_function_t _fself, kk_box_t _b_x45, kk_context_t* _ctx);
static kk_function_t kk_std_core_range_fs_new_dash__at_lift_for_while_1934_fun158(kk_function_t action_0, kk_integer_t end_0, kk_integer_t i_0, kk_context_t* _ctx) {
  struct kk_std_core_range_fs__lift_for_while_1934_fun158__t* _self = kk_function_alloc_as(struct kk_std_core_range_fs__lift_for_while_1934_fun158__t, 4, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_range_fs__lift_for_while_1934_fun158, kk_context());
  _self->action_0 = action_0;
  _self->end_0 = end_0;
  _self->i_0 = i_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_range_fs__lift_for_while_1934_fun158(kk_function_t _fself, kk_box_t _b_x45, kk_context_t* _ctx) {
  struct kk_std_core_range_fs__lift_for_while_1934_fun158__t* _self = kk_function_as(struct kk_std_core_range_fs__lift_for_while_1934_fun158__t*, _fself, _ctx);
  kk_function_t action_0 = _self->action_0; /* (int) -> 1487 maybe<1486> */
  kk_integer_t end_0 = _self->end_0; /* int */
  kk_integer_t i_0 = _self->i_0; /* int */
  kk_drop_match(_self, {kk_function_dup(action_0, _ctx);kk_integer_dup(end_0, _ctx);kk_integer_dup(i_0, _ctx);}, {}, _ctx)
  kk_std_core_types__maybe _y_x10052_0_47 = kk_std_core_types__maybe_unbox(_b_x45, KK_OWNED, _ctx); /*maybe<1486>*/;
  kk_std_core_types__maybe _x_x159 = kk_std_core_range_fs__mlift_lift_for_while_1934_10089(action_0, end_0, i_0, _y_x10052_0_47, _ctx); /*maybe<1486>*/
  return kk_std_core_types__maybe_box(_x_x159, _ctx);
}

kk_std_core_types__maybe kk_std_core_range_fs__lift_for_while_1934(kk_function_t action_0, kk_integer_t end_0, kk_integer_t i_0, kk_context_t* _ctx) { /* forall<a,e> (action : (int) -> e maybe<a>, end : int, i : int) -> e maybe<a> */ 
  kk__tailcall: ;
  bool _match_x79 = kk_integer_lte_borrow(i_0,end_0,kk_context()); /*bool*/;
  if (_match_x79) {
    kk_std_core_types__maybe x_0_10133;
    kk_function_t _x_x156 = kk_function_dup(action_0, _ctx); /*(int) -> 1487 maybe<1486>*/
    kk_integer_t _x_x155 = kk_integer_dup(i_0, _ctx); /*int*/
    x_0_10133 = kk_function_call(kk_std_core_types__maybe, (kk_function_t, kk_integer_t, kk_context_t*), _x_x156, (_x_x156, _x_x155, _ctx), _ctx); /*maybe<1486>*/
    if (kk_yielding(kk_context())) {
      kk_std_core_types__maybe_drop(x_0_10133, _ctx);
      kk_box_t _x_x157 = kk_std_core_hnd_yield_extend(kk_std_core_range_fs_new_dash__at_lift_for_while_1934_fun158(action_0, end_0, i_0, _ctx), _ctx); /*2447*/
      return kk_std_core_types__maybe_unbox(_x_x157, KK_OWNED, _ctx);
    }
    if (kk_std_core_types__is_Nothing(x_0_10133, _ctx)) {
      kk_integer_t i_0_10015_0 = kk_integer_add_small_const(i_0, 1, _ctx); /*int*/;
      { // tailcall
        i_0 = i_0_10015_0;
        goto kk__tailcall;
      }
    }
    {
      kk_box_t x_1 = x_0_10133._cons.Just.value;
      kk_integer_drop(i_0, _ctx);
      kk_integer_drop(end_0, _ctx);
      kk_function_drop(action_0, _ctx);
      return kk_std_core_types__new_Just(x_1, _ctx);
    }
  }
  {
    kk_integer_drop(i_0, _ctx);
    kk_integer_drop(end_0, _ctx);
    kk_function_drop(action_0, _ctx);
    return kk_std_core_types__new_Nothing(_ctx);
  }
}
 
// Used by the compiler to wrap main console applications

kk_box_t kk_std_core_main_console(kk_function_t main, kk_context_t* _ctx) { /* forall<a,e> (main : () -> e a) -> e a */ 
  return kk_main_console(main,kk_context());
}
 
// Return the host environment: `dotnet`, `browser`, `webworker`, `node`, or `libc`.

kk_string_t kk_std_core_host(kk_context_t* _ctx) { /* () -> ndet string */ 
  return kk_get_host(kk_context());
}
 
// The default exception handler prints an exception to the console as "uncaught".


// lift anonymous function
struct kk_std_core__default_exn_fun161__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core__default_exn_fun161(kk_function_t _fself, int32_t m, kk_std_core_hnd__ev ___wildcard_x672__16, kk_std_core_exn__exception x, kk_context_t* _ctx);
static kk_function_t kk_std_core_new_dash__at_default_exn_fun161(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core__default_exn_fun161, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}



// lift anonymous function
struct kk_std_core__default_exn_fun162__t {
  struct kk_function_s _base;
  kk_std_core_exn__exception x;
};
static kk_box_t kk_std_core__default_exn_fun162(kk_function_t _fself, kk_function_t _b_x50, kk_context_t* _ctx);
static kk_function_t kk_std_core_new_dash__at_default_exn_fun162(kk_std_core_exn__exception x, kk_context_t* _ctx) {
  struct kk_std_core__default_exn_fun162__t* _self = kk_function_alloc_as(struct kk_std_core__default_exn_fun162__t, 3, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core__default_exn_fun162, kk_context());
  _self->x = x;
  return kk_datatype_from_base(&_self->_base, kk_context());
}



// lift anonymous function
struct kk_std_core__default_exn_fun163__t {
  struct kk_function_s _base;
  kk_function_t _b_x50;
};
static kk_unit_t kk_std_core__default_exn_fun163(kk_function_t _fself, kk_std_core_hnd__resume_result _b_x51, kk_context_t* _ctx);
static kk_function_t kk_std_core_new_dash__at_default_exn_fun163(kk_function_t _b_x50, kk_context_t* _ctx) {
  struct kk_std_core__default_exn_fun163__t* _self = kk_function_alloc_as(struct kk_std_core__default_exn_fun163__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core__default_exn_fun163, kk_context());
  _self->_b_x50 = _b_x50;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_unit_t kk_std_core__default_exn_fun163(kk_function_t _fself, kk_std_core_hnd__resume_result _b_x51, kk_context_t* _ctx) {
  struct kk_std_core__default_exn_fun163__t* _self = kk_function_as(struct kk_std_core__default_exn_fun163__t*, _fself, _ctx);
  kk_function_t _b_x50 = _self->_b_x50; /* (hnd/resume-result<2744,2747>) -> 2746 2747 */
  kk_drop_match(_self, {kk_function_dup(_b_x50, _ctx);}, {}, _ctx)
  kk_box_t _x_x164 = kk_function_call(kk_box_t, (kk_function_t, kk_std_core_hnd__resume_result, kk_context_t*), _b_x50, (_b_x50, _b_x51, _ctx), _ctx); /*2747*/
  kk_unit_unbox(_x_x164); return kk_Unit;
}
static kk_box_t kk_std_core__default_exn_fun162(kk_function_t _fself, kk_function_t _b_x50, kk_context_t* _ctx) {
  struct kk_std_core__default_exn_fun162__t* _self = kk_function_as(struct kk_std_core__default_exn_fun162__t*, _fself, _ctx);
  kk_std_core_exn__exception x = _self->x; /* exception */
  kk_drop_match(_self, {kk_std_core_exn__exception_dup(x, _ctx);}, {}, _ctx)
  kk_function_t ___wildcard_x672__45_66 = kk_std_core_new_dash__at_default_exn_fun163(_b_x50, _ctx); /*(hnd/resume-result<1755,()>) -> <console/console|1771> ()*/;
  kk_function_drop(___wildcard_x672__45_66, _ctx);
  kk_unit_t _x_x165 = kk_Unit;
  kk_string_t _x_x166;
  kk_string_t _x_x167;
  kk_define_string_literal(static, _s_x168, 20, "uncaught exception: ", _ctx)
  _x_x167 = kk_string_dup(_s_x168, _ctx); /*string*/
  kk_string_t _x_x169;
  {
    kk_string_t _x = x.message;
    kk_string_dup(_x, _ctx);
    kk_std_core_exn__exception_drop(x, _ctx);
    _x_x169 = _x; /*string*/
  }
  _x_x166 = kk_std_core_types__lp__plus__plus__rp_(_x_x167, _x_x169, _ctx); /*string*/
  kk_std_core_console_printsln(_x_x166, _ctx);
  return kk_unit_box(_x_x165);
}
static kk_box_t kk_std_core__default_exn_fun161(kk_function_t _fself, int32_t m, kk_std_core_hnd__ev ___wildcard_x672__16, kk_std_core_exn__exception x, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_datatype_ptr_dropn(___wildcard_x672__16, (KK_I32(3)), _ctx);
  return kk_std_core_hnd_yield_to_final(m, kk_std_core_new_dash__at_default_exn_fun162(x, _ctx), _ctx);
}


// lift anonymous function
struct kk_std_core__default_exn_fun172__t {
  struct kk_function_s _base;
  kk_function_t _b_x52_63;
};
static kk_box_t kk_std_core__default_exn_fun172(kk_function_t _fself, int32_t _b_x53, kk_std_core_hnd__ev _b_x54, kk_box_t _b_x55, kk_context_t* _ctx);
static kk_function_t kk_std_core_new_dash__at_default_exn_fun172(kk_function_t _b_x52_63, kk_context_t* _ctx) {
  struct kk_std_core__default_exn_fun172__t* _self = kk_function_alloc_as(struct kk_std_core__default_exn_fun172__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core__default_exn_fun172, kk_context());
  _self->_b_x52_63 = _b_x52_63;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core__default_exn_fun172(kk_function_t _fself, int32_t _b_x53, kk_std_core_hnd__ev _b_x54, kk_box_t _b_x55, kk_context_t* _ctx) {
  struct kk_std_core__default_exn_fun172__t* _self = kk_function_as(struct kk_std_core__default_exn_fun172__t*, _fself, _ctx);
  kk_function_t _b_x52_63 = _self->_b_x52_63; /* (m : hnd/marker<<console/console|1771>,()>, hnd/ev<exn>, x : exception) -> <console/console|1771> 1755 */
  kk_drop_match(_self, {kk_function_dup(_b_x52_63, _ctx);}, {}, _ctx)
  kk_std_core_exn__exception _x_x173 = kk_std_core_exn__exception_unbox(_b_x55, KK_OWNED, _ctx); /*exception*/
  return kk_function_call(kk_box_t, (kk_function_t, int32_t, kk_std_core_hnd__ev, kk_std_core_exn__exception, kk_context_t*), _b_x52_63, (_b_x52_63, _b_x53, _b_x54, _x_x173, _ctx), _ctx);
}


// lift anonymous function
struct kk_std_core__default_exn_fun174__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core__default_exn_fun174(kk_function_t _fself, kk_box_t _b_x59, kk_context_t* _ctx);
static kk_function_t kk_std_core_new_dash__at_default_exn_fun174(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core__default_exn_fun174, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core__default_exn_fun174(kk_function_t _fself, kk_box_t _b_x59, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_unit_t _res_67 = kk_Unit;
  kk_unit_unbox(_b_x59);
  return kk_unit_box(_res_67);
}


// lift anonymous function
struct kk_std_core__default_exn_fun175__t {
  struct kk_function_s _base;
  kk_function_t action;
};
static kk_box_t kk_std_core__default_exn_fun175(kk_function_t _fself, kk_context_t* _ctx);
static kk_function_t kk_std_core_new_dash__at_default_exn_fun175(kk_function_t action, kk_context_t* _ctx) {
  struct kk_std_core__default_exn_fun175__t* _self = kk_function_alloc_as(struct kk_std_core__default_exn_fun175__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core__default_exn_fun175, kk_context());
  _self->action = action;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core__default_exn_fun175(kk_function_t _fself, kk_context_t* _ctx) {
  struct kk_std_core__default_exn_fun175__t* _self = kk_function_as(struct kk_std_core__default_exn_fun175__t*, _fself, _ctx);
  kk_function_t action = _self->action; /* () -> <exn,console/console|1771> () */
  kk_drop_match(_self, {kk_function_dup(action, _ctx);}, {}, _ctx)
  kk_unit_t _x_x176 = kk_Unit;
  kk_function_call(kk_unit_t, (kk_function_t, kk_context_t*), action, (action, _ctx), _ctx);
  return kk_unit_box(_x_x176);
}

kk_unit_t kk_std_core__default_exn(kk_function_t action, kk_context_t* _ctx) { /* forall<e> (action : () -> <exn,console/console|e> ()) -> <console/console|e> () */ 
  kk_box_t _x_x160;
  kk_function_t _b_x52_63 = kk_std_core_new_dash__at_default_exn_fun161(_ctx); /*(m : hnd/marker<<console/console|1771>,()>, hnd/ev<exn>, x : exception) -> <console/console|1771> 1755*/;
  kk_std_core_exn__exn _x_x170;
  kk_std_core_hnd__clause1 _x_x171 = kk_std_core_hnd__new_Clause1(kk_std_core_new_dash__at_default_exn_fun172(_b_x52_63, _ctx), _ctx); /*hnd/clause1<45,46,47,48,49>*/
  _x_x170 = kk_std_core_exn__new_Hnd_exn(kk_reuse_null, 0, kk_integer_from_small(0), _x_x171, _ctx); /*exn<16,17>*/
  _x_x160 = kk_std_core_exn_exn_fs__handle(_x_x170, kk_std_core_new_dash__at_default_exn_fun174(_ctx), kk_std_core_new_dash__at_default_exn_fun175(action, _ctx), _ctx); /*208*/
  kk_unit_unbox(_x_x160); return kk_Unit;
}

kk_ref_t kk_std_core_unique_count;
 
// Returns a unique integer (modulo 32-bits).

kk_integer_t kk_std_core_unique(kk_context_t* _ctx) { /* () -> ndet int */ 
  kk_integer_t u;
  kk_box_t _x_x177;
  kk_ref_t _x_x178 = kk_ref_dup(kk_std_core_unique_count, _ctx); /*ref<global,int>*/
  _x_x177 = kk_ref_get(_x_x178,kk_context()); /*233*/
  u = kk_integer_unbox(_x_x177, _ctx); /*int*/
  kk_integer_t _b_x75_77;
  kk_integer_t _x_x179 = kk_integer_dup(u, _ctx); /*int*/
  _b_x75_77 = kk_integer_add_small_const(_x_x179, 1, _ctx); /*int*/
  kk_unit_t __ = kk_Unit;
  kk_ref_set_borrow(kk_std_core_unique_count,(kk_integer_box(_b_x75_77, _ctx)),kk_context());
  return u;
}

kk_std_core__stream kk_std_core_stream_fs__copy(kk_std_core__stream _this, kk_std_core_types___at_optional head, kk_std_core_types___at_optional tail, kk_context_t* _ctx) { /* forall<a> (stream<a>, head : ? a, tail : ? (stream<a>)) -> stream<a> */ 
  kk_box_t _x_x182;
  if (kk_std_core_types__is_OptArg(head, _ctx)) {
    kk_box_t _uniq_head_1900 = head._cons._OptArg.value;
    _x_x182 = _uniq_head_1900; /*1927*/
  }
  else {
    struct kk_std_core_Next* _con_x183 = kk_std_core__as_Next(_this, _ctx);
    kk_box_t _x = _con_x183->head;
    kk_box_dup(_x, _ctx);
    _x_x182 = _x; /*1927*/
  }
  kk_std_core__stream _x_x184;
  if (kk_std_core_types__is_OptArg(tail, _ctx)) {
    kk_box_t _box_x78 = tail._cons._OptArg.value;
    kk_std_core__stream _uniq_tail_1911 = kk_std_core__stream_unbox(_box_x78, KK_BORROWED, _ctx);
    kk_std_core__stream_dup(_uniq_tail_1911, _ctx);
    kk_std_core_types___at_optional_drop(tail, _ctx);
    kk_datatype_ptr_dropn(_this, (KK_I32(2)), _ctx);
    _x_x184 = _uniq_tail_1911; /*stream<1927>*/
  }
  else {
    struct kk_std_core_Next* _con_x185 = kk_std_core__as_Next(_this, _ctx);
    kk_box_t _pat_0_1 = _con_x185->head;
    kk_std_core__stream _x_0 = _con_x185->tail;
    if kk_likely(kk_datatype_ptr_is_unique(_this, _ctx)) {
      kk_box_drop(_pat_0_1, _ctx);
      kk_datatype_ptr_free_small(_this, _ctx);
    }
    else {
      kk_std_core__stream_dup(_x_0, _ctx);
      kk_datatype_ptr_decref_small(_this, _ctx);
    }
    _x_x184 = _x_0; /*stream<1927>*/
  }
  return kk_std_core__new_Next(kk_reuse_null, 0, _x_x182, _x_x184, _ctx);
}

// initialization
void kk_std_core__init(kk_context_t* _ctx){
  static bool _kk_initialized = false;
  if (_kk_initialized) return;
  _kk_initialized = true;
  kk_std_core_types__init(_ctx);
  kk_std_core_undiv__init(_ctx);
  kk_std_core_unsafe__init(_ctx);
  kk_std_core_hnd__init(_ctx);
  kk_std_core_exn__init(_ctx);
  kk_std_core_bool__init(_ctx);
  kk_std_core_order__init(_ctx);
  kk_std_core_char__init(_ctx);
  kk_std_core_int__init(_ctx);
  kk_std_core_vector__init(_ctx);
  kk_std_core_bytes__init(_ctx);
  kk_std_core_bslice__init(_ctx);
  kk_std_core_string__init(_ctx);
  kk_std_core_sslice__init(_ctx);
  kk_std_core_list__init(_ctx);
  kk_std_core_maybe__init(_ctx);
  kk_std_core_maybe2__init(_ctx);
  kk_std_core_either__init(_ctx);
  kk_std_core_result__init(_ctx);
  kk_std_core_tuple__init(_ctx);
  kk_std_core_lazy__init(_ctx);
  kk_std_core_show__init(_ctx);
  kk_std_core_debug__init(_ctx);
  kk_std_core_delayed__init(_ctx);
  kk_std_core_console__init(_ctx);
  #if defined(KK_CUSTOM_INIT)
    KK_CUSTOM_INIT (_ctx);
  #endif
  {
    kk_std_core_unique_count = kk_ref_alloc((kk_integer_box(kk_integer_from_small(0), _ctx)),kk_context()); /*ref<global,int>*/
  }
}

// termination
void kk_std_core__done(kk_context_t* _ctx){
  static bool _kk_done = false;
  if (_kk_done) return;
  _kk_done = true;
  #if defined(KK_CUSTOM_DONE)
    KK_CUSTOM_DONE (_ctx);
  #endif
  kk_ref_drop(kk_std_core_unique_count, _ctx);
  kk_std_core_console__done(_ctx);
  kk_std_core_delayed__done(_ctx);
  kk_std_core_debug__done(_ctx);
  kk_std_core_show__done(_ctx);
  kk_std_core_lazy__done(_ctx);
  kk_std_core_tuple__done(_ctx);
  kk_std_core_result__done(_ctx);
  kk_std_core_either__done(_ctx);
  kk_std_core_maybe2__done(_ctx);
  kk_std_core_maybe__done(_ctx);
  kk_std_core_list__done(_ctx);
  kk_std_core_sslice__done(_ctx);
  kk_std_core_string__done(_ctx);
  kk_std_core_bslice__done(_ctx);
  kk_std_core_bytes__done(_ctx);
  kk_std_core_vector__done(_ctx);
  kk_std_core_int__done(_ctx);
  kk_std_core_char__done(_ctx);
  kk_std_core_order__done(_ctx);
  kk_std_core_bool__done(_ctx);
  kk_std_core_exn__done(_ctx);
  kk_std_core_hnd__done(_ctx);
  kk_std_core_unsafe__done(_ctx);
  kk_std_core_undiv__done(_ctx);
  kk_std_core_types__done(_ctx);
}
