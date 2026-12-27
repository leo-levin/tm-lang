// Koka generated module: std/core/vector, koka version: 3.2.9, platform: 64-bit
#include "std_core_vector.h"
/*---------------------------------------------------------------------------
  Copyright 2020-2024, Microsoft Research, Daan Leijen.

  This is free software; you can redistribute it and/or modify it under the
  terms of the Apache License, Version 2.0. A copy of the License can be
  found in the LICENSE file at the root of this distribution.
---------------------------------------------------------------------------*/

kk_std_core_types__list kk_vector_to_list(kk_vector_t v, kk_std_core_types__list tail, kk_context_t* ctx) {
  // todo: avoid boxed_dup if v is unique
  kk_ssize_t n;
  kk_box_t* p = kk_vector_buf_borrow(v, &n, ctx);
  if (n <= 0) {
    kk_vector_drop(v,ctx);
    return tail;
  }
  kk_std_core_types__list nil  = kk_std_core_types__new_Nil(ctx);
  struct kk_std_core_types_Cons* cons = NULL;
  kk_std_core_types__list list = kk_std_core_types__new_Nil(ctx);
  for( kk_ssize_t i = 0; i < n; i++ ) {
    kk_std_core_types__list hd = kk_std_core_types__new_Cons(kk_reuse_null,0,kk_box_dup(p[i],ctx), nil, ctx);
    if (cons==NULL) {
      list = hd;
    }
    else {
      cons->tail = hd;
    }
    cons = kk_std_core_types__as_Cons(hd,ctx);
  }
  if (cons == NULL) { list = tail; }
               else { cons->tail = tail; }
  kk_vector_drop(v,ctx);
  return list;
}

kk_vector_t kk_list_to_vector(kk_std_core_types__list xs, kk_context_t* ctx) {
  // todo: avoid boxed_dup if xs is unique
  // find the length
  kk_ssize_t len = 0;
  kk_std_core_types__list ys = xs;
  while (kk_std_core_types__is_Cons(ys,ctx)) {
    struct kk_std_core_types_Cons* cons = kk_std_core_types__as_Cons(ys,ctx);
    len++;
    ys = cons->tail;
  }
  // alloc the vector and copy
  kk_box_t* p;
  kk_vector_t v = kk_vector_alloc_uninit(len, &p, ctx);
  ys = xs;
  for( kk_ssize_t i = 0; i < len; i++) {
    struct kk_std_core_types_Cons* cons = kk_std_core_types__as_Cons(ys,ctx);
    ys = cons->tail;
    p[i] = kk_box_dup(cons->head,ctx);
  }
  kk_std_core_types__list_drop(xs,ctx);  // todo: drop while visiting?
  return v;
}


kk_vector_t kk_vector_init_total( kk_ssize_t n, kk_function_t init, kk_context_t* ctx) {
  kk_vector_t v = kk_vector_alloc(n, kk_box_null(), ctx);
  kk_box_t* p = kk_vector_buf_borrow(v, NULL, ctx);
  for(kk_ssize_t i = 0; i < n; i++) {
    kk_function_dup(init,ctx);
    p[i] = kk_function_call(kk_box_t,(kk_function_t,kk_ssize_t,kk_context_t*),init,(init,i,ctx),ctx);
  }
  kk_function_drop(init,ctx);
  return v;
}


kk_vector_t kk_std_core_vector__unsafe_vector(kk_ssize_t n, kk_context_t* _ctx) { /* forall<a> (n : ssize_t) -> vector<a> */ 
  return kk_vector_alloc(n,kk_box_null(),kk_context());
}
 
// Return the element at position `index`  in vector `v`.
// Raise an out of bounds exception if `index < 0`  or `index >= v.length`.

kk_box_t kk_std_core_vector__index(kk_vector_t v, kk_integer_t index, kk_context_t* _ctx) { /* forall<a> (v : vector<a>, index : int) -> exn a */ 
  kk_ssize_t idx;
  kk_integer_t _x_x70 = kk_integer_dup(index, _ctx); /*int*/
  idx = kk_std_core_int_ssize__t(_x_x70, _ctx); /*ssize_t*/
  bool _match_x69;
  kk_ssize_t _x_x71 = kk_vector_len_borrow(v,kk_context()); /*ssize_t*/
  _match_x69 = (idx < _x_x71); /*bool*/
  if (_match_x69) {
    return kk_vector_at_borrow(v,idx,kk_context());
  }
  {
    kk_string_t _x_x72;
    kk_define_string_literal(static, _s_x73, 19, "index out of bounds", _ctx)
    _x_x72 = kk_string_dup(_s_x73, _ctx); /*string*/
    kk_std_core_types___at_optional _x_x74 = kk_std_core_types__new_OptArg(kk_std_core_exn__exception_info_box(kk_std_core_exn__new_ExnRange(_ctx), _ctx), _ctx); /*? 7*/
    return kk_std_core_exn_throw(_x_x72, _x_x74, _ctx);
  }
}
 
// monadic lift


