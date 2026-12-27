// Koka generated module: std/core/list, koka version: 3.2.9, platform: 64-bit
#include "std_core_list.h"
 
// Return the head of list if the list is not empty.

kk_std_core_types__maybe kk_std_core_list_maybe_fs_head(kk_std_core_types__list xs, kk_context_t* _ctx) { /* forall<a> (xs : list<a>) -> maybe<a> */ 
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1366 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1366->head;
    kk_std_core_types__list _pat_0 = _con_x1366->tail;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_std_core_types__list_drop(_pat_0, _ctx);
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_box_dup(x, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    return kk_std_core_types__new_Just(x, _ctx);
  }
  {
    return kk_std_core_types__new_Nothing(_ctx);
  }
}
 
// Return the head of list with a default value in case the list is empty.

kk_box_t kk_std_core_list_head(kk_std_core_types__list xs, kk_box_t kkloc_default, kk_context_t* _ctx) { /* forall<a> (xs : list<a>, default : a) -> a */ 
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1367 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1367->head;
    kk_std_core_types__list _pat_0 = _con_x1367->tail;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_std_core_types__list_drop(_pat_0, _ctx);
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_box_dup(x, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    kk_box_drop(kkloc_default, _ctx);
    return x;
  }
  {
    return kkloc_default;
  }
}
 
// Return the tail of list. Returns the empty list if `xs` is empty.

kk_std_core_types__list kk_std_core_list_tail(kk_std_core_types__list xs, kk_context_t* _ctx) { /* forall<a> (xs : list<a>) -> list<a> */ 
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1368 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t _pat_0 = _con_x1368->head;
    kk_std_core_types__list xx = _con_x1368->tail;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_box_drop(_pat_0, _ctx);
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_std_core_types__list_dup(xx, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    return xx;
  }
  {
    return kk_std_core_types__new_Nil(_ctx);
  }
}
 
// lifted local: length, len

kk_integer_t kk_std_core_list__lift_length_6537(kk_std_core_types__list ys, kk_integer_t acc, kk_context_t* _ctx) { /* forall<a> (ys : list<a>, acc : int) -> int */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(ys, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1369 = kk_std_core_types__as_Cons(ys, _ctx);
    kk_box_t _pat_0 = _con_x1369->head;
    kk_std_core_types__list yy = _con_x1369->tail;
    if kk_likely(kk_datatype_ptr_is_unique(ys, _ctx)) {
      kk_box_drop(_pat_0, _ctx);
      kk_datatype_ptr_free_small(ys, _ctx);
    }
    else {
      kk_std_core_types__list_dup(yy, _ctx);
      kk_datatype_ptr_decref_small(ys, _ctx);
    }
    { // tailcall
      kk_integer_t _x_x1370 = kk_integer_add_small_const(acc, 1, _ctx); /*int*/
      ys = yy;
      acc = _x_x1370;
      goto kk__tailcall;
    }
  }
  {
    return acc;
  }
}
 
// monadic lift

bool kk_std_core_list__lp__at_mlift_x10289_eq__eq__rp_(kk_function_t _implicit_fs__lp__eq__eq__rp_, kk_std_core_types__list xx, kk_std_core_types__list yy, bool _y_x10104, kk_context_t* _ctx) { /* forall<a,e> (?(==) : (a, a) -> e bool, xx : list<a>, yy : list<a>, bool) -> e bool */ 
  if (_y_x10104) {
    return kk_std_core_list__lp__eq__eq__rp_(xx, yy, _implicit_fs__lp__eq__eq__rp_, _ctx);
  }
  {
    kk_std_core_types__list_drop(yy, _ctx);
    kk_std_core_types__list_drop(xx, _ctx);
    kk_function_drop(_implicit_fs__lp__eq__eq__rp_, _ctx);
    return false;
  }
}
 
// Element-wise list equality


// lift anonymous function
struct kk_std_core_list__lp__eq__eq__fun1375__t_rp_ {
  struct kk_function_s _base;
  kk_function_t _implicit_fs__lp__at_x0_eq__eq__rp_;
  kk_std_core_types__list xx_0;
  kk_std_core_types__list yy_0;
};
static kk_box_t kk_std_core_list__lp__eq__eq__fun1375_rp_(kk_function_t _fself, kk_box_t _b_x1, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_dash__eq__eq__fun1375(kk_function_t _implicit_fs__lp__at_x0_eq__eq__rp_, kk_std_core_types__list xx_0, kk_std_core_types__list yy_0, kk_context_t* _ctx) {
  struct kk_std_core_list__lp__eq__eq__fun1375__t_rp_* _self = kk_function_alloc_as(struct kk_std_core_list__lp__eq__eq__fun1375__t_rp_, 4, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list__lp__eq__eq__fun1375_rp_, kk_context());
  _self->_implicit_fs__lp__at_x0_eq__eq__rp_ = _implicit_fs__lp__at_x0_eq__eq__rp_;
  _self->xx_0 = xx_0;
  _self->yy_0 = yy_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list__lp__eq__eq__fun1375_rp_(kk_function_t _fself, kk_box_t _b_x1, kk_context_t* _ctx) {
  struct kk_std_core_list__lp__eq__eq__fun1375__t_rp_* _self = kk_function_as(struct kk_std_core_list__lp__eq__eq__fun1375__t_rp_*, _fself, _ctx);
  kk_function_t _implicit_fs__lp__at_x0_eq__eq__rp_ = _self->_implicit_fs__lp__at_x0_eq__eq__rp_; /* (866, 866) -> 867 bool */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<866> */
  kk_std_core_types__list yy_0 = _self->yy_0; /* list<866> */
  kk_drop_match(_self, {kk_function_dup(_implicit_fs__lp__at_x0_eq__eq__rp_, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);kk_std_core_types__list_dup(yy_0, _ctx);}, {}, _ctx)
  bool _y_x10104_0_3 = kk_bool_unbox(_b_x1); /*bool*/;
  bool _x_x1376 = kk_std_core_list__lp__at_mlift_x10289_eq__eq__rp_(_implicit_fs__lp__at_x0_eq__eq__rp_, xx_0, yy_0, _y_x10104_0_3, _ctx); /*bool*/
  return kk_bool_box(_x_x1376);
}

bool kk_std_core_list__lp__eq__eq__rp_(kk_std_core_types__list xs, kk_std_core_types__list ys, kk_function_t _implicit_fs__lp__at_x0_eq__eq__rp_, kk_context_t* _ctx) { /* forall<a,e> (xs : list<a>, ys : list<a>, ?(==) : (a, a) -> e bool) -> e bool */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1371 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1371->head;
    kk_std_core_types__list xx_0 = _con_x1371->tail;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    if (kk_std_core_types__is_Nil(ys, _ctx)) {
      kk_std_core_types__list_drop(xx_0, _ctx);
      kk_box_drop(x, _ctx);
      kk_function_drop(_implicit_fs__lp__at_x0_eq__eq__rp_, _ctx);
      return false;
    }
    {
      struct kk_std_core_types_Cons* _con_x1372 = kk_std_core_types__as_Cons(ys, _ctx);
      kk_box_t y = _con_x1372->head;
      kk_std_core_types__list yy_0 = _con_x1372->tail;
      if kk_likely(kk_datatype_ptr_is_unique(ys, _ctx)) {
        kk_datatype_ptr_free_small(ys, _ctx);
      }
      else {
        kk_box_dup(y, _ctx);
        kk_std_core_types__list_dup(yy_0, _ctx);
        kk_datatype_ptr_decref_small(ys, _ctx);
      }
      bool x_0_10324;
      kk_function_t _x_x1373 = kk_function_dup(_implicit_fs__lp__at_x0_eq__eq__rp_, _ctx); /*(866, 866) -> 867 bool*/
      x_0_10324 = kk_function_call(bool, (kk_function_t, kk_box_t, kk_box_t, kk_context_t*), _x_x1373, (_x_x1373, x, y, _ctx), _ctx); /*bool*/
      if (kk_yielding(kk_context())) {
        kk_box_t _x_x1374 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_dash__eq__eq__fun1375(_implicit_fs__lp__at_x0_eq__eq__rp_, xx_0, yy_0, _ctx), _ctx); /*2447*/
        return kk_bool_unbox(_x_x1374);
      }
      if (x_0_10324) { // tailcall
                       xs = xx_0;
                       ys = yy_0;
                       goto kk__tailcall;
      }
      {
        kk_std_core_types__list_drop(yy_0, _ctx);
        kk_std_core_types__list_drop(xx_0, _ctx);
        kk_function_drop(_implicit_fs__lp__at_x0_eq__eq__rp_, _ctx);
        return false;
      }
    }
  }
  {
    kk_function_drop(_implicit_fs__lp__at_x0_eq__eq__rp_, _ctx);
    if (kk_std_core_types__is_Nil(ys, _ctx)) {
      return true;
    }
    {
      struct kk_std_core_types_Cons* _con_x1377 = kk_std_core_types__as_Cons(ys, _ctx);
      kk_box_t _pat_7 = _con_x1377->head;
      kk_std_core_types__list _pat_8 = _con_x1377->tail;
      if kk_likely(kk_datatype_ptr_is_unique(ys, _ctx)) {
        kk_std_core_types__list_drop(_pat_8, _ctx);
        kk_box_drop(_pat_7, _ctx);
        kk_datatype_ptr_free_small(ys, _ctx);
      }
      else {
        kk_datatype_ptr_decref_small(ys, _ctx);
      }
      return false;
    }
  }
}
 
// monadic lift

kk_std_core_types__order kk_std_core_list__mlift_cmp_10290(kk_function_t _implicit_fs_cmp, kk_std_core_types__list xx, kk_std_core_types__list yy, kk_std_core_types__order _y_x10109, kk_context_t* _ctx) { /* forall<a,e> (?cmp : (a, a) -> e order, xx : list<a>, yy : list<a>, order) -> e order */ 
  if (kk_std_core_types__is_Eq(_y_x10109, _ctx)) {
    return kk_std_core_list_cmp(xx, yy, _implicit_fs_cmp, _ctx);
  }
  {
    kk_std_core_types__list_drop(yy, _ctx);
    kk_std_core_types__list_drop(xx, _ctx);
    kk_function_drop(_implicit_fs_cmp, _ctx);
    return _y_x10109;
  }
}
 
// Order on lists


// lift anonymous function
struct kk_std_core_list_cmp_fun1382__t {
  struct kk_function_s _base;
  kk_function_t _implicit_fs_cmp_0;
  kk_std_core_types__list xx_0;
  kk_std_core_types__list yy_0;
};
static kk_box_t kk_std_core_list_cmp_fun1382(kk_function_t _fself, kk_box_t _b_x5, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_cmp_fun1382(kk_function_t _implicit_fs_cmp_0, kk_std_core_types__list xx_0, kk_std_core_types__list yy_0, kk_context_t* _ctx) {
  struct kk_std_core_list_cmp_fun1382__t* _self = kk_function_alloc_as(struct kk_std_core_list_cmp_fun1382__t, 4, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_cmp_fun1382, kk_context());
  _self->_implicit_fs_cmp_0 = _implicit_fs_cmp_0;
  _self->xx_0 = xx_0;
  _self->yy_0 = yy_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list_cmp_fun1382(kk_function_t _fself, kk_box_t _b_x5, kk_context_t* _ctx) {
  struct kk_std_core_list_cmp_fun1382__t* _self = kk_function_as(struct kk_std_core_list_cmp_fun1382__t*, _fself, _ctx);
  kk_function_t _implicit_fs_cmp_0 = _self->_implicit_fs_cmp_0; /* (962, 962) -> 963 order */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<962> */
  kk_std_core_types__list yy_0 = _self->yy_0; /* list<962> */
  kk_drop_match(_self, {kk_function_dup(_implicit_fs_cmp_0, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);kk_std_core_types__list_dup(yy_0, _ctx);}, {}, _ctx)
  kk_std_core_types__order _y_x10109_0_7 = kk_std_core_types__order_unbox(_b_x5, KK_OWNED, _ctx); /*order*/;
  kk_std_core_types__order _x_x1383 = kk_std_core_list__mlift_cmp_10290(_implicit_fs_cmp_0, xx_0, yy_0, _y_x10109_0_7, _ctx); /*order*/
  return kk_std_core_types__order_box(_x_x1383, _ctx);
}

kk_std_core_types__order kk_std_core_list_cmp(kk_std_core_types__list xs, kk_std_core_types__list ys, kk_function_t _implicit_fs_cmp_0, kk_context_t* _ctx) { /* forall<a,e> (xs : list<a>, ys : list<a>, ?cmp : (a, a) -> e order) -> e order */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1378 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1378->head;
    kk_std_core_types__list xx_0 = _con_x1378->tail;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    if (kk_std_core_types__is_Nil(ys, _ctx)) {
      kk_std_core_types__list_drop(xx_0, _ctx);
      kk_box_drop(x, _ctx);
      kk_function_drop(_implicit_fs_cmp_0, _ctx);
      return kk_std_core_types__new_Gt(_ctx);
    }
    {
      struct kk_std_core_types_Cons* _con_x1379 = kk_std_core_types__as_Cons(ys, _ctx);
      kk_box_t y = _con_x1379->head;
      kk_std_core_types__list yy_0 = _con_x1379->tail;
      if kk_likely(kk_datatype_ptr_is_unique(ys, _ctx)) {
        kk_datatype_ptr_free_small(ys, _ctx);
      }
      else {
        kk_box_dup(y, _ctx);
        kk_std_core_types__list_dup(yy_0, _ctx);
        kk_datatype_ptr_decref_small(ys, _ctx);
      }
      kk_std_core_types__order x_0_10327;
      kk_function_t _x_x1380 = kk_function_dup(_implicit_fs_cmp_0, _ctx); /*(962, 962) -> 963 order*/
      x_0_10327 = kk_function_call(kk_std_core_types__order, (kk_function_t, kk_box_t, kk_box_t, kk_context_t*), _x_x1380, (_x_x1380, x, y, _ctx), _ctx); /*order*/
      if (kk_yielding(kk_context())) {
        kk_box_t _x_x1381 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_cmp_fun1382(_implicit_fs_cmp_0, xx_0, yy_0, _ctx), _ctx); /*2447*/
        return kk_std_core_types__order_unbox(_x_x1381, KK_OWNED, _ctx);
      }
      if (kk_std_core_types__is_Eq(x_0_10327, _ctx)) { // tailcall
                                                       xs = xx_0;
                                                       ys = yy_0;
                                                       goto kk__tailcall;
      }
      {
        kk_std_core_types__list_drop(yy_0, _ctx);
        kk_std_core_types__list_drop(xx_0, _ctx);
        kk_function_drop(_implicit_fs_cmp_0, _ctx);
        return x_0_10327;
      }
    }
  }
  {
    kk_function_drop(_implicit_fs_cmp_0, _ctx);
    if (kk_std_core_types__is_Nil(ys, _ctx)) {
      return kk_std_core_types__new_Eq(_ctx);
    }
    {
      struct kk_std_core_types_Cons* _con_x1384 = kk_std_core_types__as_Cons(ys, _ctx);
      kk_box_t _pat_6 = _con_x1384->head;
      kk_std_core_types__list _pat_7 = _con_x1384->tail;
      if kk_likely(kk_datatype_ptr_is_unique(ys, _ctx)) {
        kk_std_core_types__list_drop(_pat_7, _ctx);
        kk_box_drop(_pat_6, _ctx);
        kk_datatype_ptr_free_small(ys, _ctx);
      }
      else {
        kk_datatype_ptr_decref_small(ys, _ctx);
      }
      return kk_std_core_types__new_Lt(_ctx);
    }
  }
}
 
// Take the first `n` elements of a list (or fewer if the list is shorter than `n`)

kk_std_core_types__list kk_std_core_list__trmc_take(kk_std_core_types__list xs, kk_integer_t n, kk_std_core_types__cctx _acc, kk_context_t* _ctx) { /* forall<a> (xs : list<a>, n : int, ctx<list<a>>) -> list<a> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1385 = kk_std_core_types__as_Cons(xs, _ctx);
    if (kk_integer_gt_borrow(n,(kk_integer_from_small(0)),kk_context())) {
      kk_box_t x = _con_x1385->head;
      kk_std_core_types__list xx = _con_x1385->tail;
      kk_reuse_t _ru_x1295 = kk_reuse_null; /*@reuse*/;
      if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
        _ru_x1295 = (kk_datatype_ptr_reuse(xs, _ctx));
      }
      else {
        kk_box_dup(x, _ctx);
        kk_std_core_types__list_dup(xx, _ctx);
        kk_datatype_ptr_decref_small(xs, _ctx);
      }
      kk_std_core_types__list _trmc_x10048 = kk_datatype_null(); /*list<1024>*/;
      kk_std_core_types__list _trmc_x10049 = kk_std_core_types__new_Cons(_ru_x1295, 0, x, _trmc_x10048, _ctx); /*list<1024>*/;
      kk_field_addr_t _b_x13_18 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10049, _ctx)->tail, _ctx); /*@field-addr<list<1024>>*/;
      { // tailcall
        kk_integer_t _x_x1386 = kk_integer_add_small_const(n, -1, _ctx); /*int*/
        kk_std_core_types__cctx _x_x1387 = kk_cctx_extend_linear(_acc,(kk_std_core_types__list_box(_trmc_x10049, _ctx)),_b_x13_18,kk_context()); /*ctx<0>*/
        xs = xx;
        n = _x_x1386;
        _acc = _x_x1387;
        goto kk__tailcall;
      }
    }
  }
  {
    kk_std_core_types__list_drop(xs, _ctx);
    kk_integer_drop(n, _ctx);
    kk_box_t _x_x1388 = kk_cctx_apply_linear(_acc,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1388, KK_OWNED, _ctx);
  }
}
 
// Take the first `n` elements of a list (or fewer if the list is shorter than `n`)

kk_std_core_types__list kk_std_core_list_take(kk_std_core_types__list xs_0, kk_integer_t n_0, kk_context_t* _ctx) { /* forall<a> (xs : list<a>, n : int) -> list<a> */ 
  kk_std_core_types__cctx _x_x1389 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_take(xs_0, n_0, _x_x1389, _ctx);
}
 
// Drop the first `n` elements of a list (or fewer if the list is shorter than `n`)

kk_std_core_types__list kk_std_core_list_drop(kk_std_core_types__list xs, kk_integer_t n, kk_context_t* _ctx) { /* forall<a> (xs : list<a>, n : int) -> list<a> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1390 = kk_std_core_types__as_Cons(xs, _ctx);
    if (kk_integer_gt_borrow(n,(kk_integer_from_small(0)),kk_context())) {
      kk_box_t _pat_0 = _con_x1390->head;
      kk_std_core_types__list xx = _con_x1390->tail;
      if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
        kk_box_drop(_pat_0, _ctx);
        kk_datatype_ptr_free_small(xs, _ctx);
      }
      else {
        kk_std_core_types__list_dup(xx, _ctx);
        kk_datatype_ptr_decref_small(xs, _ctx);
      }
      { // tailcall
        kk_integer_t _x_x1391 = kk_integer_add_small_const(n, -1, _ctx); /*int*/
        xs = xx;
        n = _x_x1391;
        goto kk__tailcall;
      }
    }
  }
  {
    kk_integer_drop(n, _ctx);
    return xs;
  }
}

kk_std_core_types__list kk_std_core_list_reverse_acc(kk_std_core_types__list acc, kk_std_core_types__list ys, kk_context_t* _ctx) { /* forall<a> (acc : list<a>, ys : list<a>) -> list<a> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(ys, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1392 = kk_std_core_types__as_Cons(ys, _ctx);
    kk_box_t x = _con_x1392->head;
    kk_std_core_types__list xx = _con_x1392->tail;
    kk_reuse_t _ru_x1297 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(ys, _ctx)) {
      _ru_x1297 = (kk_datatype_ptr_reuse(ys, _ctx));
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx, _ctx);
      kk_datatype_ptr_decref_small(ys, _ctx);
    }
    { // tailcall
      kk_std_core_types__list _x_x1393 = kk_std_core_types__new_Cons(_ru_x1297, 0, x, acc, _ctx); /*list<81>*/
      acc = _x_x1393;
      ys = xx;
      goto kk__tailcall;
    }
  }
  {
    return acc;
  }
}
 
// Append two lists.

kk_std_core_types__list kk_std_core_list__trmc_append(kk_std_core_types__list xs, kk_std_core_types__list ys, kk_std_core_types__cctx _acc, kk_context_t* _ctx) { /* forall<a> (xs : list<a>, ys : list<a>, ctx<list<a>>) -> list<a> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1394 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1394->head;
    kk_std_core_types__list xx = _con_x1394->tail;
    kk_reuse_t _ru_x1298 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      _ru_x1298 = (kk_datatype_ptr_reuse(xs, _ctx));
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    kk_std_core_types__list _trmc_x10050 = kk_datatype_null(); /*list<1185>*/;
    kk_std_core_types__list _trmc_x10051 = kk_std_core_types__new_Cons(_ru_x1298, 0, x, _trmc_x10050, _ctx); /*list<1185>*/;
    kk_field_addr_t _b_x29_34 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10051, _ctx)->tail, _ctx); /*@field-addr<list<1185>>*/;
    { // tailcall
      kk_std_core_types__cctx _x_x1395 = kk_cctx_extend_linear(_acc,(kk_std_core_types__list_box(_trmc_x10051, _ctx)),_b_x29_34,kk_context()); /*ctx<0>*/
      xs = xx;
      _acc = _x_x1395;
      goto kk__tailcall;
    }
  }
  {
    kk_box_t _x_x1396 = kk_cctx_apply_linear(_acc,(kk_std_core_types__list_box(ys, _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1396, KK_OWNED, _ctx);
  }
}
 
// Append two lists.

kk_std_core_types__list kk_std_core_list_append(kk_std_core_types__list xs_0, kk_std_core_types__list ys_0, kk_context_t* _ctx) { /* forall<a> (xs : list<a>, ys : list<a>) -> list<a> */ 
  kk_std_core_types__cctx _x_x1397 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_append(xs_0, ys_0, _x_x1397, _ctx);
}
 
// monadic lift

kk_box_t kk_std_core_list__mlift_foldl_10291(kk_function_t f, kk_std_core_types__list xx, kk_box_t _y_x10114, kk_context_t* _ctx) { /* forall<a,b,e> (f : (b, a) -> e b, xx : list<a>, b) -> e b */ 
  return kk_std_core_list_foldl(xx, _y_x10114, f, _ctx);
}
 
// Fold a list from the left, i.e. `foldl([1,2],0,(+)) == (0+1)+2`
// Since `foldl` is tail recursive, it is preferred over `foldr` when using an associative function `f`


// lift anonymous function
struct kk_std_core_list_foldl_fun1401__t {
  struct kk_function_s _base;
  kk_function_t f_0;
  kk_std_core_types__list xx_0;
};
static kk_box_t kk_std_core_list_foldl_fun1401(kk_function_t _fself, kk_box_t _y_x10114_0, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_foldl_fun1401(kk_function_t f_0, kk_std_core_types__list xx_0, kk_context_t* _ctx) {
  struct kk_std_core_list_foldl_fun1401__t* _self = kk_function_alloc_as(struct kk_std_core_list_foldl_fun1401__t, 3, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_foldl_fun1401, kk_context());
  _self->f_0 = f_0;
  _self->xx_0 = xx_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list_foldl_fun1401(kk_function_t _fself, kk_box_t _y_x10114_0, kk_context_t* _ctx) {
  struct kk_std_core_list_foldl_fun1401__t* _self = kk_function_as(struct kk_std_core_list_foldl_fun1401__t*, _fself, _ctx);
  kk_function_t f_0 = _self->f_0; /* (1256, 1255) -> 1257 1256 */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<1255> */
  kk_drop_match(_self, {kk_function_dup(f_0, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);}, {}, _ctx)
  return kk_std_core_list__mlift_foldl_10291(f_0, xx_0, _y_x10114_0, _ctx);
}

kk_box_t kk_std_core_list_foldl(kk_std_core_types__list xs, kk_box_t z, kk_function_t f_0, kk_context_t* _ctx) { /* forall<a,b,e> (xs : list<a>, z : b, f : (b, a) -> e b) -> e b */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1399 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1399->head;
    kk_std_core_types__list xx_0 = _con_x1399->tail;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    kk_box_t x_0_10332;
    kk_function_t _x_x1400 = kk_function_dup(f_0, _ctx); /*(1256, 1255) -> 1257 1256*/
    x_0_10332 = kk_function_call(kk_box_t, (kk_function_t, kk_box_t, kk_box_t, kk_context_t*), _x_x1400, (_x_x1400, z, x, _ctx), _ctx); /*1256*/
    if (kk_yielding(kk_context())) {
      kk_box_drop(x_0_10332, _ctx);
      return kk_std_core_hnd_yield_extend(kk_std_core_list_new_foldl_fun1401(f_0, xx_0, _ctx), _ctx);
    }
    { // tailcall
      xs = xx_0;
      z = x_0_10332;
      goto kk__tailcall;
    }
  }
  {
    kk_function_drop(f_0, _ctx);
    return z;
  }
}
extern kk_box_t kk_std_core_list_foldr_fun1403(kk_function_t _fself, kk_box_t x, kk_box_t y, kk_context_t* _ctx) {
  struct kk_std_core_list_foldr_fun1403__t* _self = kk_function_as(struct kk_std_core_list_foldr_fun1403__t*, _fself, _ctx);
  kk_function_t f = _self->f; /* (1308, 1309) -> 1310 1309 */
  kk_drop_match(_self, {kk_function_dup(f, _ctx);}, {}, _ctx)
  return kk_function_call(kk_box_t, (kk_function_t, kk_box_t, kk_box_t, kk_context_t*), f, (f, y, x, _ctx), _ctx);
}


// lift anonymous function
struct kk_std_core_list_foldl1_fun1406__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_list_foldl1_fun1406(kk_function_t _fself, kk_box_t _b_x44, kk_box_t _b_x45, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_foldl1_fun1406(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_list_foldl1_fun1406, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_list_foldl1_fun1406(kk_function_t _fself, kk_box_t _b_x44, kk_box_t _b_x45, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_string_t _x_x1407 = kk_string_unbox(_b_x44); /*string*/
  kk_std_core_types___at_optional _x_x1408 = kk_std_core_types___at_optional_unbox(_b_x45, KK_OWNED, _ctx); /*? exception-info*/
  return kk_std_core_exn_throw(_x_x1407, _x_x1408, _ctx);
}

kk_box_t kk_std_core_list_foldl1(kk_std_core_types__list xs, kk_function_t f, kk_context_t* _ctx) { /* forall<a,e> (xs : list<a>, f : (a, a) -> <exn|e> a) -> <exn|e> a */ 
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1404 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1404->head;
    kk_std_core_types__list xx = _con_x1404->tail;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    return kk_std_core_list_foldl(xx, x, f, _ctx);
  }
  {
    kk_function_drop(f, _ctx);
    kk_ssize_t _b_x40_46;
    kk_std_core_hnd__htag _x_x1405 = kk_std_core_hnd__htag_dup(kk_std_core_exn_exn_fs__tag, _ctx); /*hnd/htag<exn>*/
    _b_x40_46 = kk_std_core_hnd__evv_index(_x_x1405, _ctx); /*hnd/ev-index*/
    kk_box_t _x_x1409;
    kk_string_t _x_x1410;
    kk_define_string_literal(static, _s_x1411, 33, "unexpected Nil in std/core/foldl1", _ctx)
    _x_x1410 = kk_string_dup(_s_x1411, _ctx); /*string*/
    _x_x1409 = kk_string_box(_x_x1410); /*10905*/
    return kk_std_core_hnd__open_at2(_b_x40_46, kk_std_core_list_new_foldl1_fun1406(_ctx), _x_x1409, kk_std_core_types___at_optional_box(kk_std_core_types__new_NoOptArg(_ctx), _ctx), _ctx);
  }
}


// lift anonymous function
struct kk_std_core_list_foldr1_fun1414__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_list_foldr1_fun1414(kk_function_t _fself, kk_box_t _b_x54, kk_box_t _b_x55, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_foldr1_fun1414(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_list_foldr1_fun1414, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_list_foldr1_fun1414(kk_function_t _fself, kk_box_t _b_x54, kk_box_t _b_x55, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_string_t _x_x1415 = kk_string_unbox(_b_x54); /*string*/
  kk_std_core_types___at_optional _x_x1416 = kk_std_core_types___at_optional_unbox(_b_x55, KK_OWNED, _ctx); /*? exception-info*/
  return kk_std_core_exn_throw(_x_x1415, _x_x1416, _ctx);
}

kk_box_t kk_std_core_list_foldr1(kk_std_core_types__list xs, kk_function_t f, kk_context_t* _ctx) { /* forall<a,e> (xs : list<a>, f : (a, a) -> <exn|e> a) -> <exn|e> a */ 
  kk_std_core_types__list xs_0_10010 = kk_std_core_list_reverse_acc(kk_std_core_types__new_Nil(_ctx), xs, _ctx); /*list<1402>*/;
  if (kk_std_core_types__is_Cons(xs_0_10010, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1412 = kk_std_core_types__as_Cons(xs_0_10010, _ctx);
    kk_box_t x = _con_x1412->head;
    kk_std_core_types__list xx = _con_x1412->tail;
    if kk_likely(kk_datatype_ptr_is_unique(xs_0_10010, _ctx)) {
      kk_datatype_ptr_free_small(xs_0_10010, _ctx);
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx, _ctx);
      kk_datatype_ptr_decref_small(xs_0_10010, _ctx);
    }
    return kk_std_core_list_foldl(xx, x, f, _ctx);
  }
  {
    kk_function_drop(f, _ctx);
    kk_ssize_t _b_x50_56;
    kk_std_core_hnd__htag _x_x1413 = kk_std_core_hnd__htag_dup(kk_std_core_exn_exn_fs__tag, _ctx); /*hnd/htag<exn>*/
    _b_x50_56 = kk_std_core_hnd__evv_index(_x_x1413, _ctx); /*hnd/ev-index*/
    kk_box_t _x_x1417;
    kk_string_t _x_x1418;
    kk_define_string_literal(static, _s_x1419, 33, "unexpected Nil in std/core/foldl1", _ctx)
    _x_x1418 = kk_string_dup(_s_x1419, _ctx); /*string*/
    _x_x1417 = kk_string_box(_x_x1418); /*10905*/
    return kk_std_core_hnd__open_at2(_b_x50_56, kk_std_core_list_new_foldr1_fun1414(_ctx), _x_x1417, kk_std_core_types___at_optional_box(kk_std_core_types__new_NoOptArg(_ctx), _ctx), _ctx);
  }
}
 
// split a list at position `n`

kk_std_core_types__tuple2 kk_std_core_list_split(kk_std_core_types__list xs, kk_integer_t n, kk_context_t* _ctx) { /* forall<a> (xs : list<a>, n : int) -> (list<a>, list<a>) */ 
  kk_std_core_types__list _b_x60_62;
  kk_std_core_types__list _x_x1420 = kk_std_core_types__list_dup(xs, _ctx); /*list<1445>*/
  kk_integer_t _x_x1421 = kk_integer_dup(n, _ctx); /*int*/
  kk_std_core_types__cctx _x_x1422 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  _b_x60_62 = kk_std_core_list__trmc_take(_x_x1420, _x_x1421, _x_x1422, _ctx); /*list<1445>*/
  kk_std_core_types__list _b_x61_63 = kk_std_core_list_drop(xs, n, _ctx); /*list<1445>*/;
  return kk_std_core_types__new_Tuple2(kk_std_core_types__list_box(_b_x60_62, _ctx), kk_std_core_types__list_box(_b_x61_63, _ctx), _ctx);
}
 
// monadic lift

kk_std_core_types__list kk_std_core_list__mlift_drop_while_10292(kk_function_t predicate, kk_std_core_types__list xs, kk_std_core_types__list xx, bool _y_x10125, kk_context_t* _ctx) { /* forall<a,e> (predicate : (a) -> e bool, xs : list<a>, xx : list<a>, bool) -> e list<a> */ 
  if (_y_x10125) {
    kk_std_core_types__list_drop(xs, _ctx);
    return kk_std_core_list_drop_while(xx, predicate, _ctx);
  }
  {
    kk_std_core_types__list_drop(xx, _ctx);
    kk_function_drop(predicate, _ctx);
    return xs;
  }
}
 
// Drop all initial elements that satisfy `predicate`


// lift anonymous function
struct kk_std_core_list_drop_while_fun1426__t {
  struct kk_function_s _base;
  kk_function_t predicate_0;
  kk_std_core_types__list xs_0;
  kk_std_core_types__list xx_0;
};
static kk_box_t kk_std_core_list_drop_while_fun1426(kk_function_t _fself, kk_box_t _b_x65, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_drop_while_fun1426(kk_function_t predicate_0, kk_std_core_types__list xs_0, kk_std_core_types__list xx_0, kk_context_t* _ctx) {
  struct kk_std_core_list_drop_while_fun1426__t* _self = kk_function_alloc_as(struct kk_std_core_list_drop_while_fun1426__t, 4, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_drop_while_fun1426, kk_context());
  _self->predicate_0 = predicate_0;
  _self->xs_0 = xs_0;
  _self->xx_0 = xx_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list_drop_while_fun1426(kk_function_t _fself, kk_box_t _b_x65, kk_context_t* _ctx) {
  struct kk_std_core_list_drop_while_fun1426__t* _self = kk_function_as(struct kk_std_core_list_drop_while_fun1426__t*, _fself, _ctx);
  kk_function_t predicate_0 = _self->predicate_0; /* (1491) -> 1492 bool */
  kk_std_core_types__list xs_0 = _self->xs_0; /* list<1491> */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<1491> */
  kk_drop_match(_self, {kk_function_dup(predicate_0, _ctx);kk_std_core_types__list_dup(xs_0, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);}, {}, _ctx)
  bool _y_x10125_0_67 = kk_bool_unbox(_b_x65); /*bool*/;
  kk_std_core_types__list _x_x1427 = kk_std_core_list__mlift_drop_while_10292(predicate_0, xs_0, xx_0, _y_x10125_0_67, _ctx); /*list<1491>*/
  return kk_std_core_types__list_box(_x_x1427, _ctx);
}

kk_std_core_types__list kk_std_core_list_drop_while(kk_std_core_types__list xs_0, kk_function_t predicate_0, kk_context_t* _ctx) { /* forall<a,e> (xs : list<a>, predicate : (a) -> e bool) -> e list<a> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs_0, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1423 = kk_std_core_types__as_Cons(xs_0, _ctx);
    kk_box_t x = _con_x1423->head;
    kk_std_core_types__list xx_0 = _con_x1423->tail;
    kk_box_dup(x, _ctx);
    kk_std_core_types__list_dup(xx_0, _ctx);
    bool x_0_10337;
    kk_function_t _x_x1424 = kk_function_dup(predicate_0, _ctx); /*(1491) -> 1492 bool*/
    x_0_10337 = kk_function_call(bool, (kk_function_t, kk_box_t, kk_context_t*), _x_x1424, (_x_x1424, x, _ctx), _ctx); /*bool*/
    if (kk_yielding(kk_context())) {
      kk_box_t _x_x1425 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_drop_while_fun1426(predicate_0, xs_0, xx_0, _ctx), _ctx); /*2447*/
      return kk_std_core_types__list_unbox(_x_x1425, KK_OWNED, _ctx);
    }
    if (x_0_10337) {
      if kk_likely(kk_datatype_ptr_is_unique(xs_0, _ctx)) {
        kk_std_core_types__list_drop(xx_0, _ctx);
        kk_box_drop(x, _ctx);
        kk_datatype_ptr_free_small(xs_0, _ctx);
      }
      else {
        kk_datatype_ptr_decref_small(xs_0, _ctx);
      }
      { // tailcall
        xs_0 = xx_0;
        goto kk__tailcall;
      }
    }
    {
      kk_std_core_types__list_drop(xx_0, _ctx);
      kk_function_drop(predicate_0, _ctx);
      return xs_0;
    }
  }
  {
    kk_function_drop(predicate_0, _ctx);
    return kk_std_core_types__new_Nil(_ctx);
  }
}
 
// monadic lift

kk_std_core_types__list kk_std_core_list__mlift_trmc_filter_10293(kk_std_core_types__cctx _acc, kk_function_t pred, kk_box_t x, kk_std_core_types__list xx, bool _y_x10129, kk_context_t* _ctx) { /* forall<a,e> (ctx<list<a>>, pred : (a) -> e bool, x : a, xx : list<a>, bool) -> e list<a> */ 
  if (_y_x10129) {
    kk_std_core_types__list _trmc_x10052 = kk_datatype_null(); /*list<1557>*/;
    kk_std_core_types__list _trmc_x10053 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), x, _trmc_x10052, _ctx); /*list<1557>*/;
    kk_field_addr_t _b_x73_76 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10053, _ctx)->tail, _ctx); /*@field-addr<list<1557>>*/;
    kk_std_core_types__cctx _x_x1428 = kk_cctx_extend(_acc,(kk_std_core_types__list_box(_trmc_x10053, _ctx)),_b_x73_76,kk_context()); /*ctx<0>*/
    return kk_std_core_list__trmc_filter(xx, pred, _x_x1428, _ctx);
  }
  {
    kk_box_drop(x, _ctx);
    return kk_std_core_list__trmc_filter(xx, pred, _acc, _ctx);
  }
}
 
// Retain only those elements of a list that satisfy the given predicate `pred`.
// For example: `filter([1,2,3],odd?) == [1,3]`


// lift anonymous function
struct kk_std_core_list__trmc_filter_fun1433__t {
  struct kk_function_s _base;
  kk_std_core_types__cctx _acc_0;
  kk_function_t pred_0;
  kk_box_t x_0;
  kk_std_core_types__list xx_0;
};
static kk_box_t kk_std_core_list__trmc_filter_fun1433(kk_function_t _fself, kk_box_t _b_x81, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_dash__at_trmc_filter_fun1433(kk_std_core_types__cctx _acc_0, kk_function_t pred_0, kk_box_t x_0, kk_std_core_types__list xx_0, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_filter_fun1433__t* _self = kk_function_alloc_as(struct kk_std_core_list__trmc_filter_fun1433__t, 6, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list__trmc_filter_fun1433, kk_context());
  _self->_acc_0 = _acc_0;
  _self->pred_0 = pred_0;
  _self->x_0 = x_0;
  _self->xx_0 = xx_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list__trmc_filter_fun1433(kk_function_t _fself, kk_box_t _b_x81, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_filter_fun1433__t* _self = kk_function_as(struct kk_std_core_list__trmc_filter_fun1433__t*, _fself, _ctx);
  kk_std_core_types__cctx _acc_0 = _self->_acc_0; /* ctx<list<1557>> */
  kk_function_t pred_0 = _self->pred_0; /* (1557) -> 1558 bool */
  kk_box_t x_0 = _self->x_0; /* 1557 */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<1557> */
  kk_drop_match(_self, {kk_std_core_types__cctx_dup(_acc_0, _ctx);kk_function_dup(pred_0, _ctx);kk_box_dup(x_0, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);}, {}, _ctx)
  bool _y_x10129_0_99 = kk_bool_unbox(_b_x81); /*bool*/;
  kk_std_core_types__list _x_x1434 = kk_std_core_list__mlift_trmc_filter_10293(_acc_0, pred_0, x_0, xx_0, _y_x10129_0_99, _ctx); /*list<1557>*/
  return kk_std_core_types__list_box(_x_x1434, _ctx);
}

kk_std_core_types__list kk_std_core_list__trmc_filter(kk_std_core_types__list xs, kk_function_t pred_0, kk_std_core_types__cctx _acc_0, kk_context_t* _ctx) { /* forall<a,e> (xs : list<a>, pred : (a) -> e bool, ctx<list<a>>) -> e list<a> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1429 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x_0 = _con_x1429->head;
    kk_std_core_types__list xx_0 = _con_x1429->tail;
    kk_reuse_t _ru_x1303 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      _ru_x1303 = (kk_datatype_ptr_reuse(xs, _ctx));
    }
    else {
      kk_box_dup(x_0, _ctx);
      kk_std_core_types__list_dup(xx_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    bool x_1_10340;
    kk_function_t _x_x1431 = kk_function_dup(pred_0, _ctx); /*(1557) -> 1558 bool*/
    kk_box_t _x_x1430 = kk_box_dup(x_0, _ctx); /*1557*/
    x_1_10340 = kk_function_call(bool, (kk_function_t, kk_box_t, kk_context_t*), _x_x1431, (_x_x1431, _x_x1430, _ctx), _ctx); /*bool*/
    if (kk_yielding(kk_context())) {
      kk_reuse_drop(_ru_x1303,kk_context());
      kk_box_t _x_x1432 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_dash__at_trmc_filter_fun1433(_acc_0, pred_0, x_0, xx_0, _ctx), _ctx); /*2447*/
      return kk_std_core_types__list_unbox(_x_x1432, KK_OWNED, _ctx);
    }
    if (x_1_10340) {
      kk_std_core_types__list _trmc_x10052_0 = kk_datatype_null(); /*list<1557>*/;
      kk_std_core_types__list _trmc_x10053_0 = kk_std_core_types__new_Cons(_ru_x1303, kk_field_index_of(struct kk_std_core_types_Cons, tail), x_0, _trmc_x10052_0, _ctx); /*list<1557>*/;
      kk_field_addr_t _b_x87_93 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10053_0, _ctx)->tail, _ctx); /*@field-addr<list<1557>>*/;
      { // tailcall
        kk_std_core_types__cctx _x_x1435 = kk_cctx_extend(_acc_0,(kk_std_core_types__list_box(_trmc_x10053_0, _ctx)),_b_x87_93,kk_context()); /*ctx<0>*/
        xs = xx_0;
        _acc_0 = _x_x1435;
        goto kk__tailcall;
      }
    }
    {
      kk_reuse_drop(_ru_x1303,kk_context());
      kk_box_drop(x_0, _ctx);
      { // tailcall
        xs = xx_0;
        goto kk__tailcall;
      }
    }
  }
  {
    kk_function_drop(pred_0, _ctx);
    kk_box_t _x_x1436 = kk_cctx_apply(_acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1436, KK_OWNED, _ctx);
  }
}
 
