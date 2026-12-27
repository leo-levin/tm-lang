// Koka generated module: std/core/result, koka version: 3.2.9, platform: 64-bit
#include "std_core_result.h"
 
// Map over the `Ok` component of a `:result` type.


// lift anonymous function
struct kk_std_core_result_map_fun17__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_result_map_fun17(kk_function_t _fself, kk_box_t _b_x1, kk_context_t* _ctx);
static kk_function_t kk_std_core_result_new_map_fun17(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_result_map_fun17, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_result_map_fun17(kk_function_t _fself, kk_box_t _b_x1, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_box_t _y_x10000_3 = _b_x1; /*292*/;
  kk_std_core_types__result _x_x18 = kk_std_core_types__new_Ok(_y_x10000_3, _ctx); /*result<119,120>*/
  return kk_std_core_types__result_box(_x_x18, _ctx);
}

kk_std_core_types__result kk_std_core_result_map(kk_std_core_types__result e, kk_function_t f, kk_context_t* _ctx) { /* forall<a,b,c,e> (e : result<a,b>, f : (a) -> e c) -> e result<c,b> */ 
  if (kk_std_core_types__is_Ok(e, _ctx)) {
    kk_box_t x = e._cons.Ok.value;
    kk_box_t x_0_10013 = kk_function_call(kk_box_t, (kk_function_t, kk_box_t, kk_context_t*), f, (f, x, _ctx), _ctx); /*292*/;
    if (kk_yielding(kk_context())) {
      kk_box_drop(x_0_10013, _ctx);
      kk_box_t _x_x16 = kk_std_core_hnd_yield_extend(kk_std_core_result_new_map_fun17(_ctx), _ctx); /*2447*/
      return kk_std_core_types__result_unbox(_x_x16, KK_OWNED, _ctx);
    }
    {
      return kk_std_core_types__new_Ok(x_0_10013, _ctx);
    }
  }
  {
    kk_box_t x_0_0 = e._cons.Error.error;
    kk_function_drop(f, _ctx);
    return kk_std_core_types__new_Error(x_0_0, _ctx);
  }
}
 
// Flatten the result of a result.

kk_std_core_types__result kk_std_core_result_flatten(kk_std_core_types__result rr, kk_context_t* _ctx) { /* forall<a,b,e> (rr : result<result<a,b>,b>) -> e result<a,b> */ 
  if (kk_std_core_types__is_Ok(rr, _ctx)) {
    kk_box_t _box_x4 = rr._cons.Ok.value;
    kk_std_core_types__result r = kk_std_core_types__result_unbox(_box_x4, KK_BORROWED, _ctx);
    kk_std_core_types__result_dup(r, _ctx);
    kk_std_core_types__result_drop(rr, _ctx);
    if (kk_std_core_types__is_Ok(r, _ctx)) {
      kk_box_t x = r._cons.Ok.value;
      return kk_std_core_types__new_Ok(x, _ctx);
    }
    {
      kk_box_t y = r._cons.Error.error;
      return kk_std_core_types__new_Error(y, _ctx);
    }
  }
  {
    kk_box_t z = rr._cons.Error.error;
    return kk_std_core_types__new_Error(z, _ctx);
  }
}
 
// Equality on `:result` values

bool kk_std_core_result__lp__eq__eq__rp_(kk_std_core_types__result e1, kk_std_core_types__result e2, kk_function_t _implicit_fs_ok_fs__lp__eq__eq__rp_, kk_function_t _implicit_fs_error_fs__lp__eq__eq__rp_, kk_context_t* _ctx) { /* forall<a,b,e> (e1 : result<a,b>, e2 : result<a,b>, ?ok/(==) : (a, a) -> e bool, ?error/(==) : (b, b) -> e bool) -> e bool */ 
  if (kk_std_core_types__is_Error(e1, _ctx)) {
    kk_box_t l1 = e1._cons.Error.error;
    kk_function_drop(_implicit_fs_ok_fs__lp__eq__eq__rp_, _ctx);
    if (kk_std_core_types__is_Error(e2, _ctx)) {
      kk_box_t l2 = e2._cons.Error.error;
      return kk_function_call(bool, (kk_function_t, kk_box_t, kk_box_t, kk_context_t*), _implicit_fs_error_fs__lp__eq__eq__rp_, (_implicit_fs_error_fs__lp__eq__eq__rp_, l1, l2, _ctx), _ctx);
    }
    {
      kk_box_drop(l1, _ctx);
      kk_std_core_types__result_drop(e2, _ctx);
      kk_function_drop(_implicit_fs_error_fs__lp__eq__eq__rp_, _ctx);
      return false;
    }
  }
  {
    kk_box_t r1 = e1._cons.Ok.value;
    kk_function_drop(_implicit_fs_error_fs__lp__eq__eq__rp_, _ctx);
    if (kk_std_core_types__is_Ok(e2, _ctx)) {
      kk_box_t r2 = e2._cons.Ok.value;
      return kk_function_call(bool, (kk_function_t, kk_box_t, kk_box_t, kk_context_t*), _implicit_fs_ok_fs__lp__eq__eq__rp_, (_implicit_fs_ok_fs__lp__eq__eq__rp_, r1, r2, _ctx), _ctx);
    }
    {
      kk_box_drop(r1, _ctx);
      kk_std_core_types__result_drop(e2, _ctx);
      kk_function_drop(_implicit_fs_ok_fs__lp__eq__eq__rp_, _ctx);
      return false;
    }
  }
}
 
// Show an `:result` type


// lift anonymous function
struct kk_std_core_result_show_fun30__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_result_show_fun30(kk_function_t _fself, kk_box_t _b_x6, kk_context_t* _ctx);
static kk_function_t kk_std_core_result_new_show_fun30(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_result_show_fun30, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_result_show_fun30(kk_function_t _fself, kk_box_t _b_x6, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_string_t _y_x10007_11 = kk_string_unbox(_b_x6); /*string*/;
  kk_string_t _x_x31;
  kk_string_t _x_x32;
  kk_define_string_literal(static, _s_x33, 3, "Ok(", _ctx)
  _x_x32 = kk_string_dup(_s_x33, _ctx); /*string*/
  kk_string_t _x_x34;
  kk_string_t _x_x35;
  kk_define_string_literal(static, _s_x36, 1, ")", _ctx)
  _x_x35 = kk_string_dup(_s_x36, _ctx); /*string*/
  _x_x34 = kk_std_core_types__lp__plus__plus__rp_(_y_x10007_11, _x_x35, _ctx); /*string*/
  _x_x31 = kk_std_core_types__lp__plus__plus__rp_(_x_x32, _x_x34, _ctx); /*string*/
  return kk_string_box(_x_x31);
}


// lift anonymous function
struct kk_std_core_result_show_fun43__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_result_show_fun43(kk_function_t _fself, kk_box_t _b_x8, kk_context_t* _ctx);
static kk_function_t kk_std_core_result_new_show_fun43(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_result_show_fun43, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_result_show_fun43(kk_function_t _fself, kk_box_t _b_x8, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_string_t _y_x10008_12 = kk_string_unbox(_b_x8); /*string*/;
  kk_string_t _x_x44;
  kk_string_t _x_x45;
  kk_define_string_literal(static, _s_x46, 6, "Error(", _ctx)
  _x_x45 = kk_string_dup(_s_x46, _ctx); /*string*/
  kk_string_t _x_x47;
  kk_string_t _x_x48;
  kk_define_string_literal(static, _s_x49, 1, ")", _ctx)
  _x_x48 = kk_string_dup(_s_x49, _ctx); /*string*/
  _x_x47 = kk_std_core_types__lp__plus__plus__rp_(_y_x10008_12, _x_x48, _ctx); /*string*/
  _x_x44 = kk_std_core_types__lp__plus__plus__rp_(_x_x45, _x_x47, _ctx); /*string*/
  return kk_string_box(_x_x44);
}

kk_string_t kk_std_core_result_show(kk_std_core_types__result e, kk_function_t _implicit_fs_ok_fs_show, kk_function_t _implicit_fs_error_fs_show, kk_context_t* _ctx) { /* forall<a,b,e> (e : result<a,b>, ?ok/show : (a) -> e string, ?error/show : (b) -> e string) -> e string */ 
  if (kk_std_core_types__is_Ok(e, _ctx)) {
    kk_box_t x = e._cons.Ok.value;
    kk_function_drop(_implicit_fs_error_fs_show, _ctx);
    kk_string_t x_0_10017 = kk_function_call(kk_string_t, (kk_function_t, kk_box_t, kk_context_t*), _implicit_fs_ok_fs_show, (_implicit_fs_ok_fs_show, x, _ctx), _ctx); /*string*/;
    if (kk_yielding(kk_context())) {
      kk_string_drop(x_0_10017, _ctx);
      kk_box_t _x_x29 = kk_std_core_hnd_yield_extend(kk_std_core_result_new_show_fun30(_ctx), _ctx); /*2447*/
      return kk_string_unbox(_x_x29);
    }
    {
      kk_string_t _x_x37;
      kk_define_string_literal(static, _s_x38, 3, "Ok(", _ctx)
      _x_x37 = kk_string_dup(_s_x38, _ctx); /*string*/
      kk_string_t _x_x39;
      kk_string_t _x_x40;
      kk_define_string_literal(static, _s_x41, 1, ")", _ctx)
      _x_x40 = kk_string_dup(_s_x41, _ctx); /*string*/
      _x_x39 = kk_std_core_types__lp__plus__plus__rp_(x_0_10017, _x_x40, _ctx); /*string*/
      return kk_std_core_types__lp__plus__plus__rp_(_x_x37, _x_x39, _ctx);
    }
  }
  {
    kk_box_t y = e._cons.Error.error;
    kk_function_drop(_implicit_fs_ok_fs_show, _ctx);
    kk_string_t x_1_10021 = kk_function_call(kk_string_t, (kk_function_t, kk_box_t, kk_context_t*), _implicit_fs_error_fs_show, (_implicit_fs_error_fs_show, y, _ctx), _ctx); /*string*/;
    if (kk_yielding(kk_context())) {
      kk_string_drop(x_1_10021, _ctx);
      kk_box_t _x_x42 = kk_std_core_hnd_yield_extend(kk_std_core_result_new_show_fun43(_ctx), _ctx); /*2447*/
      return kk_string_unbox(_x_x42);
    }
    {
      kk_string_t _x_x50;
      kk_define_string_literal(static, _s_x51, 6, "Error(", _ctx)
      _x_x50 = kk_string_dup(_s_x51, _ctx); /*string*/
      kk_string_t _x_x52;
      kk_string_t _x_x53;
      kk_define_string_literal(static, _s_x54, 1, ")", _ctx)
      _x_x53 = kk_string_dup(_s_x54, _ctx); /*string*/
      _x_x52 = kk_std_core_types__lp__plus__plus__rp_(x_1_10021, _x_x53, _ctx); /*string*/
      return kk_std_core_types__lp__plus__plus__rp_(_x_x50, _x_x52, _ctx);
    }
  }
}

// initialization
void kk_std_core_result__init(kk_context_t* _ctx){
  static bool _kk_initialized = false;
  if (_kk_initialized) return;
  _kk_initialized = true;
  kk_std_core_types__init(_ctx);
  kk_std_core_hnd__init(_ctx);
  #if defined(KK_CUSTOM_INIT)
    KK_CUSTOM_INIT (_ctx);
  #endif
}

// termination
void kk_std_core_result__done(kk_context_t* _ctx){
  static bool _kk_done = false;
  if (_kk_done) return;
  _kk_done = true;
  #if defined(KK_CUSTOM_DONE)
    KK_CUSTOM_DONE (_ctx);
  #endif
  kk_std_core_hnd__done(_ctx);
  kk_std_core_types__done(_ctx);
}