// lift anonymous function
struct kk_std_core_vector_assign_fs__mlift_index_10054_fun78__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_vector_assign_fs__mlift_index_10054_fun78(kk_function_t _fself, kk_box_t _b_x9, kk_box_t _b_x10, kk_context_t* _ctx);
static kk_function_t kk_std_core_vector_assign_fs_new_dash__at_mlift_index_10054_fun78(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_vector_assign_fs__mlift_index_10054_fun78, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_vector_assign_fs__mlift_index_10054_fun78(kk_function_t _fself, kk_box_t _b_x9, kk_box_t _b_x10, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_string_t _b_x2_16 = kk_string_unbox(_b_x9); /*string*/;
  kk_std_core_types___at_optional _b_x3_17 = kk_std_core_types___at_optional_unbox(_b_x10, KK_OWNED, _ctx); /*? exception-info*/;
  return kk_std_core_exn_throw(_b_x2_16, _b_x3_17, _ctx);
}

kk_unit_t kk_std_core_vector_assign_fs__mlift_index_10054(kk_box_t assigned, kk_ssize_t idx, kk_ref_t self, kk_vector_t _y_x10023, kk_context_t* _ctx) { /* forall<a,e,h> (assigned : a, idx : ssize_t, self : local-var<h,vector<a>>, vector<a>) -> <local<h>,exn,div|e> () */ 
  bool _match_x66;
  kk_ssize_t _x_x75;
  kk_ssize_t _brw_x68 = kk_vector_len_borrow(_y_x10023,kk_context()); /*ssize_t*/;
  kk_vector_drop(_y_x10023, _ctx);
  _x_x75 = _brw_x68; /*ssize_t*/
  _match_x66 = (idx < _x_x75); /*bool*/
  if (_match_x66) {
    kk_unit_t _brw_x67 = kk_Unit;
    kk_ref_vector_assign_borrow(self,idx,assigned,kk_context());
    kk_ref_drop(self, _ctx);
    _brw_x67; return kk_Unit;
  }
  {
    kk_ref_drop(self, _ctx);
    kk_box_drop(assigned, _ctx);
    kk_ssize_t _b_x5_11;
    kk_std_core_hnd__htag _x_x76 = kk_std_core_hnd__htag_dup(kk_std_core_exn_exn_fs__tag, _ctx); /*hnd/htag<exn>*/
    _b_x5_11 = kk_std_core_hnd__evv_index(_x_x76, _ctx); /*hnd/ev-index*/
    kk_box_t _x_x77;
    kk_box_t _x_x79;
    kk_string_t _x_x80;
    kk_define_string_literal(static, _s_x81, 19, "index out of bounds", _ctx)
    _x_x80 = kk_string_dup(_s_x81, _ctx); /*string*/
    _x_x79 = kk_string_box(_x_x80); /*10905*/
    kk_box_t _x_x82;
    kk_std_core_types___at_optional _x_x83 = kk_std_core_types__new_OptArg(kk_std_core_exn__exception_info_box(kk_std_core_exn__new_ExnRange(_ctx), _ctx), _ctx); /*? 7*/
    _x_x82 = kk_std_core_types___at_optional_box(_x_x83, _ctx); /*10906*/
    _x_x77 = kk_std_core_hnd__open_at2(_b_x5_11, kk_std_core_vector_assign_fs_new_dash__at_mlift_index_10054_fun78(_ctx), _x_x79, _x_x82, _ctx); /*10907*/
    kk_unit_unbox(_x_x77); return kk_Unit;
  }
}
extern kk_box_t kk_std_core_vector_assign_fs__index_fun89(kk_function_t _fself, kk_box_t _b_x23, kk_context_t* _ctx) {
  struct kk_std_core_vector_assign_fs__index_fun89__t* _self = kk_function_as(struct kk_std_core_vector_assign_fs__index_fun89__t*, _fself, _ctx);
  kk_box_t assigned = _self->assigned; /* 429 */
  kk_ref_t self = _self->self; /* local-var<431,vector<429>> */
  kk_ssize_t idx = _self->idx; /* ssize_t */
  kk_drop_match(_self, {kk_box_dup(assigned, _ctx);kk_ref_dup(self, _ctx);kk_skip_dup(idx, _ctx);}, {}, _ctx)
  kk_vector_t _y_x10023_25 = kk_vector_unbox(_b_x23, _ctx); /*vector<429>*/;
  kk_unit_t _x_x90 = kk_Unit;
  kk_std_core_vector_assign_fs__mlift_index_10054(assigned, idx, self, _y_x10023_25, _ctx);
  return kk_unit_box(_x_x90);
}
 
// Create a new vector of length `n`  with initial elements `init`` .

kk_vector_t kk_std_core_vector_vector_alloc(kk_ssize_t n, kk_box_t init, kk_context_t* _ctx) { /* forall<a,e> (n : ssize_t, init : a) -> e vector<a> */ 
  return kk_vector_alloc(n,init,kk_context());
}
 
// Create a new vector of length `n`  with initial elements given by a total function `f` .

kk_vector_t kk_std_core_vector_vector_alloc_total(kk_ssize_t n, kk_function_t f, kk_context_t* _ctx) { /* forall<a> (n : ssize_t, f : (ssize_t) -> a) -> vector<a> */ 
  return kk_vector_init_total(n,f,kk_context());
}
 
// Create an empty vector.

kk_vector_t kk_std_core_vector_prim_empty(kk_context_t* _ctx) { /* forall<a> () -> vector<a> */ 
  return kk_vector_empty();
}
 
// Return the element at position `index` in vector `v`, or `Nothing` if out of bounds

kk_std_core_types__maybe kk_std_core_vector_at(kk_vector_t v, kk_integer_t index, kk_context_t* _ctx) { /* forall<a> (v : vector<a>, index : int) -> maybe<a> */ 
  kk_ssize_t idx;
  kk_integer_t _x_x92 = kk_integer_dup(index, _ctx); /*int*/
  idx = kk_std_core_int_ssize__t(_x_x92, _ctx); /*ssize_t*/
  bool _match_x64;
  kk_ssize_t _x_x93 = kk_vector_len_borrow(v,kk_context()); /*ssize_t*/
  _match_x64 = (idx < _x_x93); /*bool*/
  if (_match_x64) {
    kk_box_t _x_x94 = kk_vector_at_borrow(v,idx,kk_context()); /*3*/
    return kk_std_core_types__new_Just(_x_x94, _ctx);
  }
  {
    return kk_std_core_types__new_Nothing(_ctx);
  }
}
extern kk_box_t kk_std_core_vector_vector_init_total_fun100(kk_function_t _fself, kk_ssize_t i, kk_context_t* _ctx) {
  struct kk_std_core_vector_vector_init_total_fun100__t* _self = kk_function_as(struct kk_std_core_vector_vector_init_total_fun100__t*, _fself, _ctx);
  kk_function_t f = _self->f; /* (int) -> 664 */
  kk_drop_match(_self, {kk_function_dup(f, _ctx);}, {}, _ctx)
  kk_integer_t _x_x101 = kk_integer_from_ssize_t(i,kk_context()); /*int*/
  return kk_function_call(kk_box_t, (kk_function_t, kk_integer_t, kk_context_t*), f, (f, _x_x101, _ctx), _ctx);
}

kk_ssize_t kk_std_core_vector_ssize__t_fs_decr(kk_ssize_t i, kk_context_t* _ctx) { /* (i : ssize_t) -> ssize_t */ 
  return (i - 1);
}

kk_ssize_t kk_std_core_vector_ssize__t_fs_incr(kk_ssize_t i, kk_context_t* _ctx) { /* (i : ssize_t) -> ssize_t */ 
  return (i + 1);
}
 
// monadic lift

kk_unit_t kk_std_core_vector__mlift_lift_forz_1199_10055(kk_function_t action, kk_ssize_t i, kk_ssize_t n, kk_unit_t wild, kk_context_t* _ctx) { /* forall<e> (action : (ssize_t) -> e (), i : ssize_t, n : ssize_t, wild : ()) -> e () */ 
  kk_ssize_t i_0_10001 = kk_std_core_vector_ssize__t_fs_incr(i, _ctx); /*ssize_t*/;
  kk_std_core_vector__lift_forz_1199(action, n, i_0_10001, _ctx); return kk_Unit;
}
 
// lifted local: forz, rep


// lift anonymous function
struct kk_std_core_vector__lift_forz_1199_fun104__t {
  struct kk_function_s _base;
  kk_function_t action_0;
  kk_ssize_t i_0;
  kk_ssize_t n_0;
};
static kk_box_t kk_std_core_vector__lift_forz_1199_fun104(kk_function_t _fself, kk_box_t _b_x27, kk_context_t* _ctx);
static kk_function_t kk_std_core_vector_new_dash__at_lift_forz_1199_fun104(kk_function_t action_0, kk_ssize_t i_0, kk_ssize_t n_0, kk_context_t* _ctx) {
  struct kk_std_core_vector__lift_forz_1199_fun104__t* _self = kk_function_alloc_as(struct kk_std_core_vector__lift_forz_1199_fun104__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_vector__lift_forz_1199_fun104, kk_context());
  _self->action_0 = action_0;
  _self->i_0 = i_0;
  _self->n_0 = n_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_vector__lift_forz_1199_fun104(kk_function_t _fself, kk_box_t _b_x27, kk_context_t* _ctx) {
  struct kk_std_core_vector__lift_forz_1199_fun104__t* _self = kk_function_as(struct kk_std_core_vector__lift_forz_1199_fun104__t*, _fself, _ctx);
  kk_function_t action_0 = _self->action_0; /* (ssize_t) -> 727 () */
  kk_ssize_t i_0 = _self->i_0; /* ssize_t */
  kk_ssize_t n_0 = _self->n_0; /* ssize_t */
  kk_drop_match(_self, {kk_function_dup(action_0, _ctx);kk_skip_dup(i_0, _ctx);kk_skip_dup(n_0, _ctx);}, {}, _ctx)
  kk_unit_t wild_0_29 = kk_Unit;
  kk_unit_unbox(_b_x27);
  kk_unit_t _x_x105 = kk_Unit;
  kk_std_core_vector__mlift_lift_forz_1199_10055(action_0, i_0, n_0, wild_0_29, _ctx);
  return kk_unit_box(_x_x105);
}

kk_unit_t kk_std_core_vector__lift_forz_1199(kk_function_t action_0, kk_ssize_t n_0, kk_ssize_t i_0, kk_context_t* _ctx) { /* forall<e> (action : (ssize_t) -> e (), n : ssize_t, i : ssize_t) -> e () */ 
  kk__tailcall: ;
  bool _match_x62 = (i_0 < n_0); /*bool*/;
  if (_match_x62) {
    kk_unit_t x_10063 = kk_Unit;
    kk_function_t _x_x102 = kk_function_dup(action_0, _ctx); /*(ssize_t) -> 727 ()*/
    kk_function_call(kk_unit_t, (kk_function_t, kk_ssize_t, kk_context_t*), _x_x102, (_x_x102, i_0, _ctx), _ctx);
    if (kk_yielding(kk_context())) {
      kk_box_t _x_x103 = kk_std_core_hnd_yield_extend(kk_std_core_vector_new_dash__at_lift_forz_1199_fun104(action_0, i_0, n_0, _ctx), _ctx); /*2447*/
      kk_unit_unbox(_x_x103); return kk_Unit;
    }
    {
      kk_ssize_t i_0_10001_0 = kk_std_core_vector_ssize__t_fs_incr(i_0, _ctx); /*ssize_t*/;
      { // tailcall
        i_0 = i_0_10001_0;
        goto kk__tailcall;
      }
    }
  }
  {
    kk_function_drop(action_0, _ctx);
    kk_Unit; return kk_Unit;
  }
}
 
// Create a new vector of length `n`  with initial elements given by function `f` which can have a control effect.


// lift anonymous function
struct kk_std_core_vector_vector_init_fun108__t {
  struct kk_function_s _base;
  kk_function_t f;
  kk_vector_t v;
};
static kk_unit_t kk_std_core_vector_vector_init_fun108(kk_function_t _fself, kk_ssize_t i_0, kk_context_t* _ctx);
static kk_function_t kk_std_core_vector_new_vector_init_fun108(kk_function_t f, kk_vector_t v, kk_context_t* _ctx) {
  struct kk_std_core_vector_vector_init_fun108__t* _self = kk_function_alloc_as(struct kk_std_core_vector_vector_init_fun108__t, 3, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_vector_vector_init_fun108, kk_context());
  _self->f = f;
  _self->v = v;
  return kk_datatype_from_base(&_self->_base, kk_context());
}



// lift anonymous function
struct kk_std_core_vector_vector_init_fun111__t {
  struct kk_function_s _base;
  kk_vector_t v;
  kk_ssize_t i_0;
};
static kk_box_t kk_std_core_vector_vector_init_fun111(kk_function_t _fself, kk_box_t _b_x31, kk_context_t* _ctx);
static kk_function_t kk_std_core_vector_new_vector_init_fun111(kk_vector_t v, kk_ssize_t i_0, kk_context_t* _ctx) {
  struct kk_std_core_vector_vector_init_fun111__t* _self = kk_function_alloc_as(struct kk_std_core_vector_vector_init_fun111__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_vector_vector_init_fun111, kk_context());
  _self->v = v;
  _self->i_0 = i_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_vector_vector_init_fun111(kk_function_t _fself, kk_box_t _b_x31, kk_context_t* _ctx) {
  struct kk_std_core_vector_vector_init_fun111__t* _self = kk_function_as(struct kk_std_core_vector_vector_init_fun111__t*, _fself, _ctx);
  kk_vector_t v = _self->v; /* vector<779> */
  kk_ssize_t i_0 = _self->i_0; /* ssize_t */
  kk_drop_match(_self, {kk_vector_dup(v, _ctx);kk_skip_dup(i_0, _ctx);}, {}, _ctx)
  kk_unit_t _x_x112 = kk_Unit;
  kk_vector_unsafe_assign(v,i_0,_b_x31,kk_context());
  return kk_unit_box(_x_x112);
}
static kk_unit_t kk_std_core_vector_vector_init_fun108(kk_function_t _fself, kk_ssize_t i_0, kk_context_t* _ctx) {
  struct kk_std_core_vector_vector_init_fun108__t* _self = kk_function_as(struct kk_std_core_vector_vector_init_fun108__t*, _fself, _ctx);
  kk_function_t f = _self->f; /* (int) -> 780 779 */
  kk_vector_t v = _self->v; /* vector<779> */
  kk_drop_match(_self, {kk_function_dup(f, _ctx);kk_vector_dup(v, _ctx);}, {}, _ctx)
  kk_box_t x_0_10069;
  kk_integer_t _x_x109 = kk_integer_from_ssize_t(i_0,kk_context()); /*int*/
  x_0_10069 = kk_function_call(kk_box_t, (kk_function_t, kk_integer_t, kk_context_t*), f, (f, _x_x109, _ctx), _ctx); /*779*/
  if (kk_yielding(kk_context())) {
    kk_box_drop(x_0_10069, _ctx);
    kk_box_t _x_x110 = kk_std_core_hnd_yield_extend(kk_std_core_vector_new_vector_init_fun111(v, i_0, _ctx), _ctx); /*2447*/
    kk_unit_unbox(_x_x110); return kk_Unit;
  }
  {
    kk_vector_unsafe_assign(v,i_0,x_0_10069,kk_context()); return kk_Unit;
  }
}


// lift anonymous function
struct kk_std_core_vector_vector_init_fun114__t {
  struct kk_function_s _base;
  kk_vector_t v;
};
static kk_box_t kk_std_core_vector_vector_init_fun114(kk_function_t _fself, kk_box_t _b_x35, kk_context_t* _ctx);
static kk_function_t kk_std_core_vector_new_vector_init_fun114(kk_vector_t v, kk_context_t* _ctx) {
  struct kk_std_core_vector_vector_init_fun114__t* _self = kk_function_alloc_as(struct kk_std_core_vector_vector_init_fun114__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_vector_vector_init_fun114, kk_context());
  _self->v = v;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_vector_vector_init_fun114(kk_function_t _fself, kk_box_t _b_x35, kk_context_t* _ctx) {
  struct kk_std_core_vector_vector_init_fun114__t* _self = kk_function_as(struct kk_std_core_vector_vector_init_fun114__t*, _fself, _ctx);
  kk_vector_t v = _self->v; /* vector<779> */
  kk_drop_match(_self, {kk_vector_dup(v, _ctx);}, {}, _ctx)
  kk_unit_t wild_37 = kk_Unit;
  kk_unit_unbox(_b_x35);
  return kk_vector_box(v, _ctx);
}

kk_vector_t kk_std_core_vector_vector_init(kk_integer_t n, kk_function_t f, kk_context_t* _ctx) { /* forall<a,e> (n : int, f : (int) -> e a) -> e vector<a> */ 
  kk_ssize_t len;
  kk_integer_t _x_x106 = kk_integer_dup(n, _ctx); /*int*/
  len = kk_std_core_int_ssize__t(_x_x106, _ctx); /*ssize_t*/
  kk_vector_t v = kk_vector_alloc(len,kk_box_null(),kk_context()); /*vector<779>*/;
  kk_ssize_t i = (KK_IZ(0)); /*ssize_t*/;
  kk_unit_t x_10066 = kk_Unit;
  kk_function_t _x_x107;
  kk_vector_dup(v, _ctx);
  _x_x107 = kk_std_core_vector_new_vector_init_fun108(f, v, _ctx); /*(i@0 : ssize_t) -> 780 ()*/
  kk_std_core_vector__lift_forz_1199(_x_x107, len, i, _ctx);
  if (kk_yielding(kk_context())) {
    kk_box_t _x_x113 = kk_std_core_hnd_yield_extend(kk_std_core_vector_new_vector_init_fun114(v, _ctx), _ctx); /*2447*/
    return kk_vector_unbox(_x_x113, _ctx);
  }
  {
    return v;
  }
}


// lift anonymous function
struct kk_std_core_vector_foreach_indexedz_fun115__t {
  struct kk_function_s _base;
  kk_function_t f;
  kk_vector_t v;
};
static kk_unit_t kk_std_core_vector_foreach_indexedz_fun115(kk_function_t _fself, kk_ssize_t i_0, kk_context_t* _ctx);
static kk_function_t kk_std_core_vector_new_foreach_indexedz_fun115(kk_function_t f, kk_vector_t v, kk_context_t* _ctx) {
  struct kk_std_core_vector_foreach_indexedz_fun115__t* _self = kk_function_alloc_as(struct kk_std_core_vector_foreach_indexedz_fun115__t, 3, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_vector_foreach_indexedz_fun115, kk_context());
  _self->f = f;
  _self->v = v;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_unit_t kk_std_core_vector_foreach_indexedz_fun115(kk_function_t _fself, kk_ssize_t i_0, kk_context_t* _ctx) {
  struct kk_std_core_vector_foreach_indexedz_fun115__t* _self = kk_function_as(struct kk_std_core_vector_foreach_indexedz_fun115__t*, _fself, _ctx);
  kk_function_t f = _self->f; /* (ssize_t, 824) -> 825 () */
  kk_vector_t v = _self->v; /* vector<824> */
  kk_drop_match(_self, {kk_function_dup(f, _ctx);kk_vector_dup(v, _ctx);}, {}, _ctx)
  kk_box_t _x_x116;
  kk_box_t _brw_x59 = kk_vector_at_borrow(v,i_0,kk_context()); /*3*/;
  kk_vector_drop(v, _ctx);
  _x_x116 = _brw_x59; /*3*/
  kk_function_call(kk_unit_t, (kk_function_t, kk_ssize_t, kk_box_t, kk_context_t*), f, (f, i_0, _x_x116, _ctx), _ctx); return kk_Unit;
}

kk_unit_t kk_std_core_vector_foreach_indexedz(kk_vector_t v, kk_function_t f, kk_context_t* _ctx) { /* forall<a,e> (v : vector<a>, f : (ssize_t, a) -> e ()) -> e () */ 
  kk_ssize_t n_10004 = kk_vector_len_borrow(v,kk_context()); /*ssize_t*/;
  kk_ssize_t i = (KK_IZ(0)); /*ssize_t*/;
  kk_std_core_vector__lift_forz_1199(kk_std_core_vector_new_foreach_indexedz_fun115(f, v, _ctx), n_10004, i, _ctx); return kk_Unit;
}
 
// Invoke a function `f` for each element in a vector `v`


// lift anonymous function
struct kk_std_core_vector_foreach_fun117__t {
  struct kk_function_s _base;
  kk_function_t f;
  kk_vector_t v;
};
static kk_unit_t kk_std_core_vector_foreach_fun117(kk_function_t _fself, kk_ssize_t i_0, kk_context_t* _ctx);
static kk_function_t kk_std_core_vector_new_foreach_fun117(kk_function_t f, kk_vector_t v, kk_context_t* _ctx) {
  struct kk_std_core_vector_foreach_fun117__t* _self = kk_function_alloc_as(struct kk_std_core_vector_foreach_fun117__t, 3, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_vector_foreach_fun117, kk_context());
  _self->f = f;
  _self->v = v;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_unit_t kk_std_core_vector_foreach_fun117(kk_function_t _fself, kk_ssize_t i_0, kk_context_t* _ctx) {
  struct kk_std_core_vector_foreach_fun117__t* _self = kk_function_as(struct kk_std_core_vector_foreach_fun117__t*, _fself, _ctx);
  kk_function_t f = _self->f; /* (856) -> 857 () */
  kk_vector_t v = _self->v; /* vector<856> */
  kk_drop_match(_self, {kk_function_dup(f, _ctx);kk_vector_dup(v, _ctx);}, {}, _ctx)
  kk_box_t x_10016;
  kk_box_t _brw_x58 = kk_vector_at_borrow(v,i_0,kk_context()); /*3*/;
  kk_vector_drop(v, _ctx);
  x_10016 = _brw_x58; /*856*/
  kk_function_call(kk_unit_t, (kk_function_t, kk_box_t, kk_context_t*), f, (f, x_10016, _ctx), _ctx); return kk_Unit;
}

kk_unit_t kk_std_core_vector_foreach(kk_vector_t v, kk_function_t f, kk_context_t* _ctx) { /* forall<a,e> (v : vector<a>, f : (a) -> e ()) -> e () */ 
  kk_ssize_t n_10004 = kk_vector_len_borrow(v,kk_context()); /*ssize_t*/;
  kk_ssize_t i = (KK_IZ(0)); /*ssize_t*/;
  kk_std_core_vector__lift_forz_1199(kk_std_core_vector_new_foreach_fun117(f, v, _ctx), n_10004, i, _ctx); return kk_Unit;
}
 
// Invoke a function `f` for each element in a vector `v`


// lift anonymous function
struct kk_std_core_vector_foreach_indexed_fun118__t {
  struct kk_function_s _base;
  kk_function_t f;
  kk_vector_t v;
};
static kk_unit_t kk_std_core_vector_foreach_indexed_fun118(kk_function_t _fself, kk_ssize_t i_0, kk_context_t* _ctx);
static kk_function_t kk_std_core_vector_new_foreach_indexed_fun118(kk_function_t f, kk_vector_t v, kk_context_t* _ctx) {
  struct kk_std_core_vector_foreach_indexed_fun118__t* _self = kk_function_alloc_as(struct kk_std_core_vector_foreach_indexed_fun118__t, 3, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_vector_foreach_indexed_fun118, kk_context());
  _self->f = f;
  _self->v = v;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_unit_t kk_std_core_vector_foreach_indexed_fun118(kk_function_t _fself, kk_ssize_t i_0, kk_context_t* _ctx) {
  struct kk_std_core_vector_foreach_indexed_fun118__t* _self = kk_function_as(struct kk_std_core_vector_foreach_indexed_fun118__t*, _fself, _ctx);
  kk_function_t f = _self->f; /* (int, 893) -> 894 () */
  kk_vector_t v = _self->v; /* vector<893> */
  kk_drop_match(_self, {kk_function_dup(f, _ctx);kk_vector_dup(v, _ctx);}, {}, _ctx)
  kk_box_t x_10018;
  kk_box_t _brw_x57 = kk_vector_at_borrow(v,i_0,kk_context()); /*3*/;
  kk_vector_drop(v, _ctx);
  x_10018 = _brw_x57; /*893*/
  kk_integer_t _x_x119 = kk_integer_from_ssize_t(i_0,kk_context()); /*int*/
  kk_function_call(kk_unit_t, (kk_function_t, kk_integer_t, kk_box_t, kk_context_t*), f, (f, _x_x119, x_10018, _ctx), _ctx); return kk_Unit;
}

kk_unit_t kk_std_core_vector_foreach_indexed(kk_vector_t v, kk_function_t f, kk_context_t* _ctx) { /* forall<a,e> (v : vector<a>, f : (int, a) -> e ()) -> e () */ 
  kk_ssize_t n_10004 = kk_vector_len_borrow(v,kk_context()); /*ssize_t*/;
  kk_ssize_t i = (KK_IZ(0)); /*ssize_t*/;
  kk_std_core_vector__lift_forz_1199(kk_std_core_vector_new_foreach_indexed_fun118(f, v, _ctx), n_10004, i, _ctx); return kk_Unit;
}
 
// monadic lift

kk_std_core_types__maybe kk_std_core_vector__mlift_lift_for_whilez_1200_10058(kk_function_t action, kk_ssize_t i, kk_ssize_t n, kk_std_core_types__maybe _y_x10041, kk_context_t* _ctx) { /* forall<a,e> (action : (ssize_t) -> e maybe<a>, i : ssize_t, n : ssize_t, maybe<a>) -> e maybe<a> */ 
  if (kk_std_core_types__is_Nothing(_y_x10041, _ctx)) {
    kk_ssize_t i_0_10006 = kk_std_core_vector_ssize__t_fs_incr(i, _ctx); /*ssize_t*/;
    return kk_std_core_vector__lift_for_whilez_1200(action, n, i_0_10006, _ctx);
  }
  {
    kk_box_t x = _y_x10041._cons.Just.value;
    kk_function_drop(action, _ctx);
    return kk_std_core_types__new_Just(x, _ctx);
  }
}
 
// lifted local: for-whilez, rep


// lift anonymous function
struct kk_std_core_vector__lift_for_whilez_1200_fun122__t {
  struct kk_function_s _base;
  kk_function_t action_0;
  kk_ssize_t i_0;
  kk_ssize_t n_0;
};
static kk_box_t kk_std_core_vector__lift_for_whilez_1200_fun122(kk_function_t _fself, kk_box_t _b_x39, kk_context_t* _ctx);
static kk_function_t kk_std_core_vector_new_dash__at_lift_for_whilez_1200_fun122(kk_function_t action_0, kk_ssize_t i_0, kk_ssize_t n_0, kk_context_t* _ctx) {
  struct kk_std_core_vector__lift_for_whilez_1200_fun122__t* _self = kk_function_alloc_as(struct kk_std_core_vector__lift_for_whilez_1200_fun122__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_vector__lift_for_whilez_1200_fun122, kk_context());
  _self->action_0 = action_0;
  _self->i_0 = i_0;
  _self->n_0 = n_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_vector__lift_for_whilez_1200_fun122(kk_function_t _fself, kk_box_t _b_x39, kk_context_t* _ctx) {
  struct kk_std_core_vector__lift_for_whilez_1200_fun122__t* _self = kk_function_as(struct kk_std_core_vector__lift_for_whilez_1200_fun122__t*, _fself, _ctx);
  kk_function_t action_0 = _self->action_0; /* (ssize_t) -> 968 maybe<967> */
  kk_ssize_t i_0 = _self->i_0; /* ssize_t */
  kk_ssize_t n_0 = _self->n_0; /* ssize_t */
  kk_drop_match(_self, {kk_function_dup(action_0, _ctx);kk_skip_dup(i_0, _ctx);kk_skip_dup(n_0, _ctx);}, {}, _ctx)
  kk_std_core_types__maybe _y_x10041_0_41 = kk_std_core_types__maybe_unbox(_b_x39, KK_OWNED, _ctx); /*maybe<967>*/;
  kk_std_core_types__maybe _x_x123 = kk_std_core_vector__mlift_lift_for_whilez_1200_10058(action_0, i_0, n_0, _y_x10041_0_41, _ctx); /*maybe<967>*/
  return kk_std_core_types__maybe_box(_x_x123, _ctx);
}

kk_std_core_types__maybe kk_std_core_vector__lift_for_whilez_1200(kk_function_t action_0, kk_ssize_t n_0, kk_ssize_t i_0, kk_context_t* _ctx) { /* forall<a,e> (action : (ssize_t) -> e maybe<a>, n : ssize_t, i : ssize_t) -> e maybe<a> */ 
  kk__tailcall: ;
  bool _match_x55 = (i_0 < n_0); /*bool*/;
  if (_match_x55) {
    kk_std_core_types__maybe x_0_10076;
    kk_function_t _x_x120 = kk_function_dup(action_0, _ctx); /*(ssize_t) -> 968 maybe<967>*/
    x_0_10076 = kk_function_call(kk_std_core_types__maybe, (kk_function_t, kk_ssize_t, kk_context_t*), _x_x120, (_x_x120, i_0, _ctx), _ctx); /*maybe<967>*/
    if (kk_yielding(kk_context())) {
      kk_std_core_types__maybe_drop(x_0_10076, _ctx);
      kk_box_t _x_x121 = kk_std_core_hnd_yield_extend(kk_std_core_vector_new_dash__at_lift_for_whilez_1200_fun122(action_0, i_0, n_0, _ctx), _ctx); /*2447*/
      return kk_std_core_types__maybe_unbox(_x_x121, KK_OWNED, _ctx);
    }
    if (kk_std_core_types__is_Nothing(x_0_10076, _ctx)) {
      kk_ssize_t i_0_10006_0 = kk_std_core_vector_ssize__t_fs_incr(i_0, _ctx); /*ssize_t*/;
      { // tailcall
        i_0 = i_0_10006_0;
        goto kk__tailcall;
      }
    }
    {
      kk_box_t x_1 = x_0_10076._cons.Just.value;
      kk_function_drop(action_0, _ctx);
      return kk_std_core_types__new_Just(x_1, _ctx);
    }
  }
  {
    kk_function_drop(action_0, _ctx);
    return kk_std_core_types__new_Nothing(_ctx);
  }
}
 
// Invoke a function `f` for each element in a vector `v`.
// If `f` returns `Just`, the iteration is stopped early and the result is returned.


// lift anonymous function
struct kk_std_core_vector_foreach_while_fun124__t {
  struct kk_function_s _base;
  kk_function_t f;
  kk_vector_t v;
};
static kk_std_core_types__maybe kk_std_core_vector_foreach_while_fun124(kk_function_t _fself, kk_ssize_t i_0, kk_context_t* _ctx);
static kk_function_t kk_std_core_vector_new_foreach_while_fun124(kk_function_t f, kk_vector_t v, kk_context_t* _ctx) {
  struct kk_std_core_vector_foreach_while_fun124__t* _self = kk_function_alloc_as(struct kk_std_core_vector_foreach_while_fun124__t, 3, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_vector_foreach_while_fun124, kk_context());
  _self->f = f;
  _self->v = v;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_std_core_types__maybe kk_std_core_vector_foreach_while_fun124(kk_function_t _fself, kk_ssize_t i_0, kk_context_t* _ctx) {
  struct kk_std_core_vector_foreach_while_fun124__t* _self = kk_function_as(struct kk_std_core_vector_foreach_while_fun124__t*, _fself, _ctx);
  kk_function_t f = _self->f; /* (1019) -> 1021 maybe<1020> */
  kk_vector_t v = _self->v; /* vector<1019> */
  kk_drop_match(_self, {kk_function_dup(f, _ctx);kk_vector_dup(v, _ctx);}, {}, _ctx)
  kk_box_t _x_x125;
  kk_box_t _brw_x54 = kk_vector_at_borrow(v,i_0,kk_context()); /*3*/;
  kk_vector_drop(v, _ctx);
  _x_x125 = _brw_x54; /*3*/
  return kk_function_call(kk_std_core_types__maybe, (kk_function_t, kk_box_t, kk_context_t*), f, (f, _x_x125, _ctx), _ctx);
}

kk_std_core_types__maybe kk_std_core_vector_foreach_while(kk_vector_t v, kk_function_t f, kk_context_t* _ctx) { /* forall<a,b,e> (v : vector<a>, f : (a) -> e maybe<b>) -> e maybe<b> */ 
  kk_ssize_t n_10007 = kk_vector_len_borrow(v,kk_context()); /*ssize_t*/;
  kk_ssize_t i = (KK_IZ(0)); /*ssize_t*/;
  return kk_std_core_vector__lift_for_whilez_1200(kk_std_core_vector_new_foreach_while_fun124(f, v, _ctx), n_10007, i, _ctx);
}
 
// Apply a function `f` to each element in a vector `v`


// lift anonymous function
struct kk_std_core_vector_map_fun130__t {
  struct kk_function_s _base;
  kk_function_t f;
  kk_vector_t v;
  kk_vector_t w;
};
static kk_unit_t kk_std_core_vector_map_fun130(kk_function_t _fself, kk_ssize_t i_0, kk_context_t* _ctx);
static kk_function_t kk_std_core_vector_new_map_fun130(kk_function_t f, kk_vector_t v, kk_vector_t w, kk_context_t* _ctx) {
  struct kk_std_core_vector_map_fun130__t* _self = kk_function_alloc_as(struct kk_std_core_vector_map_fun130__t, 4, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_vector_map_fun130, kk_context());
  _self->f = f;
  _self->v = v;
  _self->w = w;
  return kk_datatype_from_base(&_self->_base, kk_context());
}



// lift anonymous function
struct kk_std_core_vector_map_fun132__t {
  struct kk_function_s _base;
  kk_vector_t w;
  kk_ssize_t i_0;
};
static kk_box_t kk_std_core_vector_map_fun132(kk_function_t _fself, kk_box_t _b_x43, kk_context_t* _ctx);
static kk_function_t kk_std_core_vector_new_map_fun132(kk_vector_t w, kk_ssize_t i_0, kk_context_t* _ctx) {
  struct kk_std_core_vector_map_fun132__t* _self = kk_function_alloc_as(struct kk_std_core_vector_map_fun132__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_vector_map_fun132, kk_context());
  _self->w = w;
  _self->i_0 = i_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_vector_map_fun132(kk_function_t _fself, kk_box_t _b_x43, kk_context_t* _ctx) {
  struct kk_std_core_vector_map_fun132__t* _self = kk_function_as(struct kk_std_core_vector_map_fun132__t*, _fself, _ctx);
  kk_vector_t w = _self->w; /* vector<1090> */
  kk_ssize_t i_0 = _self->i_0; /* ssize_t */
  kk_drop_match(_self, {kk_vector_dup(w, _ctx);kk_skip_dup(i_0, _ctx);}, {}, _ctx)
  kk_unit_t _x_x133 = kk_Unit;
  kk_vector_unsafe_assign(w,i_0,_b_x43,kk_context());
  return kk_unit_box(_x_x133);
}
static kk_unit_t kk_std_core_vector_map_fun130(kk_function_t _fself, kk_ssize_t i_0, kk_context_t* _ctx) {
  struct kk_std_core_vector_map_fun130__t* _self = kk_function_as(struct kk_std_core_vector_map_fun130__t*, _fself, _ctx);
  kk_function_t f = _self->f; /* (1089) -> 1091 1090 */
  kk_vector_t v = _self->v; /* vector<1089> */
  kk_vector_t w = _self->w; /* vector<1090> */
  kk_drop_match(_self, {kk_function_dup(f, _ctx);kk_vector_dup(v, _ctx);kk_vector_dup(w, _ctx);}, {}, _ctx)
  kk_box_t x_10020;
  kk_box_t _brw_x53 = kk_vector_at_borrow(v,i_0,kk_context()); /*3*/;
  kk_vector_drop(v, _ctx);
  x_10020 = _brw_x53; /*1089*/
  kk_box_t x_0_10082 = kk_function_call(kk_box_t, (kk_function_t, kk_box_t, kk_context_t*), f, (f, x_10020, _ctx), _ctx); /*1090*/;
  if (kk_yielding(kk_context())) {
    kk_box_drop(x_0_10082, _ctx);
    kk_box_t _x_x131 = kk_std_core_hnd_yield_extend(kk_std_core_vector_new_map_fun132(w, i_0, _ctx), _ctx); /*2447*/
    kk_unit_unbox(_x_x131); return kk_Unit;
  }
  {
    kk_vector_unsafe_assign(w,i_0,x_0_10082,kk_context()); return kk_Unit;
  }
}


// lift anonymous function
struct kk_std_core_vector_map_fun135__t {
  struct kk_function_s _base;
  kk_vector_t w;
};
static kk_box_t kk_std_core_vector_map_fun135(kk_function_t _fself, kk_box_t _b_x47, kk_context_t* _ctx);
static kk_function_t kk_std_core_vector_new_map_fun135(kk_vector_t w, kk_context_t* _ctx) {
  struct kk_std_core_vector_map_fun135__t* _self = kk_function_alloc_as(struct kk_std_core_vector_map_fun135__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_vector_map_fun135, kk_context());
  _self->w = w;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_vector_map_fun135(kk_function_t _fself, kk_box_t _b_x47, kk_context_t* _ctx) {
  struct kk_std_core_vector_map_fun135__t* _self = kk_function_as(struct kk_std_core_vector_map_fun135__t*, _fself, _ctx);
  kk_vector_t w = _self->w; /* vector<1090> */
  kk_drop_match(_self, {kk_vector_dup(w, _ctx);}, {}, _ctx)
  kk_unit_t wild_49 = kk_Unit;
  kk_unit_unbox(_b_x47);
  return kk_vector_box(w, _ctx);
}

kk_vector_t kk_std_core_vector_map(kk_vector_t v, kk_function_t f, kk_context_t* _ctx) { /* forall<a,b,e> (v : vector<a>, f : (a) -> e b) -> e vector<b> */ 
  kk_vector_t w;
  kk_ssize_t _x_x126;
  kk_integer_t _x_x127;
  kk_ssize_t _x_x128 = kk_vector_len_borrow(v,kk_context()); /*ssize_t*/
  _x_x127 = kk_integer_from_ssize_t(_x_x128,kk_context()); /*int*/
  _x_x126 = kk_std_core_int_ssize__t(_x_x127, _ctx); /*ssize_t*/
  w = kk_vector_alloc(_x_x126,kk_box_null(),kk_context()); /*vector<1090>*/
  kk_ssize_t n_10004 = kk_vector_len_borrow(v,kk_context()); /*ssize_t*/;
  kk_ssize_t i = (KK_IZ(0)); /*ssize_t*/;
  kk_unit_t x_10079 = kk_Unit;
  kk_function_t _x_x129;
  kk_vector_dup(w, _ctx);
  _x_x129 = kk_std_core_vector_new_map_fun130(f, v, w, _ctx); /*(i@0 : ssize_t) -> 1091 ()*/
  kk_std_core_vector__lift_forz_1199(_x_x129, n_10004, i, _ctx);
  if (kk_yielding(kk_context())) {
    kk_box_t _x_x134 = kk_std_core_hnd_yield_extend(kk_std_core_vector_new_map_fun135(w, _ctx), _ctx); /*2447*/
    return kk_vector_unbox(_x_x134, _ctx);
  }
  {
    return w;
  }
}
 
// Convert a vector to a list with an optional tail.

kk_std_core_types__list kk_std_core_vector_vlist(kk_vector_t v, kk_std_core_types___at_optional tail, kk_context_t* _ctx) { /* forall<a> (v : vector<a>, tail : ? (list<a>)) -> list<a> */ 
  kk_std_core_types__list _x_x136;
  if (kk_std_core_types__is_OptArg(tail, _ctx)) {
    kk_box_t _box_x50 = tail._cons._OptArg.value;
    kk_std_core_types__list _uniq_tail_1107 = kk_std_core_types__list_unbox(_box_x50, KK_BORROWED, _ctx);
    kk_std_core_types__list_dup(_uniq_tail_1107, _ctx);
    kk_std_core_types___at_optional_drop(tail, _ctx);
    _x_x136 = _uniq_tail_1107; /*list<1123>*/
  }
  else {
    _x_x136 = kk_std_core_types__new_Nil(_ctx); /*list<1123>*/
  }
  return kk_vector_to_list(v,_x_x136,kk_context());
}

kk_vector_t kk_std_core_vector_unvlist(kk_std_core_types__list xs, kk_context_t* _ctx) { /* forall<a> (xs : list<a>) -> vector<a> */ 
  return kk_list_to_vector(xs,kk_context());
}

bool kk_std_core_vector_ssize__t_fs_is_zero(kk_ssize_t i, kk_context_t* _ctx) { /* (i : ssize_t) -> bool */ 
  return (i == 0);
}

// initialization
void kk_std_core_vector__init(kk_context_t* _ctx){
  static bool _kk_initialized = false;
  if (_kk_initialized) return;
  _kk_initialized = true;
  kk_std_core_types__init(_ctx);
  kk_std_core_undiv__init(_ctx);
  kk_std_core_hnd__init(_ctx);
  kk_std_core_exn__init(_ctx);
  kk_std_core_int__init(_ctx);
  #if defined(KK_CUSTOM_INIT)
    KK_CUSTOM_INIT (_ctx);
  #endif
}

// termination
void kk_std_core_vector__done(kk_context_t* _ctx){
  static bool _kk_done = false;
  if (_kk_done) return;
  _kk_done = true;
  #if defined(KK_CUSTOM_DONE)
    KK_CUSTOM_DONE (_ctx);
  #endif
  kk_std_core_int__done(_ctx);
  kk_std_core_exn__done(_ctx);
  kk_std_core_hnd__done(_ctx);
  kk_std_core_undiv__done(_ctx);
  kk_std_core_types__done(_ctx);
}