// Retain only those elements of a list that satisfy the given predicate `pred`.
// For example: `filter([1,2,3],odd?) == [1,3]`

kk_std_core_types__list kk_std_core_list_filter(kk_std_core_types__list xs_0, kk_function_t pred_1, kk_context_t* _ctx) { /* forall<a,e> (xs : list<a>, pred : (a) -> e bool) -> e list<a> */ 
  kk_std_core_types__cctx _x_x1437 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_filter(xs_0, pred_1, _x_x1437, _ctx);
}
 
// monadic lift

kk_std_core_types__list kk_std_core_list__mlift_trmc_filter_map_10294(kk_std_core_types__cctx _acc, kk_function_t pred, kk_std_core_types__list xx, kk_std_core_types__maybe _y_x10135, kk_context_t* _ctx) { /* forall<a,b,e> (ctx<list<b>>, pred : (a) -> e maybe<b>, xx : list<a>, maybe<b>) -> e list<b> */ 
  if (kk_std_core_types__is_Nothing(_y_x10135, _ctx)) {
    return kk_std_core_list__trmc_filter_map(xx, pred, _acc, _ctx);
  }
  {
    kk_box_t y = _y_x10135._cons.Just.value;
    kk_std_core_types__list _trmc_x10054 = kk_datatype_null(); /*list<1641>*/;
    kk_std_core_types__list _trmc_x10055 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), y, _trmc_x10054, _ctx); /*list<1641>*/;
    kk_field_addr_t _b_x105_108 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10055, _ctx)->tail, _ctx); /*@field-addr<list<1641>>*/;
    kk_std_core_types__cctx _x_x1438 = kk_cctx_extend(_acc,(kk_std_core_types__list_box(_trmc_x10055, _ctx)),_b_x105_108,kk_context()); /*ctx<0>*/
    return kk_std_core_list__trmc_filter_map(xx, pred, _x_x1438, _ctx);
  }
}
 
// Retain only those elements of a list that satisfy the given predicate `pred`.
// For example: `filterMap([1,2,3],fn(i) { if i.odd? then Nothing else Just(i*i) }) == [4]`


// lift anonymous function
struct kk_std_core_list__trmc_filter_map_fun1443__t {
  struct kk_function_s _base;
  kk_std_core_types__cctx _acc_0;
  kk_function_t pred_0;
  kk_std_core_types__list xx_0;
};
static kk_box_t kk_std_core_list__trmc_filter_map_fun1443(kk_function_t _fself, kk_box_t _b_x115, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_dash__at_trmc_filter_map_fun1443(kk_std_core_types__cctx _acc_0, kk_function_t pred_0, kk_std_core_types__list xx_0, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_filter_map_fun1443__t* _self = kk_function_alloc_as(struct kk_std_core_list__trmc_filter_map_fun1443__t, 5, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list__trmc_filter_map_fun1443, kk_context());
  _self->_acc_0 = _acc_0;
  _self->pred_0 = pred_0;
  _self->xx_0 = xx_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list__trmc_filter_map_fun1443(kk_function_t _fself, kk_box_t _b_x115, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_filter_map_fun1443__t* _self = kk_function_as(struct kk_std_core_list__trmc_filter_map_fun1443__t*, _fself, _ctx);
  kk_std_core_types__cctx _acc_0 = _self->_acc_0; /* ctx<list<1641>> */
  kk_function_t pred_0 = _self->pred_0; /* (1640) -> 1642 maybe<1641> */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<1640> */
  kk_drop_match(_self, {kk_std_core_types__cctx_dup(_acc_0, _ctx);kk_function_dup(pred_0, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);}, {}, _ctx)
  kk_std_core_types__maybe _y_x10135_0_131 = kk_std_core_types__maybe_unbox(_b_x115, KK_OWNED, _ctx); /*maybe<1641>*/;
  kk_std_core_types__list _x_x1444 = kk_std_core_list__mlift_trmc_filter_map_10294(_acc_0, pred_0, xx_0, _y_x10135_0_131, _ctx); /*list<1641>*/
  return kk_std_core_types__list_box(_x_x1444, _ctx);
}

kk_std_core_types__list kk_std_core_list__trmc_filter_map(kk_std_core_types__list xs, kk_function_t pred_0, kk_std_core_types__cctx _acc_0, kk_context_t* _ctx) { /* forall<a,b,e> (xs : list<a>, pred : (a) -> e maybe<b>, ctx<list<b>>) -> e list<b> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Nil(xs, _ctx)) {
    kk_function_drop(pred_0, _ctx);
    kk_box_t _x_x1439 = kk_cctx_apply(_acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1439, KK_OWNED, _ctx);
  }
  {
    struct kk_std_core_types_Cons* _con_x1440 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1440->head;
    kk_std_core_types__list xx_0 = _con_x1440->tail;
    kk_reuse_t _ru_x1304 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      _ru_x1304 = (kk_datatype_ptr_reuse(xs, _ctx));
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    kk_std_core_types__maybe x_0_10343;
    kk_function_t _x_x1441 = kk_function_dup(pred_0, _ctx); /*(1640) -> 1642 maybe<1641>*/
    x_0_10343 = kk_function_call(kk_std_core_types__maybe, (kk_function_t, kk_box_t, kk_context_t*), _x_x1441, (_x_x1441, x, _ctx), _ctx); /*maybe<1641>*/
    if (kk_yielding(kk_context())) {
      kk_reuse_drop(_ru_x1304,kk_context());
      kk_std_core_types__maybe_drop(x_0_10343, _ctx);
      kk_box_t _x_x1442 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_dash__at_trmc_filter_map_fun1443(_acc_0, pred_0, xx_0, _ctx), _ctx); /*2447*/
      return kk_std_core_types__list_unbox(_x_x1442, KK_OWNED, _ctx);
    }
    if (kk_std_core_types__is_Nothing(x_0_10343, _ctx)) {
      kk_reuse_drop(_ru_x1304,kk_context());
      { // tailcall
        xs = xx_0;
        goto kk__tailcall;
      }
    }
    {
      kk_box_t y_0 = x_0_10343._cons.Just.value;
      kk_std_core_types__list _trmc_x10054_0 = kk_datatype_null(); /*list<1641>*/;
      kk_std_core_types__list _trmc_x10055_0 = kk_std_core_types__new_Cons(_ru_x1304, kk_field_index_of(struct kk_std_core_types_Cons, tail), y_0, _trmc_x10054_0, _ctx); /*list<1641>*/;
      kk_field_addr_t _b_x121_127 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10055_0, _ctx)->tail, _ctx); /*@field-addr<list<1641>>*/;
      { // tailcall
        kk_std_core_types__cctx _x_x1445 = kk_cctx_extend(_acc_0,(kk_std_core_types__list_box(_trmc_x10055_0, _ctx)),_b_x121_127,kk_context()); /*ctx<0>*/
        xs = xx_0;
        _acc_0 = _x_x1445;
        goto kk__tailcall;
      }
    }
  }
}
 
// Retain only those elements of a list that satisfy the given predicate `pred`.
// For example: `filterMap([1,2,3],fn(i) { if i.odd? then Nothing else Just(i*i) }) == [4]`

kk_std_core_types__list kk_std_core_list_filter_map(kk_std_core_types__list xs_0, kk_function_t pred_1, kk_context_t* _ctx) { /* forall<a,b,e> (xs : list<a>, pred : (a) -> e maybe<b>) -> e list<b> */ 
  kk_std_core_types__cctx _x_x1446 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_filter_map(xs_0, pred_1, _x_x1446, _ctx);
}
 
// Check if the list has a particular element `y`

bool kk_std_core_list_contains(kk_std_core_types__list xs, kk_box_t y, kk_function_t _implicit_fs__lp__eq__eq__rp_, kk_context_t* _ctx) { /* forall<a> (xs : list<a>, y : a, ?(==) : (a, a) -> bool) -> bool */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1447 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1447->head;
    kk_std_core_types__list xx = _con_x1447->tail;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    bool _match_x1278;
    kk_function_t _x_x1449 = kk_function_dup(_implicit_fs__lp__eq__eq__rp_, _ctx); /*(1707, 1707) -> bool*/
    kk_box_t _x_x1448 = kk_box_dup(y, _ctx); /*1707*/
    _match_x1278 = kk_function_call(bool, (kk_function_t, kk_box_t, kk_box_t, kk_context_t*), _x_x1449, (_x_x1449, x, _x_x1448, _ctx), _ctx); /*bool*/
    if (_match_x1278) {
      kk_box_drop(y, _ctx);
      kk_std_core_types__list_drop(xx, _ctx);
      kk_function_drop(_implicit_fs__lp__eq__eq__rp_, _ctx);
      return true;
    }
    { // tailcall
      xs = xx;
      goto kk__tailcall;
    }
  }
  {
    kk_box_drop(y, _ctx);
    kk_function_drop(_implicit_fs__lp__eq__eq__rp_, _ctx);
    return false;
  }
}
 
// monadic lift

kk_std_core_types__maybe kk_std_core_list__mlift_foreach_while_10295(kk_function_t action, kk_std_core_types__list xx, kk_std_core_types__maybe _y_x10141, kk_context_t* _ctx) { /* forall<a,b,e> (action : (a) -> e maybe<b>, xx : list<a>, maybe<b>) -> e maybe<b> */ 
  if (kk_std_core_types__is_Nothing(_y_x10141, _ctx)) {
    return kk_std_core_list_foreach_while(xx, action, _ctx);
  }
  {
    kk_std_core_types__list_drop(xx, _ctx);
    kk_function_drop(action, _ctx);
    return _y_x10141;
  }
}
 
// Invoke `action` for each element of a list while `action` return `Nothing`


// lift anonymous function
struct kk_std_core_list_foreach_while_fun1453__t {
  struct kk_function_s _base;
  kk_function_t action_0;
  kk_std_core_types__list xx_0;
};
static kk_box_t kk_std_core_list_foreach_while_fun1453(kk_function_t _fself, kk_box_t _b_x133, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_foreach_while_fun1453(kk_function_t action_0, kk_std_core_types__list xx_0, kk_context_t* _ctx) {
  struct kk_std_core_list_foreach_while_fun1453__t* _self = kk_function_alloc_as(struct kk_std_core_list_foreach_while_fun1453__t, 3, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_foreach_while_fun1453, kk_context());
  _self->action_0 = action_0;
  _self->xx_0 = xx_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list_foreach_while_fun1453(kk_function_t _fself, kk_box_t _b_x133, kk_context_t* _ctx) {
  struct kk_std_core_list_foreach_while_fun1453__t* _self = kk_function_as(struct kk_std_core_list_foreach_while_fun1453__t*, _fself, _ctx);
  kk_function_t action_0 = _self->action_0; /* (1776) -> 1778 maybe<1777> */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<1776> */
  kk_drop_match(_self, {kk_function_dup(action_0, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);}, {}, _ctx)
  kk_std_core_types__maybe _y_x10141_0_135 = kk_std_core_types__maybe_unbox(_b_x133, KK_OWNED, _ctx); /*maybe<1777>*/;
  kk_std_core_types__maybe _x_x1454 = kk_std_core_list__mlift_foreach_while_10295(action_0, xx_0, _y_x10141_0_135, _ctx); /*maybe<1777>*/
  return kk_std_core_types__maybe_box(_x_x1454, _ctx);
}

kk_std_core_types__maybe kk_std_core_list_foreach_while(kk_std_core_types__list xs, kk_function_t action_0, kk_context_t* _ctx) { /* forall<a,b,e> (xs : list<a>, action : (a) -> e maybe<b>) -> e maybe<b> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Nil(xs, _ctx)) {
    kk_function_drop(action_0, _ctx);
    return kk_std_core_types__new_Nothing(_ctx);
  }
  {
    struct kk_std_core_types_Cons* _con_x1450 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1450->head;
    kk_std_core_types__list xx_0 = _con_x1450->tail;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    kk_std_core_types__maybe x_0_10346;
    kk_function_t _x_x1451 = kk_function_dup(action_0, _ctx); /*(1776) -> 1778 maybe<1777>*/
    x_0_10346 = kk_function_call(kk_std_core_types__maybe, (kk_function_t, kk_box_t, kk_context_t*), _x_x1451, (_x_x1451, x, _ctx), _ctx); /*maybe<1777>*/
    if (kk_yielding(kk_context())) {
      kk_std_core_types__maybe_drop(x_0_10346, _ctx);
      kk_box_t _x_x1452 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_foreach_while_fun1453(action_0, xx_0, _ctx), _ctx); /*2447*/
      return kk_std_core_types__maybe_unbox(_x_x1452, KK_OWNED, _ctx);
    }
    if (kk_std_core_types__is_Nothing(x_0_10346, _ctx)) { // tailcall
                                                          xs = xx_0;
                                                          goto kk__tailcall;
    }
    {
      kk_std_core_types__list_drop(xx_0, _ctx);
      kk_function_drop(action_0, _ctx);
      return x_0_10346;
    }
  }
}
 
// Find the first element satisfying some predicate


// lift anonymous function
struct kk_std_core_list_find_fun1455__t {
  struct kk_function_s _base;
  kk_function_t pred;
};
static kk_std_core_types__maybe kk_std_core_list_find_fun1455(kk_function_t _fself, kk_box_t x, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_find_fun1455(kk_function_t pred, kk_context_t* _ctx) {
  struct kk_std_core_list_find_fun1455__t* _self = kk_function_alloc_as(struct kk_std_core_list_find_fun1455__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_find_fun1455, kk_context());
  _self->pred = pred;
  return kk_datatype_from_base(&_self->_base, kk_context());
}



// lift anonymous function
struct kk_std_core_list_find_fun1458__t {
  struct kk_function_s _base;
  kk_box_t x;
};
static kk_box_t kk_std_core_list_find_fun1458(kk_function_t _fself, kk_box_t _b_x137, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_find_fun1458(kk_box_t x, kk_context_t* _ctx) {
  struct kk_std_core_list_find_fun1458__t* _self = kk_function_alloc_as(struct kk_std_core_list_find_fun1458__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_find_fun1458, kk_context());
  _self->x = x;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list_find_fun1458(kk_function_t _fself, kk_box_t _b_x137, kk_context_t* _ctx) {
  struct kk_std_core_list_find_fun1458__t* _self = kk_function_as(struct kk_std_core_list_find_fun1458__t*, _fself, _ctx);
  kk_box_t x = _self->x; /* 1845 */
  kk_drop_match(_self, {kk_box_dup(x, _ctx);}, {}, _ctx)
  kk_std_core_types__maybe _x_x1459;
  bool _y_x10145_139 = kk_bool_unbox(_b_x137); /*bool*/;
  if (_y_x10145_139) {
    _x_x1459 = kk_std_core_types__new_Just(x, _ctx); /*maybe<90>*/
  }
  else {
    kk_box_drop(x, _ctx);
    _x_x1459 = kk_std_core_types__new_Nothing(_ctx); /*maybe<90>*/
  }
  return kk_std_core_types__maybe_box(_x_x1459, _ctx);
}
static kk_std_core_types__maybe kk_std_core_list_find_fun1455(kk_function_t _fself, kk_box_t x, kk_context_t* _ctx) {
  struct kk_std_core_list_find_fun1455__t* _self = kk_function_as(struct kk_std_core_list_find_fun1455__t*, _fself, _ctx);
  kk_function_t pred = _self->pred; /* (1845) -> 1846 bool */
  kk_drop_match(_self, {kk_function_dup(pred, _ctx);}, {}, _ctx)
  bool x_0_10349;
  kk_box_t _x_x1456 = kk_box_dup(x, _ctx); /*1845*/
  x_0_10349 = kk_function_call(bool, (kk_function_t, kk_box_t, kk_context_t*), pred, (pred, _x_x1456, _ctx), _ctx); /*bool*/
  if (kk_yielding(kk_context())) {
    kk_box_t _x_x1457 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_find_fun1458(x, _ctx), _ctx); /*2447*/
    return kk_std_core_types__maybe_unbox(_x_x1457, KK_OWNED, _ctx);
  }
  if (x_0_10349) {
    return kk_std_core_types__new_Just(x, _ctx);
  }
  {
    kk_box_drop(x, _ctx);
    return kk_std_core_types__new_Nothing(_ctx);
  }
}

kk_std_core_types__maybe kk_std_core_list_find(kk_std_core_types__list xs, kk_function_t pred, kk_context_t* _ctx) { /* forall<a,e> (xs : list<a>, pred : (a) -> e bool) -> e maybe<a> */ 
  return kk_std_core_list_foreach_while(xs, kk_std_core_list_new_find_fun1455(pred, _ctx), _ctx);
}
 
// Returns an integer list of increasing elements from `lo`  to `hi`
// (including both `lo`  and `hi` ).
// If `lo > hi`  the function returns the empty list.

kk_std_core_types__list kk_std_core_list_range_fs__trmc_list(kk_integer_t lo, kk_integer_t hi, kk_std_core_types__cctx _acc, kk_context_t* _ctx) { /* (lo : int, hi : int, ctx<list<int>>) -> list<int> */ 
  kk__tailcall: ;
  bool _match_x1275 = kk_integer_lte_borrow(lo,hi,kk_context()); /*bool*/;
  if (_match_x1275) {
    kk_std_core_types__list _trmc_x10056 = kk_datatype_null(); /*list<int>*/;
    kk_std_core_types__list _trmc_x10057;
    kk_box_t _x_x1460;
    kk_integer_t _x_x1461 = kk_integer_dup(lo, _ctx); /*int*/
    _x_x1460 = kk_integer_box(_x_x1461, _ctx); /*81*/
    _trmc_x10057 = kk_std_core_types__new_Cons(kk_reuse_null, 0, _x_x1460, _trmc_x10056, _ctx); /*list<int>*/
    kk_field_addr_t _b_x150_155 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10057, _ctx)->tail, _ctx); /*@field-addr<list<int>>*/;
    { // tailcall
      kk_integer_t _x_x1462 = kk_integer_add_small_const(lo, 1, _ctx); /*int*/
      kk_std_core_types__cctx _x_x1463 = kk_cctx_extend_linear(_acc,(kk_std_core_types__list_box(_trmc_x10057, _ctx)),_b_x150_155,kk_context()); /*ctx<0>*/
      lo = _x_x1462;
      _acc = _x_x1463;
      goto kk__tailcall;
    }
  }
  {
    kk_integer_drop(lo, _ctx);
    kk_integer_drop(hi, _ctx);
    kk_box_t _x_x1464 = kk_cctx_apply_linear(_acc,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1464, KK_OWNED, _ctx);
  }
}
 
// Returns an integer list of increasing elements from `lo`  to `hi`
// (including both `lo`  and `hi` ).
// If `lo > hi`  the function returns the empty list.

kk_std_core_types__list kk_std_core_list_range_fs_list(kk_integer_t lo_0, kk_integer_t hi_0, kk_context_t* _ctx) { /* (lo : int, hi : int) -> list<int> */ 
  kk_std_core_types__cctx _x_x1465 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list_range_fs__trmc_list(lo_0, hi_0, _x_x1465, _ctx);
}
 
// monadic lift

kk_std_core_types__list kk_std_core_list__mlift_trmc_map_10297(kk_std_core_types__cctx _acc, kk_function_t f, kk_std_core_types__list xx, kk_box_t _trmc_x10058, kk_context_t* _ctx) { /* forall<a,b,e> (ctx<list<b>>, f : (a) -> e b, xx : list<a>, b) -> e list<b> */ 
  kk_std_core_types__list _trmc_x10059 = kk_datatype_null(); /*list<2356>*/;
  kk_std_core_types__list _trmc_x10060 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), _trmc_x10058, _trmc_x10059, _ctx); /*list<2356>*/;
  kk_field_addr_t _b_x166_169 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10060, _ctx)->tail, _ctx); /*@field-addr<list<2356>>*/;
  kk_std_core_types__cctx _own_x1273 = kk_cctx_extend(_acc,(kk_std_core_types__list_box(_trmc_x10060, _ctx)),_b_x166_169,kk_context()); /*ctx<0>*/;
  kk_std_core_types__list _brw_x1274 = kk_std_core_list__trmc_map(xx, f, _own_x1273, _ctx); /*list<2356>*/;
  kk_function_drop(f, _ctx);
  return _brw_x1274;
}
 
// Apply a function `f` to each element of the input list in sequence.


// lift anonymous function
struct kk_std_core_list__trmc_map_fun1470__t {
  struct kk_function_s _base;
  kk_std_core_types__cctx _acc_0;
  kk_function_t f_0;
  kk_std_core_types__list xx_0;
};
static kk_box_t kk_std_core_list__trmc_map_fun1470(kk_function_t _fself, kk_box_t _b_x174, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_dash__at_trmc_map_fun1470(kk_std_core_types__cctx _acc_0, kk_function_t f_0, kk_std_core_types__list xx_0, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_map_fun1470__t* _self = kk_function_alloc_as(struct kk_std_core_list__trmc_map_fun1470__t, 5, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list__trmc_map_fun1470, kk_context());
  _self->_acc_0 = _acc_0;
  _self->f_0 = f_0;
  _self->xx_0 = xx_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list__trmc_map_fun1470(kk_function_t _fself, kk_box_t _b_x174, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_map_fun1470__t* _self = kk_function_as(struct kk_std_core_list__trmc_map_fun1470__t*, _fself, _ctx);
  kk_std_core_types__cctx _acc_0 = _self->_acc_0; /* ctx<list<2356>> */
  kk_function_t f_0 = _self->f_0; /* (2355) -> 2357 2356 */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<2355> */
  kk_drop_match(_self, {kk_std_core_types__cctx_dup(_acc_0, _ctx);kk_function_dup(f_0, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);}, {}, _ctx)
  kk_box_t _trmc_x10058_0_192 = _b_x174; /*2356*/;
  kk_std_core_types__list _x_x1471 = kk_std_core_list__mlift_trmc_map_10297(_acc_0, f_0, xx_0, _trmc_x10058_0_192, _ctx); /*list<2356>*/
  return kk_std_core_types__list_box(_x_x1471, _ctx);
}

kk_std_core_types__list kk_std_core_list__trmc_map(kk_std_core_types__list xs, kk_function_t f_0, kk_std_core_types__cctx _acc_0, kk_context_t* _ctx) { /* forall<a,b,e> (xs : list<a>, f : (a) -> e b, ctx<list<b>>) -> e list<b> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1466 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1466->head;
    kk_std_core_types__list xx_0 = _con_x1466->tail;
    kk_reuse_t _ru_x1307 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      _ru_x1307 = (kk_datatype_ptr_reuse(xs, _ctx));
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    kk_box_t x_0_10353;
    kk_function_t _x_x1467 = kk_function_dup(f_0, _ctx); /*(2355) -> 2357 2356*/
    x_0_10353 = kk_function_call(kk_box_t, (kk_function_t, kk_box_t, kk_context_t*), _x_x1467, (_x_x1467, x, _ctx), _ctx); /*2356*/
    if (kk_yielding(kk_context())) {
      kk_reuse_drop(_ru_x1307,kk_context());
      kk_box_drop(x_0_10353, _ctx);
      kk_box_t _x_x1468;
      kk_function_t _x_x1469;
      kk_function_dup(f_0, _ctx);
      _x_x1469 = kk_std_core_list_new_dash__at_trmc_map_fun1470(_acc_0, f_0, xx_0, _ctx); /*(2446) -> 2448 2447*/
      _x_x1468 = kk_std_core_hnd_yield_extend(_x_x1469, _ctx); /*2447*/
      return kk_std_core_types__list_unbox(_x_x1468, KK_OWNED, _ctx);
    }
    {
      kk_std_core_types__list _trmc_x10059_0 = kk_datatype_null(); /*list<2356>*/;
      kk_std_core_types__list _trmc_x10060_0 = kk_std_core_types__new_Cons(_ru_x1307, kk_field_index_of(struct kk_std_core_types_Cons, tail), x_0_10353, _trmc_x10059_0, _ctx); /*list<2356>*/;
      kk_field_addr_t _b_x180_186 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10060_0, _ctx)->tail, _ctx); /*@field-addr<list<2356>>*/;
      kk_std_core_types__cctx _own_x1272 = kk_cctx_extend(_acc_0,(kk_std_core_types__list_box(_trmc_x10060_0, _ctx)),_b_x180_186,kk_context()); /*ctx<0>*/;
      { // tailcall
        xs = xx_0;
        _acc_0 = _own_x1272;
        goto kk__tailcall;
      }
    }
  }
  {
    kk_box_t _x_x1472 = kk_cctx_apply(_acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1472, KK_OWNED, _ctx);
  }
}
 
// Apply a function `f` to each element of the input list in sequence.

kk_std_core_types__list kk_std_core_list_map(kk_std_core_types__list xs_0, kk_function_t f_1, kk_context_t* _ctx) { /* forall<a,b,e> (xs : list<a>, f : (a) -> e b) -> e list<b> */ 
  kk_std_core_types__cctx _own_x1270 = kk_cctx_empty(kk_context()); /*ctx<0>*/;
  return kk_std_core_list__trmc_map(xs_0, f_1, _own_x1270, _ctx);
}
 
// Create a list of characters from `lo`  to `hi`  (including `hi`).


// lift anonymous function
struct kk_std_core_list_char_fs_list_fun1474__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_list_char_fs_list_fun1474(kk_function_t _fself, kk_box_t _b_x196, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_char_fs_new_list_fun1474(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_list_char_fs_list_fun1474, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_list_char_fs_list_fun1474(kk_function_t _fself, kk_box_t _b_x196, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_char_t _x_x1475;
  kk_integer_t _x_x1476 = kk_integer_unbox(_b_x196, _ctx); /*int*/
  _x_x1475 = kk_integer_clamp32(_x_x1476,kk_context()); /*char*/
  return kk_char_box(_x_x1475, _ctx);
}

kk_std_core_types__list kk_std_core_list_char_fs_list(kk_char_t lo, kk_char_t hi, kk_context_t* _ctx) { /* (lo : char, hi : char) -> list<char> */ 
  kk_integer_t lo_0_10358 = kk_integer_from_int(lo,kk_context()); /*int*/;
  kk_integer_t hi_0_10359 = kk_integer_from_int(hi,kk_context()); /*int*/;
  kk_std_core_types__list xs_10356;
  kk_std_core_types__cctx _x_x1473 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  xs_10356 = kk_std_core_list_range_fs__trmc_list(lo_0_10358, hi_0_10359, _x_x1473, _ctx); /*list<int>*/
  kk_std_core_types__cctx _b_x195_199 = kk_cctx_empty(kk_context()); /*ctx<list<char>>*/;
  kk_function_t _brw_x1268 = kk_std_core_list_char_fs_new_list_fun1474(_ctx); /*(2355) -> 2357 2356*/;
  kk_std_core_types__list _brw_x1269 = kk_std_core_list__trmc_map(xs_10356, _brw_x1268, _b_x195_199, _ctx); /*list<2356>*/;
  kk_function_drop(_brw_x1268, _ctx);
  return _brw_x1269;
}
 
// monadic lift

kk_std_core_types__list kk_std_core_list_function_fs__mlift_trmc_list_10298(kk_std_core_types__cctx _acc, kk_function_t f, kk_integer_t hi, kk_integer_t lo, kk_box_t _trmc_x10061, kk_context_t* _ctx) { /* forall<a,e> (ctx<list<a>>, f : (int) -> e a, hi : int, lo : int, a) -> e list<a> */ 
  kk_std_core_types__list _trmc_x10062 = kk_datatype_null(); /*list<2056>*/;
  kk_std_core_types__list _trmc_x10063 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), _trmc_x10061, _trmc_x10062, _ctx); /*list<2056>*/;
  kk_field_addr_t _b_x205_208 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10063, _ctx)->tail, _ctx); /*@field-addr<list<2056>>*/;
  kk_integer_t _x_x1477 = kk_integer_add_small_const(lo, 1, _ctx); /*int*/
  kk_std_core_types__cctx _x_x1478 = kk_cctx_extend(_acc,(kk_std_core_types__list_box(_trmc_x10063, _ctx)),_b_x205_208,kk_context()); /*ctx<0>*/
  return kk_std_core_list_function_fs__trmc_list(_x_x1477, hi, f, _x_x1478, _ctx);
}
 
// Applies a function `f` to list of increasing elements from `lo`  to `hi`
// (including both `lo`  and `hi` ).
// If `lo > hi`  the function returns the empty list.


// lift anonymous function
struct kk_std_core_list_function_fs__trmc_list_fun1482__t {
  struct kk_function_s _base;
  kk_std_core_types__cctx _acc_0;
  kk_function_t f_0;
  kk_integer_t hi_0;
  kk_integer_t lo_0;
};
static kk_box_t kk_std_core_list_function_fs__trmc_list_fun1482(kk_function_t _fself, kk_box_t _b_x213, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_function_fs_new_dash__at_trmc_list_fun1482(kk_std_core_types__cctx _acc_0, kk_function_t f_0, kk_integer_t hi_0, kk_integer_t lo_0, kk_context_t* _ctx) {
  struct kk_std_core_list_function_fs__trmc_list_fun1482__t* _self = kk_function_alloc_as(struct kk_std_core_list_function_fs__trmc_list_fun1482__t, 6, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_function_fs__trmc_list_fun1482, kk_context());
  _self->_acc_0 = _acc_0;
  _self->f_0 = f_0;
  _self->hi_0 = hi_0;
  _self->lo_0 = lo_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list_function_fs__trmc_list_fun1482(kk_function_t _fself, kk_box_t _b_x213, kk_context_t* _ctx) {
  struct kk_std_core_list_function_fs__trmc_list_fun1482__t* _self = kk_function_as(struct kk_std_core_list_function_fs__trmc_list_fun1482__t*, _fself, _ctx);
  kk_std_core_types__cctx _acc_0 = _self->_acc_0; /* ctx<list<2056>> */
  kk_function_t f_0 = _self->f_0; /* (int) -> 2057 2056 */
  kk_integer_t hi_0 = _self->hi_0; /* int */
  kk_integer_t lo_0 = _self->lo_0; /* int */
  kk_drop_match(_self, {kk_std_core_types__cctx_dup(_acc_0, _ctx);kk_function_dup(f_0, _ctx);kk_integer_dup(hi_0, _ctx);kk_integer_dup(lo_0, _ctx);}, {}, _ctx)
  kk_box_t _trmc_x10061_0_231 = _b_x213; /*2056*/;
  kk_std_core_types__list _x_x1483 = kk_std_core_list_function_fs__mlift_trmc_list_10298(_acc_0, f_0, hi_0, lo_0, _trmc_x10061_0_231, _ctx); /*list<2056>*/
  return kk_std_core_types__list_box(_x_x1483, _ctx);
}

kk_std_core_types__list kk_std_core_list_function_fs__trmc_list(kk_integer_t lo_0, kk_integer_t hi_0, kk_function_t f_0, kk_std_core_types__cctx _acc_0, kk_context_t* _ctx) { /* forall<a,e> (lo : int, hi : int, f : (int) -> e a, ctx<list<a>>) -> e list<a> */ 
  kk__tailcall: ;
  bool _match_x1266 = kk_integer_lte_borrow(lo_0,hi_0,kk_context()); /*bool*/;
  if (_match_x1266) {
    kk_box_t x_10360;
    kk_function_t _x_x1480 = kk_function_dup(f_0, _ctx); /*(int) -> 2057 2056*/
    kk_integer_t _x_x1479 = kk_integer_dup(lo_0, _ctx); /*int*/
    x_10360 = kk_function_call(kk_box_t, (kk_function_t, kk_integer_t, kk_context_t*), _x_x1480, (_x_x1480, _x_x1479, _ctx), _ctx); /*2056*/
    if (kk_yielding(kk_context())) {
      kk_box_drop(x_10360, _ctx);
      kk_box_t _x_x1481 = kk_std_core_hnd_yield_extend(kk_std_core_list_function_fs_new_dash__at_trmc_list_fun1482(_acc_0, f_0, hi_0, lo_0, _ctx), _ctx); /*2447*/
      return kk_std_core_types__list_unbox(_x_x1481, KK_OWNED, _ctx);
    }
    {
      kk_std_core_types__list _trmc_x10062_0 = kk_datatype_null(); /*list<2056>*/;
      kk_std_core_types__list _trmc_x10063_0 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), x_10360, _trmc_x10062_0, _ctx); /*list<2056>*/;
      kk_field_addr_t _b_x219_225 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10063_0, _ctx)->tail, _ctx); /*@field-addr<list<2056>>*/;
      { // tailcall
        kk_integer_t _x_x1484 = kk_integer_add_small_const(lo_0, 1, _ctx); /*int*/
        kk_std_core_types__cctx _x_x1485 = kk_cctx_extend(_acc_0,(kk_std_core_types__list_box(_trmc_x10063_0, _ctx)),_b_x219_225,kk_context()); /*ctx<0>*/
        lo_0 = _x_x1484;
        _acc_0 = _x_x1485;
        goto kk__tailcall;
      }
    }
  }
  {
    kk_integer_drop(lo_0, _ctx);
    kk_integer_drop(hi_0, _ctx);
    kk_function_drop(f_0, _ctx);
    kk_box_t _x_x1486 = kk_cctx_apply(_acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1486, KK_OWNED, _ctx);
  }
}
 
// Applies a function `f` to list of increasing elements from `lo`  to `hi`
// (including both `lo`  and `hi` ).
// If `lo > hi`  the function returns the empty list.

kk_std_core_types__list kk_std_core_list_function_fs_list(kk_integer_t lo_1, kk_integer_t hi_1, kk_function_t f_1, kk_context_t* _ctx) { /* forall<a,e> (lo : int, hi : int, f : (int) -> e a) -> e list<a> */ 
  kk_std_core_types__cctx _x_x1487 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list_function_fs__trmc_list(lo_1, hi_1, f_1, _x_x1487, _ctx);
}
 
// Returns an integer list of increasing elements from `lo`  to `hi` with stride `stride`.
// If `lo > hi`  the function returns the empty list.

kk_std_core_types__list kk_std_core_list_stride_fs__trmc_list(kk_integer_t lo, kk_integer_t hi, kk_integer_t stride, kk_std_core_types__cctx _acc, kk_context_t* _ctx) { /* (lo : int, hi : int, stride : int, ctx<list<int>>) -> list<int> */ 
  kk__tailcall: ;
  bool _match_x1265 = kk_integer_lte_borrow(lo,hi,kk_context()); /*bool*/;
  if (_match_x1265) {
    kk_std_core_types__list _trmc_x10064 = kk_datatype_null(); /*list<int>*/;
    kk_std_core_types__list _trmc_x10065;
    kk_box_t _x_x1488;
    kk_integer_t _x_x1489 = kk_integer_dup(lo, _ctx); /*int*/
    _x_x1488 = kk_integer_box(_x_x1489, _ctx); /*81*/
    _trmc_x10065 = kk_std_core_types__new_Cons(kk_reuse_null, 0, _x_x1488, _trmc_x10064, _ctx); /*list<int>*/
    kk_field_addr_t _b_x241_246 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10065, _ctx)->tail, _ctx); /*@field-addr<list<int>>*/;
    { // tailcall
      kk_integer_t _x_x1490;
      kk_integer_t _x_x1491 = kk_integer_dup(stride, _ctx); /*int*/
      _x_x1490 = kk_integer_add(lo,_x_x1491,kk_context()); /*int*/
      kk_std_core_types__cctx _x_x1492 = kk_cctx_extend_linear(_acc,(kk_std_core_types__list_box(_trmc_x10065, _ctx)),_b_x241_246,kk_context()); /*ctx<0>*/
      lo = _x_x1490;
      _acc = _x_x1492;
      goto kk__tailcall;
    }
  }
  {
    kk_integer_drop(stride, _ctx);
    kk_integer_drop(lo, _ctx);
    kk_integer_drop(hi, _ctx);
    kk_box_t _x_x1493 = kk_cctx_apply_linear(_acc,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1493, KK_OWNED, _ctx);
  }
}
 
