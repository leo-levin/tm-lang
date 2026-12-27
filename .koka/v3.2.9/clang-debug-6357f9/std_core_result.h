#pragma once
#ifndef kk_std_core_result_H
#define kk_std_core_result_H
// Koka generated module: std/core/result, koka version: 3.2.9, platform: 64-bit
#include <kklib.h>
#include "std_core_types.h"
#include "std_core_hnd.h"

// type declarations

// value declarations
 
// Convert a `:result` to a `:maybe` type discarding the value of the `Error` constructor
// and using `Just` for the `Ok` constructor.

static inline kk_std_core_types__maybe kk_std_core_result_maybe(kk_std_core_types__result r, kk_context_t* _ctx) { /* forall<a,b> (r : result<a,b>) -> maybe<a> */ 
  if (kk_std_core_types__is_Error(r, _ctx)) {
    kk_std_core_types__result_drop(r, _ctx);
    return kk_std_core_types__new_Nothing(_ctx);
  }
  {
    kk_box_t x = r._cons.Ok.value;
    return kk_std_core_types__new_Just(x, _ctx);
  }
}
 
// Convert a `:result` to its `Ok` value by providing a default value in the case of an `Error`.

static inline kk_box_t kk_std_core_result_default(kk_std_core_types__result r, kk_box_t def, kk_context_t* _ctx) { /* forall<a,b> (r : result<a,b>, def : a) -> a */ 
  if (kk_std_core_types__is_Error(r, _ctx)) {
    kk_std_core_types__result_drop(r, _ctx);
    return def;
  }
  {
    kk_box_t x = r._cons.Ok.value;
    kk_box_drop(def, _ctx);
    return x;
  }
}
 
// Convert a `:result` to an `:eiter` type using `Left` for the `Error` constructor
// and using `Right` for the `Ok` constructor.

static inline kk_std_core_types__either kk_std_core_result_either(kk_std_core_types__result r, kk_context_t* _ctx) { /* forall<a,b> (r : result<a,b>) -> either<b,a> */ 
  if (kk_std_core_types__is_Error(r, _ctx)) {
    kk_box_t x = r._cons.Error.error;
    return kk_std_core_types__new_Left(x, _ctx);
  }
  {
    kk_box_t x_0 = r._cons.Ok.value;
    return kk_std_core_types__new_Right(x_0, _ctx);
  }
}
 
// monadic lift

static inline kk_std_core_types__result kk_std_core_result__mlift_map_10010(kk_box_t _y_x10000, kk_context_t* _ctx) { /* forall<a,b,e> (b) -> e result<b,a> */ 
  return kk_std_core_types__new_Ok(_y_x10000, _ctx);
}

kk_std_core_types__result kk_std_core_result_map(kk_std_core_types__result e, kk_function_t f, kk_context_t* _ctx); /* forall<a,b,c,e> (e : result<a,b>, f : (a) -> e c) -> e result<c,b> */ 

kk_std_core_types__result kk_std_core_result_flatten(kk_std_core_types__result rr, kk_context_t* _ctx); /* forall<a,b,e> (rr : result<result<a,b>,b>) -> e result<a,b> */ 

bool kk_std_core_result__lp__eq__eq__rp_(kk_std_core_types__result e1, kk_std_core_types__result e2, kk_function_t _implicit_fs_ok_fs__lp__eq__eq__rp_, kk_function_t _implicit_fs_error_fs__lp__eq__eq__rp_, kk_context_t* _ctx); /* forall<a,b,e> (e1 : result<a,b>, e2 : result<a,b>, ?ok/(==) : (a, a) -> e bool, ?error/(==) : (b, b) -> e bool) -> e bool */ 
 
// monadic lift

static inline kk_string_t kk_std_core_result__mlift_show_10011(kk_string_t _y_x10007, kk_context_t* _ctx) { /* forall<e> (string) -> e string */ 
  kk_string_t _x_x19;
  kk_define_string_literal(static, _s_x20, 3, "Ok(", _ctx)
  _x_x19 = kk_string_dup(_s_x20, _ctx); /*string*/
  kk_string_t _x_x21;
  kk_string_t _x_x22;
  kk_define_string_literal(static, _s_x23, 1, ")", _ctx)
  _x_x22 = kk_string_dup(_s_x23, _ctx); /*string*/
  _x_x21 = kk_std_core_types__lp__plus__plus__rp_(_y_x10007, _x_x22, _ctx); /*string*/
  return kk_std_core_types__lp__plus__plus__rp_(_x_x19, _x_x21, _ctx);
}
 
// monadic lift

static inline kk_string_t kk_std_core_result__mlift_show_10012(kk_string_t _y_x10008, kk_context_t* _ctx) { /* forall<e> (string) -> e string */ 
  kk_string_t _x_x24;
  kk_define_string_literal(static, _s_x25, 6, "Error(", _ctx)
  _x_x24 = kk_string_dup(_s_x25, _ctx); /*string*/
  kk_string_t _x_x26;
  kk_string_t _x_x27;
  kk_define_string_literal(static, _s_x28, 1, ")", _ctx)
  _x_x27 = kk_string_dup(_s_x28, _ctx); /*string*/
  _x_x26 = kk_std_core_types__lp__plus__plus__rp_(_y_x10008, _x_x27, _ctx); /*string*/
  return kk_std_core_types__lp__plus__plus__rp_(_x_x24, _x_x26, _ctx);
}

kk_string_t kk_std_core_result_show(kk_std_core_types__result e, kk_function_t _implicit_fs_ok_fs_show, kk_function_t _implicit_fs_error_fs_show, kk_context_t* _ctx); /* forall<a,b,e> (e : result<a,b>, ?ok/show : (a) -> e string, ?error/show : (b) -> e string) -> e string */ 

void kk_std_core_result__init(kk_context_t* _ctx);


void kk_std_core_result__done(kk_context_t* _ctx);

#endif // header