// Returns an integer list of increasing elements from `lo`  to `hi` with stride `stride`.
// If `lo > hi`  the function returns the empty list.

kk_std_core_types__list kk_std_core_list_stride_fs_list(kk_integer_t lo_0, kk_integer_t hi_0, kk_integer_t stride_0, kk_context_t* _ctx) { /* (lo : int, hi : int, stride : int) -> list<int> */ 
  kk_std_core_types__cctx _x_x1494 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list_stride_fs__trmc_list(lo_0, hi_0, stride_0, _x_x1494, _ctx);
}
 
// monadic lift

kk_std_core_types__list kk_std_core_list_stridefunction_fs__mlift_trmc_list_10299(kk_std_core_types__cctx _acc, kk_function_t f, kk_integer_t hi, kk_integer_t lo, kk_integer_t stride, kk_box_t _trmc_x10066, kk_context_t* _ctx) { /* forall<a,e> (ctx<list<a>>, f : (int) -> e a, hi : int, lo : int, stride : int, a) -> e list<a> */ 
  kk_std_core_types__list _trmc_x10067 = kk_datatype_null(); /*list<2236>*/;
  kk_std_core_types__list _trmc_x10068 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), _trmc_x10066, _trmc_x10067, _ctx); /*list<2236>*/;
  kk_field_addr_t _b_x257_260 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10068, _ctx)->tail, _ctx); /*@field-addr<list<2236>>*/;
  kk_integer_t _x_x1495;
  kk_integer_t _x_x1496 = kk_integer_dup(stride, _ctx); /*int*/
  _x_x1495 = kk_integer_add(lo,_x_x1496,kk_context()); /*int*/
  kk_std_core_types__cctx _x_x1497 = kk_cctx_extend(_acc,(kk_std_core_types__list_box(_trmc_x10068, _ctx)),_b_x257_260,kk_context()); /*ctx<0>*/
  return kk_std_core_list_stridefunction_fs__trmc_list(_x_x1495, hi, stride, f, _x_x1497, _ctx);
}
 
// Returns an integer list of increasing elements from `lo`  to `hi` with stride `stride`.
// If `lo > hi`  the function returns the empty list.


// lift anonymous function
struct kk_std_core_list_stridefunction_fs__trmc_list_fun1501__t {
  struct kk_function_s _base;
  kk_std_core_types__cctx _acc_0;
  kk_function_t f_0;
  kk_integer_t hi_0;
  kk_integer_t lo_0;
  kk_integer_t stride_0;
};
static kk_box_t kk_std_core_list_stridefunction_fs__trmc_list_fun1501(kk_function_t _fself, kk_box_t _b_x265, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_stridefunction_fs_new_dash__at_trmc_list_fun1501(kk_std_core_types__cctx _acc_0, kk_function_t f_0, kk_integer_t hi_0, kk_integer_t lo_0, kk_integer_t stride_0, kk_context_t* _ctx) {
  struct kk_std_core_list_stridefunction_fs__trmc_list_fun1501__t* _self = kk_function_alloc_as(struct kk_std_core_list_stridefunction_fs__trmc_list_fun1501__t, 7, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_stridefunction_fs__trmc_list_fun1501, kk_context());
  _self->_acc_0 = _acc_0;
  _self->f_0 = f_0;
  _self->hi_0 = hi_0;
  _self->lo_0 = lo_0;
  _self->stride_0 = stride_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list_stridefunction_fs__trmc_list_fun1501(kk_function_t _fself, kk_box_t _b_x265, kk_context_t* _ctx) {
  struct kk_std_core_list_stridefunction_fs__trmc_list_fun1501__t* _self = kk_function_as(struct kk_std_core_list_stridefunction_fs__trmc_list_fun1501__t*, _fself, _ctx);
  kk_std_core_types__cctx _acc_0 = _self->_acc_0; /* ctx<list<2236>> */
  kk_function_t f_0 = _self->f_0; /* (int) -> 2237 2236 */
  kk_integer_t hi_0 = _self->hi_0; /* int */
  kk_integer_t lo_0 = _self->lo_0; /* int */
  kk_integer_t stride_0 = _self->stride_0; /* int */
  kk_drop_match(_self, {kk_std_core_types__cctx_dup(_acc_0, _ctx);kk_function_dup(f_0, _ctx);kk_integer_dup(hi_0, _ctx);kk_integer_dup(lo_0, _ctx);kk_integer_dup(stride_0, _ctx);}, {}, _ctx)
  kk_box_t _trmc_x10066_0_283 = _b_x265; /*2236*/;
  kk_std_core_types__list _x_x1502 = kk_std_core_list_stridefunction_fs__mlift_trmc_list_10299(_acc_0, f_0, hi_0, lo_0, stride_0, _trmc_x10066_0_283, _ctx); /*list<2236>*/
  return kk_std_core_types__list_box(_x_x1502, _ctx);
}

kk_std_core_types__list kk_std_core_list_stridefunction_fs__trmc_list(kk_integer_t lo_0, kk_integer_t hi_0, kk_integer_t stride_0, kk_function_t f_0, kk_std_core_types__cctx _acc_0, kk_context_t* _ctx) { /* forall<a,e> (lo : int, hi : int, stride : int, f : (int) -> e a, ctx<list<a>>) -> e list<a> */ 
  kk__tailcall: ;
  bool _match_x1263 = kk_integer_lte_borrow(lo_0,hi_0,kk_context()); /*bool*/;
  if (_match_x1263) {
    kk_box_t x_10363;
    kk_function_t _x_x1499 = kk_function_dup(f_0, _ctx); /*(int) -> 2237 2236*/
    kk_integer_t _x_x1498 = kk_integer_dup(lo_0, _ctx); /*int*/
    x_10363 = kk_function_call(kk_box_t, (kk_function_t, kk_integer_t, kk_context_t*), _x_x1499, (_x_x1499, _x_x1498, _ctx), _ctx); /*2236*/
    if (kk_yielding(kk_context())) {
      kk_box_drop(x_10363, _ctx);
      kk_box_t _x_x1500 = kk_std_core_hnd_yield_extend(kk_std_core_list_stridefunction_fs_new_dash__at_trmc_list_fun1501(_acc_0, f_0, hi_0, lo_0, stride_0, _ctx), _ctx); /*2447*/
      return kk_std_core_types__list_unbox(_x_x1500, KK_OWNED, _ctx);
    }
    {
      kk_std_core_types__list _trmc_x10067_0 = kk_datatype_null(); /*list<2236>*/;
      kk_std_core_types__list _trmc_x10068_0 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), x_10363, _trmc_x10067_0, _ctx); /*list<2236>*/;
      kk_field_addr_t _b_x271_277 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10068_0, _ctx)->tail, _ctx); /*@field-addr<list<2236>>*/;
      { // tailcall
        kk_integer_t _x_x1503;
        kk_integer_t _x_x1504 = kk_integer_dup(stride_0, _ctx); /*int*/
        _x_x1503 = kk_integer_add(lo_0,_x_x1504,kk_context()); /*int*/
        kk_std_core_types__cctx _x_x1505 = kk_cctx_extend(_acc_0,(kk_std_core_types__list_box(_trmc_x10068_0, _ctx)),_b_x271_277,kk_context()); /*ctx<0>*/
        lo_0 = _x_x1503;
        _acc_0 = _x_x1505;
        goto kk__tailcall;
      }
    }
  }
  {
    kk_integer_drop(stride_0, _ctx);
    kk_integer_drop(lo_0, _ctx);
    kk_integer_drop(hi_0, _ctx);
    kk_function_drop(f_0, _ctx);
    kk_box_t _x_x1506 = kk_cctx_apply(_acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1506, KK_OWNED, _ctx);
  }
}
 
// Returns an integer list of increasing elements from `lo`  to `hi` with stride `stride`.
// If `lo > hi`  the function returns the empty list.

kk_std_core_types__list kk_std_core_list_stridefunction_fs_list(kk_integer_t lo_1, kk_integer_t hi_1, kk_integer_t stride_1, kk_function_t f_1, kk_context_t* _ctx) { /* forall<a,e> (lo : int, hi : int, stride : int, f : (int) -> e a) -> e list<a> */ 
  kk_std_core_types__cctx _x_x1507 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list_stridefunction_fs__trmc_list(lo_1, hi_1, stride_1, f_1, _x_x1507, _ctx);
}
 
// Apply a function `f` to each character in a string


// lift anonymous function
struct kk_std_core_list_string_fs_map_fun1508__t {
  struct kk_function_s _base;
  kk_function_t f;
};
static kk_box_t kk_std_core_list_string_fs_map_fun1508(kk_function_t _fself, kk_box_t _b_x287, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_string_fs_new_map_fun1508(kk_function_t f, kk_context_t* _ctx) {
  struct kk_std_core_list_string_fs_map_fun1508__t* _self = kk_function_alloc_as(struct kk_std_core_list_string_fs_map_fun1508__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_string_fs_map_fun1508, kk_context());
  _self->f = f;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list_string_fs_map_fun1508(kk_function_t _fself, kk_box_t _b_x287, kk_context_t* _ctx) {
  struct kk_std_core_list_string_fs_map_fun1508__t* _self = kk_function_as(struct kk_std_core_list_string_fs_map_fun1508__t*, _fself, _ctx);
  kk_function_t f = _self->f; /* (char) -> 2295 char */
  kk_drop_match(_self, {kk_function_dup(f, _ctx);}, {}, _ctx)
  kk_char_t _x_x1509;
  kk_char_t _x_x1510 = kk_char_unbox(_b_x287, KK_OWNED, _ctx); /*char*/
  _x_x1509 = kk_function_call(kk_char_t, (kk_function_t, kk_char_t, kk_context_t*), f, (f, _x_x1510, _ctx), _ctx); /*char*/
  return kk_char_box(_x_x1509, _ctx);
}


// lift anonymous function
struct kk_std_core_list_string_fs_map_fun1512__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_list_string_fs_map_fun1512(kk_function_t _fself, kk_box_t _b_x292, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_string_fs_new_map_fun1512(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_list_string_fs_map_fun1512, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_list_string_fs_map_fun1512(kk_function_t _fself, kk_box_t _b_x292, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_string_t _x_x1513;
  kk_std_core_types__list _x_x1514 = kk_std_core_types__list_unbox(_b_x292, KK_OWNED, _ctx); /*list<char>*/
  _x_x1513 = kk_std_core_string_listchar_fs_string(_x_x1514, _ctx); /*string*/
  return kk_string_box(_x_x1513);
}

kk_string_t kk_std_core_list_string_fs_map(kk_string_t s, kk_function_t f, kk_context_t* _ctx) { /* forall<e> (s : string, f : (char) -> e char) -> e string */ 
  kk_std_core_types__list xs_10368 = kk_std_core_string_list(s, _ctx); /*list<char>*/;
  kk_std_core_types__cctx _b_x286_290 = kk_cctx_empty(kk_context()); /*ctx<list<char>>*/;
  kk_std_core_types__list x_10366;
  kk_function_t _brw_x1261 = kk_std_core_list_string_fs_new_map_fun1508(f, _ctx); /*(2355) -> 2357 2356*/;
  kk_std_core_types__list _brw_x1262 = kk_std_core_list__trmc_map(xs_10368, _brw_x1261, _b_x286_290, _ctx); /*list<2356>*/;
  kk_function_drop(_brw_x1261, _ctx);
  x_10366 = _brw_x1262; /*list<char>*/
  if (kk_yielding(kk_context())) {
    kk_std_core_types__list_drop(x_10366, _ctx);
    kk_box_t _x_x1511 = kk_std_core_hnd_yield_extend(kk_std_core_list_string_fs_new_map_fun1512(_ctx), _ctx); /*2447*/
    return kk_string_unbox(_x_x1511);
  }
  {
    return kk_std_core_string_listchar_fs_string(x_10366, _ctx);
  }
}
 
// monadic lift

kk_std_core_types__order2 kk_std_core_list__mlift_order2_10300(kk_box_t z, kk_std_core_types__order2 _y_x10162, kk_context_t* _ctx) { /* forall<a,e> (z : a, order2<list<a>>) -> e order2<list<a>> */ 
  if (kk_std_core_types__is_Eq2(_y_x10162, _ctx)) {
    kk_box_t _box_x294 = _y_x10162._cons.Eq2.eq;
    kk_std_core_types__list zz = kk_std_core_types__list_unbox(_box_x294, KK_BORROWED, _ctx);
    kk_std_core_types__list_dup(zz, _ctx);
    kk_std_core_types__order2_drop(_y_x10162, _ctx);
    kk_box_t _x_x1515;
    kk_std_core_types__list _x_x1516 = kk_std_core_types__new_Cons(kk_reuse_null, 0, z, zz, _ctx); /*list<81>*/
    _x_x1515 = kk_std_core_types__list_box(_x_x1516, _ctx); /*107*/
    return kk_std_core_types__new_Eq2(_x_x1515, _ctx);
  }
  if (kk_std_core_types__is_Lt2(_y_x10162, _ctx)) {
    kk_box_t _box_x296 = _y_x10162._cons.Lt2.lt;
    kk_box_t _box_x297 = _y_x10162._cons.Lt2.gt;
    kk_std_core_types__list xx_sq_ = kk_std_core_types__list_unbox(_box_x296, KK_BORROWED, _ctx);
    kk_std_core_types__list yy_sq_ = kk_std_core_types__list_unbox(_box_x297, KK_BORROWED, _ctx);
    kk_std_core_types__list_dup(xx_sq_, _ctx);
    kk_std_core_types__list_dup(yy_sq_, _ctx);
    kk_std_core_types__order2_drop(_y_x10162, _ctx);
    kk_box_t _x_x1517;
    kk_std_core_types__list _x_x1518;
    kk_box_t _x_x1519 = kk_box_dup(z, _ctx); /*2646*/
    _x_x1518 = kk_std_core_types__new_Cons(kk_reuse_null, 0, _x_x1519, xx_sq_, _ctx); /*list<81>*/
    _x_x1517 = kk_std_core_types__list_box(_x_x1518, _ctx); /*107*/
    kk_box_t _x_x1520;
    kk_std_core_types__list _x_x1521 = kk_std_core_types__new_Cons(kk_reuse_null, 0, z, yy_sq_, _ctx); /*list<81>*/
    _x_x1520 = kk_std_core_types__list_box(_x_x1521, _ctx); /*107*/
    return kk_std_core_types__new_Lt2(_x_x1517, _x_x1520, _ctx);
  }
  {
    kk_box_t _box_x300 = _y_x10162._cons.Gt2.lt;
    kk_box_t _box_x301 = _y_x10162._cons.Gt2.gt;
    kk_std_core_types__list yy_0_sq_ = kk_std_core_types__list_unbox(_box_x300, KK_BORROWED, _ctx);
    kk_std_core_types__list xx_0_sq_ = kk_std_core_types__list_unbox(_box_x301, KK_BORROWED, _ctx);
    kk_std_core_types__list_dup(xx_0_sq_, _ctx);
    kk_std_core_types__list_dup(yy_0_sq_, _ctx);
    kk_std_core_types__order2_drop(_y_x10162, _ctx);
    kk_box_t _x_x1522;
    kk_std_core_types__list _x_x1523;
    kk_box_t _x_x1524 = kk_box_dup(z, _ctx); /*2646*/
    _x_x1523 = kk_std_core_types__new_Cons(kk_reuse_null, 0, _x_x1524, yy_0_sq_, _ctx); /*list<81>*/
    _x_x1522 = kk_std_core_types__list_box(_x_x1523, _ctx); /*107*/
    kk_box_t _x_x1525;
    kk_std_core_types__list _x_x1526 = kk_std_core_types__new_Cons(kk_reuse_null, 0, z, xx_0_sq_, _ctx); /*list<81>*/
    _x_x1525 = kk_std_core_types__list_box(_x_x1526, _ctx); /*107*/
    return kk_std_core_types__new_Gt2(_x_x1522, _x_x1525, _ctx);
  }
}
 
// monadic lift


// lift anonymous function
struct kk_std_core_list__mlift_order2_10301_fun1528__t {
  struct kk_function_s _base;
  kk_box_t z_0;
};
static kk_box_t kk_std_core_list__mlift_order2_10301_fun1528(kk_function_t _fself, kk_box_t _b_x310, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_dash__at_mlift_order2_10301_fun1528(kk_box_t z_0, kk_context_t* _ctx) {
  struct kk_std_core_list__mlift_order2_10301_fun1528__t* _self = kk_function_alloc_as(struct kk_std_core_list__mlift_order2_10301_fun1528__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list__mlift_order2_10301_fun1528, kk_context());
  _self->z_0 = z_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list__mlift_order2_10301_fun1528(kk_function_t _fself, kk_box_t _b_x310, kk_context_t* _ctx) {
  struct kk_std_core_list__mlift_order2_10301_fun1528__t* _self = kk_function_as(struct kk_std_core_list__mlift_order2_10301_fun1528__t*, _fself, _ctx);
  kk_box_t z_0 = _self->z_0; /* 2646 */
  kk_drop_match(_self, {kk_box_dup(z_0, _ctx);}, {}, _ctx)
  kk_std_core_types__order2 _y_x10162_0_320 = kk_std_core_types__order2_unbox(_b_x310, KK_OWNED, _ctx); /*order2<list<2646>>*/;
  kk_std_core_types__order2 _x_x1529 = kk_std_core_list__mlift_order2_10300(z_0, _y_x10162_0_320, _ctx); /*order2<list<2646>>*/
  return kk_std_core_types__order2_box(_x_x1529, _ctx);
}

kk_std_core_types__order2 kk_std_core_list__mlift_order2_10301(kk_function_t _implicit_fs_order2, kk_std_core_types__list xx, kk_std_core_types__list yy, kk_std_core_types__order2 _y_x10161, kk_context_t* _ctx) { /* forall<a,e> (?order2 : (a, a) -> e order2<a>, xx : list<a>, yy : list<a>, order2<a>) -> e order2<list<a>> */ 
  if (kk_std_core_types__is_Eq2(_y_x10161, _ctx)) {
    kk_box_t z_0 = _y_x10161._cons.Eq2.eq;
    kk_std_core_types__order2 x_10370;
    kk_std_core_types__order2 _brw_x1259 = kk_std_core_list_order2(xx, yy, _implicit_fs_order2, _ctx); /*order2<list<2646>>*/;
    kk_function_drop(_implicit_fs_order2, _ctx);
    x_10370 = _brw_x1259; /*order2<list<2646>>*/
    if (kk_yielding(kk_context())) {
      kk_std_core_types__order2_drop(x_10370, _ctx);
      kk_box_t _x_x1527 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_dash__at_mlift_order2_10301_fun1528(z_0, _ctx), _ctx); /*2447*/
      return kk_std_core_types__order2_unbox(_x_x1527, KK_OWNED, _ctx);
    }
    {
      return kk_std_core_list__mlift_order2_10300(z_0, x_10370, _ctx);
    }
  }
  if (kk_std_core_types__is_Lt2(_y_x10161, _ctx)) {
    kk_box_t x_sq_ = _y_x10161._cons.Lt2.lt;
    kk_box_t y_sq_ = _y_x10161._cons.Lt2.gt;
    kk_function_drop(_implicit_fs_order2, _ctx);
    kk_box_t _x_x1530;
    kk_std_core_types__list _x_x1531 = kk_std_core_types__new_Cons(kk_reuse_null, 0, x_sq_, xx, _ctx); /*list<81>*/
    _x_x1530 = kk_std_core_types__list_box(_x_x1531, _ctx); /*107*/
    kk_box_t _x_x1532;
    kk_std_core_types__list _x_x1533 = kk_std_core_types__new_Cons(kk_reuse_null, 0, y_sq_, yy, _ctx); /*list<81>*/
    _x_x1532 = kk_std_core_types__list_box(_x_x1533, _ctx); /*107*/
    return kk_std_core_types__new_Lt2(_x_x1530, _x_x1532, _ctx);
  }
  {
    kk_box_t y_0_sq_ = _y_x10161._cons.Gt2.lt;
    kk_box_t x_0_sq_ = _y_x10161._cons.Gt2.gt;
    kk_function_drop(_implicit_fs_order2, _ctx);
    kk_box_t _x_x1534;
    kk_std_core_types__list _x_x1535 = kk_std_core_types__new_Cons(kk_reuse_null, 0, y_0_sq_, yy, _ctx); /*list<81>*/
    _x_x1534 = kk_std_core_types__list_box(_x_x1535, _ctx); /*107*/
    kk_box_t _x_x1536;
    kk_std_core_types__list _x_x1537 = kk_std_core_types__new_Cons(kk_reuse_null, 0, x_0_sq_, xx, _ctx); /*list<81>*/
    _x_x1536 = kk_std_core_types__list_box(_x_x1537, _ctx); /*107*/
    return kk_std_core_types__new_Gt2(_x_x1534, _x_x1536, _ctx);
  }
}
 
// Order2 on lists


// lift anonymous function
struct kk_std_core_list_order2_fun1545__t {
  struct kk_function_s _base;
  kk_function_t _implicit_fs_order2_0;
  kk_std_core_types__list xx_0;
  kk_std_core_types__list yy_0;
};
static kk_box_t kk_std_core_list_order2_fun1545(kk_function_t _fself, kk_box_t _b_x327, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_order2_fun1545(kk_function_t _implicit_fs_order2_0, kk_std_core_types__list xx_0, kk_std_core_types__list yy_0, kk_context_t* _ctx) {
  struct kk_std_core_list_order2_fun1545__t* _self = kk_function_alloc_as(struct kk_std_core_list_order2_fun1545__t, 4, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_order2_fun1545, kk_context());
  _self->_implicit_fs_order2_0 = _implicit_fs_order2_0;
  _self->xx_0 = xx_0;
  _self->yy_0 = yy_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list_order2_fun1545(kk_function_t _fself, kk_box_t _b_x327, kk_context_t* _ctx) {
  struct kk_std_core_list_order2_fun1545__t* _self = kk_function_as(struct kk_std_core_list_order2_fun1545__t*, _fself, _ctx);
  kk_function_t _implicit_fs_order2_0 = _self->_implicit_fs_order2_0; /* (2646, 2646) -> 2647 order2<2646> */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<2646> */
  kk_std_core_types__list yy_0 = _self->yy_0; /* list<2646> */
  kk_drop_match(_self, {kk_function_dup(_implicit_fs_order2_0, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);kk_std_core_types__list_dup(yy_0, _ctx);}, {}, _ctx)
  kk_std_core_types__order2 _y_x10161_0_360 = kk_std_core_types__order2_unbox(_b_x327, KK_OWNED, _ctx); /*order2<2646>*/;
  kk_std_core_types__order2 _x_x1546 = kk_std_core_list__mlift_order2_10301(_implicit_fs_order2_0, xx_0, yy_0, _y_x10161_0_360, _ctx); /*order2<list<2646>>*/
  return kk_std_core_types__order2_box(_x_x1546, _ctx);
}


// lift anonymous function
struct kk_std_core_list_order2_fun1548__t {
  struct kk_function_s _base;
  kk_box_t z_1;
};
static kk_box_t kk_std_core_list_order2_fun1548(kk_function_t _fself, kk_box_t _b_x329, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_order2_fun1548(kk_box_t z_1, kk_context_t* _ctx) {
  struct kk_std_core_list_order2_fun1548__t* _self = kk_function_alloc_as(struct kk_std_core_list_order2_fun1548__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_order2_fun1548, kk_context());
  _self->z_1 = z_1;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list_order2_fun1548(kk_function_t _fself, kk_box_t _b_x329, kk_context_t* _ctx) {
  struct kk_std_core_list_order2_fun1548__t* _self = kk_function_as(struct kk_std_core_list_order2_fun1548__t*, _fself, _ctx);
  kk_box_t z_1 = _self->z_1; /* 2646 */
  kk_drop_match(_self, {kk_box_dup(z_1, _ctx);}, {}, _ctx)
  kk_std_core_types__order2 _y_x10162_1_361 = kk_std_core_types__order2_unbox(_b_x329, KK_OWNED, _ctx); /*order2<list<2646>>*/;
  kk_std_core_types__order2 _x_x1549 = kk_std_core_list__mlift_order2_10300(z_1, _y_x10162_1_361, _ctx); /*order2<list<2646>>*/
  return kk_std_core_types__order2_box(_x_x1549, _ctx);
}

kk_std_core_types__order2 kk_std_core_list_order2(kk_std_core_types__list xs, kk_std_core_types__list ys, kk_function_t _implicit_fs_order2_0, kk_context_t* _ctx) { /* forall<a,e> (xs : list<a>, ys : list<a>, ?order2 : (a, a) -> e order2<a>) -> e order2<list<a>> */ 
  if (kk_std_core_types__is_Nil(xs, _ctx)) {
    if (kk_std_core_types__is_Nil(ys, _ctx)) {
      return kk_std_core_types__new_Eq2(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx), _ctx);
    }
    {
      return kk_std_core_types__new_Lt2(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx), kk_std_core_types__list_box(ys, _ctx), _ctx);
    }
  }
  {
    struct kk_std_core_types_Cons* _con_x1538 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x_0 = _con_x1538->head;
    kk_std_core_types__list xx_0 = _con_x1538->tail;
    kk_reuse_t _ru_x1308 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      _ru_x1308 = (kk_datatype_ptr_reuse(xs, _ctx));
    }
    else {
      kk_box_dup(x_0, _ctx);
      kk_std_core_types__list_dup(xx_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    if (kk_std_core_types__is_Nil(ys, _ctx)) {
      kk_box_t _x_x1539;
      kk_std_core_types__list _x_x1540 = kk_std_core_types__new_Cons(_ru_x1308, 0, x_0, xx_0, _ctx); /*list<81>*/
      _x_x1539 = kk_std_core_types__list_box(_x_x1540, _ctx); /*107*/
      return kk_std_core_types__new_Gt2(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx), _x_x1539, _ctx);
    }
    {
      struct kk_std_core_types_Cons* _con_x1541 = kk_std_core_types__as_Cons(ys, _ctx);
      kk_box_t y = _con_x1541->head;
      kk_std_core_types__list yy_0 = _con_x1541->tail;
      kk_reuse_t _ru_x1309 = kk_reuse_null; /*@reuse*/;
      if kk_likely(kk_datatype_ptr_is_unique(ys, _ctx)) {
        _ru_x1309 = (kk_datatype_ptr_reuse(ys, _ctx));
      }
      else {
        kk_box_dup(y, _ctx);
        kk_std_core_types__list_dup(yy_0, _ctx);
        kk_datatype_ptr_decref_small(ys, _ctx);
      }
      kk_std_core_types__order2 x_1_10372;
      kk_function_t _x_x1542 = kk_function_dup(_implicit_fs_order2_0, _ctx); /*(2646, 2646) -> 2647 order2<2646>*/
      x_1_10372 = kk_function_call(kk_std_core_types__order2, (kk_function_t, kk_box_t, kk_box_t, kk_context_t*), _x_x1542, (_x_x1542, x_0, y, _ctx), _ctx); /*order2<2646>*/
      if (kk_yielding(kk_context())) {
        kk_reuse_drop(_ru_x1308,kk_context());
        kk_reuse_drop(_ru_x1309,kk_context());
        kk_std_core_types__order2_drop(x_1_10372, _ctx);
        kk_box_t _x_x1543;
        kk_function_t _x_x1544;
        kk_function_dup(_implicit_fs_order2_0, _ctx);
        _x_x1544 = kk_std_core_list_new_order2_fun1545(_implicit_fs_order2_0, xx_0, yy_0, _ctx); /*(2446) -> 2448 2447*/
        _x_x1543 = kk_std_core_hnd_yield_extend(_x_x1544, _ctx); /*2447*/
        return kk_std_core_types__order2_unbox(_x_x1543, KK_OWNED, _ctx);
      }
      if (kk_std_core_types__is_Eq2(x_1_10372, _ctx)) {
        kk_box_t z_1 = x_1_10372._cons.Eq2.eq;
        kk_std_core_types__order2 x_2_10375 = kk_std_core_list_order2(xx_0, yy_0, _implicit_fs_order2_0, _ctx); /*order2<list<2646>>*/;
        if (kk_yielding(kk_context())) {
          kk_reuse_drop(_ru_x1308,kk_context());
          kk_reuse_drop(_ru_x1309,kk_context());
          kk_std_core_types__order2_drop(x_2_10375, _ctx);
          kk_box_t _x_x1547 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_order2_fun1548(z_1, _ctx), _ctx); /*2447*/
          return kk_std_core_types__order2_unbox(_x_x1547, KK_OWNED, _ctx);
        }
        if (kk_std_core_types__is_Eq2(x_2_10375, _ctx)) {
          kk_box_t _box_x330 = x_2_10375._cons.Eq2.eq;
          kk_std_core_types__list zz_0 = kk_std_core_types__list_unbox(_box_x330, KK_BORROWED, _ctx);
          kk_reuse_drop(_ru_x1308,kk_context());
          kk_std_core_types__list_dup(zz_0, _ctx);
          kk_std_core_types__order2_drop(x_2_10375, _ctx);
          kk_box_t _x_x1550;
          kk_std_core_types__list _x_x1551 = kk_std_core_types__new_Cons(_ru_x1309, 0, z_1, zz_0, _ctx); /*list<81>*/
          _x_x1550 = kk_std_core_types__list_box(_x_x1551, _ctx); /*107*/
          return kk_std_core_types__new_Eq2(_x_x1550, _ctx);
        }
        if (kk_std_core_types__is_Lt2(x_2_10375, _ctx)) {
          kk_box_t _box_x332 = x_2_10375._cons.Lt2.lt;
          kk_box_t _box_x333 = x_2_10375._cons.Lt2.gt;
          kk_std_core_types__list xx_1_sq_ = kk_std_core_types__list_unbox(_box_x332, KK_BORROWED, _ctx);
          kk_std_core_types__list yy_1_sq_ = kk_std_core_types__list_unbox(_box_x333, KK_BORROWED, _ctx);
          kk_std_core_types__list_dup(xx_1_sq_, _ctx);
          kk_std_core_types__list_dup(yy_1_sq_, _ctx);
          kk_std_core_types__order2_drop(x_2_10375, _ctx);
          kk_box_t _x_x1552;
          kk_std_core_types__list _x_x1553;
          kk_box_t _x_x1554 = kk_box_dup(z_1, _ctx); /*2646*/
          _x_x1553 = kk_std_core_types__new_Cons(_ru_x1309, 0, _x_x1554, xx_1_sq_, _ctx); /*list<81>*/
          _x_x1552 = kk_std_core_types__list_box(_x_x1553, _ctx); /*107*/
          kk_box_t _x_x1555;
          kk_std_core_types__list _x_x1556 = kk_std_core_types__new_Cons(_ru_x1308, 0, z_1, yy_1_sq_, _ctx); /*list<81>*/
          _x_x1555 = kk_std_core_types__list_box(_x_x1556, _ctx); /*107*/
          return kk_std_core_types__new_Lt2(_x_x1552, _x_x1555, _ctx);
        }
        {
          kk_box_t _box_x336 = x_2_10375._cons.Gt2.lt;
          kk_box_t _box_x337 = x_2_10375._cons.Gt2.gt;
          kk_std_core_types__list yy_0_0_sq_ = kk_std_core_types__list_unbox(_box_x336, KK_BORROWED, _ctx);
          kk_std_core_types__list xx_0_0_sq_ = kk_std_core_types__list_unbox(_box_x337, KK_BORROWED, _ctx);
          kk_std_core_types__list_dup(xx_0_0_sq_, _ctx);
          kk_std_core_types__list_dup(yy_0_0_sq_, _ctx);
          kk_std_core_types__order2_drop(x_2_10375, _ctx);
          kk_box_t _x_x1557;
          kk_std_core_types__list _x_x1558;
          kk_box_t _x_x1559 = kk_box_dup(z_1, _ctx); /*2646*/
          _x_x1558 = kk_std_core_types__new_Cons(_ru_x1309, 0, _x_x1559, yy_0_0_sq_, _ctx); /*list<81>*/
          _x_x1557 = kk_std_core_types__list_box(_x_x1558, _ctx); /*107*/
          kk_box_t _x_x1560;
          kk_std_core_types__list _x_x1561 = kk_std_core_types__new_Cons(_ru_x1308, 0, z_1, xx_0_0_sq_, _ctx); /*list<81>*/
          _x_x1560 = kk_std_core_types__list_box(_x_x1561, _ctx); /*107*/
          return kk_std_core_types__new_Gt2(_x_x1557, _x_x1560, _ctx);
        }
      }
      if (kk_std_core_types__is_Lt2(x_1_10372, _ctx)) {
        kk_box_t x_1_sq_ = x_1_10372._cons.Lt2.lt;
        kk_box_t y_1_sq_ = x_1_10372._cons.Lt2.gt;
        kk_box_t _x_x1562;
        kk_std_core_types__list _x_x1563 = kk_std_core_types__new_Cons(_ru_x1309, 0, x_1_sq_, xx_0, _ctx); /*list<81>*/
        _x_x1562 = kk_std_core_types__list_box(_x_x1563, _ctx); /*107*/
        kk_box_t _x_x1564;
        kk_std_core_types__list _x_x1565 = kk_std_core_types__new_Cons(_ru_x1308, 0, y_1_sq_, yy_0, _ctx); /*list<81>*/
        _x_x1564 = kk_std_core_types__list_box(_x_x1565, _ctx); /*107*/
        return kk_std_core_types__new_Lt2(_x_x1562, _x_x1564, _ctx);
      }
      {
        kk_box_t y_0_0_sq_ = x_1_10372._cons.Gt2.lt;
        kk_box_t x_0_0_sq_ = x_1_10372._cons.Gt2.gt;
        kk_box_t _x_x1566;
        kk_std_core_types__list _x_x1567 = kk_std_core_types__new_Cons(_ru_x1309, 0, y_0_0_sq_, yy_0, _ctx); /*list<81>*/
        _x_x1566 = kk_std_core_types__list_box(_x_x1567, _ctx); /*107*/
        kk_box_t _x_x1568;
        kk_std_core_types__list _x_x1569 = kk_std_core_types__new_Cons(_ru_x1308, 0, x_0_0_sq_, xx_0, _ctx); /*list<81>*/
        _x_x1568 = kk_std_core_types__list_box(_x_x1569, _ctx); /*107*/
        return kk_std_core_types__new_Gt2(_x_x1566, _x_x1568, _ctx);
      }
    }
  }
}
 
// monadic lift

kk_std_core_types__list kk_std_core_list__mlift_trmc_lift_map_indexed_6538_10302(kk_std_core_types__cctx _acc, kk_function_t f, kk_integer_t i_0_10018, kk_std_core_types__list yy, kk_box_t _trmc_x10069, kk_context_t* _ctx) { /* forall<a,b,e> (ctx<list<b>>, f : (idx : int, value : a) -> e b, i@0@10018 : int, yy : list<a>, b) -> e list<b> */ 
  kk_std_core_types__list _trmc_x10070 = kk_datatype_null(); /*list<2722>*/;
  kk_std_core_types__list _trmc_x10071 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), _trmc_x10069, _trmc_x10070, _ctx); /*list<2722>*/;
  kk_field_addr_t _b_x367_370 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10071, _ctx)->tail, _ctx); /*@field-addr<list<2722>>*/;
  kk_std_core_types__cctx _x_x1570 = kk_cctx_extend(_acc,(kk_std_core_types__list_box(_trmc_x10071, _ctx)),_b_x367_370,kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_lift_map_indexed_6538(f, yy, i_0_10018, _x_x1570, _ctx);
}
 
// lifted local: map-indexed, map-idx


// lift anonymous function
struct kk_std_core_list__trmc_lift_map_indexed_6538_fun1575__t {
  struct kk_function_s _base;
  kk_std_core_types__cctx _acc_0;
  kk_function_t f_0;
  kk_integer_t i_0_10018_0;
  kk_std_core_types__list yy_0;
};
static kk_box_t kk_std_core_list__trmc_lift_map_indexed_6538_fun1575(kk_function_t _fself, kk_box_t _b_x375, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_dash__at_trmc_lift_map_indexed_6538_fun1575(kk_std_core_types__cctx _acc_0, kk_function_t f_0, kk_integer_t i_0_10018_0, kk_std_core_types__list yy_0, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_lift_map_indexed_6538_fun1575__t* _self = kk_function_alloc_as(struct kk_std_core_list__trmc_lift_map_indexed_6538_fun1575__t, 6, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list__trmc_lift_map_indexed_6538_fun1575, kk_context());
  _self->_acc_0 = _acc_0;
  _self->f_0 = f_0;
  _self->i_0_10018_0 = i_0_10018_0;
  _self->yy_0 = yy_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list__trmc_lift_map_indexed_6538_fun1575(kk_function_t _fself, kk_box_t _b_x375, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_lift_map_indexed_6538_fun1575__t* _self = kk_function_as(struct kk_std_core_list__trmc_lift_map_indexed_6538_fun1575__t*, _fself, _ctx);
  kk_std_core_types__cctx _acc_0 = _self->_acc_0; /* ctx<list<2722>> */
  kk_function_t f_0 = _self->f_0; /* (idx : int, value : 2721) -> 2723 2722 */
  kk_integer_t i_0_10018_0 = _self->i_0_10018_0; /* int */
  kk_std_core_types__list yy_0 = _self->yy_0; /* list<2721> */
  kk_drop_match(_self, {kk_std_core_types__cctx_dup(_acc_0, _ctx);kk_function_dup(f_0, _ctx);kk_integer_dup(i_0_10018_0, _ctx);kk_std_core_types__list_dup(yy_0, _ctx);}, {}, _ctx)
  kk_box_t _trmc_x10069_0_393 = _b_x375; /*2722*/;
  kk_std_core_types__list _x_x1576 = kk_std_core_list__mlift_trmc_lift_map_indexed_6538_10302(_acc_0, f_0, i_0_10018_0, yy_0, _trmc_x10069_0_393, _ctx); /*list<2722>*/
  return kk_std_core_types__list_box(_x_x1576, _ctx);
}

kk_std_core_types__list kk_std_core_list__trmc_lift_map_indexed_6538(kk_function_t f_0, kk_std_core_types__list ys, kk_integer_t i, kk_std_core_types__cctx _acc_0, kk_context_t* _ctx) { /* forall<a,b,e> (f : (idx : int, value : a) -> e b, ys : list<a>, i : int, ctx<list<b>>) -> e list<b> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(ys, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1571 = kk_std_core_types__as_Cons(ys, _ctx);
    kk_box_t y = _con_x1571->head;
    kk_std_core_types__list yy_0 = _con_x1571->tail;
    kk_reuse_t _ru_x1310 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(ys, _ctx)) {
      _ru_x1310 = (kk_datatype_ptr_reuse(ys, _ctx));
    }
    else {
      kk_box_dup(y, _ctx);
      kk_std_core_types__list_dup(yy_0, _ctx);
      kk_datatype_ptr_decref_small(ys, _ctx);
    }
    kk_integer_t i_0_10018_0;
    kk_integer_t _x_x1572 = kk_integer_dup(i, _ctx); /*int*/
    i_0_10018_0 = kk_integer_add_small_const(_x_x1572, 1, _ctx); /*int*/
    kk_box_t x_10378;
    kk_function_t _x_x1573 = kk_function_dup(f_0, _ctx); /*(idx : int, value : 2721) -> 2723 2722*/
    x_10378 = kk_function_call(kk_box_t, (kk_function_t, kk_integer_t, kk_box_t, kk_context_t*), _x_x1573, (_x_x1573, i, y, _ctx), _ctx); /*2722*/
    if (kk_yielding(kk_context())) {
      kk_reuse_drop(_ru_x1310,kk_context());
      kk_box_drop(x_10378, _ctx);
      kk_box_t _x_x1574 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_dash__at_trmc_lift_map_indexed_6538_fun1575(_acc_0, f_0, i_0_10018_0, yy_0, _ctx), _ctx); /*2447*/
      return kk_std_core_types__list_unbox(_x_x1574, KK_OWNED, _ctx);
    }
    {
      kk_std_core_types__list _trmc_x10070_0 = kk_datatype_null(); /*list<2722>*/;
      kk_std_core_types__list _trmc_x10071_0 = kk_std_core_types__new_Cons(_ru_x1310, kk_field_index_of(struct kk_std_core_types_Cons, tail), x_10378, _trmc_x10070_0, _ctx); /*list<2722>*/;
      kk_field_addr_t _b_x381_387 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10071_0, _ctx)->tail, _ctx); /*@field-addr<list<2722>>*/;
      { // tailcall
        kk_std_core_types__cctx _x_x1577 = kk_cctx_extend(_acc_0,(kk_std_core_types__list_box(_trmc_x10071_0, _ctx)),_b_x381_387,kk_context()); /*ctx<0>*/
        ys = yy_0;
        i = i_0_10018_0;
        _acc_0 = _x_x1577;
        goto kk__tailcall;
      }
    }
  }
  {
    kk_integer_drop(i, _ctx);
    kk_function_drop(f_0, _ctx);
    kk_box_t _x_x1578 = kk_cctx_apply(_acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1578, KK_OWNED, _ctx);
  }
}
 
// lifted local: map-indexed, map-idx

kk_std_core_types__list kk_std_core_list__lift_map_indexed_6538(kk_function_t f_1, kk_std_core_types__list ys_0, kk_integer_t i_0, kk_context_t* _ctx) { /* forall<a,b,e> (f : (idx : int, value : a) -> e b, ys : list<a>, i : int) -> e list<b> */ 
  kk_std_core_types__cctx _x_x1579 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_lift_map_indexed_6538(f_1, ys_0, i_0, _x_x1579, _ctx);
}
 
// monadic lift

kk_std_core_types__list kk_std_core_list__mlift_trmc_lift_map_peek_6539_10303(kk_std_core_types__cctx _acc, kk_function_t f, kk_std_core_types__list yy, kk_box_t _trmc_x10072, kk_context_t* _ctx) { /* forall<a,b,e> (ctx<list<b>>, f : (value : a, rest : list<a>) -> e b, yy : list<a>, b) -> e list<b> */ 
  kk_std_core_types__list _trmc_x10073 = kk_datatype_null(); /*list<2784>*/;
  kk_std_core_types__list _trmc_x10074 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), _trmc_x10072, _trmc_x10073, _ctx); /*list<2784>*/;
  kk_field_addr_t _b_x399_402 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10074, _ctx)->tail, _ctx); /*@field-addr<list<2784>>*/;
  kk_std_core_types__cctx _x_x1581 = kk_cctx_extend(_acc,(kk_std_core_types__list_box(_trmc_x10074, _ctx)),_b_x399_402,kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_lift_map_peek_6539(f, yy, _x_x1581, _ctx);
}
 
// lifted local: map-peek, mappeek


// lift anonymous function
struct kk_std_core_list__trmc_lift_map_peek_6539_fun1586__t {
  struct kk_function_s _base;
  kk_std_core_types__cctx _acc_0;
  kk_function_t f_0;
  kk_std_core_types__list yy_0;
};
static kk_box_t kk_std_core_list__trmc_lift_map_peek_6539_fun1586(kk_function_t _fself, kk_box_t _b_x407, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_dash__at_trmc_lift_map_peek_6539_fun1586(kk_std_core_types__cctx _acc_0, kk_function_t f_0, kk_std_core_types__list yy_0, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_lift_map_peek_6539_fun1586__t* _self = kk_function_alloc_as(struct kk_std_core_list__trmc_lift_map_peek_6539_fun1586__t, 5, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list__trmc_lift_map_peek_6539_fun1586, kk_context());
  _self->_acc_0 = _acc_0;
  _self->f_0 = f_0;
  _self->yy_0 = yy_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list__trmc_lift_map_peek_6539_fun1586(kk_function_t _fself, kk_box_t _b_x407, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_lift_map_peek_6539_fun1586__t* _self = kk_function_as(struct kk_std_core_list__trmc_lift_map_peek_6539_fun1586__t*, _fself, _ctx);
  kk_std_core_types__cctx _acc_0 = _self->_acc_0; /* ctx<list<2784>> */
  kk_function_t f_0 = _self->f_0; /* (value : 2783, rest : list<2783>) -> 2785 2784 */
  kk_std_core_types__list yy_0 = _self->yy_0; /* list<2783> */
  kk_drop_match(_self, {kk_std_core_types__cctx_dup(_acc_0, _ctx);kk_function_dup(f_0, _ctx);kk_std_core_types__list_dup(yy_0, _ctx);}, {}, _ctx)
  kk_box_t _trmc_x10072_0_425 = _b_x407; /*2784*/;
  kk_std_core_types__list _x_x1587 = kk_std_core_list__mlift_trmc_lift_map_peek_6539_10303(_acc_0, f_0, yy_0, _trmc_x10072_0_425, _ctx); /*list<2784>*/
  return kk_std_core_types__list_box(_x_x1587, _ctx);
}

kk_std_core_types__list kk_std_core_list__trmc_lift_map_peek_6539(kk_function_t f_0, kk_std_core_types__list ys, kk_std_core_types__cctx _acc_0, kk_context_t* _ctx) { /* forall<a,b,e> (f : (value : a, rest : list<a>) -> e b, ys : list<a>, ctx<list<b>>) -> e list<b> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(ys, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1582 = kk_std_core_types__as_Cons(ys, _ctx);
    kk_box_t y = _con_x1582->head;
    kk_std_core_types__list yy_0 = _con_x1582->tail;
    kk_reuse_t _ru_x1311 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(ys, _ctx)) {
      _ru_x1311 = (kk_datatype_ptr_reuse(ys, _ctx));
    }
    else {
      kk_box_dup(y, _ctx);
      kk_std_core_types__list_dup(yy_0, _ctx);
      kk_datatype_ptr_decref_small(ys, _ctx);
    }
    kk_box_t x_10384;
    kk_function_t _x_x1584 = kk_function_dup(f_0, _ctx); /*(value : 2783, rest : list<2783>) -> 2785 2784*/
    kk_std_core_types__list _x_x1583 = kk_std_core_types__list_dup(yy_0, _ctx); /*list<2783>*/
    x_10384 = kk_function_call(kk_box_t, (kk_function_t, kk_box_t, kk_std_core_types__list, kk_context_t*), _x_x1584, (_x_x1584, y, _x_x1583, _ctx), _ctx); /*2784*/
    if (kk_yielding(kk_context())) {
      kk_reuse_drop(_ru_x1311,kk_context());
      kk_box_drop(x_10384, _ctx);
      kk_box_t _x_x1585 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_dash__at_trmc_lift_map_peek_6539_fun1586(_acc_0, f_0, yy_0, _ctx), _ctx); /*2447*/
      return kk_std_core_types__list_unbox(_x_x1585, KK_OWNED, _ctx);
    }
    {
      kk_std_core_types__list _trmc_x10073_0 = kk_datatype_null(); /*list<2784>*/;
      kk_std_core_types__list _trmc_x10074_0 = kk_std_core_types__new_Cons(_ru_x1311, kk_field_index_of(struct kk_std_core_types_Cons, tail), x_10384, _trmc_x10073_0, _ctx); /*list<2784>*/;
      kk_field_addr_t _b_x413_419 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10074_0, _ctx)->tail, _ctx); /*@field-addr<list<2784>>*/;
      { // tailcall
        kk_std_core_types__cctx _x_x1588 = kk_cctx_extend(_acc_0,(kk_std_core_types__list_box(_trmc_x10074_0, _ctx)),_b_x413_419,kk_context()); /*ctx<0>*/
        ys = yy_0;
        _acc_0 = _x_x1588;
        goto kk__tailcall;
      }
    }
  }
  {
    kk_function_drop(f_0, _ctx);
    kk_box_t _x_x1589 = kk_cctx_apply(_acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1589, KK_OWNED, _ctx);
  }
}
 
// lifted local: map-peek, mappeek

kk_std_core_types__list kk_std_core_list__lift_map_peek_6539(kk_function_t f_1, kk_std_core_types__list ys_0, kk_context_t* _ctx) { /* forall<a,b,e> (f : (value : a, rest : list<a>) -> e b, ys : list<a>) -> e list<b> */ 
  kk_std_core_types__cctx _x_x1590 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_lift_map_peek_6539(f_1, ys_0, _x_x1590, _ctx);
}
 
// monadic lift

kk_std_core_types__list kk_std_core_list__mlift_trmc_lift_map_indexed_peek_6540_10304(kk_std_core_types__cctx _acc, kk_function_t f, kk_integer_t i_0_10021, kk_std_core_types__list yy, kk_box_t _trmc_x10075, kk_context_t* _ctx) { /* forall<a,b,e> (ctx<list<b>>, f : (idx : int, value : a, rest : list<a>) -> e b, i@0@10021 : int, yy : list<a>, b) -> e list<b> */ 
  kk_std_core_types__list _trmc_x10076 = kk_datatype_null(); /*list<2855>*/;
  kk_std_core_types__list _trmc_x10077 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), _trmc_x10075, _trmc_x10076, _ctx); /*list<2855>*/;
  kk_field_addr_t _b_x431_434 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10077, _ctx)->tail, _ctx); /*@field-addr<list<2855>>*/;
  kk_std_core_types__cctx _x_x1592 = kk_cctx_extend(_acc,(kk_std_core_types__list_box(_trmc_x10077, _ctx)),_b_x431_434,kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_lift_map_indexed_peek_6540(f, yy, i_0_10021, _x_x1592, _ctx);
}
 
// lifted local: map-indexed-peek, mapidx


// lift anonymous function
struct kk_std_core_list__trmc_lift_map_indexed_peek_6540_fun1598__t {
  struct kk_function_s _base;
  kk_std_core_types__cctx _acc_0;
  kk_function_t f_0;
  kk_integer_t i_0_10021_0;
  kk_std_core_types__list yy_0;
};
static kk_box_t kk_std_core_list__trmc_lift_map_indexed_peek_6540_fun1598(kk_function_t _fself, kk_box_t _b_x439, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_dash__at_trmc_lift_map_indexed_peek_6540_fun1598(kk_std_core_types__cctx _acc_0, kk_function_t f_0, kk_integer_t i_0_10021_0, kk_std_core_types__list yy_0, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_lift_map_indexed_peek_6540_fun1598__t* _self = kk_function_alloc_as(struct kk_std_core_list__trmc_lift_map_indexed_peek_6540_fun1598__t, 6, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list__trmc_lift_map_indexed_peek_6540_fun1598, kk_context());
  _self->_acc_0 = _acc_0;
  _self->f_0 = f_0;
  _self->i_0_10021_0 = i_0_10021_0;
  _self->yy_0 = yy_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list__trmc_lift_map_indexed_peek_6540_fun1598(kk_function_t _fself, kk_box_t _b_x439, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_lift_map_indexed_peek_6540_fun1598__t* _self = kk_function_as(struct kk_std_core_list__trmc_lift_map_indexed_peek_6540_fun1598__t*, _fself, _ctx);
  kk_std_core_types__cctx _acc_0 = _self->_acc_0; /* ctx<list<2855>> */
  kk_function_t f_0 = _self->f_0; /* (idx : int, value : 2854, rest : list<2854>) -> 2856 2855 */
  kk_integer_t i_0_10021_0 = _self->i_0_10021_0; /* int */
  kk_std_core_types__list yy_0 = _self->yy_0; /* list<2854> */
  kk_drop_match(_self, {kk_std_core_types__cctx_dup(_acc_0, _ctx);kk_function_dup(f_0, _ctx);kk_integer_dup(i_0_10021_0, _ctx);kk_std_core_types__list_dup(yy_0, _ctx);}, {}, _ctx)
  kk_box_t _trmc_x10075_0_457 = _b_x439; /*2855*/;
  kk_std_core_types__list _x_x1599 = kk_std_core_list__mlift_trmc_lift_map_indexed_peek_6540_10304(_acc_0, f_0, i_0_10021_0, yy_0, _trmc_x10075_0_457, _ctx); /*list<2855>*/
  return kk_std_core_types__list_box(_x_x1599, _ctx);
}

kk_std_core_types__list kk_std_core_list__trmc_lift_map_indexed_peek_6540(kk_function_t f_0, kk_std_core_types__list ys, kk_integer_t i, kk_std_core_types__cctx _acc_0, kk_context_t* _ctx) { /* forall<a,b,e> (f : (idx : int, value : a, rest : list<a>) -> e b, ys : list<a>, i : int, ctx<list<b>>) -> e list<b> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(ys, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1593 = kk_std_core_types__as_Cons(ys, _ctx);
    kk_box_t y = _con_x1593->head;
    kk_std_core_types__list yy_0 = _con_x1593->tail;
    kk_reuse_t _ru_x1312 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(ys, _ctx)) {
      _ru_x1312 = (kk_datatype_ptr_reuse(ys, _ctx));
    }
    else {
      kk_box_dup(y, _ctx);
      kk_std_core_types__list_dup(yy_0, _ctx);
      kk_datatype_ptr_decref_small(ys, _ctx);
    }
    kk_integer_t i_0_10021_0;
    kk_integer_t _x_x1594 = kk_integer_dup(i, _ctx); /*int*/
    i_0_10021_0 = kk_integer_add_small_const(_x_x1594, 1, _ctx); /*int*/
    kk_box_t x_10389;
    kk_function_t _x_x1596 = kk_function_dup(f_0, _ctx); /*(idx : int, value : 2854, rest : list<2854>) -> 2856 2855*/
    kk_std_core_types__list _x_x1595 = kk_std_core_types__list_dup(yy_0, _ctx); /*list<2854>*/
    x_10389 = kk_function_call(kk_box_t, (kk_function_t, kk_integer_t, kk_box_t, kk_std_core_types__list, kk_context_t*), _x_x1596, (_x_x1596, i, y, _x_x1595, _ctx), _ctx); /*2855*/
    if (kk_yielding(kk_context())) {
      kk_reuse_drop(_ru_x1312,kk_context());
      kk_box_drop(x_10389, _ctx);
      kk_box_t _x_x1597 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_dash__at_trmc_lift_map_indexed_peek_6540_fun1598(_acc_0, f_0, i_0_10021_0, yy_0, _ctx), _ctx); /*2447*/
      return kk_std_core_types__list_unbox(_x_x1597, KK_OWNED, _ctx);
    }
    {
      kk_std_core_types__list _trmc_x10076_0 = kk_datatype_null(); /*list<2855>*/;
      kk_std_core_types__list _trmc_x10077_0 = kk_std_core_types__new_Cons(_ru_x1312, kk_field_index_of(struct kk_std_core_types_Cons, tail), x_10389, _trmc_x10076_0, _ctx); /*list<2855>*/;
      kk_field_addr_t _b_x445_451 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10077_0, _ctx)->tail, _ctx); /*@field-addr<list<2855>>*/;
      { // tailcall
        kk_std_core_types__cctx _x_x1600 = kk_cctx_extend(_acc_0,(kk_std_core_types__list_box(_trmc_x10077_0, _ctx)),_b_x445_451,kk_context()); /*ctx<0>*/
        ys = yy_0;
        i = i_0_10021_0;
        _acc_0 = _x_x1600;
        goto kk__tailcall;
      }
    }
  }
  {
    kk_integer_drop(i, _ctx);
    kk_function_drop(f_0, _ctx);
    kk_box_t _x_x1601 = kk_cctx_apply(_acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1601, KK_OWNED, _ctx);
  }
}
 
// lifted local: map-indexed-peek, mapidx

kk_std_core_types__list kk_std_core_list__lift_map_indexed_peek_6540(kk_function_t f_1, kk_std_core_types__list ys_0, kk_integer_t i_0, kk_context_t* _ctx) { /* forall<a,b,e> (f : (idx : int, value : a, rest : list<a>) -> e b, ys : list<a>, i : int) -> e list<b> */ 
  kk_std_core_types__cctx _x_x1602 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_lift_map_indexed_peek_6540(f_1, ys_0, i_0, _x_x1602, _ctx);
}
 
// Create a list of `n` repeated elements `x`

kk_std_core_types__list kk_std_core_list__trmc_replicate(kk_box_t x, kk_integer_t n, kk_std_core_types__cctx _acc, kk_context_t* _ctx) { /* forall<a> (x : a, n : int, ctx<list<a>>) -> list<a> */ 
  kk__tailcall: ;
  bool _match_x1252 = kk_integer_gt_borrow(n,(kk_integer_from_small(0)),kk_context()); /*bool*/;
  if (_match_x1252) {
    kk_std_core_types__list _trmc_x10078 = kk_datatype_null(); /*list<2914>*/;
    kk_std_core_types__list _trmc_x10079;
    kk_box_t _x_x1604 = kk_box_dup(x, _ctx); /*2914*/
    _trmc_x10079 = kk_std_core_types__new_Cons(kk_reuse_null, 0, _x_x1604, _trmc_x10078, _ctx); /*list<2914>*/
    kk_field_addr_t _b_x463_468 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10079, _ctx)->tail, _ctx); /*@field-addr<list<2914>>*/;
    { // tailcall
      kk_integer_t _x_x1605 = kk_integer_add_small_const(n, -1, _ctx); /*int*/
      kk_std_core_types__cctx _x_x1606 = kk_cctx_extend_linear(_acc,(kk_std_core_types__list_box(_trmc_x10079, _ctx)),_b_x463_468,kk_context()); /*ctx<0>*/
      n = _x_x1605;
      _acc = _x_x1606;
      goto kk__tailcall;
    }
  }
  {
    kk_box_drop(x, _ctx);
    kk_integer_drop(n, _ctx);
    kk_box_t _x_x1607 = kk_cctx_apply_linear(_acc,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1607, KK_OWNED, _ctx);
  }
}
 
// Create a list of `n` repeated elements `x`

kk_std_core_types__list kk_std_core_list_replicate(kk_box_t x_0, kk_integer_t n_0, kk_context_t* _ctx) { /* forall<a> (x : a, n : int) -> list<a> */ 
  kk_std_core_types__cctx _x_x1608 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_replicate(x_0, n_0, _x_x1608, _ctx);
}
 
// Remove those elements of a list that satisfy the given predicate `pred`.
// For example: `remove([1,2,3],odd?) == [2]`


// lift anonymous function
struct kk_std_core_list_remove_fun1609__t {
  struct kk_function_s _base;
  kk_function_t pred;
};
static bool kk_std_core_list_remove_fun1609(kk_function_t _fself, kk_box_t x, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_remove_fun1609(kk_function_t pred, kk_context_t* _ctx) {
  struct kk_std_core_list_remove_fun1609__t* _self = kk_function_alloc_as(struct kk_std_core_list_remove_fun1609__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_remove_fun1609, kk_context());
  _self->pred = pred;
  return kk_datatype_from_base(&_self->_base, kk_context());
}



// lift anonymous function
struct kk_std_core_list_remove_fun1611__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_list_remove_fun1611(kk_function_t _fself, kk_box_t _b_x475, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_remove_fun1611(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_list_remove_fun1611, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_list_remove_fun1611(kk_function_t _fself, kk_box_t _b_x475, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  bool _y_x10181_477 = kk_bool_unbox(_b_x475); /*bool*/;
  bool _x_x1612;
  if (_y_x10181_477) {
    _x_x1612 = false; /*bool*/
  }
  else {
    _x_x1612 = true; /*bool*/
  }
  return kk_bool_box(_x_x1612);
}
static bool kk_std_core_list_remove_fun1609(kk_function_t _fself, kk_box_t x, kk_context_t* _ctx) {
  struct kk_std_core_list_remove_fun1609__t* _self = kk_function_as(struct kk_std_core_list_remove_fun1609__t*, _fself, _ctx);
  kk_function_t pred = _self->pred; /* (2954) -> 2955 bool */
  kk_drop_match(_self, {kk_function_dup(pred, _ctx);}, {}, _ctx)
  bool x_0_10397 = kk_function_call(bool, (kk_function_t, kk_box_t, kk_context_t*), pred, (pred, x, _ctx), _ctx); /*bool*/;
  if (kk_yielding(kk_context())) {
    kk_box_t _x_x1610 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_remove_fun1611(_ctx), _ctx); /*2447*/
    return kk_bool_unbox(_x_x1610);
  }
  if (x_0_10397) {
    return false;
  }
  {
    return true;
  }
}

kk_std_core_types__list kk_std_core_list_remove(kk_std_core_types__list xs, kk_function_t pred, kk_context_t* _ctx) { /* forall<a,e> (xs : list<a>, pred : (a) -> e bool) -> e list<a> */ 
  kk_std_core_types__cctx _x_x1613 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_filter(xs, kk_std_core_list_new_remove_fun1609(pred, _ctx), _x_x1613, _ctx);
}
 
// monadic lift

kk_std_core_types__tuple2 kk_std_core_list__mlift_partition_acc_10306(kk_std_core_types__cctx acc1, kk_std_core_types__cctx acc2, kk_function_t pred, kk_box_t x, kk_std_core_types__list xx, bool _y_x10183, kk_context_t* _ctx) { /* forall<a,e> (acc1 : ctx<list<a>>, acc2 : ctx<list<a>>, pred : (a) -> e bool, x : a, xx : list<a>, bool) -> e (list<a>, list<a>) */ 
  if (_y_x10183) {
    kk_std_core_types__list _cctx_x3057;
    kk_std_core_types__list _x_x1614 = kk_datatype_null(); /*list<3117>*/
    _cctx_x3057 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), x, _x_x1614, _ctx); /*list<3117>*/
    kk_field_addr_t _cctx_x3058 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x3057, _ctx)->tail, _ctx); /*@field-addr<list<3117>>*/;
    kk_std_core_types__list _b_x484_494 = _cctx_x3057; /*list<3117>*/;
    kk_field_addr_t _b_x485_495 = _cctx_x3058; /*@field-addr<list<3117>>*/;
    kk_std_core_types__cctx _own_x1249;
    kk_std_core_types__cctx _x_x1615 = kk_cctx_create((kk_std_core_types__list_box(_b_x484_494, _ctx)),_b_x485_495,kk_context()); /*cctx<0,1>*/
    _own_x1249 = kk_cctx_compose(acc1,_x_x1615,kk_context()); /*cctx<396,398>*/
    kk_std_core_types__tuple2 _brw_x1250 = kk_std_core_list_partition_acc(xx, pred, _own_x1249, acc2, _ctx); /*(list<3117>, list<3117>)*/;
    kk_function_drop(pred, _ctx);
    return _brw_x1250;
  }
  {
    kk_std_core_types__list _cctx_x3104;
    kk_std_core_types__list _x_x1616 = kk_datatype_null(); /*list<3117>*/
    _cctx_x3104 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), x, _x_x1616, _ctx); /*list<3117>*/
    kk_field_addr_t _cctx_x3105 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x3104, _ctx)->tail, _ctx); /*@field-addr<list<3117>>*/;
    kk_std_core_types__list _b_x492_496 = _cctx_x3104; /*list<3117>*/;
    kk_field_addr_t _b_x493_497 = _cctx_x3105; /*@field-addr<list<3117>>*/;
    kk_std_core_types__cctx _own_x1247;
    kk_std_core_types__cctx _x_x1617 = kk_cctx_create((kk_std_core_types__list_box(_b_x492_496, _ctx)),_b_x493_497,kk_context()); /*cctx<0,1>*/
    _own_x1247 = kk_cctx_compose(acc2,_x_x1617,kk_context()); /*cctx<396,398>*/
    kk_std_core_types__tuple2 _brw_x1248 = kk_std_core_list_partition_acc(xx, pred, acc1, _own_x1247, _ctx); /*(list<3117>, list<3117>)*/;
    kk_function_drop(pred, _ctx);
    return _brw_x1248;
  }
}


// lift anonymous function
struct kk_std_core_list_partition_acc_fun1625__t {
  struct kk_function_s _base;
  kk_std_core_types__cctx acc1_0;
  kk_std_core_types__cctx acc2_0;
  kk_function_t pred_0;
  kk_box_t x_0;
  kk_std_core_types__list xx_0;
};
static kk_box_t kk_std_core_list_partition_acc_fun1625(kk_function_t _fself, kk_box_t _b_x505, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_partition_acc_fun1625(kk_std_core_types__cctx acc1_0, kk_std_core_types__cctx acc2_0, kk_function_t pred_0, kk_box_t x_0, kk_std_core_types__list xx_0, kk_context_t* _ctx) {
  struct kk_std_core_list_partition_acc_fun1625__t* _self = kk_function_alloc_as(struct kk_std_core_list_partition_acc_fun1625__t, 8, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_partition_acc_fun1625, kk_context());
  _self->acc1_0 = acc1_0;
  _self->acc2_0 = acc2_0;
  _self->pred_0 = pred_0;
  _self->x_0 = x_0;
  _self->xx_0 = xx_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list_partition_acc_fun1625(kk_function_t _fself, kk_box_t _b_x505, kk_context_t* _ctx) {
  struct kk_std_core_list_partition_acc_fun1625__t* _self = kk_function_as(struct kk_std_core_list_partition_acc_fun1625__t*, _fself, _ctx);
  kk_std_core_types__cctx acc1_0 = _self->acc1_0; /* ctx<list<3117>> */
  kk_std_core_types__cctx acc2_0 = _self->acc2_0; /* ctx<list<3117>> */
  kk_function_t pred_0 = _self->pred_0; /* (3117) -> 3118 bool */
  kk_box_t x_0 = _self->x_0; /* 3117 */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<3117> */
  kk_drop_match(_self, {kk_std_core_types__cctx_dup(acc1_0, _ctx);kk_std_core_types__cctx_dup(acc2_0, _ctx);kk_function_dup(pred_0, _ctx);kk_box_dup(x_0, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);}, {}, _ctx)
  bool _y_x10183_0_533 = kk_bool_unbox(_b_x505); /*bool*/;
  kk_std_core_types__tuple2 _x_x1626 = kk_std_core_list__mlift_partition_acc_10306(acc1_0, acc2_0, pred_0, x_0, xx_0, _y_x10183_0_533, _ctx); /*(list<3117>, list<3117>)*/
  return kk_std_core_types__tuple2_box(_x_x1626, _ctx);
}

kk_std_core_types__tuple2 kk_std_core_list_partition_acc(kk_std_core_types__list xs, kk_function_t pred_0, kk_std_core_types__cctx acc1_0, kk_std_core_types__cctx acc2_0, kk_context_t* _ctx) { /* forall<a,e> (xs : list<a>, pred : (a) -> e bool, acc1 : ctx<list<a>>, acc2 : ctx<list<a>>) -> e (list<a>, list<a>) */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Nil(xs, _ctx)) {
    kk_std_core_types__list _b_x502_522;
    kk_box_t _x_x1618 = kk_cctx_apply(acc1_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*384*/
    _b_x502_522 = kk_std_core_types__list_unbox(_x_x1618, KK_OWNED, _ctx); /*list<3117>*/
    kk_std_core_types__list _b_x503_523;
    kk_box_t _x_x1619 = kk_cctx_apply(acc2_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*384*/
    _b_x503_523 = kk_std_core_types__list_unbox(_x_x1619, KK_OWNED, _ctx); /*list<3117>*/
    return kk_std_core_types__new_Tuple2(kk_std_core_types__list_box(_b_x502_522, _ctx), kk_std_core_types__list_box(_b_x503_523, _ctx), _ctx);
  }
  {
    struct kk_std_core_types_Cons* _con_x1620 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x_0 = _con_x1620->head;
    kk_std_core_types__list xx_0 = _con_x1620->tail;
    kk_reuse_t _ru_x1313 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      _ru_x1313 = (kk_datatype_ptr_reuse(xs, _ctx));
    }
    else {
      kk_box_dup(x_0, _ctx);
      kk_std_core_types__list_dup(xx_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    bool x_1_10400;
    kk_function_t _x_x1622 = kk_function_dup(pred_0, _ctx); /*(3117) -> 3118 bool*/
    kk_box_t _x_x1621 = kk_box_dup(x_0, _ctx); /*3117*/
    x_1_10400 = kk_function_call(bool, (kk_function_t, kk_box_t, kk_context_t*), _x_x1622, (_x_x1622, _x_x1621, _ctx), _ctx); /*bool*/
    if (kk_yielding(kk_context())) {
      kk_reuse_drop(_ru_x1313,kk_context());
      kk_box_t _x_x1623;
      kk_function_t _x_x1624;
      kk_function_dup(pred_0, _ctx);
      _x_x1624 = kk_std_core_list_new_partition_acc_fun1625(acc1_0, acc2_0, pred_0, x_0, xx_0, _ctx); /*(2446) -> 2448 2447*/
      _x_x1623 = kk_std_core_hnd_yield_extend(_x_x1624, _ctx); /*2447*/
      return kk_std_core_types__tuple2_unbox(_x_x1623, KK_OWNED, _ctx);
    }
    if (x_1_10400) {
      kk_std_core_types__list _cctx_x3057_0;
      kk_std_core_types__list _x_x1627 = kk_datatype_null(); /*list<3117>*/
      _cctx_x3057_0 = kk_std_core_types__new_Cons(_ru_x1313, kk_field_index_of(struct kk_std_core_types_Cons, tail), x_0, _x_x1627, _ctx); /*list<3117>*/
      kk_field_addr_t _cctx_x3058_0 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x3057_0, _ctx)->tail, _ctx); /*@field-addr<list<3117>>*/;
      kk_std_core_types__list _b_x512_529 = _cctx_x3057_0; /*list<3117>*/;
      kk_field_addr_t _b_x513_530 = _cctx_x3058_0; /*@field-addr<list<3117>>*/;
      kk_std_core_types__cctx _own_x1246;
      kk_std_core_types__cctx _x_x1628 = kk_cctx_create((kk_std_core_types__list_box(_b_x512_529, _ctx)),_b_x513_530,kk_context()); /*cctx<0,1>*/
      _own_x1246 = kk_cctx_compose(acc1_0,_x_x1628,kk_context()); /*cctx<396,398>*/
      { // tailcall
        xs = xx_0;
        acc1_0 = _own_x1246;
        goto kk__tailcall;
      }
    }
    {
      kk_std_core_types__list _cctx_x3104_0;
      kk_std_core_types__list _x_x1629 = kk_datatype_null(); /*list<3117>*/
      _cctx_x3104_0 = kk_std_core_types__new_Cons(_ru_x1313, kk_field_index_of(struct kk_std_core_types_Cons, tail), x_0, _x_x1629, _ctx); /*list<3117>*/
      kk_field_addr_t _cctx_x3105_0 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x3104_0, _ctx)->tail, _ctx); /*@field-addr<list<3117>>*/;
      kk_std_core_types__list _b_x520_531 = _cctx_x3104_0; /*list<3117>*/;
      kk_field_addr_t _b_x521_532 = _cctx_x3105_0; /*@field-addr<list<3117>>*/;
      kk_std_core_types__cctx _own_x1245;
      kk_std_core_types__cctx _x_x1630 = kk_cctx_create((kk_std_core_types__list_box(_b_x520_531, _ctx)),_b_x521_532,kk_context()); /*cctx<0,1>*/
      _own_x1245 = kk_cctx_compose(acc2_0,_x_x1630,kk_context()); /*cctx<396,398>*/
      { // tailcall
        xs = xx_0;
        acc2_0 = _own_x1245;
        goto kk__tailcall;
      }
    }
  }
}
 
// monadic lift

kk_std_core_types__tuple2 kk_std_core_list__mlift_partition_map_acc_10307(kk_std_core_types__cctx acc1, kk_std_core_types__cctx acc2, kk_function_t pred, kk_std_core_types__list xx, kk_std_core_types__either _y_x10189, kk_context_t* _ctx) { /* forall<a,b,c,e> (acc1 : ctx<list<b>>, acc2 : ctx<list<c>>, pred : (a) -> e either<b,c>, xx : list<a>, either<b,c>) -> e (list<b>, list<c>) */ 
  if (kk_std_core_types__is_Left(_y_x10189, _ctx)) {
    kk_box_t y = _y_x10189._cons.Left.left;
    kk_std_core_types__list _cctx_x3280;
    kk_std_core_types__list _x_x1631 = kk_datatype_null(); /*list<3360>*/
    _cctx_x3280 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), y, _x_x1631, _ctx); /*list<3360>*/
    kk_field_addr_t _cctx_x3281 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x3280, _ctx)->tail, _ctx); /*@field-addr<list<3360>>*/;
    kk_std_core_types__list _b_x540_550 = _cctx_x3280; /*list<3360>*/;
    kk_field_addr_t _b_x541_551 = _cctx_x3281; /*@field-addr<list<3360>>*/;
    kk_std_core_types__cctx _own_x1240;
    kk_std_core_types__cctx _x_x1632 = kk_cctx_create((kk_std_core_types__list_box(_b_x540_550, _ctx)),_b_x541_551,kk_context()); /*cctx<0,1>*/
    _own_x1240 = kk_cctx_compose(acc1,_x_x1632,kk_context()); /*cctx<396,398>*/
    kk_std_core_types__tuple2 _brw_x1241 = kk_std_core_list_partition_map_acc(xx, pred, _own_x1240, acc2, _ctx); /*(list<3360>, list<3361>)*/;
    kk_function_drop(pred, _ctx);
    return _brw_x1241;
  }
  {
    kk_box_t z = _y_x10189._cons.Right.right;
    kk_std_core_types__list _cctx_x3338;
    kk_std_core_types__list _x_x1633 = kk_datatype_null(); /*list<3361>*/
    _cctx_x3338 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), z, _x_x1633, _ctx); /*list<3361>*/
    kk_field_addr_t _cctx_x3339 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x3338, _ctx)->tail, _ctx); /*@field-addr<list<3361>>*/;
    kk_std_core_types__list _b_x548_552 = _cctx_x3338; /*list<3361>*/;
    kk_field_addr_t _b_x549_553 = _cctx_x3339; /*@field-addr<list<3361>>*/;
    kk_std_core_types__cctx _own_x1238;
    kk_std_core_types__cctx _x_x1634 = kk_cctx_create((kk_std_core_types__list_box(_b_x548_552, _ctx)),_b_x549_553,kk_context()); /*cctx<0,1>*/
    _own_x1238 = kk_cctx_compose(acc2,_x_x1634,kk_context()); /*cctx<396,398>*/
    kk_std_core_types__tuple2 _brw_x1239 = kk_std_core_list_partition_map_acc(xx, pred, acc1, _own_x1238, _ctx); /*(list<3360>, list<3361>)*/;
    kk_function_drop(pred, _ctx);
    return _brw_x1239;
  }
}


// lift anonymous function
struct kk_std_core_list_partition_map_acc_fun1641__t {
  struct kk_function_s _base;
  kk_std_core_types__cctx acc1_0;
  kk_std_core_types__cctx acc2_0;
  kk_function_t pred_0;
  kk_std_core_types__list xx_0;
};
static kk_box_t kk_std_core_list_partition_map_acc_fun1641(kk_function_t _fself, kk_box_t _b_x561, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_partition_map_acc_fun1641(kk_std_core_types__cctx acc1_0, kk_std_core_types__cctx acc2_0, kk_function_t pred_0, kk_std_core_types__list xx_0, kk_context_t* _ctx) {
  struct kk_std_core_list_partition_map_acc_fun1641__t* _self = kk_function_alloc_as(struct kk_std_core_list_partition_map_acc_fun1641__t, 7, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_partition_map_acc_fun1641, kk_context());
  _self->acc1_0 = acc1_0;
  _self->acc2_0 = acc2_0;
  _self->pred_0 = pred_0;
  _self->xx_0 = xx_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list_partition_map_acc_fun1641(kk_function_t _fself, kk_box_t _b_x561, kk_context_t* _ctx) {
  struct kk_std_core_list_partition_map_acc_fun1641__t* _self = kk_function_as(struct kk_std_core_list_partition_map_acc_fun1641__t*, _fself, _ctx);
  kk_std_core_types__cctx acc1_0 = _self->acc1_0; /* ctx<list<3360>> */
  kk_std_core_types__cctx acc2_0 = _self->acc2_0; /* ctx<list<3361>> */
  kk_function_t pred_0 = _self->pred_0; /* (3359) -> 3362 either<3360,3361> */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<3359> */
  kk_drop_match(_self, {kk_std_core_types__cctx_dup(acc1_0, _ctx);kk_std_core_types__cctx_dup(acc2_0, _ctx);kk_function_dup(pred_0, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);}, {}, _ctx)
  kk_std_core_types__either _y_x10189_0_589 = kk_std_core_types__either_unbox(_b_x561, KK_OWNED, _ctx); /*either<3360,3361>*/;
  kk_std_core_types__tuple2 _x_x1642 = kk_std_core_list__mlift_partition_map_acc_10307(acc1_0, acc2_0, pred_0, xx_0, _y_x10189_0_589, _ctx); /*(list<3360>, list<3361>)*/
  return kk_std_core_types__tuple2_box(_x_x1642, _ctx);
}

kk_std_core_types__tuple2 kk_std_core_list_partition_map_acc(kk_std_core_types__list xs, kk_function_t pred_0, kk_std_core_types__cctx acc1_0, kk_std_core_types__cctx acc2_0, kk_context_t* _ctx) { /* forall<a,b,c,e> (xs : list<a>, pred : (a) -> e either<b,c>, acc1 : ctx<list<b>>, acc2 : ctx<list<c>>) -> e (list<b>, list<c>) */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Nil(xs, _ctx)) {
    kk_std_core_types__list _b_x558_578;
    kk_box_t _x_x1635 = kk_cctx_apply(acc1_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*384*/
    _b_x558_578 = kk_std_core_types__list_unbox(_x_x1635, KK_OWNED, _ctx); /*list<3360>*/
    kk_std_core_types__list _b_x559_579;
    kk_box_t _x_x1636 = kk_cctx_apply(acc2_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*384*/
    _b_x559_579 = kk_std_core_types__list_unbox(_x_x1636, KK_OWNED, _ctx); /*list<3361>*/
    return kk_std_core_types__new_Tuple2(kk_std_core_types__list_box(_b_x558_578, _ctx), kk_std_core_types__list_box(_b_x559_579, _ctx), _ctx);
  }
  {
    struct kk_std_core_types_Cons* _con_x1637 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1637->head;
    kk_std_core_types__list xx_0 = _con_x1637->tail;
    kk_reuse_t _ru_x1314 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      _ru_x1314 = (kk_datatype_ptr_reuse(xs, _ctx));
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    kk_std_core_types__either x_0_10403;
    kk_function_t _x_x1638 = kk_function_dup(pred_0, _ctx); /*(3359) -> 3362 either<3360,3361>*/
    x_0_10403 = kk_function_call(kk_std_core_types__either, (kk_function_t, kk_box_t, kk_context_t*), _x_x1638, (_x_x1638, x, _ctx), _ctx); /*either<3360,3361>*/
    if (kk_yielding(kk_context())) {
      kk_reuse_drop(_ru_x1314,kk_context());
      kk_std_core_types__either_drop(x_0_10403, _ctx);
      kk_box_t _x_x1639;
      kk_function_t _x_x1640;
      kk_function_dup(pred_0, _ctx);
      _x_x1640 = kk_std_core_list_new_partition_map_acc_fun1641(acc1_0, acc2_0, pred_0, xx_0, _ctx); /*(2446) -> 2448 2447*/
      _x_x1639 = kk_std_core_hnd_yield_extend(_x_x1640, _ctx); /*2447*/
      return kk_std_core_types__tuple2_unbox(_x_x1639, KK_OWNED, _ctx);
    }
    if (kk_std_core_types__is_Left(x_0_10403, _ctx)) {
      kk_box_t y_0 = x_0_10403._cons.Left.left;
      kk_std_core_types__list _cctx_x3280_0;
      kk_std_core_types__list _x_x1643 = kk_datatype_null(); /*list<3360>*/
      _cctx_x3280_0 = kk_std_core_types__new_Cons(_ru_x1314, kk_field_index_of(struct kk_std_core_types_Cons, tail), y_0, _x_x1643, _ctx); /*list<3360>*/
      kk_field_addr_t _cctx_x3281_0 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x3280_0, _ctx)->tail, _ctx); /*@field-addr<list<3360>>*/;
      kk_std_core_types__list _b_x568_585 = _cctx_x3280_0; /*list<3360>*/;
      kk_field_addr_t _b_x569_586 = _cctx_x3281_0; /*@field-addr<list<3360>>*/;
      kk_std_core_types__cctx _own_x1237;
      kk_std_core_types__cctx _x_x1644 = kk_cctx_create((kk_std_core_types__list_box(_b_x568_585, _ctx)),_b_x569_586,kk_context()); /*cctx<0,1>*/
      _own_x1237 = kk_cctx_compose(acc1_0,_x_x1644,kk_context()); /*cctx<396,398>*/
      { // tailcall
        xs = xx_0;
        acc1_0 = _own_x1237;
        goto kk__tailcall;
      }
    }
    {
      kk_box_t z_0 = x_0_10403._cons.Right.right;
      kk_std_core_types__list _cctx_x3338_0;
      kk_std_core_types__list _x_x1645 = kk_datatype_null(); /*list<3361>*/
      _cctx_x3338_0 = kk_std_core_types__new_Cons(_ru_x1314, kk_field_index_of(struct kk_std_core_types_Cons, tail), z_0, _x_x1645, _ctx); /*list<3361>*/
      kk_field_addr_t _cctx_x3339_0 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x3338_0, _ctx)->tail, _ctx); /*@field-addr<list<3361>>*/;
      kk_std_core_types__list _b_x576_587 = _cctx_x3338_0; /*list<3361>*/;
      kk_field_addr_t _b_x577_588 = _cctx_x3339_0; /*@field-addr<list<3361>>*/;
      kk_std_core_types__cctx _own_x1236;
      kk_std_core_types__cctx _x_x1646 = kk_cctx_create((kk_std_core_types__list_box(_b_x576_587, _ctx)),_b_x577_588,kk_context()); /*cctx<0,1>*/
      _own_x1236 = kk_cctx_compose(acc2_0,_x_x1646,kk_context()); /*cctx<396,398>*/
      { // tailcall
        xs = xx_0;
        acc2_0 = _own_x1236;
        goto kk__tailcall;
      }
    }
  }
}
 
// Lookup the first element satisfying some predicate


// lift anonymous function
struct kk_std_core_list_lookup_fun1648__t {
  struct kk_function_s _base;
  kk_function_t pred;
};
static kk_std_core_types__maybe kk_std_core_list_lookup_fun1648(kk_function_t _fself, kk_box_t _b_x594, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_lookup_fun1648(kk_function_t pred, kk_context_t* _ctx) {
  struct kk_std_core_list_lookup_fun1648__t* _self = kk_function_alloc_as(struct kk_std_core_list_lookup_fun1648__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_lookup_fun1648, kk_context());
  _self->pred = pred;
  return kk_datatype_from_base(&_self->_base, kk_context());
}



// lift anonymous function
struct kk_std_core_list_lookup_fun1651__t {
  struct kk_function_s _base;
  kk_box_t _b_x594;
};
static kk_std_core_types__maybe kk_std_core_list_lookup_fun1651(kk_function_t _fself, bool _y_x10195, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_lookup_fun1651(kk_box_t _b_x594, kk_context_t* _ctx) {
  struct kk_std_core_list_lookup_fun1651__t* _self = kk_function_alloc_as(struct kk_std_core_list_lookup_fun1651__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_lookup_fun1651, kk_context());
  _self->_b_x594 = _b_x594;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_std_core_types__maybe kk_std_core_list_lookup_fun1651(kk_function_t _fself, bool _y_x10195, kk_context_t* _ctx) {
  struct kk_std_core_list_lookup_fun1651__t* _self = kk_function_as(struct kk_std_core_list_lookup_fun1651__t*, _fself, _ctx);
  kk_box_t _b_x594 = _self->_b_x594; /* 1776 */
  kk_drop_match(_self, {kk_box_dup(_b_x594, _ctx);}, {}, _ctx)
  if (_y_x10195) {
    kk_box_t _x_x1652;
    kk_std_core_types__tuple2 _match_x1231 = kk_std_core_types__tuple2_unbox(_b_x594, KK_OWNED, _ctx); /*(3574, 3575)*/;
    {
      kk_box_t _x_0 = _match_x1231.snd;
      kk_box_dup(_x_0, _ctx);
      kk_std_core_types__tuple2_drop(_match_x1231, _ctx);
      _x_x1652 = _x_0; /*3575*/
    }
    return kk_std_core_types__new_Just(_x_x1652, _ctx);
  }
  {
    kk_box_drop(_b_x594, _ctx);
    return kk_std_core_types__new_Nothing(_ctx);
  }
}


// lift anonymous function
struct kk_std_core_list_lookup_fun1654__t {
  struct kk_function_s _base;
  kk_function_t next_10407;
};
static kk_box_t kk_std_core_list_lookup_fun1654(kk_function_t _fself, kk_box_t _b_x591, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_lookup_fun1654(kk_function_t next_10407, kk_context_t* _ctx) {
  struct kk_std_core_list_lookup_fun1654__t* _self = kk_function_alloc_as(struct kk_std_core_list_lookup_fun1654__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_lookup_fun1654, kk_context());
  _self->next_10407 = next_10407;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list_lookup_fun1654(kk_function_t _fself, kk_box_t _b_x591, kk_context_t* _ctx) {
  struct kk_std_core_list_lookup_fun1654__t* _self = kk_function_as(struct kk_std_core_list_lookup_fun1654__t*, _fself, _ctx);
  kk_function_t next_10407 = _self->next_10407; /* (bool) -> 3576 maybe<3575> */
  kk_drop_match(_self, {kk_function_dup(next_10407, _ctx);}, {}, _ctx)
  kk_std_core_types__maybe _x_x1655;
  bool _x_x1656 = kk_bool_unbox(_b_x591); /*bool*/
  _x_x1655 = kk_function_call(kk_std_core_types__maybe, (kk_function_t, bool, kk_context_t*), next_10407, (next_10407, _x_x1656, _ctx), _ctx); /*maybe<3575>*/
  return kk_std_core_types__maybe_box(_x_x1655, _ctx);
}
static kk_std_core_types__maybe kk_std_core_list_lookup_fun1648(kk_function_t _fself, kk_box_t _b_x594, kk_context_t* _ctx) {
  struct kk_std_core_list_lookup_fun1648__t* _self = kk_function_as(struct kk_std_core_list_lookup_fun1648__t*, _fself, _ctx);
  kk_function_t pred = _self->pred; /* (3574) -> 3576 bool */
  kk_drop_match(_self, {kk_function_dup(pred, _ctx);}, {}, _ctx)
  bool x_10406;
  kk_box_t _x_x1649;
  kk_std_core_types__tuple2 _match_x1232;
  kk_box_t _x_x1650 = kk_box_dup(_b_x594, _ctx); /*1776*/
  _match_x1232 = kk_std_core_types__tuple2_unbox(_x_x1650, KK_OWNED, _ctx); /*(3574, 3575)*/
  {
    kk_box_t _x = _match_x1232.fst;
    kk_box_dup(_x, _ctx);
    kk_std_core_types__tuple2_drop(_match_x1232, _ctx);
    _x_x1649 = _x; /*3574*/
  }
  x_10406 = kk_function_call(bool, (kk_function_t, kk_box_t, kk_context_t*), pred, (pred, _x_x1649, _ctx), _ctx); /*bool*/
  kk_function_t next_10407 = kk_std_core_list_new_lookup_fun1651(_b_x594, _ctx); /*(bool) -> 3576 maybe<3575>*/;
  if (kk_yielding(kk_context())) {
    kk_box_t _x_x1653 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_lookup_fun1654(next_10407, _ctx), _ctx); /*2447*/
    return kk_std_core_types__maybe_unbox(_x_x1653, KK_OWNED, _ctx);
  }
  {
    return kk_function_call(kk_std_core_types__maybe, (kk_function_t, bool, kk_context_t*), next_10407, (next_10407, x_10406, _ctx), _ctx);
  }
}

kk_std_core_types__maybe kk_std_core_list_lookup(kk_std_core_types__list xs, kk_function_t pred, kk_context_t* _ctx) { /* forall<a,b,e> (xs : list<(a, b)>, pred : (a) -> e bool) -> e maybe<b> */ 
  return kk_std_core_list_foreach_while(xs, kk_std_core_list_new_lookup_fun1648(pred, _ctx), _ctx);
}
 
// monadic lift

kk_integer_t kk_std_core_list__mlift_index_of_acc_10309(kk_integer_t idx, kk_function_t pred, kk_std_core_types__list xx, bool _y_x10198, kk_context_t* _ctx) { /* forall<a,e> (idx : int, pred : (a) -> e bool, xx : list<a>, bool) -> e int */ 
  if (_y_x10198) {
    kk_std_core_types__list_drop(xx, _ctx);
    kk_function_drop(pred, _ctx);
    return idx;
  }
  {
    kk_integer_t _x_x1657 = kk_integer_add_small_const(idx, 1, _ctx); /*int*/
    return kk_std_core_list_index_of_acc(xx, pred, _x_x1657, _ctx);
  }
}


// lift anonymous function
struct kk_std_core_list_index_of_acc_fun1661__t {
  struct kk_function_s _base;
  kk_integer_t idx_0;
  kk_function_t pred_0;
  kk_std_core_types__list xx_0;
};
static kk_box_t kk_std_core_list_index_of_acc_fun1661(kk_function_t _fself, kk_box_t _b_x600, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_index_of_acc_fun1661(kk_integer_t idx_0, kk_function_t pred_0, kk_std_core_types__list xx_0, kk_context_t* _ctx) {
  struct kk_std_core_list_index_of_acc_fun1661__t* _self = kk_function_alloc_as(struct kk_std_core_list_index_of_acc_fun1661__t, 4, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_index_of_acc_fun1661, kk_context());
  _self->idx_0 = idx_0;
  _self->pred_0 = pred_0;
  _self->xx_0 = xx_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list_index_of_acc_fun1661(kk_function_t _fself, kk_box_t _b_x600, kk_context_t* _ctx) {
  struct kk_std_core_list_index_of_acc_fun1661__t* _self = kk_function_as(struct kk_std_core_list_index_of_acc_fun1661__t*, _fself, _ctx);
  kk_integer_t idx_0 = _self->idx_0; /* int */
  kk_function_t pred_0 = _self->pred_0; /* (3631) -> 3632 bool */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<3631> */
  kk_drop_match(_self, {kk_integer_dup(idx_0, _ctx);kk_function_dup(pred_0, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);}, {}, _ctx)
  bool _y_x10198_0_602 = kk_bool_unbox(_b_x600); /*bool*/;
  kk_integer_t _x_x1662 = kk_std_core_list__mlift_index_of_acc_10309(idx_0, pred_0, xx_0, _y_x10198_0_602, _ctx); /*int*/
  return kk_integer_box(_x_x1662, _ctx);
}

kk_integer_t kk_std_core_list_index_of_acc(kk_std_core_types__list xs, kk_function_t pred_0, kk_integer_t idx_0, kk_context_t* _ctx) { /* forall<a,e> (xs : list<a>, pred : (a) -> e bool, idx : int) -> e int */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1658 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1658->head;
    kk_std_core_types__list xx_0 = _con_x1658->tail;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    bool x_0_10410;
    kk_function_t _x_x1659 = kk_function_dup(pred_0, _ctx); /*(3631) -> 3632 bool*/
    x_0_10410 = kk_function_call(bool, (kk_function_t, kk_box_t, kk_context_t*), _x_x1659, (_x_x1659, x, _ctx), _ctx); /*bool*/
    if (kk_yielding(kk_context())) {
      kk_box_t _x_x1660 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_index_of_acc_fun1661(idx_0, pred_0, xx_0, _ctx), _ctx); /*2447*/
      return kk_integer_unbox(_x_x1660, _ctx);
    }
    if (x_0_10410) {
      kk_std_core_types__list_drop(xx_0, _ctx);
      kk_function_drop(pred_0, _ctx);
      return idx_0;
    }
    { // tailcall
      kk_integer_t _x_x1663 = kk_integer_add_small_const(idx_0, 1, _ctx); /*int*/
      xs = xx_0;
      idx_0 = _x_x1663;
      goto kk__tailcall;
    }
  }
  {
    kk_function_drop(pred_0, _ctx);
    kk_integer_drop(idx_0, _ctx);
    return kk_integer_from_small(-1);
  }
}
 
// monadic lift

kk_unit_t kk_std_core_list__mlift_foreach_10310(kk_function_t action, kk_std_core_types__list xx, kk_unit_t wild, kk_context_t* _ctx) { /* forall<a,e> (action : (a) -> e (), xx : list<a>, wild : ()) -> e () */ 
  kk_std_core_list_foreach(xx, action, _ctx); return kk_Unit;
}
 
// Invoke `action` for each element of a list


// lift anonymous function
struct kk_std_core_list_foreach_fun1667__t {
  struct kk_function_s _base;
  kk_function_t action_0;
  kk_std_core_types__list xx_0;
};
static kk_box_t kk_std_core_list_foreach_fun1667(kk_function_t _fself, kk_box_t _b_x604, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_foreach_fun1667(kk_function_t action_0, kk_std_core_types__list xx_0, kk_context_t* _ctx) {
  struct kk_std_core_list_foreach_fun1667__t* _self = kk_function_alloc_as(struct kk_std_core_list_foreach_fun1667__t, 3, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_foreach_fun1667, kk_context());
  _self->action_0 = action_0;
  _self->xx_0 = xx_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list_foreach_fun1667(kk_function_t _fself, kk_box_t _b_x604, kk_context_t* _ctx) {
  struct kk_std_core_list_foreach_fun1667__t* _self = kk_function_as(struct kk_std_core_list_foreach_fun1667__t*, _fself, _ctx);
  kk_function_t action_0 = _self->action_0; /* (3711) -> 3712 () */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<3711> */
  kk_drop_match(_self, {kk_function_dup(action_0, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);}, {}, _ctx)
  kk_unit_t wild_0_606 = kk_Unit;
  kk_unit_unbox(_b_x604);
  kk_unit_t _x_x1668 = kk_Unit;
  kk_std_core_list__mlift_foreach_10310(action_0, xx_0, wild_0_606, _ctx);
  return kk_unit_box(_x_x1668);
}

kk_unit_t kk_std_core_list_foreach(kk_std_core_types__list xs, kk_function_t action_0, kk_context_t* _ctx) { /* forall<a,e> (xs : list<a>, action : (a) -> e ()) -> e () */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1664 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1664->head;
    kk_std_core_types__list xx_0 = _con_x1664->tail;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    kk_unit_t x_0_10413 = kk_Unit;
    kk_function_t _x_x1665 = kk_function_dup(action_0, _ctx); /*(3711) -> 3712 ()*/
    kk_function_call(kk_unit_t, (kk_function_t, kk_box_t, kk_context_t*), _x_x1665, (_x_x1665, x, _ctx), _ctx);
    if (kk_yielding(kk_context())) {
      kk_box_t _x_x1666 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_foreach_fun1667(action_0, xx_0, _ctx), _ctx); /*2447*/
      kk_unit_unbox(_x_x1666); return kk_Unit;
    }
    { // tailcall
      xs = xx_0;
      goto kk__tailcall;
    }
  }
  {
    kk_function_drop(action_0, _ctx);
    kk_Unit; return kk_Unit;
  }
}
 
// monadic lift

kk_std_core_types__list kk_std_core_list__mlift_trmc_map_while_10311(kk_std_core_types__cctx _acc, kk_function_t action, kk_std_core_types__list xx, kk_std_core_types__maybe _y_x10206, kk_context_t* _ctx) { /* forall<a,b,e> (ctx<list<b>>, action : (a) -> e maybe<b>, xx : list<a>, maybe<b>) -> e list<b> */ 
  if (kk_std_core_types__is_Just(_y_x10206, _ctx)) {
    kk_box_t y = _y_x10206._cons.Just.value;
    kk_std_core_types__list _trmc_x10080 = kk_datatype_null(); /*list<3789>*/;
    kk_std_core_types__list _trmc_x10081 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), y, _trmc_x10080, _ctx); /*list<3789>*/;
    kk_field_addr_t _b_x612_617 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10081, _ctx)->tail, _ctx); /*@field-addr<list<3789>>*/;
    kk_std_core_types__cctx _x_x1669 = kk_cctx_extend(_acc,(kk_std_core_types__list_box(_trmc_x10081, _ctx)),_b_x612_617,kk_context()); /*ctx<0>*/
    return kk_std_core_list__trmc_map_while(xx, action, _x_x1669, _ctx);
  }
  {
    kk_std_core_types__list_drop(xx, _ctx);
    kk_function_drop(action, _ctx);
    kk_box_t _x_x1670 = kk_cctx_apply(_acc,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1670, KK_OWNED, _ctx);
  }
}
 
// Invoke `action` on each element of a list while `action` returns `Just`


// lift anonymous function
struct kk_std_core_list__trmc_map_while_fun1675__t {
  struct kk_function_s _base;
  kk_std_core_types__cctx _acc_0;
  kk_function_t action_0;
  kk_std_core_types__list xx_0;
};
static kk_box_t kk_std_core_list__trmc_map_while_fun1675(kk_function_t _fself, kk_box_t _b_x626, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_dash__at_trmc_map_while_fun1675(kk_std_core_types__cctx _acc_0, kk_function_t action_0, kk_std_core_types__list xx_0, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_map_while_fun1675__t* _self = kk_function_alloc_as(struct kk_std_core_list__trmc_map_while_fun1675__t, 5, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list__trmc_map_while_fun1675, kk_context());
  _self->_acc_0 = _acc_0;
  _self->action_0 = action_0;
  _self->xx_0 = xx_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list__trmc_map_while_fun1675(kk_function_t _fself, kk_box_t _b_x626, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_map_while_fun1675__t* _self = kk_function_as(struct kk_std_core_list__trmc_map_while_fun1675__t*, _fself, _ctx);
  kk_std_core_types__cctx _acc_0 = _self->_acc_0; /* ctx<list<3789>> */
  kk_function_t action_0 = _self->action_0; /* (3788) -> 3790 maybe<3789> */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<3788> */
  kk_drop_match(_self, {kk_std_core_types__cctx_dup(_acc_0, _ctx);kk_function_dup(action_0, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);}, {}, _ctx)
  kk_std_core_types__maybe _y_x10206_0_646 = kk_std_core_types__maybe_unbox(_b_x626, KK_OWNED, _ctx); /*maybe<3789>*/;
  kk_std_core_types__list _x_x1676 = kk_std_core_list__mlift_trmc_map_while_10311(_acc_0, action_0, xx_0, _y_x10206_0_646, _ctx); /*list<3789>*/
  return kk_std_core_types__list_box(_x_x1676, _ctx);
}

kk_std_core_types__list kk_std_core_list__trmc_map_while(kk_std_core_types__list xs, kk_function_t action_0, kk_std_core_types__cctx _acc_0, kk_context_t* _ctx) { /* forall<a,b,e> (xs : list<a>, action : (a) -> e maybe<b>, ctx<list<b>>) -> e list<b> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Nil(xs, _ctx)) {
    kk_function_drop(action_0, _ctx);
    kk_box_t _x_x1671 = kk_cctx_apply(_acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1671, KK_OWNED, _ctx);
  }
  {
    struct kk_std_core_types_Cons* _con_x1672 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1672->head;
    kk_std_core_types__list xx_0 = _con_x1672->tail;
    kk_reuse_t _ru_x1317 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      _ru_x1317 = (kk_datatype_ptr_reuse(xs, _ctx));
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    kk_std_core_types__maybe x_0_10416;
    kk_function_t _x_x1673 = kk_function_dup(action_0, _ctx); /*(3788) -> 3790 maybe<3789>*/
    x_0_10416 = kk_function_call(kk_std_core_types__maybe, (kk_function_t, kk_box_t, kk_context_t*), _x_x1673, (_x_x1673, x, _ctx), _ctx); /*maybe<3789>*/
    if (kk_yielding(kk_context())) {
      kk_reuse_drop(_ru_x1317,kk_context());
      kk_std_core_types__maybe_drop(x_0_10416, _ctx);
      kk_box_t _x_x1674 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_dash__at_trmc_map_while_fun1675(_acc_0, action_0, xx_0, _ctx), _ctx); /*2447*/
      return kk_std_core_types__list_unbox(_x_x1674, KK_OWNED, _ctx);
    }
    if (kk_std_core_types__is_Just(x_0_10416, _ctx)) {
      kk_box_t y_0 = x_0_10416._cons.Just.value;
      kk_std_core_types__list _trmc_x10080_0 = kk_datatype_null(); /*list<3789>*/;
      kk_std_core_types__list _trmc_x10081_0 = kk_std_core_types__new_Cons(_ru_x1317, kk_field_index_of(struct kk_std_core_types_Cons, tail), y_0, _trmc_x10080_0, _ctx); /*list<3789>*/;
      kk_field_addr_t _b_x632_640 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10081_0, _ctx)->tail, _ctx); /*@field-addr<list<3789>>*/;
      { // tailcall
        kk_std_core_types__cctx _x_x1677 = kk_cctx_extend(_acc_0,(kk_std_core_types__list_box(_trmc_x10081_0, _ctx)),_b_x632_640,kk_context()); /*ctx<0>*/
        xs = xx_0;
        _acc_0 = _x_x1677;
        goto kk__tailcall;
      }
    }
    {
      kk_reuse_drop(_ru_x1317,kk_context());
      kk_std_core_types__list_drop(xx_0, _ctx);
      kk_function_drop(action_0, _ctx);
      kk_box_t _x_x1678 = kk_cctx_apply(_acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
      return kk_std_core_types__list_unbox(_x_x1678, KK_OWNED, _ctx);
    }
  }
}
 
// Invoke `action` on each element of a list while `action` returns `Just`

kk_std_core_types__list kk_std_core_list_map_while(kk_std_core_types__list xs_0, kk_function_t action_1, kk_context_t* _ctx) { /* forall<a,b,e> (xs : list<a>, action : (a) -> e maybe<b>) -> e list<b> */ 
  kk_std_core_types__cctx _x_x1679 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_map_while(xs_0, action_1, _x_x1679, _ctx);
}
 
// monadic lift


// lift anonymous function
struct kk_std_core_list__mlift_foreach_indexed_10313_fun1682__t {
  struct kk_function_s _base;
  kk_ref_t i;
};
static kk_unit_t kk_std_core_list__mlift_foreach_indexed_10313_fun1682(kk_function_t _fself, kk_integer_t _y_x10214, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_dash__at_mlift_foreach_indexed_10313_fun1682(kk_ref_t i, kk_context_t* _ctx) {
  struct kk_std_core_list__mlift_foreach_indexed_10313_fun1682__t* _self = kk_function_alloc_as(struct kk_std_core_list__mlift_foreach_indexed_10313_fun1682__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list__mlift_foreach_indexed_10313_fun1682, kk_context());
  _self->i = i;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_unit_t kk_std_core_list__mlift_foreach_indexed_10313_fun1682(kk_function_t _fself, kk_integer_t _y_x10214, kk_context_t* _ctx) {
  struct kk_std_core_list__mlift_foreach_indexed_10313_fun1682__t* _self = kk_function_as(struct kk_std_core_list__mlift_foreach_indexed_10313_fun1682__t*, _fself, _ctx);
  kk_ref_t i = _self->i; /* local-var<3917,int> */
  kk_drop_match(_self, {kk_ref_dup(i, _ctx);}, {}, _ctx)
  kk_integer_t _b_x656_658 = kk_integer_add_small_const(_y_x10214, 1, _ctx); /*int*/;
  kk_unit_t _brw_x1225 = kk_Unit;
  kk_ref_set_borrow(i,(kk_integer_box(_b_x656_658, _ctx)),kk_context());
  kk_ref_drop(i, _ctx);
  _brw_x1225; return kk_Unit;
}


// lift anonymous function
struct kk_std_core_list__mlift_foreach_indexed_10313_fun1684__t {
  struct kk_function_s _base;
  kk_function_t next_10420;
};
static kk_box_t kk_std_core_list__mlift_foreach_indexed_10313_fun1684(kk_function_t _fself, kk_box_t _b_x660, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_dash__at_mlift_foreach_indexed_10313_fun1684(kk_function_t next_10420, kk_context_t* _ctx) {
  struct kk_std_core_list__mlift_foreach_indexed_10313_fun1684__t* _self = kk_function_alloc_as(struct kk_std_core_list__mlift_foreach_indexed_10313_fun1684__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list__mlift_foreach_indexed_10313_fun1684, kk_context());
  _self->next_10420 = next_10420;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list__mlift_foreach_indexed_10313_fun1684(kk_function_t _fself, kk_box_t _b_x660, kk_context_t* _ctx) {
  struct kk_std_core_list__mlift_foreach_indexed_10313_fun1684__t* _self = kk_function_as(struct kk_std_core_list__mlift_foreach_indexed_10313_fun1684__t*, _fself, _ctx);
  kk_function_t next_10420 = _self->next_10420; /* (int) -> <local<3917>|3928> () */
  kk_drop_match(_self, {kk_function_dup(next_10420, _ctx);}, {}, _ctx)
  kk_unit_t _x_x1685 = kk_Unit;
  kk_integer_t _x_x1686 = kk_integer_unbox(_b_x660, _ctx); /*int*/
  kk_function_call(kk_unit_t, (kk_function_t, kk_integer_t, kk_context_t*), next_10420, (next_10420, _x_x1686, _ctx), _ctx);
  return kk_unit_box(_x_x1685);
}

kk_unit_t kk_std_core_list__mlift_foreach_indexed_10313(kk_ref_t i, kk_unit_t wild, kk_context_t* _ctx) { /* forall<h,e> (i : local-var<h,int>, wild : ()) -> <local<h>|e> () */ 
  kk_integer_t x_10419;
  kk_box_t _x_x1680;
  kk_ref_t _x_x1681 = kk_ref_dup(i, _ctx); /*local-var<3917,int>*/
  _x_x1680 = kk_ref_get(_x_x1681,kk_context()); /*319*/
  x_10419 = kk_integer_unbox(_x_x1680, _ctx); /*int*/
  kk_function_t next_10420 = kk_std_core_list_new_dash__at_mlift_foreach_indexed_10313_fun1682(i, _ctx); /*(int) -> <local<3917>|3928> ()*/;
  if (kk_yielding(kk_context())) {
    kk_integer_drop(x_10419, _ctx);
    kk_box_t _x_x1683 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_dash__at_mlift_foreach_indexed_10313_fun1684(next_10420, _ctx), _ctx); /*2447*/
    kk_unit_unbox(_x_x1683); return kk_Unit;
  }
  {
    kk_function_call(kk_unit_t, (kk_function_t, kk_integer_t, kk_context_t*), next_10420, (next_10420, x_10419, _ctx), _ctx); return kk_Unit;
  }
}
 
// monadic lift


// lift anonymous function
struct kk_std_core_list__mlift_foreach_indexed_10314_fun1688__t {
  struct kk_function_s _base;
  kk_ref_t i;
};
static kk_box_t kk_std_core_list__mlift_foreach_indexed_10314_fun1688(kk_function_t _fself, kk_box_t _b_x663, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_dash__at_mlift_foreach_indexed_10314_fun1688(kk_ref_t i, kk_context_t* _ctx) {
  struct kk_std_core_list__mlift_foreach_indexed_10314_fun1688__t* _self = kk_function_alloc_as(struct kk_std_core_list__mlift_foreach_indexed_10314_fun1688__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list__mlift_foreach_indexed_10314_fun1688, kk_context());
  _self->i = i;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list__mlift_foreach_indexed_10314_fun1688(kk_function_t _fself, kk_box_t _b_x663, kk_context_t* _ctx) {
  struct kk_std_core_list__mlift_foreach_indexed_10314_fun1688__t* _self = kk_function_as(struct kk_std_core_list__mlift_foreach_indexed_10314_fun1688__t*, _fself, _ctx);
  kk_ref_t i = _self->i; /* local-var<3917,int> */
  kk_drop_match(_self, {kk_ref_dup(i, _ctx);}, {}, _ctx)
  kk_unit_t wild_665 = kk_Unit;
  kk_unit_unbox(_b_x663);
  kk_unit_t _x_x1689 = kk_Unit;
  kk_std_core_list__mlift_foreach_indexed_10313(i, wild_665, _ctx);
  return kk_unit_box(_x_x1689);
}

kk_unit_t kk_std_core_list__mlift_foreach_indexed_10314(kk_function_t action, kk_ref_t i, kk_box_t x, kk_integer_t j, kk_context_t* _ctx) { /* forall<h,a,e> (action : (int, a) -> e (), i : local-var<h,int>, x : a, j : int) -> <local<h>|e> () */ 
  kk_unit_t x_0_10423 = kk_Unit;
  kk_function_call(kk_unit_t, (kk_function_t, kk_integer_t, kk_box_t, kk_context_t*), action, (action, j, x, _ctx), _ctx);
  if (kk_yielding(kk_context())) {
    kk_box_t _x_x1687 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_dash__at_mlift_foreach_indexed_10314_fun1688(i, _ctx), _ctx); /*2447*/
    kk_unit_unbox(_x_x1687); return kk_Unit;
  }
  {
    kk_std_core_list__mlift_foreach_indexed_10313(i, x_0_10423, _ctx); return kk_Unit;
  }
}
 
// Invoke `action` for each element of a list, passing also the position of the element.


// lift anonymous function
struct kk_std_core_list_foreach_indexed_fun1691__t {
  struct kk_function_s _base;
  kk_function_t action;
  kk_ref_t loc;
};
static kk_unit_t kk_std_core_list_foreach_indexed_fun1691(kk_function_t _fself, kk_box_t x, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_foreach_indexed_fun1691(kk_function_t action, kk_ref_t loc, kk_context_t* _ctx) {
  struct kk_std_core_list_foreach_indexed_fun1691__t* _self = kk_function_alloc_as(struct kk_std_core_list_foreach_indexed_fun1691__t, 3, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_foreach_indexed_fun1691, kk_context());
  _self->action = action;
  _self->loc = loc;
  return kk_datatype_from_base(&_self->_base, kk_context());
}



// lift anonymous function
struct kk_std_core_list_foreach_indexed_fun1695__t {
  struct kk_function_s _base;
  kk_function_t action;
  kk_ref_t loc;
  kk_box_t x;
};
static kk_box_t kk_std_core_list_foreach_indexed_fun1695(kk_function_t _fself, kk_box_t _b_x673, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_foreach_indexed_fun1695(kk_function_t action, kk_ref_t loc, kk_box_t x, kk_context_t* _ctx) {
  struct kk_std_core_list_foreach_indexed_fun1695__t* _self = kk_function_alloc_as(struct kk_std_core_list_foreach_indexed_fun1695__t, 4, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_foreach_indexed_fun1695, kk_context());
  _self->action = action;
  _self->loc = loc;
  _self->x = x;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list_foreach_indexed_fun1695(kk_function_t _fself, kk_box_t _b_x673, kk_context_t* _ctx) {
  struct kk_std_core_list_foreach_indexed_fun1695__t* _self = kk_function_as(struct kk_std_core_list_foreach_indexed_fun1695__t*, _fself, _ctx);
  kk_function_t action = _self->action; /* (int, 3927) -> 3928 () */
  kk_ref_t loc = _self->loc; /* local-var<3917,int> */
  kk_box_t x = _self->x; /* 3927 */
  kk_drop_match(_self, {kk_function_dup(action, _ctx);kk_ref_dup(loc, _ctx);kk_box_dup(x, _ctx);}, {}, _ctx)
  kk_unit_t _x_x1696 = kk_Unit;
  kk_integer_t _x_x1697 = kk_integer_unbox(_b_x673, _ctx); /*int*/
  kk_std_core_list__mlift_foreach_indexed_10314(action, loc, x, _x_x1697, _ctx);
  return kk_unit_box(_x_x1696);
}
static kk_unit_t kk_std_core_list_foreach_indexed_fun1691(kk_function_t _fself, kk_box_t x, kk_context_t* _ctx) {
  struct kk_std_core_list_foreach_indexed_fun1691__t* _self = kk_function_as(struct kk_std_core_list_foreach_indexed_fun1691__t*, _fself, _ctx);
  kk_function_t action = _self->action; /* (int, 3927) -> 3928 () */
  kk_ref_t loc = _self->loc; /* local-var<3917,int> */
  kk_drop_match(_self, {kk_function_dup(action, _ctx);kk_ref_dup(loc, _ctx);}, {}, _ctx)
  kk_integer_t x_0_10428;
  kk_box_t _x_x1692;
  kk_ref_t _x_x1693 = kk_ref_dup(loc, _ctx); /*local-var<3917,int>*/
  _x_x1692 = kk_ref_get(_x_x1693,kk_context()); /*319*/
  x_0_10428 = kk_integer_unbox(_x_x1692, _ctx); /*int*/
  if (kk_yielding(kk_context())) {
    kk_integer_drop(x_0_10428, _ctx);
    kk_box_t _x_x1694 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_foreach_indexed_fun1695(action, loc, x, _ctx), _ctx); /*2447*/
    kk_unit_unbox(_x_x1694); return kk_Unit;
  }
  {
    kk_std_core_list__mlift_foreach_indexed_10314(action, loc, x, x_0_10428, _ctx); return kk_Unit;
  }
}

kk_unit_t kk_std_core_list_foreach_indexed(kk_std_core_types__list xs, kk_function_t action, kk_context_t* _ctx) { /* forall<a,e> (xs : list<a>, action : (int, a) -> e ()) -> e () */ 
  kk_ref_t loc = kk_ref_alloc((kk_integer_box(kk_integer_from_small(0), _ctx)),kk_context()); /*local-var<3917,int>*/;
  kk_unit_t res = kk_Unit;
  kk_function_t _x_x1690;
  kk_ref_dup(loc, _ctx);
  _x_x1690 = kk_std_core_list_new_foreach_indexed_fun1691(action, loc, _ctx); /*(x : 3927) -> <local<3917>|3928> ()*/
  kk_std_core_list_foreach(xs, _x_x1690, _ctx);
  kk_box_t _x_x1698 = kk_std_core_hnd_prompt_local_var(loc, kk_unit_box(res), _ctx); /*4264*/
  kk_unit_unbox(_x_x1698); return kk_Unit;
}
 
// lifted local: intersperse, before

kk_std_core_types__list kk_std_core_list__trmc_lift_intersperse_6541(kk_box_t sep, kk_std_core_types__list ys, kk_std_core_types__cctx _acc, kk_context_t* _ctx) { /* forall<a> (sep : a, ys : list<a>, ctx<list<a>>) -> list<a> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(ys, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1699 = kk_std_core_types__as_Cons(ys, _ctx);
    kk_box_t y = _con_x1699->head;
    kk_std_core_types__list yy = _con_x1699->tail;
    kk_reuse_t _ru_x1318 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(ys, _ctx)) {
      _ru_x1318 = (kk_datatype_ptr_reuse(ys, _ctx));
    }
    else {
      kk_box_dup(y, _ctx);
      kk_std_core_types__list_dup(yy, _ctx);
      kk_datatype_ptr_decref_small(ys, _ctx);
    }
    kk_std_core_types__list _trmc_x10082;
    kk_std_core_types__list _x_x1700 = kk_datatype_null(); /*list<4004>*/
    _trmc_x10082 = kk_std_core_types__new_Cons(_ru_x1318, 0, y, _x_x1700, _ctx); /*list<4004>*/
    kk_field_addr_t _b_x685_690 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10082, _ctx)->tail, _ctx); /*@field-addr<list<4004>>*/;
    { // tailcall
      kk_box_t _x_x1701 = kk_box_dup(sep, _ctx); /*4004*/
      kk_std_core_types__cctx _x_x1702;
      kk_box_t _x_x1703;
      kk_std_core_types__list _x_x1704 = kk_std_core_types__new_Cons(kk_reuse_null, 0, sep, _trmc_x10082, _ctx); /*list<81>*/
      _x_x1703 = kk_std_core_types__list_box(_x_x1704, _ctx); /*0*/
      _x_x1702 = kk_cctx_extend_linear(_acc,_x_x1703,_b_x685_690,kk_context()); /*ctx<0>*/
      sep = _x_x1701;
      ys = yy;
      _acc = _x_x1702;
      goto kk__tailcall;
    }
  }
  {
    kk_box_drop(sep, _ctx);
    kk_box_t _x_x1705 = kk_cctx_apply_linear(_acc,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1705, KK_OWNED, _ctx);
  }
}
 
// lifted local: intersperse, before

kk_std_core_types__list kk_std_core_list__lift_intersperse_6541(kk_box_t sep_0, kk_std_core_types__list ys_0, kk_context_t* _ctx) { /* forall<a> (sep : a, ys : list<a>) -> list<a> */ 
  kk_std_core_types__cctx _x_x1706 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_lift_intersperse_6541(sep_0, ys_0, _x_x1706, _ctx);
}
 
// Insert a separator `sep`  between all elements of a list `xs` .

kk_std_core_types__list kk_std_core_list_intersperse(kk_std_core_types__list xs, kk_box_t sep, kk_context_t* _ctx) { /* forall<a> (xs : list<a>, sep : a) -> list<a> */ 
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1707 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1707->head;
    kk_std_core_types__list xx = _con_x1707->tail;
    kk_reuse_t _ru_x1319 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      _ru_x1319 = (kk_datatype_ptr_reuse(xs, _ctx));
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    kk_std_core_types__list _x_x1708;
    kk_std_core_types__cctx _x_x1709 = kk_cctx_empty(kk_context()); /*ctx<0>*/
    _x_x1708 = kk_std_core_list__trmc_lift_intersperse_6541(sep, xx, _x_x1709, _ctx); /*list<4004>*/
    return kk_std_core_types__new_Cons(_ru_x1319, 0, x, _x_x1708, _ctx);
  }
  {
    kk_box_drop(sep, _ctx);
    return kk_std_core_types__new_Nil(_ctx);
  }
}
 
// Concatenate all strings in a list

kk_string_t kk_std_core_list_joinsep(kk_std_core_types__list xs, kk_string_t sep, kk_context_t* _ctx) { /* (xs : list<string>, sep : string) -> string */ 
  if (kk_std_core_types__is_Nil(xs, _ctx)) {
    kk_string_drop(sep, _ctx);
    return kk_string_empty();
  }
  {
    struct kk_std_core_types_Cons* _con_x1711 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t _box_x696 = _con_x1711->head;
    kk_std_core_types__list _pat_1 = _con_x1711->tail;
    if (kk_std_core_types__is_Nil(_pat_1, _ctx)) {
      kk_string_t x = kk_string_unbox(_box_x696);
      if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
        kk_datatype_ptr_free_small(xs, _ctx);
      }
      else {
        kk_string_dup(x, _ctx);
        kk_datatype_ptr_decref_small(xs, _ctx);
      }
      kk_string_drop(sep, _ctx);
      return x;
    }
  }
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1712 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t _box_x697 = _con_x1712->head;
    kk_std_core_types__list _pat_3 = _con_x1712->tail;
    if (kk_std_core_types__is_Cons(_pat_3, _ctx)) {
      struct kk_std_core_types_Cons* _con_x1713 = kk_std_core_types__as_Cons(_pat_3, _ctx);
      kk_box_t _box_x698 = _con_x1713->head;
      kk_std_core_types__list _pat_4 = _con_x1713->tail;
      if (kk_std_core_types__is_Nil(_pat_4, _ctx)) {
        kk_string_t _x_x1714 = kk_string_dup(sep, _ctx); /*string*/
        kk_string_t _x_x1715 = kk_string_empty(); /*string*/
        if (kk_std_core_string__lp__eq__eq__rp_(_x_x1714, _x_x1715, _ctx)) {
          kk_string_t x_0 = kk_string_unbox(_box_x697);
          kk_string_t y = kk_string_unbox(_box_x698);
          if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
            if kk_likely(kk_datatype_ptr_is_unique(_pat_3, _ctx)) {
              kk_datatype_ptr_free_small(_pat_3, _ctx);
            }
            else {
              kk_string_dup(y, _ctx);
              kk_datatype_ptr_decref_small(_pat_3, _ctx);
            }
            kk_datatype_ptr_free_small(xs, _ctx);
          }
          else {
            kk_string_dup(x_0, _ctx);
            kk_string_dup(y, _ctx);
            kk_datatype_ptr_decref_small(xs, _ctx);
          }
          kk_string_drop(sep, _ctx);
          return kk_std_core_types__lp__plus__plus__rp_(x_0, y, _ctx);
        }
      }
    }
  }
  {
    kk_vector_t _x_x1717 = kk_std_core_vector_unvlist(xs, _ctx); /*vector<1166>*/
    return kk_std_core_string_vectorsep_fs_join(_x_x1717, sep, _ctx);
  }
}
 
// Concatenate all strings in a list

kk_string_t kk_std_core_list_concat_fs_join(kk_std_core_types__list xs, kk_context_t* _ctx) { /* (xs : list<string>) -> string */ 
  if (kk_std_core_types__is_Nil(xs, _ctx)) {
    return kk_string_empty();
  }
  {
    struct kk_std_core_types_Cons* _con_x1719 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t _box_x699 = _con_x1719->head;
    kk_std_core_types__list _pat_1 = _con_x1719->tail;
    if (kk_std_core_types__is_Nil(_pat_1, _ctx)) {
      kk_string_t x = kk_string_unbox(_box_x699);
      if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
        kk_datatype_ptr_free_small(xs, _ctx);
      }
      else {
        kk_string_dup(x, _ctx);
        kk_datatype_ptr_decref_small(xs, _ctx);
      }
      return x;
    }
  }
  {
    struct kk_std_core_types_Cons* _con_x1720 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t _box_x700 = _con_x1720->head;
    kk_std_core_types__list _pat_3 = _con_x1720->tail;
    struct kk_std_core_types_Cons* _con_x1721 = kk_std_core_types__as_Cons(_pat_3, _ctx);
    kk_box_t _box_x701 = _con_x1721->head;
    kk_std_core_types__list _pat_4 = _con_x1721->tail;
    if (kk_std_core_types__is_Nil(_pat_4, _ctx)) {
      kk_string_t x_0 = kk_string_unbox(_box_x700);
      kk_string_t y = kk_string_unbox(_box_x701);
      if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
        if kk_likely(kk_datatype_ptr_is_unique(_pat_3, _ctx)) {
          kk_datatype_ptr_free_small(_pat_3, _ctx);
        }
        else {
          kk_string_dup(y, _ctx);
          kk_datatype_ptr_decref_small(_pat_3, _ctx);
        }
        kk_datatype_ptr_free_small(xs, _ctx);
      }
      else {
        kk_string_dup(x_0, _ctx);
        kk_string_dup(y, _ctx);
        kk_datatype_ptr_decref_small(xs, _ctx);
      }
      return kk_std_core_types__lp__plus__plus__rp_(x_0, y, _ctx);
    }
  }
  {
    kk_vector_t _x_x1722 = kk_std_core_vector_unvlist(xs, _ctx); /*vector<1166>*/
    return kk_std_core_string_vector_fs_join(_x_x1722, _ctx);
  }
}
 
// monadic lift

kk_string_t kk_std_core_list__mlift_show_10315(kk_std_core_types__list _y_x10219, kk_context_t* _ctx) { /* forall<e> (list<string>) -> e string */ 
  kk_string_t _x_x1723;
  kk_define_string_literal(static, _s_x1724, 1, "[", _ctx)
  _x_x1723 = kk_string_dup(_s_x1724, _ctx); /*string*/
  kk_string_t _x_x1725;
  kk_string_t _x_x1726;
  if (kk_std_core_types__is_Nil(_y_x10219, _ctx)) {
    _x_x1726 = kk_string_empty(); /*string*/
    goto _match_x1727;
  }
  {
    struct kk_std_core_types_Cons* _con_x1729 = kk_std_core_types__as_Cons(_y_x10219, _ctx);
    kk_box_t _box_x702 = _con_x1729->head;
    kk_std_core_types__list _pat_1 = _con_x1729->tail;
    if (kk_std_core_types__is_Nil(_pat_1, _ctx)) {
      kk_string_t x = kk_string_unbox(_box_x702);
      if kk_likely(kk_datatype_ptr_is_unique(_y_x10219, _ctx)) {
        kk_datatype_ptr_free_small(_y_x10219, _ctx);
      }
      else {
        kk_string_dup(x, _ctx);
        kk_datatype_ptr_decref_small(_y_x10219, _ctx);
      }
      _x_x1726 = x; /*string*/
      goto _match_x1727;
    }
  }
  if (kk_std_core_types__is_Cons(_y_x10219, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1730 = kk_std_core_types__as_Cons(_y_x10219, _ctx);
    kk_box_t _box_x703 = _con_x1730->head;
    kk_std_core_types__list _pat_3 = _con_x1730->tail;
    if (kk_std_core_types__is_Cons(_pat_3, _ctx)) {
      struct kk_std_core_types_Cons* _con_x1731 = kk_std_core_types__as_Cons(_pat_3, _ctx);
      kk_box_t _box_x704 = _con_x1731->head;
      kk_std_core_types__list _pat_4 = _con_x1731->tail;
      if (kk_std_core_types__is_Nil(_pat_4, _ctx)) {
        kk_string_t _x_x1732;
        kk_define_string_literal(static, _s_x1733, 1, ",", _ctx)
        _x_x1732 = kk_string_dup(_s_x1733, _ctx); /*string*/
        kk_string_t _x_x1734 = kk_string_empty(); /*string*/
        if (kk_std_core_string__lp__eq__eq__rp_(_x_x1732, _x_x1734, _ctx)) {
          kk_string_t x_0 = kk_string_unbox(_box_x703);
          kk_string_t y = kk_string_unbox(_box_x704);
          if kk_likely(kk_datatype_ptr_is_unique(_y_x10219, _ctx)) {
            if kk_likely(kk_datatype_ptr_is_unique(_pat_3, _ctx)) {
              kk_datatype_ptr_free_small(_pat_3, _ctx);
            }
            else {
              kk_string_dup(y, _ctx);
              kk_datatype_ptr_decref_small(_pat_3, _ctx);
            }
            kk_datatype_ptr_free_small(_y_x10219, _ctx);
          }
          else {
            kk_string_dup(x_0, _ctx);
            kk_string_dup(y, _ctx);
            kk_datatype_ptr_decref_small(_y_x10219, _ctx);
          }
          _x_x1726 = kk_std_core_types__lp__plus__plus__rp_(x_0, y, _ctx); /*string*/
          goto _match_x1727;
        }
      }
    }
  }
  {
    kk_vector_t _x_x1736 = kk_std_core_vector_unvlist(_y_x10219, _ctx); /*vector<1166>*/
    kk_string_t _x_x1737;
    kk_define_string_literal(static, _s_x1738, 1, ",", _ctx)
    _x_x1737 = kk_string_dup(_s_x1738, _ctx); /*string*/
    _x_x1726 = kk_std_core_string_vectorsep_fs_join(_x_x1736, _x_x1737, _ctx); /*string*/
  }
  _match_x1727: ;
  kk_string_t _x_x1739;
  kk_define_string_literal(static, _s_x1740, 1, "]", _ctx)
  _x_x1739 = kk_string_dup(_s_x1740, _ctx); /*string*/
  _x_x1725 = kk_std_core_types__lp__plus__plus__rp_(_x_x1726, _x_x1739, _ctx); /*string*/
  return kk_std_core_types__lp__plus__plus__rp_(_x_x1723, _x_x1725, _ctx);
}
 
// Show a list


// lift anonymous function
struct kk_std_core_list_show_fun1741__t {
  struct kk_function_s _base;
  kk_function_t _implicit_fs_show;
};
static kk_box_t kk_std_core_list_show_fun1741(kk_function_t _fself, kk_box_t _b_x708, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_show_fun1741(kk_function_t _implicit_fs_show, kk_context_t* _ctx) {
  struct kk_std_core_list_show_fun1741__t* _self = kk_function_alloc_as(struct kk_std_core_list_show_fun1741__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_show_fun1741, kk_context());
  _self->_implicit_fs_show = _implicit_fs_show;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list_show_fun1741(kk_function_t _fself, kk_box_t _b_x708, kk_context_t* _ctx) {
  struct kk_std_core_list_show_fun1741__t* _self = kk_function_as(struct kk_std_core_list_show_fun1741__t*, _fself, _ctx);
  kk_function_t _implicit_fs_show = _self->_implicit_fs_show; /* (4209) -> 4210 string */
  kk_drop_match(_self, {kk_function_dup(_implicit_fs_show, _ctx);}, {}, _ctx)
  kk_string_t _x_x1742 = kk_function_call(kk_string_t, (kk_function_t, kk_box_t, kk_context_t*), _implicit_fs_show, (_implicit_fs_show, _b_x708, _ctx), _ctx); /*string*/
  return kk_string_box(_x_x1742);
}


// lift anonymous function
struct kk_std_core_list_show_fun1744__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_list_show_fun1744(kk_function_t _fself, kk_box_t _b_x713, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_show_fun1744(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_list_show_fun1744, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_list_show_fun1744(kk_function_t _fself, kk_box_t _b_x713, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_std_core_types__list _y_x10219_718 = kk_std_core_types__list_unbox(_b_x713, KK_OWNED, _ctx); /*list<string>*/;
  kk_string_t _x_x1745 = kk_std_core_list__mlift_show_10315(_y_x10219_718, _ctx); /*string*/
  return kk_string_box(_x_x1745);
}

kk_string_t kk_std_core_list_show(kk_std_core_types__list xs, kk_function_t _implicit_fs_show, kk_context_t* _ctx) { /* forall<a,e> (xs : list<a>, ?show : (a) -> e string) -> e string */ 
  kk_std_core_types__cctx _b_x707_711 = kk_cctx_empty(kk_context()); /*ctx<list<string>>*/;
  kk_std_core_types__list x_10432;
  kk_function_t _brw_x1220 = kk_std_core_list_new_show_fun1741(_implicit_fs_show, _ctx); /*(2355) -> 2357 2356*/;
  kk_std_core_types__list _brw_x1221 = kk_std_core_list__trmc_map(xs, _brw_x1220, _b_x707_711, _ctx); /*list<2356>*/;
  kk_function_drop(_brw_x1220, _ctx);
  x_10432 = _brw_x1221; /*list<string>*/
  if (kk_yielding(kk_context())) {
    kk_std_core_types__list_drop(x_10432, _ctx);
    kk_box_t _x_x1743 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_show_fun1744(_ctx), _ctx); /*2447*/
    return kk_string_unbox(_x_x1743);
  }
  {
    kk_string_t _x_x1746;
    kk_define_string_literal(static, _s_x1747, 1, "[", _ctx)
    _x_x1746 = kk_string_dup(_s_x1747, _ctx); /*string*/
    kk_string_t _x_x1748;
    kk_string_t _x_x1749;
    if (kk_std_core_types__is_Nil(x_10432, _ctx)) {
      _x_x1749 = kk_string_empty(); /*string*/
      goto _match_x1750;
    }
    {
      struct kk_std_core_types_Cons* _con_x1752 = kk_std_core_types__as_Cons(x_10432, _ctx);
      kk_box_t _box_x714 = _con_x1752->head;
      kk_std_core_types__list _pat_1_0 = _con_x1752->tail;
      if (kk_std_core_types__is_Nil(_pat_1_0, _ctx)) {
        kk_string_t x_0 = kk_string_unbox(_box_x714);
        if kk_likely(kk_datatype_ptr_is_unique(x_10432, _ctx)) {
          kk_datatype_ptr_free_small(x_10432, _ctx);
        }
        else {
          kk_string_dup(x_0, _ctx);
          kk_datatype_ptr_decref_small(x_10432, _ctx);
        }
        _x_x1749 = x_0; /*string*/
        goto _match_x1750;
      }
    }
    if (kk_std_core_types__is_Cons(x_10432, _ctx)) {
      struct kk_std_core_types_Cons* _con_x1753 = kk_std_core_types__as_Cons(x_10432, _ctx);
      kk_box_t _box_x715 = _con_x1753->head;
      kk_std_core_types__list _pat_3 = _con_x1753->tail;
      if (kk_std_core_types__is_Cons(_pat_3, _ctx)) {
        struct kk_std_core_types_Cons* _con_x1754 = kk_std_core_types__as_Cons(_pat_3, _ctx);
        kk_box_t _box_x716 = _con_x1754->head;
        kk_std_core_types__list _pat_4 = _con_x1754->tail;
        if (kk_std_core_types__is_Nil(_pat_4, _ctx)) {
          kk_string_t _x_x1755;
          kk_define_string_literal(static, _s_x1756, 1, ",", _ctx)
          _x_x1755 = kk_string_dup(_s_x1756, _ctx); /*string*/
          kk_string_t _x_x1757 = kk_string_empty(); /*string*/
          if (kk_std_core_string__lp__eq__eq__rp_(_x_x1755, _x_x1757, _ctx)) {
            kk_string_t x_0_0 = kk_string_unbox(_box_x715);
            kk_string_t y = kk_string_unbox(_box_x716);
            if kk_likely(kk_datatype_ptr_is_unique(x_10432, _ctx)) {
              if kk_likely(kk_datatype_ptr_is_unique(_pat_3, _ctx)) {
                kk_datatype_ptr_free_small(_pat_3, _ctx);
              }
              else {
                kk_string_dup(y, _ctx);
                kk_datatype_ptr_decref_small(_pat_3, _ctx);
              }
              kk_datatype_ptr_free_small(x_10432, _ctx);
            }
            else {
              kk_string_dup(x_0_0, _ctx);
              kk_string_dup(y, _ctx);
              kk_datatype_ptr_decref_small(x_10432, _ctx);
            }
            _x_x1749 = kk_std_core_types__lp__plus__plus__rp_(x_0_0, y, _ctx); /*string*/
            goto _match_x1750;
          }
        }
      }
    }
    {
      kk_vector_t _x_x1759 = kk_std_core_vector_unvlist(x_10432, _ctx); /*vector<1166>*/
      kk_string_t _x_x1760;
      kk_define_string_literal(static, _s_x1761, 1, ",", _ctx)
      _x_x1760 = kk_string_dup(_s_x1761, _ctx); /*string*/
      _x_x1749 = kk_std_core_string_vectorsep_fs_join(_x_x1759, _x_x1760, _ctx); /*string*/
    }
    _match_x1750: ;
    kk_string_t _x_x1762;
    kk_define_string_literal(static, _s_x1763, 1, "]", _ctx)
    _x_x1762 = kk_string_dup(_s_x1763, _ctx); /*string*/
    _x_x1748 = kk_std_core_types__lp__plus__plus__rp_(_x_x1749, _x_x1762, _ctx); /*string*/
    return kk_std_core_types__lp__plus__plus__rp_(_x_x1746, _x_x1748, _ctx);
  }
}
 
// Zip two lists together by pairing the corresponding elements.
// The returned list is only as long as the smallest input list.

kk_std_core_types__list kk_std_core_list__trmc_zip(kk_std_core_types__list xs, kk_std_core_types__list ys, kk_std_core_types__cctx _acc, kk_context_t* _ctx) { /* forall<a,b> (xs : list<a>, ys : list<b>, ctx<list<(a, b)>>) -> list<(a, b)> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1764 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1764->head;
    kk_std_core_types__list xx = _con_x1764->tail;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    if (kk_std_core_types__is_Cons(ys, _ctx)) {
      struct kk_std_core_types_Cons* _con_x1765 = kk_std_core_types__as_Cons(ys, _ctx);
      kk_box_t y = _con_x1765->head;
      kk_std_core_types__list yy = _con_x1765->tail;
      kk_reuse_t _ru_x1333 = kk_reuse_null; /*@reuse*/;
      if kk_likely(kk_datatype_ptr_is_unique(ys, _ctx)) {
        _ru_x1333 = (kk_datatype_ptr_reuse(ys, _ctx));
      }
      else {
        kk_box_dup(y, _ctx);
        kk_std_core_types__list_dup(yy, _ctx);
        kk_datatype_ptr_decref_small(ys, _ctx);
      }
      kk_std_core_types__list _trmc_x10084 = kk_datatype_null(); /*list<(4326, 4327)>*/;
      kk_std_core_types__list _trmc_x10085;
      kk_box_t _x_x1766;
      kk_std_core_types__tuple2 _x_x1767 = kk_std_core_types__new_Tuple2(x, y, _ctx); /*(142, 143)*/
      _x_x1766 = kk_std_core_types__tuple2_box(_x_x1767, _ctx); /*81*/
      _trmc_x10085 = kk_std_core_types__new_Cons(_ru_x1333, 0, _x_x1766, _trmc_x10084, _ctx); /*list<(4326, 4327)>*/
      kk_field_addr_t _b_x728_735 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10085, _ctx)->tail, _ctx); /*@field-addr<list<(4326, 4327)>>*/;
      { // tailcall
        kk_std_core_types__cctx _x_x1768 = kk_cctx_extend_linear(_acc,(kk_std_core_types__list_box(_trmc_x10085, _ctx)),_b_x728_735,kk_context()); /*ctx<0>*/
        xs = xx;
        ys = yy;
        _acc = _x_x1768;
        goto kk__tailcall;
      }
    }
    {
      kk_std_core_types__list_drop(xx, _ctx);
      kk_box_drop(x, _ctx);
      kk_box_t _x_x1769 = kk_cctx_apply_linear(_acc,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
      return kk_std_core_types__list_unbox(_x_x1769, KK_OWNED, _ctx);
    }
  }
  {
    kk_std_core_types__list_drop(ys, _ctx);
    kk_box_t _x_x1770 = kk_cctx_apply_linear(_acc,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1770, KK_OWNED, _ctx);
  }
}
 
// Zip two lists together by pairing the corresponding elements.
// The returned list is only as long as the smallest input list.

kk_std_core_types__list kk_std_core_list_zip(kk_std_core_types__list xs_0, kk_std_core_types__list ys_0, kk_context_t* _ctx) { /* forall<a,b> (xs : list<a>, ys : list<b>) -> list<(a, b)> */ 
  kk_std_core_types__cctx _x_x1771 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_zip(xs_0, ys_0, _x_x1771, _ctx);
}
 
// monadic lift

kk_std_core_types__list kk_std_core_list__mlift_trmc_zipwith_10316(kk_std_core_types__cctx _acc, kk_function_t f, kk_std_core_types__list xx, kk_std_core_types__list yy, kk_box_t _trmc_x10086, kk_context_t* _ctx) { /* forall<a,b,c,e> (ctx<list<c>>, f : (a, b) -> e c, xx : list<a>, yy : list<b>, c) -> e list<c> */ 
  kk_std_core_types__list _trmc_x10087 = kk_datatype_null(); /*list<4409>*/;
  kk_std_core_types__list _trmc_x10088 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), _trmc_x10086, _trmc_x10087, _ctx); /*list<4409>*/;
  kk_field_addr_t _b_x748_751 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10088, _ctx)->tail, _ctx); /*@field-addr<list<4409>>*/;
  kk_std_core_types__cctx _own_x1217 = kk_cctx_extend(_acc,(kk_std_core_types__list_box(_trmc_x10088, _ctx)),_b_x748_751,kk_context()); /*ctx<0>*/;
  kk_std_core_types__list _brw_x1218 = kk_std_core_list__trmc_zipwith(xx, yy, f, _own_x1217, _ctx); /*list<4409>*/;
  kk_function_drop(f, _ctx);
  return _brw_x1218;
}
 
// Zip two lists together by apply a function `f` to all corresponding elements.
// The returned list is only as long as the smallest input list.


// lift anonymous function
struct kk_std_core_list__trmc_zipwith_fun1777__t {
  struct kk_function_s _base;
  kk_std_core_types__cctx _acc_0;
  kk_function_t f_0;
  kk_std_core_types__list xx_0;
  kk_std_core_types__list yy_0;
};
static kk_box_t kk_std_core_list__trmc_zipwith_fun1777(kk_function_t _fself, kk_box_t _b_x756, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_dash__at_trmc_zipwith_fun1777(kk_std_core_types__cctx _acc_0, kk_function_t f_0, kk_std_core_types__list xx_0, kk_std_core_types__list yy_0, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_zipwith_fun1777__t* _self = kk_function_alloc_as(struct kk_std_core_list__trmc_zipwith_fun1777__t, 6, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list__trmc_zipwith_fun1777, kk_context());
  _self->_acc_0 = _acc_0;
  _self->f_0 = f_0;
  _self->xx_0 = xx_0;
  _self->yy_0 = yy_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list__trmc_zipwith_fun1777(kk_function_t _fself, kk_box_t _b_x756, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_zipwith_fun1777__t* _self = kk_function_as(struct kk_std_core_list__trmc_zipwith_fun1777__t*, _fself, _ctx);
  kk_std_core_types__cctx _acc_0 = _self->_acc_0; /* ctx<list<4409>> */
  kk_function_t f_0 = _self->f_0; /* (4407, 4408) -> 4410 4409 */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<4407> */
  kk_std_core_types__list yy_0 = _self->yy_0; /* list<4408> */
  kk_drop_match(_self, {kk_std_core_types__cctx_dup(_acc_0, _ctx);kk_function_dup(f_0, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);kk_std_core_types__list_dup(yy_0, _ctx);}, {}, _ctx)
  kk_box_t _trmc_x10086_0_778 = _b_x756; /*4409*/;
  kk_std_core_types__list _x_x1778 = kk_std_core_list__mlift_trmc_zipwith_10316(_acc_0, f_0, xx_0, yy_0, _trmc_x10086_0_778, _ctx); /*list<4409>*/
  return kk_std_core_types__list_box(_x_x1778, _ctx);
}

kk_std_core_types__list kk_std_core_list__trmc_zipwith(kk_std_core_types__list xs, kk_std_core_types__list ys, kk_function_t f_0, kk_std_core_types__cctx _acc_0, kk_context_t* _ctx) { /* forall<a,b,c,e> (xs : list<a>, ys : list<b>, f : (a, b) -> e c, ctx<list<c>>) -> e list<c> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1772 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1772->head;
    kk_std_core_types__list xx_0 = _con_x1772->tail;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    if (kk_std_core_types__is_Cons(ys, _ctx)) {
      struct kk_std_core_types_Cons* _con_x1773 = kk_std_core_types__as_Cons(ys, _ctx);
      kk_box_t y = _con_x1773->head;
      kk_std_core_types__list yy_0 = _con_x1773->tail;
      kk_reuse_t _ru_x1335 = kk_reuse_null; /*@reuse*/;
      if kk_likely(kk_datatype_ptr_is_unique(ys, _ctx)) {
        _ru_x1335 = (kk_datatype_ptr_reuse(ys, _ctx));
      }
      else {
        kk_box_dup(y, _ctx);
        kk_std_core_types__list_dup(yy_0, _ctx);
        kk_datatype_ptr_decref_small(ys, _ctx);
      }
      kk_box_t x_0_10437;
      kk_function_t _x_x1774 = kk_function_dup(f_0, _ctx); /*(4407, 4408) -> 4410 4409*/
      x_0_10437 = kk_function_call(kk_box_t, (kk_function_t, kk_box_t, kk_box_t, kk_context_t*), _x_x1774, (_x_x1774, x, y, _ctx), _ctx); /*4409*/
      if (kk_yielding(kk_context())) {
        kk_reuse_drop(_ru_x1335,kk_context());
        kk_box_drop(x_0_10437, _ctx);
        kk_box_t _x_x1775;
        kk_function_t _x_x1776;
        kk_function_dup(f_0, _ctx);
        _x_x1776 = kk_std_core_list_new_dash__at_trmc_zipwith_fun1777(_acc_0, f_0, xx_0, yy_0, _ctx); /*(2446) -> 2448 2447*/
        _x_x1775 = kk_std_core_hnd_yield_extend(_x_x1776, _ctx); /*2447*/
        return kk_std_core_types__list_unbox(_x_x1775, KK_OWNED, _ctx);
      }
      {
        kk_std_core_types__list _trmc_x10087_0 = kk_datatype_null(); /*list<4409>*/;
        kk_std_core_types__list _trmc_x10088_0 = kk_std_core_types__new_Cons(_ru_x1335, kk_field_index_of(struct kk_std_core_types_Cons, tail), x_0_10437, _trmc_x10087_0, _ctx); /*list<4409>*/;
        kk_field_addr_t _b_x762_770 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10088_0, _ctx)->tail, _ctx); /*@field-addr<list<4409>>*/;
        kk_std_core_types__cctx _own_x1216 = kk_cctx_extend(_acc_0,(kk_std_core_types__list_box(_trmc_x10088_0, _ctx)),_b_x762_770,kk_context()); /*ctx<0>*/;
        { // tailcall
          xs = xx_0;
          ys = yy_0;
          _acc_0 = _own_x1216;
          goto kk__tailcall;
        }
      }
    }
    {
      kk_std_core_types__list_drop(xx_0, _ctx);
      kk_box_drop(x, _ctx);
      kk_box_t _x_x1779 = kk_cctx_apply(_acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
      return kk_std_core_types__list_unbox(_x_x1779, KK_OWNED, _ctx);
    }
  }
  {
    kk_std_core_types__list_drop(ys, _ctx);
    kk_box_t _x_x1780 = kk_cctx_apply(_acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1780, KK_OWNED, _ctx);
  }
}
 
// Zip two lists together by apply a function `f` to all corresponding elements.
// The returned list is only as long as the smallest input list.

kk_std_core_types__list kk_std_core_list_zipwith(kk_std_core_types__list xs_0, kk_std_core_types__list ys_0, kk_function_t f_1, kk_context_t* _ctx) { /* forall<a,b,c,e> (xs : list<a>, ys : list<b>, f : (a, b) -> e c) -> e list<c> */ 
  kk_std_core_types__cctx _own_x1214 = kk_cctx_empty(kk_context()); /*ctx<0>*/;
  return kk_std_core_list__trmc_zipwith(xs_0, ys_0, f_1, _own_x1214, _ctx);
}
 
// monadic lift

kk_std_core_types__list kk_std_core_list__mlift_trmc_zipwith_iter_10317(kk_std_core_types__cctx _acc, kk_function_t f, kk_integer_t i, kk_std_core_types__list xx, kk_std_core_types__list yy, kk_box_t _trmc_x10089, kk_context_t* _ctx) { /* forall<a,b,c,d,e> (ctx<list<a>>, f : (int, b, c) -> e d, i : int, xx : list<b>, yy : list<c>, d) -> e list<d> */ 
  kk_std_core_types__list _trmc_x10090 = kk_datatype_null(); /*list<4495>*/;
  kk_std_core_types__list _trmc_x10091 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), _trmc_x10089, _trmc_x10090, _ctx); /*list<4495>*/;
  kk_field_addr_t _b_x784_787 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10091, _ctx)->tail, _ctx); /*@field-addr<list<4495>>*/;
  kk_integer_t _own_x1212 = kk_integer_add_small_const(i, 1, _ctx); /*int*/;
  kk_std_core_types__cctx _own_x1211 = kk_cctx_extend(_acc,(kk_std_core_types__list_box(_trmc_x10091, _ctx)),_b_x784_787,kk_context()); /*ctx<0>*/;
  kk_std_core_types__list _brw_x1213 = kk_std_core_list__trmc_zipwith_iter(_own_x1212, xx, yy, f, _own_x1211, _ctx); /*list<4491>*/;
  kk_function_drop(f, _ctx);
  return _brw_x1213;
}


// lift anonymous function
struct kk_std_core_list__trmc_zipwith_iter_fun1787__t {
  struct kk_function_s _base;
  kk_std_core_types__cctx _acc_0;
  kk_function_t f_0;
  kk_integer_t i_0;
  kk_std_core_types__list xx_0;
  kk_std_core_types__list yy_0;
};
static kk_box_t kk_std_core_list__trmc_zipwith_iter_fun1787(kk_function_t _fself, kk_box_t _b_x792, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_dash__at_trmc_zipwith_iter_fun1787(kk_std_core_types__cctx _acc_0, kk_function_t f_0, kk_integer_t i_0, kk_std_core_types__list xx_0, kk_std_core_types__list yy_0, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_zipwith_iter_fun1787__t* _self = kk_function_alloc_as(struct kk_std_core_list__trmc_zipwith_iter_fun1787__t, 7, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list__trmc_zipwith_iter_fun1787, kk_context());
  _self->_acc_0 = _acc_0;
  _self->f_0 = f_0;
  _self->i_0 = i_0;
  _self->xx_0 = xx_0;
  _self->yy_0 = yy_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list__trmc_zipwith_iter_fun1787(kk_function_t _fself, kk_box_t _b_x792, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_zipwith_iter_fun1787__t* _self = kk_function_as(struct kk_std_core_list__trmc_zipwith_iter_fun1787__t*, _fself, _ctx);
  kk_std_core_types__cctx _acc_0 = _self->_acc_0; /* ctx<list<4491>> */
  kk_function_t f_0 = _self->f_0; /* (int, 4493, 4494) -> 4496 4495 */
  kk_integer_t i_0 = _self->i_0; /* int */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<4493> */
  kk_std_core_types__list yy_0 = _self->yy_0; /* list<4494> */
  kk_drop_match(_self, {kk_std_core_types__cctx_dup(_acc_0, _ctx);kk_function_dup(f_0, _ctx);kk_integer_dup(i_0, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);kk_std_core_types__list_dup(yy_0, _ctx);}, {}, _ctx)
  kk_box_t _trmc_x10089_0_814 = _b_x792; /*4495*/;
  kk_std_core_types__list _x_x1788 = kk_std_core_list__mlift_trmc_zipwith_iter_10317(_acc_0, f_0, i_0, xx_0, yy_0, _trmc_x10089_0_814, _ctx); /*list<4495>*/
  return kk_std_core_types__list_box(_x_x1788, _ctx);
}

kk_std_core_types__list kk_std_core_list__trmc_zipwith_iter(kk_integer_t i_0, kk_std_core_types__list xs, kk_std_core_types__list ys, kk_function_t f_0, kk_std_core_types__cctx _acc_0, kk_context_t* _ctx) { /* forall<a,b,c,e> (i : int, xs : list<a>, ys : list<b>, f : (int, a, b) -> e c, ctx<list<c>>) -> e list<c> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1781 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1781->head;
    kk_std_core_types__list xx_0 = _con_x1781->tail;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    if (kk_std_core_types__is_Cons(ys, _ctx)) {
      struct kk_std_core_types_Cons* _con_x1782 = kk_std_core_types__as_Cons(ys, _ctx);
      kk_box_t y = _con_x1782->head;
      kk_std_core_types__list yy_0 = _con_x1782->tail;
      kk_reuse_t _ru_x1337 = kk_reuse_null; /*@reuse*/;
      if kk_likely(kk_datatype_ptr_is_unique(ys, _ctx)) {
        _ru_x1337 = (kk_datatype_ptr_reuse(ys, _ctx));
      }
      else {
        kk_box_dup(y, _ctx);
        kk_std_core_types__list_dup(yy_0, _ctx);
        kk_datatype_ptr_decref_small(ys, _ctx);
      }
      kk_box_t x_0_10440;
      kk_function_t _x_x1784 = kk_function_dup(f_0, _ctx); /*(int, 4493, 4494) -> 4496 4495*/
      kk_integer_t _x_x1783 = kk_integer_dup(i_0, _ctx); /*int*/
      x_0_10440 = kk_function_call(kk_box_t, (kk_function_t, kk_integer_t, kk_box_t, kk_box_t, kk_context_t*), _x_x1784, (_x_x1784, _x_x1783, x, y, _ctx), _ctx); /*4495*/
      if (kk_yielding(kk_context())) {
        kk_reuse_drop(_ru_x1337,kk_context());
        kk_box_drop(x_0_10440, _ctx);
        kk_box_t _x_x1785;
        kk_function_t _x_x1786;
        kk_function_dup(f_0, _ctx);
        _x_x1786 = kk_std_core_list_new_dash__at_trmc_zipwith_iter_fun1787(_acc_0, f_0, i_0, xx_0, yy_0, _ctx); /*(2446) -> 2448 2447*/
        _x_x1785 = kk_std_core_hnd_yield_extend(_x_x1786, _ctx); /*2447*/
        return kk_std_core_types__list_unbox(_x_x1785, KK_OWNED, _ctx);
      }
      {
        kk_std_core_types__list _trmc_x10090_0 = kk_datatype_null(); /*list<4495>*/;
        kk_std_core_types__list _trmc_x10091_0 = kk_std_core_types__new_Cons(_ru_x1337, kk_field_index_of(struct kk_std_core_types_Cons, tail), x_0_10440, _trmc_x10090_0, _ctx); /*list<4495>*/;
        kk_field_addr_t _b_x798_806 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10091_0, _ctx)->tail, _ctx); /*@field-addr<list<4495>>*/;
        kk_integer_t _own_x1210 = kk_integer_add_small_const(i_0, 1, _ctx); /*int*/;
        kk_std_core_types__cctx _own_x1209 = kk_cctx_extend(_acc_0,(kk_std_core_types__list_box(_trmc_x10091_0, _ctx)),_b_x798_806,kk_context()); /*ctx<0>*/;
        { // tailcall
          i_0 = _own_x1210;
          xs = xx_0;
          ys = yy_0;
          _acc_0 = _own_x1209;
          goto kk__tailcall;
        }
      }
    }
    {
      kk_std_core_types__list_drop(xx_0, _ctx);
      kk_box_drop(x, _ctx);
      kk_integer_drop(i_0, _ctx);
      kk_box_t _x_x1789 = kk_cctx_apply(_acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
      return kk_std_core_types__list_unbox(_x_x1789, KK_OWNED, _ctx);
    }
  }
  {
    kk_std_core_types__list_drop(ys, _ctx);
    kk_integer_drop(i_0, _ctx);
    kk_box_t _x_x1790 = kk_cctx_apply(_acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1790, KK_OWNED, _ctx);
  }
}

kk_std_core_types__list kk_std_core_list_zipwith_iter(kk_integer_t i_1, kk_std_core_types__list xs_0, kk_std_core_types__list ys_0, kk_function_t f_1, kk_context_t* _ctx) { /* forall<a,b,c,e> (i : int, xs : list<a>, ys : list<b>, f : (int, a, b) -> e c) -> e list<c> */ 
  kk_std_core_types__cctx _own_x1207 = kk_cctx_empty(kk_context()); /*ctx<0>*/;
  return kk_std_core_list__trmc_zipwith_iter(i_1, xs_0, ys_0, f_1, _own_x1207, _ctx);
}
 
// lifted local: unzip, iter

kk_std_core_types__tuple2 kk_std_core_list__lift_unzip_6542(kk_std_core_types__list ys, kk_std_core_types__cctx acc1, kk_std_core_types__cctx acc2, kk_context_t* _ctx) { /* forall<a,b,c,d> (ys : list<(a, b)>, acc1 : cctx<c,list<a>>, acc2 : cctx<d,list<b>>) -> (c, d) */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(ys, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1791 = kk_std_core_types__as_Cons(ys, _ctx);
    kk_box_t _box_x815 = _con_x1791->head;
    kk_std_core_types__tuple2 _pat_0 = kk_std_core_types__tuple2_unbox(_box_x815, KK_BORROWED, _ctx);
    kk_std_core_types__list xx = _con_x1791->tail;
    kk_box_t x = _pat_0.fst;
    kk_box_t y = _pat_0.snd;
    kk_reuse_t _ru_x1338 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(ys, _ctx)) {
      kk_box_dup(x, _ctx);
      kk_box_dup(y, _ctx);
      kk_box_drop(_box_x815, _ctx);
      _ru_x1338 = (kk_datatype_ptr_reuse(ys, _ctx));
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx, _ctx);
      kk_box_dup(y, _ctx);
      kk_datatype_ptr_decref_small(ys, _ctx);
    }
    kk_std_core_types__list _cctx_x4599;
    kk_std_core_types__list _x_x1792 = kk_datatype_null(); /*list<4706>*/
    _cctx_x4599 = kk_std_core_types__new_Cons(_ru_x1338, kk_field_index_of(struct kk_std_core_types_Cons, tail), x, _x_x1792, _ctx); /*list<4706>*/
    kk_field_addr_t _cctx_x4600 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x4599, _ctx)->tail, _ctx); /*@field-addr<list<4706>>*/;
    kk_std_core_types__list _cctx_x4642;
    kk_std_core_types__list _x_x1793 = kk_datatype_null(); /*list<4707>*/
    _cctx_x4642 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), y, _x_x1793, _ctx); /*list<4707>*/
    kk_field_addr_t _cctx_x4643 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x4642, _ctx)->tail, _ctx); /*@field-addr<list<4707>>*/;
    kk_std_core_types__list _b_x828_836 = _cctx_x4599; /*list<4706>*/;
    kk_field_addr_t _b_x829_837 = _cctx_x4600; /*@field-addr<list<4706>>*/;
    kk_std_core_types__list _b_x830_838 = _cctx_x4642; /*list<4707>*/;
    kk_field_addr_t _b_x831_839 = _cctx_x4643; /*@field-addr<list<4707>>*/;
    { // tailcall
      kk_std_core_types__cctx _x_x1794;
      kk_std_core_types__cctx _x_x1795 = kk_cctx_create((kk_std_core_types__list_box(_b_x828_836, _ctx)),_b_x829_837,kk_context()); /*cctx<0,1>*/
      _x_x1794 = kk_cctx_compose(acc1,_x_x1795,kk_context()); /*cctx<396,398>*/
      kk_std_core_types__cctx _x_x1796;
      kk_std_core_types__cctx _x_x1797 = kk_cctx_create((kk_std_core_types__list_box(_b_x830_838, _ctx)),_b_x831_839,kk_context()); /*cctx<0,1>*/
      _x_x1796 = kk_cctx_compose(acc2,_x_x1797,kk_context()); /*cctx<396,398>*/
      ys = xx;
      acc1 = _x_x1794;
      acc2 = _x_x1796;
      goto kk__tailcall;
    }
  }
  {
    kk_box_t _x_x1798 = kk_cctx_apply(acc1,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*384*/
    kk_box_t _x_x1799 = kk_cctx_apply(acc2,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*384*/
    return kk_std_core_types__new_Tuple2(_x_x1798, _x_x1799, _ctx);
  }
}
 
// lifted local: unzip3, iter

kk_std_core_types__tuple3 kk_std_core_list__lift_unzip3_6543(kk_std_core_types__list ys, kk_std_core_types__cctx acc1, kk_std_core_types__cctx acc2, kk_std_core_types__cctx acc3, kk_context_t* _ctx) { /* forall<a,b,c,d,a1,b1> (ys : list<(a, b, c)>, acc1 : cctx<d,list<a>>, acc2 : cctx<a1,list<b>>, acc3 : cctx<b1,list<c>>) -> (d, a1, b1) */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(ys, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1802 = kk_std_core_types__as_Cons(ys, _ctx);
    kk_box_t _box_x844 = _con_x1802->head;
    kk_std_core_types__tuple3 _pat_0 = kk_std_core_types__tuple3_unbox(_box_x844, KK_BORROWED, _ctx);
    kk_std_core_types__list xx = _con_x1802->tail;
    kk_box_t x = _pat_0.fst;
    kk_box_t y = _pat_0.snd;
    kk_box_t z = _pat_0.thd;
    kk_reuse_t _ru_x1339 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(ys, _ctx)) {
      kk_box_dup(x, _ctx);
      kk_box_dup(y, _ctx);
      kk_box_dup(z, _ctx);
      kk_box_drop(_box_x844, _ctx);
      _ru_x1339 = (kk_datatype_ptr_reuse(ys, _ctx));
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx, _ctx);
      kk_box_dup(y, _ctx);
      kk_box_dup(z, _ctx);
      kk_datatype_ptr_decref_small(ys, _ctx);
    }
    kk_std_core_types__list _cctx_x4815;
    kk_std_core_types__list _x_x1803 = kk_datatype_null(); /*list<4984>*/
    _cctx_x4815 = kk_std_core_types__new_Cons(_ru_x1339, kk_field_index_of(struct kk_std_core_types_Cons, tail), x, _x_x1803, _ctx); /*list<4984>*/
    kk_field_addr_t _cctx_x4816 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x4815, _ctx)->tail, _ctx); /*@field-addr<list<4984>>*/;
    kk_std_core_types__list _cctx_x4858;
    kk_std_core_types__list _x_x1804 = kk_datatype_null(); /*list<4985>*/
    _cctx_x4858 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), y, _x_x1804, _ctx); /*list<4985>*/
    kk_field_addr_t _cctx_x4859 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x4858, _ctx)->tail, _ctx); /*@field-addr<list<4985>>*/;
    kk_std_core_types__list _cctx_x4901;
    kk_std_core_types__list _x_x1805 = kk_datatype_null(); /*list<4986>*/
    _cctx_x4901 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), z, _x_x1805, _ctx); /*list<4986>*/
    kk_field_addr_t _cctx_x4902 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x4901, _ctx)->tail, _ctx); /*@field-addr<list<4986>>*/;
    kk_std_core_types__list _b_x863_875 = _cctx_x4815; /*list<4984>*/;
    kk_field_addr_t _b_x864_876 = _cctx_x4816; /*@field-addr<list<4984>>*/;
    kk_std_core_types__list _b_x865_877 = _cctx_x4858; /*list<4985>*/;
    kk_field_addr_t _b_x866_878 = _cctx_x4859; /*@field-addr<list<4985>>*/;
    kk_std_core_types__list _b_x867_879 = _cctx_x4901; /*list<4986>*/;
    kk_field_addr_t _b_x868_880 = _cctx_x4902; /*@field-addr<list<4986>>*/;
    { // tailcall
      kk_std_core_types__cctx _x_x1806;
      kk_std_core_types__cctx _x_x1807 = kk_cctx_create((kk_std_core_types__list_box(_b_x863_875, _ctx)),_b_x864_876,kk_context()); /*cctx<0,1>*/
      _x_x1806 = kk_cctx_compose(acc1,_x_x1807,kk_context()); /*cctx<396,398>*/
      kk_std_core_types__cctx _x_x1808;
      kk_std_core_types__cctx _x_x1809 = kk_cctx_create((kk_std_core_types__list_box(_b_x865_877, _ctx)),_b_x866_878,kk_context()); /*cctx<0,1>*/
      _x_x1808 = kk_cctx_compose(acc2,_x_x1809,kk_context()); /*cctx<396,398>*/
      kk_std_core_types__cctx _x_x1810;
      kk_std_core_types__cctx _x_x1811 = kk_cctx_create((kk_std_core_types__list_box(_b_x867_879, _ctx)),_b_x868_880,kk_context()); /*cctx<0,1>*/
      _x_x1810 = kk_cctx_compose(acc3,_x_x1811,kk_context()); /*cctx<396,398>*/
      ys = xx;
      acc1 = _x_x1806;
      acc2 = _x_x1808;
      acc3 = _x_x1810;
      goto kk__tailcall;
    }
  }
  {
    kk_box_t _x_x1812 = kk_cctx_apply(acc1,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*384*/
    kk_box_t _x_x1813 = kk_cctx_apply(acc2,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*384*/
    kk_box_t _x_x1814 = kk_cctx_apply(acc3,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*384*/
    return kk_std_core_types__new_Tuple3(_x_x1812, _x_x1813, _x_x1814, _ctx);
  }
}
 
// lifted local: unzip4, iter

kk_std_core_types__tuple4 kk_std_core_list__lift_unzip4_6544(kk_std_core_types__list ys, kk_std_core_types__cctx acc1, kk_std_core_types__cctx acc2, kk_std_core_types__cctx acc3, kk_std_core_types__cctx acc4, kk_context_t* _ctx) { /* forall<a,b,c,d,a1,b1,c1,d1> (ys : list<(a, b, c, d)>, acc1 : cctx<a1,list<a>>, acc2 : cctx<b1,list<b>>, acc3 : cctx<c1,list<c>>, acc4 : cctx<d1,list<d>>) -> (a1, b1, c1, d1) */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(ys, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1818 = kk_std_core_types__as_Cons(ys, _ctx);
    kk_box_t _box_x887 = _con_x1818->head;
    kk_std_core_types__tuple4 _pat_0 = kk_std_core_types__tuple4_unbox(_box_x887, KK_BORROWED, _ctx);
    struct kk_std_core_types_Tuple4* _con_x1819 = kk_std_core_types__as_Tuple4(_pat_0, _ctx);
    kk_std_core_types__list xx = _con_x1818->tail;
    kk_box_t x = _con_x1819->fst;
    kk_box_t y = _con_x1819->snd;
    kk_box_t z = _con_x1819->thd;
    kk_box_t w = _con_x1819->field4;
    kk_reuse_t _ru_x1341 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(ys, _ctx)) {
      if kk_likely(kk_datatype_ptr_is_unique(_pat_0, _ctx)) {
        kk_datatype_ptr_free_small(_pat_0, _ctx);
      }
      else {
        kk_box_dup(w, _ctx);
        kk_box_dup(x, _ctx);
        kk_box_dup(y, _ctx);
        kk_box_dup(z, _ctx);
        kk_datatype_ptr_decref_small(_pat_0, _ctx);
      }
      _ru_x1341 = (kk_datatype_ptr_reuse(ys, _ctx));
    }
    else {
      kk_box_dup(w, _ctx);
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx, _ctx);
      kk_box_dup(y, _ctx);
      kk_box_dup(z, _ctx);
      kk_datatype_ptr_decref_small(ys, _ctx);
    }
    kk_std_core_types__list _cctx_x5122;
    kk_std_core_types__list _x_x1820 = kk_datatype_null(); /*list<5353>*/
    _cctx_x5122 = kk_std_core_types__new_Cons(_ru_x1341, kk_field_index_of(struct kk_std_core_types_Cons, tail), x, _x_x1820, _ctx); /*list<5353>*/
    kk_field_addr_t _cctx_x5123 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x5122, _ctx)->tail, _ctx); /*@field-addr<list<5353>>*/;
    kk_std_core_types__list _cctx_x5165;
    kk_std_core_types__list _x_x1821 = kk_datatype_null(); /*list<5354>*/
    _cctx_x5165 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), y, _x_x1821, _ctx); /*list<5354>*/
    kk_field_addr_t _cctx_x5166 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x5165, _ctx)->tail, _ctx); /*@field-addr<list<5354>>*/;
    kk_std_core_types__list _cctx_x5208;
    kk_std_core_types__list _x_x1822 = kk_datatype_null(); /*list<5355>*/
    _cctx_x5208 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), z, _x_x1822, _ctx); /*list<5355>*/
    kk_field_addr_t _cctx_x5209 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x5208, _ctx)->tail, _ctx); /*@field-addr<list<5355>>*/;
    kk_std_core_types__list _cctx_x5251;
    kk_std_core_types__list _x_x1823 = kk_datatype_null(); /*list<5356>*/
    _cctx_x5251 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), w, _x_x1823, _ctx); /*list<5356>*/
    kk_field_addr_t _cctx_x5252 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x5251, _ctx)->tail, _ctx); /*@field-addr<list<5356>>*/;
    kk_std_core_types__list _b_x912_928 = _cctx_x5122; /*list<5353>*/;
    kk_field_addr_t _b_x913_929 = _cctx_x5123; /*@field-addr<list<5353>>*/;
    kk_std_core_types__list _b_x914_930 = _cctx_x5165; /*list<5354>*/;
    kk_field_addr_t _b_x915_931 = _cctx_x5166; /*@field-addr<list<5354>>*/;
    kk_std_core_types__list _b_x916_932 = _cctx_x5208; /*list<5355>*/;
    kk_field_addr_t _b_x917_933 = _cctx_x5209; /*@field-addr<list<5355>>*/;
    kk_std_core_types__list _b_x918_934 = _cctx_x5251; /*list<5356>*/;
    kk_field_addr_t _b_x919_935 = _cctx_x5252; /*@field-addr<list<5356>>*/;
    { // tailcall
      kk_std_core_types__cctx _x_x1824;
      kk_std_core_types__cctx _x_x1825 = kk_cctx_create((kk_std_core_types__list_box(_b_x912_928, _ctx)),_b_x913_929,kk_context()); /*cctx<0,1>*/
      _x_x1824 = kk_cctx_compose(acc1,_x_x1825,kk_context()); /*cctx<396,398>*/
      kk_std_core_types__cctx _x_x1826;
      kk_std_core_types__cctx _x_x1827 = kk_cctx_create((kk_std_core_types__list_box(_b_x914_930, _ctx)),_b_x915_931,kk_context()); /*cctx<0,1>*/
      _x_x1826 = kk_cctx_compose(acc2,_x_x1827,kk_context()); /*cctx<396,398>*/
      kk_std_core_types__cctx _x_x1828;
      kk_std_core_types__cctx _x_x1829 = kk_cctx_create((kk_std_core_types__list_box(_b_x916_932, _ctx)),_b_x917_933,kk_context()); /*cctx<0,1>*/
      _x_x1828 = kk_cctx_compose(acc3,_x_x1829,kk_context()); /*cctx<396,398>*/
      kk_std_core_types__cctx _x_x1830;
      kk_std_core_types__cctx _x_x1831 = kk_cctx_create((kk_std_core_types__list_box(_b_x918_934, _ctx)),_b_x919_935,kk_context()); /*cctx<0,1>*/
      _x_x1830 = kk_cctx_compose(acc4,_x_x1831,kk_context()); /*cctx<396,398>*/
      ys = xx;
      acc1 = _x_x1824;
      acc2 = _x_x1826;
      acc3 = _x_x1828;
      acc4 = _x_x1830;
      goto kk__tailcall;
    }
  }
  {
    kk_box_t _x_x1832 = kk_cctx_apply(acc1,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*384*/
    kk_box_t _x_x1833 = kk_cctx_apply(acc2,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*384*/
    kk_box_t _x_x1834 = kk_cctx_apply(acc3,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*384*/
    kk_box_t _x_x1835 = kk_cctx_apply(acc4,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*384*/
    return kk_std_core_types__new_Tuple4(kk_reuse_null, 0, _x_x1832, _x_x1833, _x_x1834, _x_x1835, _ctx);
  }
}
 
// monadic lift

kk_std_core_types__tuple2 kk_std_core_list__mlift_lift_span_6545_10318(kk_std_core_types__cctx acc, kk_function_t predicate, kk_box_t y, kk_std_core_types__list ys, kk_std_core_types__list yy, bool _y_x10232, kk_context_t* _ctx) { /* forall<a,b,e> (acc : cctx<a,list<b>>, predicate : (b) -> e bool, y : b, ys : list<b>, yy : list<b>, bool) -> e (a, list<b>) */ 
  if (_y_x10232) {
    kk_std_core_types__list_drop(ys, _ctx);
    kk_std_core_types__list _cctx_x5506;
    kk_std_core_types__list _x_x1840 = kk_datatype_null(); /*list<5603>*/
    _cctx_x5506 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), y, _x_x1840, _ctx); /*list<5603>*/
    kk_field_addr_t _cctx_x5507 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x5506, _ctx)->tail, _ctx); /*@field-addr<list<5603>>*/;
    kk_std_core_types__cctx acc_0_10030;
    kk_std_core_types__cctx _x_x1841 = kk_cctx_create((kk_std_core_types__list_box(_cctx_x5506, _ctx)),_cctx_x5507,kk_context()); /*cctx<0,1>*/
    acc_0_10030 = kk_cctx_compose(acc,_x_x1841,kk_context()); /*cctx<5578,list<5603>>*/
    return kk_std_core_list__lift_span_6545(predicate, yy, acc_0_10030, _ctx);
  }
  {
    kk_std_core_types__list_drop(yy, _ctx);
    kk_box_drop(y, _ctx);
    kk_function_drop(predicate, _ctx);
    kk_box_t _b_x956_958 = kk_cctx_apply(acc,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*5578*/;
    return kk_std_core_types__new_Tuple2(_b_x956_958, kk_std_core_types__list_box(ys, _ctx), _ctx);
  }
}
 
// lifted local: span, span-acc


// lift anonymous function
struct kk_std_core_list__lift_span_6545_fun1846__t {
  struct kk_function_s _base;
  kk_std_core_types__cctx acc_0;
  kk_function_t predicate_0;
  kk_box_t y_0;
  kk_std_core_types__list ys_0;
  kk_std_core_types__list yy_0;
};
static kk_box_t kk_std_core_list__lift_span_6545_fun1846(kk_function_t _fself, kk_box_t _b_x963, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_dash__at_lift_span_6545_fun1846(kk_std_core_types__cctx acc_0, kk_function_t predicate_0, kk_box_t y_0, kk_std_core_types__list ys_0, kk_std_core_types__list yy_0, kk_context_t* _ctx) {
  struct kk_std_core_list__lift_span_6545_fun1846__t* _self = kk_function_alloc_as(struct kk_std_core_list__lift_span_6545_fun1846__t, 7, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list__lift_span_6545_fun1846, kk_context());
  _self->acc_0 = acc_0;
  _self->predicate_0 = predicate_0;
  _self->y_0 = y_0;
  _self->ys_0 = ys_0;
  _self->yy_0 = yy_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list__lift_span_6545_fun1846(kk_function_t _fself, kk_box_t _b_x963, kk_context_t* _ctx) {
  struct kk_std_core_list__lift_span_6545_fun1846__t* _self = kk_function_as(struct kk_std_core_list__lift_span_6545_fun1846__t*, _fself, _ctx);
  kk_std_core_types__cctx acc_0 = _self->acc_0; /* cctx<5578,list<5603>> */
  kk_function_t predicate_0 = _self->predicate_0; /* (5603) -> 5604 bool */
  kk_box_t y_0 = _self->y_0; /* 5603 */
  kk_std_core_types__list ys_0 = _self->ys_0; /* list<5603> */
  kk_std_core_types__list yy_0 = _self->yy_0; /* list<5603> */
  kk_drop_match(_self, {kk_std_core_types__cctx_dup(acc_0, _ctx);kk_function_dup(predicate_0, _ctx);kk_box_dup(y_0, _ctx);kk_std_core_types__list_dup(ys_0, _ctx);kk_std_core_types__list_dup(yy_0, _ctx);}, {}, _ctx)
  bool _y_x10232_0_991 = kk_bool_unbox(_b_x963); /*bool*/;
  kk_std_core_types__tuple2 _x_x1847 = kk_std_core_list__mlift_lift_span_6545_10318(acc_0, predicate_0, y_0, ys_0, yy_0, _y_x10232_0_991, _ctx); /*(5578, list<5603>)*/
  return kk_std_core_types__tuple2_box(_x_x1847, _ctx);
}

kk_std_core_types__tuple2 kk_std_core_list__lift_span_6545(kk_function_t predicate_0, kk_std_core_types__list ys_0, kk_std_core_types__cctx acc_0, kk_context_t* _ctx) { /* forall<a,e,b> (predicate : (a) -> e bool, ys : list<a>, acc : cctx<b,list<a>>) -> e (b, list<a>) */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(ys_0, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1842 = kk_std_core_types__as_Cons(ys_0, _ctx);
    kk_box_t y_0 = _con_x1842->head;
    kk_std_core_types__list yy_0 = _con_x1842->tail;
    kk_box_dup(y_0, _ctx);
    kk_std_core_types__list_dup(yy_0, _ctx);
    bool x_10447;
    kk_function_t _x_x1844 = kk_function_dup(predicate_0, _ctx); /*(5603) -> 5604 bool*/
    kk_box_t _x_x1843 = kk_box_dup(y_0, _ctx); /*5603*/
    x_10447 = kk_function_call(bool, (kk_function_t, kk_box_t, kk_context_t*), _x_x1844, (_x_x1844, _x_x1843, _ctx), _ctx); /*bool*/
    if (kk_yielding(kk_context())) {
      kk_box_t _x_x1845 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_dash__at_lift_span_6545_fun1846(acc_0, predicate_0, y_0, ys_0, yy_0, _ctx), _ctx); /*2447*/
      return kk_std_core_types__tuple2_unbox(_x_x1845, KK_OWNED, _ctx);
    }
    if (x_10447) {
      kk_reuse_t _ru_x1342 = kk_reuse_null; /*@reuse*/;
      if kk_likely(kk_datatype_ptr_is_unique(ys_0, _ctx)) {
        kk_std_core_types__list_drop(yy_0, _ctx);
        kk_box_drop(y_0, _ctx);
        _ru_x1342 = (kk_datatype_ptr_reuse(ys_0, _ctx));
      }
      else {
        kk_datatype_ptr_decref_small(ys_0, _ctx);
      }
      kk_std_core_types__list _cctx_x5506_0;
      kk_std_core_types__list _x_x1848 = kk_datatype_null(); /*list<5603>*/
      _cctx_x5506_0 = kk_std_core_types__new_Cons(_ru_x1342, kk_field_index_of(struct kk_std_core_types_Cons, tail), y_0, _x_x1848, _ctx); /*list<5603>*/
      kk_field_addr_t _cctx_x5507_0 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x5506_0, _ctx)->tail, _ctx); /*@field-addr<list<5603>>*/;
      kk_std_core_types__cctx acc_0_10030_0;
      kk_std_core_types__cctx _x_x1849 = kk_cctx_create((kk_std_core_types__list_box(_cctx_x5506_0, _ctx)),_cctx_x5507_0,kk_context()); /*cctx<0,1>*/
      acc_0_10030_0 = kk_cctx_compose(acc_0,_x_x1849,kk_context()); /*cctx<5578,list<5603>>*/
      { // tailcall
        ys_0 = yy_0;
        acc_0 = acc_0_10030_0;
        goto kk__tailcall;
      }
    }
    {
      kk_std_core_types__list_drop(yy_0, _ctx);
      kk_box_drop(y_0, _ctx);
      kk_function_drop(predicate_0, _ctx);
      kk_box_t _b_x976_983 = kk_cctx_apply(acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*5578*/;
      return kk_std_core_types__new_Tuple2(_b_x976_983, kk_std_core_types__list_box(ys_0, _ctx), _ctx);
    }
  }
  {
    kk_function_drop(predicate_0, _ctx);
    kk_box_t _b_x980_987 = kk_cctx_apply(acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*5578*/;
    return kk_std_core_types__new_Tuple2(_b_x980_987, kk_std_core_types__list_box(ys_0, _ctx), _ctx);
  }
}
 
// monadic lift

kk_std_core_types__list kk_std_core_list__mlift_trmc_take_while_10319(kk_std_core_types__cctx _acc, kk_function_t predicate, kk_box_t x, kk_std_core_types__list xx, bool _y_x10237, kk_context_t* _ctx) { /* forall<a,e> (ctx<list<a>>, predicate : (a) -> e bool, x : a, xx : list<a>, bool) -> e list<a> */ 
  if (_y_x10237) {
    kk_std_core_types__list _trmc_x10092 = kk_datatype_null(); /*list<5662>*/;
    kk_std_core_types__list _trmc_x10093 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), x, _trmc_x10092, _ctx); /*list<5662>*/;
    kk_field_addr_t _b_x997_1002 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10093, _ctx)->tail, _ctx); /*@field-addr<list<5662>>*/;
    kk_std_core_types__cctx _x_x1850 = kk_cctx_extend(_acc,(kk_std_core_types__list_box(_trmc_x10093, _ctx)),_b_x997_1002,kk_context()); /*ctx<0>*/
    return kk_std_core_list__trmc_take_while(xx, predicate, _x_x1850, _ctx);
  }
  {
    kk_std_core_types__list_drop(xx, _ctx);
    kk_box_drop(x, _ctx);
    kk_function_drop(predicate, _ctx);
    kk_box_t _x_x1851 = kk_cctx_apply(_acc,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1851, KK_OWNED, _ctx);
  }
}
 
// Keep only those initial elements that satisfy `predicate`


// lift anonymous function
struct kk_std_core_list__trmc_take_while_fun1856__t {
  struct kk_function_s _base;
  kk_std_core_types__cctx _acc_0;
  kk_function_t predicate_0;
  kk_box_t x_0;
  kk_std_core_types__list xx_0;
};
static kk_box_t kk_std_core_list__trmc_take_while_fun1856(kk_function_t _fself, kk_box_t _b_x1009, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_dash__at_trmc_take_while_fun1856(kk_std_core_types__cctx _acc_0, kk_function_t predicate_0, kk_box_t x_0, kk_std_core_types__list xx_0, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_take_while_fun1856__t* _self = kk_function_alloc_as(struct kk_std_core_list__trmc_take_while_fun1856__t, 6, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list__trmc_take_while_fun1856, kk_context());
  _self->_acc_0 = _acc_0;
  _self->predicate_0 = predicate_0;
  _self->x_0 = x_0;
  _self->xx_0 = xx_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list__trmc_take_while_fun1856(kk_function_t _fself, kk_box_t _b_x1009, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_take_while_fun1856__t* _self = kk_function_as(struct kk_std_core_list__trmc_take_while_fun1856__t*, _fself, _ctx);
  kk_std_core_types__cctx _acc_0 = _self->_acc_0; /* ctx<list<5662>> */
  kk_function_t predicate_0 = _self->predicate_0; /* (5662) -> 5663 bool */
  kk_box_t x_0 = _self->x_0; /* 5662 */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<5662> */
  kk_drop_match(_self, {kk_std_core_types__cctx_dup(_acc_0, _ctx);kk_function_dup(predicate_0, _ctx);kk_box_dup(x_0, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);}, {}, _ctx)
  bool _y_x10237_0_1031 = kk_bool_unbox(_b_x1009); /*bool*/;
  kk_std_core_types__list _x_x1857 = kk_std_core_list__mlift_trmc_take_while_10319(_acc_0, predicate_0, x_0, xx_0, _y_x10237_0_1031, _ctx); /*list<5662>*/
  return kk_std_core_types__list_box(_x_x1857, _ctx);
}

kk_std_core_types__list kk_std_core_list__trmc_take_while(kk_std_core_types__list xs, kk_function_t predicate_0, kk_std_core_types__cctx _acc_0, kk_context_t* _ctx) { /* forall<a,e> (xs : list<a>, predicate : (a) -> e bool, ctx<list<a>>) -> e list<a> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1852 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x_0 = _con_x1852->head;
    kk_std_core_types__list xx_0 = _con_x1852->tail;
    kk_reuse_t _ru_x1343 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      _ru_x1343 = (kk_datatype_ptr_reuse(xs, _ctx));
    }
    else {
      kk_box_dup(x_0, _ctx);
      kk_std_core_types__list_dup(xx_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    bool x_1_10450;
    kk_function_t _x_x1854 = kk_function_dup(predicate_0, _ctx); /*(5662) -> 5663 bool*/
    kk_box_t _x_x1853 = kk_box_dup(x_0, _ctx); /*5662*/
    x_1_10450 = kk_function_call(bool, (kk_function_t, kk_box_t, kk_context_t*), _x_x1854, (_x_x1854, _x_x1853, _ctx), _ctx); /*bool*/
    if (kk_yielding(kk_context())) {
      kk_reuse_drop(_ru_x1343,kk_context());
      kk_box_t _x_x1855 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_dash__at_trmc_take_while_fun1856(_acc_0, predicate_0, x_0, xx_0, _ctx), _ctx); /*2447*/
      return kk_std_core_types__list_unbox(_x_x1855, KK_OWNED, _ctx);
    }
    if (x_1_10450) {
      kk_std_core_types__list _trmc_x10092_0 = kk_datatype_null(); /*list<5662>*/;
      kk_std_core_types__list _trmc_x10093_0 = kk_std_core_types__new_Cons(_ru_x1343, kk_field_index_of(struct kk_std_core_types_Cons, tail), x_0, _trmc_x10092_0, _ctx); /*list<5662>*/;
      kk_field_addr_t _b_x1015_1023 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10093_0, _ctx)->tail, _ctx); /*@field-addr<list<5662>>*/;
      { // tailcall
        kk_std_core_types__cctx _x_x1858 = kk_cctx_extend(_acc_0,(kk_std_core_types__list_box(_trmc_x10093_0, _ctx)),_b_x1015_1023,kk_context()); /*ctx<0>*/
        xs = xx_0;
        _acc_0 = _x_x1858;
        goto kk__tailcall;
      }
    }
    {
      kk_reuse_drop(_ru_x1343,kk_context());
      kk_std_core_types__list_drop(xx_0, _ctx);
      kk_box_drop(x_0, _ctx);
      kk_function_drop(predicate_0, _ctx);
      kk_box_t _x_x1859 = kk_cctx_apply(_acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
      return kk_std_core_types__list_unbox(_x_x1859, KK_OWNED, _ctx);
    }
  }
  {
    kk_function_drop(predicate_0, _ctx);
    kk_box_t _x_x1860 = kk_cctx_apply(_acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1860, KK_OWNED, _ctx);
  }
}
 
// Keep only those initial elements that satisfy `predicate`

kk_std_core_types__list kk_std_core_list_take_while(kk_std_core_types__list xs_0, kk_function_t predicate_1, kk_context_t* _ctx) { /* forall<a,e> (xs : list<a>, predicate : (a) -> e bool) -> e list<a> */ 
  kk_std_core_types__cctx _x_x1861 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_take_while(xs_0, predicate_1, _x_x1861, _ctx);
}
 
// Concatenate all strings in a list in reverse order

kk_string_t kk_std_core_list_reverse_join(kk_std_core_types__list xs, kk_context_t* _ctx) { /* (xs : list<string>) -> string */ 
  kk_std_core_types__list xs_0_10031 = kk_std_core_list_reverse_acc(kk_std_core_types__new_Nil(_ctx), xs, _ctx); /*list<string>*/;
  if (kk_std_core_types__is_Nil(xs_0_10031, _ctx)) {
    return kk_string_empty();
  }
  {
    struct kk_std_core_types_Cons* _con_x1863 = kk_std_core_types__as_Cons(xs_0_10031, _ctx);
    kk_box_t _box_x1032 = _con_x1863->head;
    kk_std_core_types__list _pat_1 = _con_x1863->tail;
    if (kk_std_core_types__is_Nil(_pat_1, _ctx)) {
      kk_string_t x = kk_string_unbox(_box_x1032);
      if kk_likely(kk_datatype_ptr_is_unique(xs_0_10031, _ctx)) {
        kk_datatype_ptr_free_small(xs_0_10031, _ctx);
      }
      else {
        kk_string_dup(x, _ctx);
        kk_datatype_ptr_decref_small(xs_0_10031, _ctx);
      }
      return x;
    }
  }
  {
    struct kk_std_core_types_Cons* _con_x1864 = kk_std_core_types__as_Cons(xs_0_10031, _ctx);
    kk_box_t _box_x1033 = _con_x1864->head;
    kk_std_core_types__list _pat_3 = _con_x1864->tail;
    struct kk_std_core_types_Cons* _con_x1865 = kk_std_core_types__as_Cons(_pat_3, _ctx);
    kk_box_t _box_x1034 = _con_x1865->head;
    kk_std_core_types__list _pat_4 = _con_x1865->tail;
    if (kk_std_core_types__is_Nil(_pat_4, _ctx)) {
      kk_string_t x_0 = kk_string_unbox(_box_x1033);
      kk_string_t y = kk_string_unbox(_box_x1034);
      if kk_likely(kk_datatype_ptr_is_unique(xs_0_10031, _ctx)) {
        if kk_likely(kk_datatype_ptr_is_unique(_pat_3, _ctx)) {
          kk_datatype_ptr_free_small(_pat_3, _ctx);
        }
        else {
          kk_string_dup(y, _ctx);
          kk_datatype_ptr_decref_small(_pat_3, _ctx);
        }
        kk_datatype_ptr_free_small(xs_0_10031, _ctx);
      }
      else {
        kk_string_dup(x_0, _ctx);
        kk_string_dup(y, _ctx);
        kk_datatype_ptr_decref_small(xs_0_10031, _ctx);
      }
      return kk_std_core_types__lp__plus__plus__rp_(x_0, y, _ctx);
    }
  }
  {
    kk_vector_t _x_x1866 = kk_std_core_vector_unvlist(xs_0_10031, _ctx); /*vector<1166>*/
    return kk_std_core_string_vector_fs_join(_x_x1866, _ctx);
  }
}
 
// lifted local: concat, concat-pre

kk_std_core_types__list kk_std_core_list__trmc_lift_concat_6546(kk_std_core_types__list ys, kk_std_core_types__list zss, kk_std_core_types__cctx _acc, kk_context_t* _ctx) { /* forall<a> (ys : list<a>, zss : list<list<a>>, ctx<list<a>>) -> list<a> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(ys, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1870 = kk_std_core_types__as_Cons(ys, _ctx);
    kk_box_t y = _con_x1870->head;
    kk_std_core_types__list yy = _con_x1870->tail;
    kk_reuse_t _ru_x1347 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(ys, _ctx)) {
      _ru_x1347 = (kk_datatype_ptr_reuse(ys, _ctx));
    }
    else {
      kk_box_dup(y, _ctx);
      kk_std_core_types__list_dup(yy, _ctx);
      kk_datatype_ptr_decref_small(ys, _ctx);
    }
    kk_std_core_types__list _trmc_x10094 = kk_datatype_null(); /*list<5772>*/;
    kk_std_core_types__list _trmc_x10095 = kk_std_core_types__new_Cons(_ru_x1347, 0, y, _trmc_x10094, _ctx); /*list<5772>*/;
    kk_field_addr_t _b_x1040_1046 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10095, _ctx)->tail, _ctx); /*@field-addr<list<5772>>*/;
    { // tailcall
      kk_std_core_types__cctx _x_x1871 = kk_cctx_extend_linear(_acc,(kk_std_core_types__list_box(_trmc_x10095, _ctx)),_b_x1040_1046,kk_context()); /*ctx<0>*/
      ys = yy;
      _acc = _x_x1871;
      goto kk__tailcall;
    }
  }
  if (kk_std_core_types__is_Cons(zss, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1872 = kk_std_core_types__as_Cons(zss, _ctx);
    kk_box_t _box_x1041 = _con_x1872->head;
    kk_std_core_types__list zzs = _con_x1872->tail;
    kk_std_core_types__list zs = kk_std_core_types__list_unbox(_box_x1041, KK_BORROWED, _ctx);
    if kk_likely(kk_datatype_ptr_is_unique(zss, _ctx)) {
      kk_datatype_ptr_free_small(zss, _ctx);
    }
    else {
      kk_std_core_types__list_dup(zs, _ctx);
      kk_std_core_types__list_dup(zzs, _ctx);
      kk_datatype_ptr_decref_small(zss, _ctx);
    }
    { // tailcall
      ys = zs;
      zss = zzs;
      goto kk__tailcall;
    }
  }
  {
    kk_box_t _x_x1873 = kk_cctx_apply_linear(_acc,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1873, KK_OWNED, _ctx);
  }
}
 
// lifted local: concat, concat-pre

kk_std_core_types__list kk_std_core_list__lift_concat_6546(kk_std_core_types__list ys_0, kk_std_core_types__list zss_0, kk_context_t* _ctx) { /* forall<a> (ys : list<a>, zss : list<list<a>>) -> list<a> */ 
  kk_std_core_types__cctx _x_x1874 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_lift_concat_6546(ys_0, zss_0, _x_x1874, _ctx);
}
 
// monadic lift

kk_std_core_types__list kk_std_core_list__mlift_trmc_lift_flatmap_6547_10320(kk_std_core_types__cctx _acc, kk_function_t f, kk_std_core_types__list zz, kk_std_core_types__list ys_1_10038, kk_context_t* _ctx) { /* forall<a,b,e> (ctx<list<b>>, f : (a) -> e list<b>, zz : list<a>, ys@1@10038 : list<b>) -> e list<b> */ 
  return kk_std_core_list__trmc_lift_flatmap_6547(f, ys_1_10038, zz, _acc, _ctx);
}
 
// lifted local: flatmap, flatmap-pre


// lift anonymous function
struct kk_std_core_list__trmc_lift_flatmap_6547_fun1881__t {
  struct kk_function_s _base;
  kk_std_core_types__cctx _acc_0;
  kk_function_t f_0;
  kk_std_core_types__list zz_0;
};
static kk_box_t kk_std_core_list__trmc_lift_flatmap_6547_fun1881(kk_function_t _fself, kk_box_t _b_x1059, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_dash__at_trmc_lift_flatmap_6547_fun1881(kk_std_core_types__cctx _acc_0, kk_function_t f_0, kk_std_core_types__list zz_0, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_lift_flatmap_6547_fun1881__t* _self = kk_function_alloc_as(struct kk_std_core_list__trmc_lift_flatmap_6547_fun1881__t, 5, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list__trmc_lift_flatmap_6547_fun1881, kk_context());
  _self->_acc_0 = _acc_0;
  _self->f_0 = f_0;
  _self->zz_0 = zz_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list__trmc_lift_flatmap_6547_fun1881(kk_function_t _fself, kk_box_t _b_x1059, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_lift_flatmap_6547_fun1881__t* _self = kk_function_as(struct kk_std_core_list__trmc_lift_flatmap_6547_fun1881__t*, _fself, _ctx);
  kk_std_core_types__cctx _acc_0 = _self->_acc_0; /* ctx<list<5864>> */
  kk_function_t f_0 = _self->f_0; /* (5863) -> 5865 list<5864> */
  kk_std_core_types__list zz_0 = _self->zz_0; /* list<5863> */
  kk_drop_match(_self, {kk_std_core_types__cctx_dup(_acc_0, _ctx);kk_function_dup(f_0, _ctx);kk_std_core_types__list_dup(zz_0, _ctx);}, {}, _ctx)
  kk_std_core_types__list ys_1_10038_0_1071 = kk_std_core_types__list_unbox(_b_x1059, KK_OWNED, _ctx); /*list<5864>*/;
  kk_std_core_types__list _x_x1882 = kk_std_core_list__mlift_trmc_lift_flatmap_6547_10320(_acc_0, f_0, zz_0, ys_1_10038_0_1071, _ctx); /*list<5864>*/
  return kk_std_core_types__list_box(_x_x1882, _ctx);
}

kk_std_core_types__list kk_std_core_list__trmc_lift_flatmap_6547(kk_function_t f_0, kk_std_core_types__list ys, kk_std_core_types__list zs, kk_std_core_types__cctx _acc_0, kk_context_t* _ctx) { /* forall<a,b,e> (f : (a) -> e list<b>, ys : list<b>, zs : list<a>, ctx<list<b>>) -> e list<b> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(ys, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1876 = kk_std_core_types__as_Cons(ys, _ctx);
    kk_box_t y = _con_x1876->head;
    kk_std_core_types__list yy = _con_x1876->tail;
    kk_reuse_t _ru_x1349 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(ys, _ctx)) {
      _ru_x1349 = (kk_datatype_ptr_reuse(ys, _ctx));
    }
    else {
      kk_box_dup(y, _ctx);
      kk_std_core_types__list_dup(yy, _ctx);
      kk_datatype_ptr_decref_small(ys, _ctx);
    }
    kk_std_core_types__list _trmc_x10096 = kk_datatype_null(); /*list<5864>*/;
    kk_std_core_types__list _trmc_x10097 = kk_std_core_types__new_Cons(_ru_x1349, kk_field_index_of(struct kk_std_core_types_Cons, tail), y, _trmc_x10096, _ctx); /*list<5864>*/;
    kk_field_addr_t _b_x1057_1064 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10097, _ctx)->tail, _ctx); /*@field-addr<list<5864>>*/;
    { // tailcall
      kk_std_core_types__cctx _x_x1877 = kk_cctx_extend(_acc_0,(kk_std_core_types__list_box(_trmc_x10097, _ctx)),_b_x1057_1064,kk_context()); /*ctx<0>*/
      ys = yy;
      _acc_0 = _x_x1877;
      goto kk__tailcall;
    }
  }
  if (kk_std_core_types__is_Cons(zs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1878 = kk_std_core_types__as_Cons(zs, _ctx);
    kk_box_t z = _con_x1878->head;
    kk_std_core_types__list zz_0 = _con_x1878->tail;
    if kk_likely(kk_datatype_ptr_is_unique(zs, _ctx)) {
      kk_datatype_ptr_free_small(zs, _ctx);
    }
    else {
      kk_box_dup(z, _ctx);
      kk_std_core_types__list_dup(zz_0, _ctx);
      kk_datatype_ptr_decref_small(zs, _ctx);
    }
    kk_std_core_types__list x_10455;
    kk_function_t _x_x1879 = kk_function_dup(f_0, _ctx); /*(5863) -> 5865 list<5864>*/
    x_10455 = kk_function_call(kk_std_core_types__list, (kk_function_t, kk_box_t, kk_context_t*), _x_x1879, (_x_x1879, z, _ctx), _ctx); /*list<5864>*/
    if (kk_yielding(kk_context())) {
      kk_std_core_types__list_drop(x_10455, _ctx);
      kk_box_t _x_x1880 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_dash__at_trmc_lift_flatmap_6547_fun1881(_acc_0, f_0, zz_0, _ctx), _ctx); /*2447*/
      return kk_std_core_types__list_unbox(_x_x1880, KK_OWNED, _ctx);
    }
    { // tailcall
      ys = x_10455;
      zs = zz_0;
      goto kk__tailcall;
    }
  }
  {
    kk_function_drop(f_0, _ctx);
    kk_box_t _x_x1883 = kk_cctx_apply(_acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1883, KK_OWNED, _ctx);
  }
}
 
// lifted local: flatmap, flatmap-pre

kk_std_core_types__list kk_std_core_list__lift_flatmap_6547(kk_function_t f_1, kk_std_core_types__list ys_0, kk_std_core_types__list zs_0, kk_context_t* _ctx) { /* forall<a,b,e> (f : (a) -> e list<b>, ys : list<b>, zs : list<a>) -> e list<b> */ 
  kk_std_core_types__cctx _x_x1884 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_lift_flatmap_6547(f_1, ys_0, zs_0, _x_x1884, _ctx);
}
 
// monadic lift

kk_std_core_types__list kk_std_core_list__mlift_trmc_flatmap_maybe_10321(kk_std_core_types__cctx _acc, kk_function_t f, kk_std_core_types__list xx, kk_std_core_types__maybe _y_x10249, kk_context_t* _ctx) { /* forall<a,b,e> (ctx<list<b>>, f : (a) -> e maybe<b>, xx : list<a>, maybe<b>) -> e list<b> */ 
  if (kk_std_core_types__is_Just(_y_x10249, _ctx)) {
    kk_box_t y = _y_x10249._cons.Just.value;
    kk_std_core_types__list _trmc_x10098 = kk_datatype_null(); /*list<5951>*/;
    kk_std_core_types__list _trmc_x10099 = kk_std_core_types__new_Cons(kk_reuse_null, kk_field_index_of(struct kk_std_core_types_Cons, tail), y, _trmc_x10098, _ctx); /*list<5951>*/;
    kk_field_addr_t _b_x1077_1080 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10099, _ctx)->tail, _ctx); /*@field-addr<list<5951>>*/;
    kk_std_core_types__cctx _x_x1886 = kk_cctx_extend(_acc,(kk_std_core_types__list_box(_trmc_x10099, _ctx)),_b_x1077_1080,kk_context()); /*ctx<0>*/
    return kk_std_core_list__trmc_flatmap_maybe(xx, f, _x_x1886, _ctx);
  }
  {
    return kk_std_core_list__trmc_flatmap_maybe(xx, f, _acc, _ctx);
  }
}
 
// Concatenate the `Just` result elements from applying a function to all elements.


// lift anonymous function
struct kk_std_core_list__trmc_flatmap_maybe_fun1890__t {
  struct kk_function_s _base;
  kk_std_core_types__cctx _acc_0;
  kk_function_t f_0;
  kk_std_core_types__list xx_0;
};
static kk_box_t kk_std_core_list__trmc_flatmap_maybe_fun1890(kk_function_t _fself, kk_box_t _b_x1085, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_dash__at_trmc_flatmap_maybe_fun1890(kk_std_core_types__cctx _acc_0, kk_function_t f_0, kk_std_core_types__list xx_0, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_flatmap_maybe_fun1890__t* _self = kk_function_alloc_as(struct kk_std_core_list__trmc_flatmap_maybe_fun1890__t, 5, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list__trmc_flatmap_maybe_fun1890, kk_context());
  _self->_acc_0 = _acc_0;
  _self->f_0 = f_0;
  _self->xx_0 = xx_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list__trmc_flatmap_maybe_fun1890(kk_function_t _fself, kk_box_t _b_x1085, kk_context_t* _ctx) {
  struct kk_std_core_list__trmc_flatmap_maybe_fun1890__t* _self = kk_function_as(struct kk_std_core_list__trmc_flatmap_maybe_fun1890__t*, _fself, _ctx);
  kk_std_core_types__cctx _acc_0 = _self->_acc_0; /* ctx<list<5951>> */
  kk_function_t f_0 = _self->f_0; /* (5950) -> 5952 maybe<5951> */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<5950> */
  kk_drop_match(_self, {kk_std_core_types__cctx_dup(_acc_0, _ctx);kk_function_dup(f_0, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);}, {}, _ctx)
  kk_std_core_types__maybe _y_x10249_0_1103 = kk_std_core_types__maybe_unbox(_b_x1085, KK_OWNED, _ctx); /*maybe<5951>*/;
  kk_std_core_types__list _x_x1891 = kk_std_core_list__mlift_trmc_flatmap_maybe_10321(_acc_0, f_0, xx_0, _y_x10249_0_1103, _ctx); /*list<5951>*/
  return kk_std_core_types__list_box(_x_x1891, _ctx);
}

kk_std_core_types__list kk_std_core_list__trmc_flatmap_maybe(kk_std_core_types__list xs, kk_function_t f_0, kk_std_core_types__cctx _acc_0, kk_context_t* _ctx) { /* forall<a,b,e> (xs : list<a>, f : (a) -> e maybe<b>, ctx<list<b>>) -> e list<b> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1887 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1887->head;
    kk_std_core_types__list xx_0 = _con_x1887->tail;
    kk_reuse_t _ru_x1351 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      _ru_x1351 = (kk_datatype_ptr_reuse(xs, _ctx));
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    kk_std_core_types__maybe x_0_10461;
    kk_function_t _x_x1888 = kk_function_dup(f_0, _ctx); /*(5950) -> 5952 maybe<5951>*/
    x_0_10461 = kk_function_call(kk_std_core_types__maybe, (kk_function_t, kk_box_t, kk_context_t*), _x_x1888, (_x_x1888, x, _ctx), _ctx); /*maybe<5951>*/
    if (kk_yielding(kk_context())) {
      kk_reuse_drop(_ru_x1351,kk_context());
      kk_std_core_types__maybe_drop(x_0_10461, _ctx);
      kk_box_t _x_x1889 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_dash__at_trmc_flatmap_maybe_fun1890(_acc_0, f_0, xx_0, _ctx), _ctx); /*2447*/
      return kk_std_core_types__list_unbox(_x_x1889, KK_OWNED, _ctx);
    }
    if (kk_std_core_types__is_Just(x_0_10461, _ctx)) {
      kk_box_t y_0 = x_0_10461._cons.Just.value;
      kk_std_core_types__list _trmc_x10098_0 = kk_datatype_null(); /*list<5951>*/;
      kk_std_core_types__list _trmc_x10099_0 = kk_std_core_types__new_Cons(_ru_x1351, kk_field_index_of(struct kk_std_core_types_Cons, tail), y_0, _trmc_x10098_0, _ctx); /*list<5951>*/;
      kk_field_addr_t _b_x1091_1097 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10099_0, _ctx)->tail, _ctx); /*@field-addr<list<5951>>*/;
      { // tailcall
        kk_std_core_types__cctx _x_x1892 = kk_cctx_extend(_acc_0,(kk_std_core_types__list_box(_trmc_x10099_0, _ctx)),_b_x1091_1097,kk_context()); /*ctx<0>*/
        xs = xx_0;
        _acc_0 = _x_x1892;
        goto kk__tailcall;
      }
    }
    {
      kk_reuse_drop(_ru_x1351,kk_context());
      { // tailcall
        xs = xx_0;
        goto kk__tailcall;
      }
    }
  }
  {
    kk_function_drop(f_0, _ctx);
    kk_box_t _x_x1893 = kk_cctx_apply(_acc_0,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1893, KK_OWNED, _ctx);
  }
}
 
// Concatenate the `Just` result elements from applying a function to all elements.

kk_std_core_types__list kk_std_core_list_flatmap_maybe(kk_std_core_types__list xs_0, kk_function_t f_1, kk_context_t* _ctx) { /* forall<a,b,e> (xs : list<a>, f : (a) -> e maybe<b>) -> e list<b> */ 
  kk_std_core_types__cctx _x_x1894 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_flatmap_maybe(xs_0, f_1, _x_x1894, _ctx);
}
 
// Concatenate a list of `:maybe` values

kk_std_core_types__list kk_std_core_list__trmc_concat_maybe(kk_std_core_types__list xs, kk_std_core_types__cctx _acc, kk_context_t* _ctx) { /* forall<a> (xs : list<maybe<a>>, ctx<list<a>>) -> list<a> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1895 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t _box_x1104 = _con_x1895->head;
    kk_std_core_types__list xx = _con_x1895->tail;
    kk_std_core_types__maybe x = kk_std_core_types__maybe_unbox(_box_x1104, KK_BORROWED, _ctx);
    kk_reuse_t _ru_x1352 = kk_reuse_null; /*@reuse*/;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_std_core_types__maybe_dup(x, _ctx);
      kk_box_drop(_box_x1104, _ctx);
      _ru_x1352 = (kk_datatype_ptr_reuse(xs, _ctx));
    }
    else {
      kk_std_core_types__maybe_dup(x, _ctx);
      kk_std_core_types__list_dup(xx, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    if (kk_std_core_types__is_Just(x, _ctx)) {
      kk_box_t y = x._cons.Just.value;
      kk_std_core_types__list _trmc_x10100 = kk_datatype_null(); /*list<6016>*/;
      kk_std_core_types__list _trmc_x10101 = kk_std_core_types__new_Cons(_ru_x1352, 0, y, _trmc_x10100, _ctx); /*list<6016>*/;
      kk_field_addr_t _b_x1110_1115 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10101, _ctx)->tail, _ctx); /*@field-addr<list<6016>>*/;
      { // tailcall
        kk_std_core_types__cctx _x_x1896 = kk_cctx_extend_linear(_acc,(kk_std_core_types__list_box(_trmc_x10101, _ctx)),_b_x1110_1115,kk_context()); /*ctx<0>*/
        xs = xx;
        _acc = _x_x1896;
        goto kk__tailcall;
      }
    }
    {
      kk_reuse_drop(_ru_x1352,kk_context());
      { // tailcall
        xs = xx;
        goto kk__tailcall;
      }
    }
  }
  {
    kk_box_t _x_x1897 = kk_cctx_apply_linear(_acc,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1897, KK_OWNED, _ctx);
  }
}
 
// Concatenate a list of `:maybe` values

kk_std_core_types__list kk_std_core_list_concat_maybe(kk_std_core_types__list xs_0, kk_context_t* _ctx) { /* forall<a> (xs : list<maybe<a>>) -> list<a> */ 
  kk_std_core_types__cctx _x_x1898 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_concat_maybe(xs_0, _x_x1898, _ctx);
}
 
// Return the last element of a list (or `Nothing` for the empty list)

kk_std_core_types__maybe kk_std_core_list_last(kk_std_core_types__list xs, kk_context_t* _ctx) { /* forall<a> (xs : list<a>) -> maybe<a> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1899 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_std_core_types__list _pat_0 = _con_x1899->tail;
    if (kk_std_core_types__is_Nil(_pat_0, _ctx)) {
      kk_box_t x = _con_x1899->head;
      if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
        kk_datatype_ptr_free_small(xs, _ctx);
      }
      else {
        kk_box_dup(x, _ctx);
        kk_datatype_ptr_decref_small(xs, _ctx);
      }
      return kk_std_core_types__new_Just(x, _ctx);
    }
  }
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1900 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t _pat_2 = _con_x1900->head;
    kk_std_core_types__list xx = _con_x1900->tail;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_box_drop(_pat_2, _ctx);
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_std_core_types__list_dup(xx, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    { // tailcall
      xs = xx;
      goto kk__tailcall;
    }
  }
  {
    return kk_std_core_types__new_Nothing(_ctx);
  }
}
 
// Return the list without its last element.
// Return an empty list for an empty list.

kk_std_core_types__list kk_std_core_list__trmc_init(kk_std_core_types__list xs, kk_std_core_types__cctx _acc, kk_context_t* _ctx) { /* forall<a> (xs : list<a>, ctx<list<a>>) -> list<a> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1901 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_std_core_types__list xx = _con_x1901->tail;
    if (kk_std_core_types__is_Cons(xx, _ctx)) {
      struct kk_std_core_types_Cons* _con_x1902 = kk_std_core_types__as_Cons(xx, _ctx);
      kk_box_t x = _con_x1901->head;
      kk_reuse_t _ru_x1355 = kk_reuse_null; /*@reuse*/;
      if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
        _ru_x1355 = (kk_datatype_ptr_reuse(xs, _ctx));
      }
      else {
        kk_box_dup(x, _ctx);
        kk_std_core_types__list_dup(xx, _ctx);
        kk_datatype_ptr_decref_small(xs, _ctx);
      }
      kk_std_core_types__list _trmc_x10102 = kk_datatype_null(); /*list<6107>*/;
      kk_std_core_types__list _trmc_x10103 = kk_std_core_types__new_Cons(_ru_x1355, 0, x, _trmc_x10102, _ctx); /*list<6107>*/;
      kk_field_addr_t _b_x1126_1131 = kk_field_addr_create(&kk_std_core_types__as_Cons(_trmc_x10103, _ctx)->tail, _ctx); /*@field-addr<list<6107>>*/;
      { // tailcall
        kk_std_core_types__cctx _x_x1903 = kk_cctx_extend_linear(_acc,(kk_std_core_types__list_box(_trmc_x10103, _ctx)),_b_x1126_1131,kk_context()); /*ctx<0>*/
        xs = xx;
        _acc = _x_x1903;
        goto kk__tailcall;
      }
    }
  }
  {
    kk_std_core_types__list_drop(xs, _ctx);
    kk_box_t _x_x1904 = kk_cctx_apply_linear(_acc,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*-1*/
    return kk_std_core_types__list_unbox(_x_x1904, KK_OWNED, _ctx);
  }
}
 
// Return the list without its last element.
// Return an empty list for an empty list.

kk_std_core_types__list kk_std_core_list_init(kk_std_core_types__list xs_0, kk_context_t* _ctx) { /* forall<a> (xs : list<a>) -> list<a> */ 
  kk_std_core_types__cctx _x_x1905 = kk_cctx_empty(kk_context()); /*ctx<0>*/
  return kk_std_core_list__trmc_init(xs_0, _x_x1905, _ctx);
}
 
// Return the prefix of list and its last element.

kk_std_core_types__maybe2 kk_std_core_list_split_last(kk_std_core_types__list xs, kk_std_core_types___at_optional acc, kk_context_t* _ctx) { /* forall<a> (xs : list<a>, acc : ? (ctx<list<a>>)) -> maybe2<list<a>,a> */ 
  kk__tailcall: ;
  kk_std_core_types__cctx _uniq_acc_6123;
  if (kk_std_core_types__is_OptArg(acc, _ctx)) {
    kk_box_t _box_x1137 = acc._cons._OptArg.value;
    kk_std_core_types__cctx _uniq_acc_6124 = kk_std_core_types__cctx_unbox(_box_x1137, KK_BORROWED, _ctx);
    kk_std_core_types__cctx_dup(_uniq_acc_6124, _ctx);
    kk_std_core_types___at_optional_drop(acc, _ctx);
    _uniq_acc_6123 = _uniq_acc_6124; /*ctx<list<6232>>*/
  }
  else {
    _uniq_acc_6123 = kk_cctx_empty(kk_context()); /*ctx<list<6232>>*/
  }
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1906 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_std_core_types__list xx = _con_x1906->tail;
    if (kk_std_core_types__is_Cons(xx, _ctx)) {
      struct kk_std_core_types_Cons* _con_x1907 = kk_std_core_types__as_Cons(xx, _ctx);
      kk_box_t x = _con_x1906->head;
      kk_reuse_t _ru_x1356 = kk_reuse_null; /*@reuse*/;
      if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
        _ru_x1356 = (kk_datatype_ptr_reuse(xs, _ctx));
      }
      else {
        kk_box_dup(x, _ctx);
        kk_std_core_types__list_dup(xx, _ctx);
        kk_datatype_ptr_decref_small(xs, _ctx);
      }
      kk_std_core_types__list _cctx_x6182;
      kk_std_core_types__list _x_x1908 = kk_datatype_null(); /*list<6232>*/
      _cctx_x6182 = kk_std_core_types__new_Cons(_ru_x1356, kk_field_index_of(struct kk_std_core_types_Cons, tail), x, _x_x1908, _ctx); /*list<6232>*/
      kk_field_addr_t _cctx_x6183 = kk_field_addr_create(&kk_std_core_types__as_Cons(_cctx_x6182, _ctx)->tail, _ctx); /*@field-addr<list<6232>>*/;
      kk_std_core_types__cctx _b_x1146_1151;
      kk_std_core_types__cctx _x_x1909 = kk_cctx_create((kk_std_core_types__list_box(_cctx_x6182, _ctx)),_cctx_x6183,kk_context()); /*cctx<0,1>*/
      _b_x1146_1151 = kk_cctx_compose(_uniq_acc_6123,_x_x1909,kk_context()); /*cctx<list<6232>,list<6232>>*/
      { // tailcall
        kk_std_core_types___at_optional _x_x1910 = kk_std_core_types__new_OptArg(kk_std_core_types__cctx_box(_b_x1146_1151, _ctx), _ctx); /*? 7*/
        xs = xx;
        acc = _x_x1910;
        goto kk__tailcall;
      }
    }
  }
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1911 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_std_core_types__list _pat_5 = _con_x1911->tail;
    kk_box_t x_0 = _con_x1911->head;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_box_dup(x_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    kk_std_core_types__list _b_x1149_1154;
    kk_box_t _x_x1912 = kk_cctx_apply(_uniq_acc_6123,(kk_std_core_types__list_box(kk_std_core_types__new_Nil(_ctx), _ctx)),kk_context()); /*384*/
    _b_x1149_1154 = kk_std_core_types__list_unbox(_x_x1912, KK_OWNED, _ctx); /*list<6232>*/
    return kk_std_core_types__new_Just2(kk_std_core_types__list_box(_b_x1149_1154, _ctx), x_0, _ctx);
  }
  {
    kk_std_core_types__cctx_drop(_uniq_acc_6123, _ctx);
    return kk_std_core_types__new_Nothing2(_ctx);
  }
}
 
// Get (zero-based) element `n`  of a list. Return a `:maybe` type.

kk_std_core_types__maybe kk_std_core_list__index(kk_std_core_types__list xs, kk_integer_t n, kk_context_t* _ctx) { /* forall<a> (xs : list<a>, n : int) -> maybe<a> */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1913 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1913->head;
    kk_std_core_types__list xx = _con_x1913->tail;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    bool _match_x1199 = kk_integer_gt_borrow(n,(kk_integer_from_small(0)),kk_context()); /*bool*/;
    if (_match_x1199) {
      kk_box_drop(x, _ctx);
      { // tailcall
        kk_integer_t _x_x1914 = kk_integer_add_small_const(n, -1, _ctx); /*int*/
        xs = xx;
        n = _x_x1914;
        goto kk__tailcall;
      }
    }
    {
      kk_std_core_types__list_drop(xx, _ctx);
      bool _match_x1200;
      bool _brw_x1201 = kk_integer_eq_borrow(n,(kk_integer_from_small(0)),kk_context()); /*bool*/;
      kk_integer_drop(n, _ctx);
      _match_x1200 = _brw_x1201; /*bool*/
      if (_match_x1200) {
        return kk_std_core_types__new_Just(x, _ctx);
      }
      {
        kk_box_drop(x, _ctx);
        return kk_std_core_types__new_Nothing(_ctx);
      }
    }
  }
  {
    kk_integer_drop(n, _ctx);
    return kk_std_core_types__new_Nothing(_ctx);
  }
}
 
// monadic lift

bool kk_std_core_list__mlift_all_10322(kk_function_t predicate, kk_std_core_types__list xx, bool _y_x10255, kk_context_t* _ctx) { /* forall<a,e> (predicate : (a) -> e bool, xx : list<a>, bool) -> e bool */ 
  if (_y_x10255) {
    return kk_std_core_list_all(xx, predicate, _ctx);
  }
  {
    kk_std_core_types__list_drop(xx, _ctx);
    kk_function_drop(predicate, _ctx);
    return false;
  }
}
 
// Do all elements satisfy a predicate ?


// lift anonymous function
struct kk_std_core_list_all_fun1918__t {
  struct kk_function_s _base;
  kk_function_t predicate_0;
  kk_std_core_types__list xx_0;
};
static kk_box_t kk_std_core_list_all_fun1918(kk_function_t _fself, kk_box_t _b_x1159, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_all_fun1918(kk_function_t predicate_0, kk_std_core_types__list xx_0, kk_context_t* _ctx) {
  struct kk_std_core_list_all_fun1918__t* _self = kk_function_alloc_as(struct kk_std_core_list_all_fun1918__t, 3, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_all_fun1918, kk_context());
  _self->predicate_0 = predicate_0;
  _self->xx_0 = xx_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list_all_fun1918(kk_function_t _fself, kk_box_t _b_x1159, kk_context_t* _ctx) {
  struct kk_std_core_list_all_fun1918__t* _self = kk_function_as(struct kk_std_core_list_all_fun1918__t*, _fself, _ctx);
  kk_function_t predicate_0 = _self->predicate_0; /* (6369) -> 6370 bool */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<6369> */
  kk_drop_match(_self, {kk_function_dup(predicate_0, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);}, {}, _ctx)
  bool _y_x10255_0_1161 = kk_bool_unbox(_b_x1159); /*bool*/;
  bool _x_x1919 = kk_std_core_list__mlift_all_10322(predicate_0, xx_0, _y_x10255_0_1161, _ctx); /*bool*/
  return kk_bool_box(_x_x1919);
}

bool kk_std_core_list_all(kk_std_core_types__list xs, kk_function_t predicate_0, kk_context_t* _ctx) { /* forall<a,e> (xs : list<a>, predicate : (a) -> e bool) -> e bool */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1915 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1915->head;
    kk_std_core_types__list xx_0 = _con_x1915->tail;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    bool x_0_10464;
    kk_function_t _x_x1916 = kk_function_dup(predicate_0, _ctx); /*(6369) -> 6370 bool*/
    x_0_10464 = kk_function_call(bool, (kk_function_t, kk_box_t, kk_context_t*), _x_x1916, (_x_x1916, x, _ctx), _ctx); /*bool*/
    if (kk_yielding(kk_context())) {
      kk_box_t _x_x1917 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_all_fun1918(predicate_0, xx_0, _ctx), _ctx); /*2447*/
      return kk_bool_unbox(_x_x1917);
    }
    if (x_0_10464) { // tailcall
                     xs = xx_0;
                     goto kk__tailcall;
    }
    {
      kk_std_core_types__list_drop(xx_0, _ctx);
      kk_function_drop(predicate_0, _ctx);
      return false;
    }
  }
  {
    kk_function_drop(predicate_0, _ctx);
    return true;
  }
}
 
// monadic lift

bool kk_std_core_list__mlift_any_10323(kk_function_t predicate, kk_std_core_types__list xx, bool _y_x10259, kk_context_t* _ctx) { /* forall<a,e> (predicate : (a) -> e bool, xx : list<a>, bool) -> e bool */ 
  if (_y_x10259) {
    kk_std_core_types__list_drop(xx, _ctx);
    kk_function_drop(predicate, _ctx);
    return true;
  }
  {
    return kk_std_core_list_any(xx, predicate, _ctx);
  }
}
 
// Are there any elements in a list that satisfy a predicate ?


// lift anonymous function
struct kk_std_core_list_any_fun1923__t {
  struct kk_function_s _base;
  kk_function_t predicate_0;
  kk_std_core_types__list xx_0;
};
static kk_box_t kk_std_core_list_any_fun1923(kk_function_t _fself, kk_box_t _b_x1163, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_any_fun1923(kk_function_t predicate_0, kk_std_core_types__list xx_0, kk_context_t* _ctx) {
  struct kk_std_core_list_any_fun1923__t* _self = kk_function_alloc_as(struct kk_std_core_list_any_fun1923__t, 3, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_list_any_fun1923, kk_context());
  _self->predicate_0 = predicate_0;
  _self->xx_0 = xx_0;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_list_any_fun1923(kk_function_t _fself, kk_box_t _b_x1163, kk_context_t* _ctx) {
  struct kk_std_core_list_any_fun1923__t* _self = kk_function_as(struct kk_std_core_list_any_fun1923__t*, _fself, _ctx);
  kk_function_t predicate_0 = _self->predicate_0; /* (6416) -> 6417 bool */
  kk_std_core_types__list xx_0 = _self->xx_0; /* list<6416> */
  kk_drop_match(_self, {kk_function_dup(predicate_0, _ctx);kk_std_core_types__list_dup(xx_0, _ctx);}, {}, _ctx)
  bool _y_x10259_0_1165 = kk_bool_unbox(_b_x1163); /*bool*/;
  bool _x_x1924 = kk_std_core_list__mlift_any_10323(predicate_0, xx_0, _y_x10259_0_1165, _ctx); /*bool*/
  return kk_bool_box(_x_x1924);
}

bool kk_std_core_list_any(kk_std_core_types__list xs, kk_function_t predicate_0, kk_context_t* _ctx) { /* forall<a,e> (xs : list<a>, predicate : (a) -> e bool) -> e bool */ 
  kk__tailcall: ;
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1920 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t x = _con_x1920->head;
    kk_std_core_types__list xx_0 = _con_x1920->tail;
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_box_dup(x, _ctx);
      kk_std_core_types__list_dup(xx_0, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    bool x_0_10467;
    kk_function_t _x_x1921 = kk_function_dup(predicate_0, _ctx); /*(6416) -> 6417 bool*/
    x_0_10467 = kk_function_call(bool, (kk_function_t, kk_box_t, kk_context_t*), _x_x1921, (_x_x1921, x, _ctx), _ctx); /*bool*/
    if (kk_yielding(kk_context())) {
      kk_box_t _x_x1922 = kk_std_core_hnd_yield_extend(kk_std_core_list_new_any_fun1923(predicate_0, xx_0, _ctx), _ctx); /*2447*/
      return kk_bool_unbox(_x_x1922);
    }
    if (x_0_10467) {
      kk_std_core_types__list_drop(xx_0, _ctx);
      kk_function_drop(predicate_0, _ctx);
      return true;
    }
    { // tailcall
      xs = xx_0;
      goto kk__tailcall;
    }
  }
  {
    kk_function_drop(predicate_0, _ctx);
    return false;
  }
}
 
// Return the sum of a list of integers


// lift anonymous function
struct kk_std_core_list_sum_fun1926__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_list_sum_fun1926(kk_function_t _fself, kk_box_t _b_x1169, kk_box_t _b_x1170, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_sum_fun1926(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_list_sum_fun1926, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_list_sum_fun1926(kk_function_t _fself, kk_box_t _b_x1169, kk_box_t _b_x1170, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_integer_t _x_x1927;
  kk_integer_t _x_x1928 = kk_integer_unbox(_b_x1169, _ctx); /*int*/
  kk_integer_t _x_x1929 = kk_integer_unbox(_b_x1170, _ctx); /*int*/
  _x_x1927 = kk_std_core_int__lp__plus__rp_(_x_x1928, _x_x1929, _ctx); /*int*/
  return kk_integer_box(_x_x1927, _ctx);
}

kk_integer_t kk_std_core_list_sum(kk_std_core_types__list xs, kk_context_t* _ctx) { /* (xs : list<int>) -> int */ 
  kk_box_t _x_x1925 = kk_std_core_list_foldl(xs, kk_integer_box(kk_integer_from_small(0), _ctx), kk_std_core_list_new_sum_fun1926(_ctx), _ctx); /*1256*/
  return kk_integer_unbox(_x_x1925, _ctx);
}
 
// Returns the smallest element of a list of integers (or `default` (=`0`) for the empty list)


// lift anonymous function
struct kk_std_core_list_minimum_fun1932__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_list_minimum_fun1932(kk_function_t _fself, kk_box_t _b_x1179, kk_box_t _b_x1180, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_minimum_fun1932(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_list_minimum_fun1932, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_list_minimum_fun1932(kk_function_t _fself, kk_box_t _b_x1179, kk_box_t _b_x1180, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_integer_t _x_x1933;
  kk_integer_t _x_x1934 = kk_integer_unbox(_b_x1179, _ctx); /*int*/
  kk_integer_t _x_x1935 = kk_integer_unbox(_b_x1180, _ctx); /*int*/
  _x_x1933 = kk_std_core_int_min(_x_x1934, _x_x1935, _ctx); /*int*/
  return kk_integer_box(_x_x1933, _ctx);
}

kk_integer_t kk_std_core_list_minimum(kk_std_core_types__list xs, kk_std_core_types___at_optional kkloc_default, kk_context_t* _ctx) { /* (xs : list<int>, default : ? int) -> int */ 
  if (kk_std_core_types__is_Nil(xs, _ctx)) {
    if (kk_std_core_types__is_OptArg(kkloc_default, _ctx)) {
      kk_box_t _box_x1174 = kkloc_default._cons._OptArg.value;
      kk_integer_t _uniq_default_6450 = kk_integer_unbox(_box_x1174, _ctx);
      kk_integer_dup(_uniq_default_6450, _ctx);
      kk_std_core_types___at_optional_drop(kkloc_default, _ctx);
      return _uniq_default_6450;
    }
    {
      return kk_integer_from_small(0);
    }
  }
  {
    struct kk_std_core_types_Cons* _con_x1930 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t _box_x1175 = _con_x1930->head;
    kk_std_core_types__list xx = _con_x1930->tail;
    kk_integer_t x = kk_integer_unbox(_box_x1175, _ctx);
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_integer_dup(x, _ctx);
      kk_std_core_types__list_dup(xx, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    kk_std_core_types___at_optional_drop(kkloc_default, _ctx);
    kk_box_t _x_x1931 = kk_std_core_list_foldl(xx, kk_integer_box(x, _ctx), kk_std_core_list_new_minimum_fun1932(_ctx), _ctx); /*1256*/
    return kk_integer_unbox(_x_x1931, _ctx);
  }
}
 
// Returns the largest element of a list of integers (or `default` (=`0`) for the empty list)


// lift anonymous function
struct kk_std_core_list_maximum_fun1938__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_list_maximum_fun1938(kk_function_t _fself, kk_box_t _b_x1189, kk_box_t _b_x1190, kk_context_t* _ctx);
static kk_function_t kk_std_core_list_new_maximum_fun1938(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_list_maximum_fun1938, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_list_maximum_fun1938(kk_function_t _fself, kk_box_t _b_x1189, kk_box_t _b_x1190, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_integer_t _x_x1939;
  kk_integer_t _x_x1940 = kk_integer_unbox(_b_x1189, _ctx); /*int*/
  kk_integer_t _x_x1941 = kk_integer_unbox(_b_x1190, _ctx); /*int*/
  _x_x1939 = kk_std_core_int_max(_x_x1940, _x_x1941, _ctx); /*int*/
  return kk_integer_box(_x_x1939, _ctx);
}

kk_integer_t kk_std_core_list_maximum(kk_std_core_types__list xs, kk_std_core_types___at_optional kkloc_default, kk_context_t* _ctx) { /* (xs : list<int>, default : ? int) -> int */ 
  if (kk_std_core_types__is_Nil(xs, _ctx)) {
    if (kk_std_core_types__is_OptArg(kkloc_default, _ctx)) {
      kk_box_t _box_x1184 = kkloc_default._cons._OptArg.value;
      kk_integer_t _uniq_default_6484 = kk_integer_unbox(_box_x1184, _ctx);
      kk_integer_dup(_uniq_default_6484, _ctx);
      kk_std_core_types___at_optional_drop(kkloc_default, _ctx);
      return _uniq_default_6484;
    }
    {
      return kk_integer_from_small(0);
    }
  }
  {
    struct kk_std_core_types_Cons* _con_x1936 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t _box_x1185 = _con_x1936->head;
    kk_std_core_types__list xx = _con_x1936->tail;
    kk_integer_t x = kk_integer_unbox(_box_x1185, _ctx);
    if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
      kk_datatype_ptr_free_small(xs, _ctx);
    }
    else {
      kk_integer_dup(x, _ctx);
      kk_std_core_types__list_dup(xx, _ctx);
      kk_datatype_ptr_decref_small(xs, _ctx);
    }
    kk_std_core_types___at_optional_drop(kkloc_default, _ctx);
    kk_box_t _x_x1937 = kk_std_core_list_foldl(xx, kk_integer_box(x, _ctx), kk_std_core_list_new_maximum_fun1938(_ctx), _ctx); /*1256*/
    return kk_integer_unbox(_x_x1937, _ctx);
  }
}
 
// Join a list of strings with newlines

kk_string_t kk_std_core_list_unlines(kk_std_core_types__list xs, kk_context_t* _ctx) { /* (xs : list<string>) -> string */ 
  if (kk_std_core_types__is_Nil(xs, _ctx)) {
    return kk_string_empty();
  }
  {
    struct kk_std_core_types_Cons* _con_x1945 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t _box_x1194 = _con_x1945->head;
    kk_std_core_types__list _pat_1 = _con_x1945->tail;
    if (kk_std_core_types__is_Nil(_pat_1, _ctx)) {
      kk_string_t x = kk_string_unbox(_box_x1194);
      if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
        kk_datatype_ptr_free_small(xs, _ctx);
      }
      else {
        kk_string_dup(x, _ctx);
        kk_datatype_ptr_decref_small(xs, _ctx);
      }
      return x;
    }
  }
  if (kk_std_core_types__is_Cons(xs, _ctx)) {
    struct kk_std_core_types_Cons* _con_x1946 = kk_std_core_types__as_Cons(xs, _ctx);
    kk_box_t _box_x1195 = _con_x1946->head;
    kk_std_core_types__list _pat_3 = _con_x1946->tail;
    if (kk_std_core_types__is_Cons(_pat_3, _ctx)) {
      struct kk_std_core_types_Cons* _con_x1947 = kk_std_core_types__as_Cons(_pat_3, _ctx);
      kk_box_t _box_x1196 = _con_x1947->head;
      kk_std_core_types__list _pat_4 = _con_x1947->tail;
      if (kk_std_core_types__is_Nil(_pat_4, _ctx)) {
        kk_string_t _x_x1948;
        kk_define_string_literal(static, _s_x1949, 1, "\n", _ctx)
        _x_x1948 = kk_string_dup(_s_x1949, _ctx); /*string*/
        kk_string_t _x_x1950 = kk_string_empty(); /*string*/
        if (kk_std_core_string__lp__eq__eq__rp_(_x_x1948, _x_x1950, _ctx)) {
          kk_string_t x_0 = kk_string_unbox(_box_x1195);
          kk_string_t y = kk_string_unbox(_box_x1196);
          if kk_likely(kk_datatype_ptr_is_unique(xs, _ctx)) {
            if kk_likely(kk_datatype_ptr_is_unique(_pat_3, _ctx)) {
              kk_datatype_ptr_free_small(_pat_3, _ctx);
            }
            else {
              kk_string_dup(y, _ctx);
              kk_datatype_ptr_decref_small(_pat_3, _ctx);
            }
            kk_datatype_ptr_free_small(xs, _ctx);
          }
          else {
            kk_string_dup(x_0, _ctx);
            kk_string_dup(y, _ctx);
            kk_datatype_ptr_decref_small(xs, _ctx);
          }
          return kk_std_core_types__lp__plus__plus__rp_(x_0, y, _ctx);
        }
      }
    }
  }
  {
    kk_vector_t _x_x1952 = kk_std_core_vector_unvlist(xs, _ctx); /*vector<1166>*/
    kk_string_t _x_x1953;
    kk_define_string_literal(static, _s_x1954, 1, "\n", _ctx)
    _x_x1953 = kk_string_dup(_s_x1954, _ctx); /*string*/
    return kk_std_core_string_vectorsep_fs_join(_x_x1952, _x_x1953, _ctx);
  }
}

// initialization
void kk_std_core_list__init(kk_context_t* _ctx){
  static bool _kk_initialized = false;
  if (_kk_initialized) return;
  _kk_initialized = true;
  kk_std_core_types__init(_ctx);
  kk_std_core_undiv__init(_ctx);
  kk_std_core_hnd__init(_ctx);
  kk_std_core_exn__init(_ctx);
  kk_std_core_char__init(_ctx);
  kk_std_core_string__init(_ctx);
  kk_std_core_int__init(_ctx);
  kk_std_core_vector__init(_ctx);
  #if defined(KK_CUSTOM_INIT)
    KK_CUSTOM_INIT (_ctx);
  #endif
}

// termination
void kk_std_core_list__done(kk_context_t* _ctx){
  static bool _kk_done = false;
  if (_kk_done) return;
  _kk_done = true;
  #if defined(KK_CUSTOM_DONE)
    KK_CUSTOM_DONE (_ctx);
  #endif
  kk_std_core_vector__done(_ctx);
  kk_std_core_int__done(_ctx);
  kk_std_core_string__done(_ctx);
  kk_std_core_char__done(_ctx);
  kk_std_core_exn__done(_ctx);
  kk_std_core_hnd__done(_ctx);
  kk_std_core_undiv__done(_ctx);
  kk_std_core_types__done(_ctx);
}
