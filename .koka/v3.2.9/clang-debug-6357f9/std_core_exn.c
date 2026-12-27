// Koka generated module: std/core/exn, koka version: 3.2.9, platform: 64-bit
#include "std_core_exn.h"
/*---------------------------------------------------------------------------
  Copyright 2020-2026, Microsoft Research, Daan Leijen.

  This is free software; you can redistribute it and/or modify it under the
  terms of the Apache License, Version 2.0. A copy of the License can be
  found in the LICENSE file at the root of this distribution.
---------------------------------------------------------------------------*/

kk_std_core_exn__error kk_error_ok( kk_box_t result, kk_context_t* ctx ) {
  return kk_std_core_types__new_Ok( result, ctx );
}

kk_std_core_exn__error kk_error_from_errno( int err, kk_context_t* ctx ) {
  kk_string_t msg;
  #if defined(__GLIBC__) && !defined(WIN32) && !defined(__APPLE__) && !defined(__FreeBSD__)
    // GNU version of strerror_r
    char buf[256];
    char* serr = strerror_r(err, buf, 255); buf[255] = 0;
    msg = kk_string_alloc_from_qutf8( serr, ctx );
  #elif (/* _POSIX_C_SOURCE >= 200112L ||*/ !defined(WIN32) && (_XOPEN_SOURCE >= 600 || defined(__APPLE__) || defined(__FreeBSD__) || defined(__MUSL__)))
    // XSI version of strerror_r
    char buf[256];
    strerror_r(err, buf, 255); buf[255] = 0;
    msg = kk_string_alloc_from_qutf8( buf, ctx );
  #elif defined(_MSC_VER) || (__STDC_VERSION__ >= 201112L || __cplusplus >= 201103L)
    // MSVC, or C/C++ 11
    char buf[256];
    strerror_s(buf, 255, err); buf[255] = 0;
    msg = kk_string_alloc_from_qutf8( buf, ctx );
  #else
    // Old style
    msg = kk_string_alloc_from_qutf8( strerror(err), ctx );
  #endif
  return kk_std_core_types__new_Error( kk_std_core_exn__exception_box( kk_std_core_exn__new_Exception( msg, kk_std_core_exn__new_ExnSystem(kk_reuse_null, 0, kk_integer_from_int(err,ctx), ctx), ctx), ctx), ctx );
}


 
// runtime tag for the effect `:exn`

kk_std_core_hnd__htag kk_std_core_exn_exn_fs__tag;
 
// handler for the effect `:exn`

kk_box_t kk_std_core_exn_exn_fs__handle(kk_std_core_exn__exn hnd, kk_function_t ret, kk_function_t action, kk_context_t* _ctx) { /* forall<a,e,b> (hnd : exn<e,b>, ret : (res : a) -> e b, action : () -> <exn|e> a) -> e b */ 
  kk_std_core_hnd__htag _x_x141 = kk_std_core_hnd__htag_dup(kk_std_core_exn_exn_fs__tag, _ctx); /*hnd/htag<exn>*/
  return kk_std_core_hnd__hhandle(_x_x141, kk_std_core_exn__exn_box(hnd, _ctx), ret, action, _ctx);
}

kk_std_core_exn__exception kk_std_core_exn_exception_fs__copy(kk_std_core_exn__exception _this, kk_std_core_types___at_optional message, kk_std_core_types___at_optional info, kk_context_t* _ctx) { /* (exception, message : ? string, info : ? exception-info) -> exception */ 
  kk_string_t _x_x146;
  if (kk_std_core_types__is_OptArg(message, _ctx)) {
    kk_box_t _box_x16 = message._cons._OptArg.value;
    kk_string_t _uniq_message_381 = kk_string_unbox(_box_x16);
    kk_string_dup(_uniq_message_381, _ctx);
    kk_std_core_types___at_optional_drop(message, _ctx);
    _x_x146 = _uniq_message_381; /*string*/
  }
  else {
    kk_string_t _x = _this.message;
    kk_string_dup(_x, _ctx);
    _x_x146 = _x; /*string*/
  }
  kk_std_core_exn__exception_info _x_x147;
  if (kk_std_core_types__is_OptArg(info, _ctx)) {
    kk_box_t _box_x17 = info._cons._OptArg.value;
    kk_std_core_exn__exception_info _uniq_info_389 = kk_std_core_exn__exception_info_unbox(_box_x17, KK_BORROWED, _ctx);
    kk_std_core_exn__exception_info_dup(_uniq_info_389, _ctx);
    kk_std_core_types___at_optional_drop(info, _ctx);
    kk_std_core_exn__exception_drop(_this, _ctx);
    _x_x147 = _uniq_info_389; /*exception-info*/
  }
  else {
    kk_std_core_exn__exception_info _x_0 = _this.info;
    kk_std_core_exn__exception_info_dup(_x_0, _ctx);
    kk_std_core_exn__exception_drop(_this, _ctx);
    _x_x147 = _x_0; /*exception-info*/
  }
  return kk_std_core_exn__new_Exception(_x_x146, _x_x147, _ctx);
}
kk_declare_string_literal(, kk_std_core_exn__tag_ExnError, 21, "std/core/exn/ExnError")
kk_declare_string_literal(, kk_std_core_exn__tag_ExnAssert, 22, "std/core/exn/ExnAssert")
kk_declare_string_literal(, kk_std_core_exn__tag_ExnTodo, 20, "std/core/exn/ExnTodo")
kk_declare_string_literal(, kk_std_core_exn__tag_ExnRange, 21, "std/core/exn/ExnRange")
kk_declare_string_literal(, kk_std_core_exn__tag_ExnPattern, 23, "std/core/exn/ExnPattern")
kk_declare_string_literal(, kk_std_core_exn__tag_ExnSystem, 22, "std/core/exn/ExnSystem")
kk_declare_string_literal(, kk_std_core_exn__tag_ExnInternal, 24, "std/core/exn/ExnInternal")
 
// Throw an exception with a specified message.

kk_box_t kk_std_core_exn_throw(kk_string_t message, kk_std_core_types___at_optional info, kk_context_t* _ctx) { /* forall<a> (message : string, info : ? exception-info) -> exn a */ 
  kk_std_core_hnd__ev ev_10050 = kk_evv_at(((KK_IZ(0))),kk_context()); /*hnd/ev<exn>*/;
  {
    struct kk_std_core_hnd_Ev* _con_x148 = kk_std_core_hnd__as_Ev(ev_10050, _ctx);
    kk_box_t _box_x18 = _con_x148->hnd;
    int32_t m = _con_x148->marker;
    kk_std_core_exn__exn h = kk_std_core_exn__exn_unbox(_box_x18, KK_BORROWED, _ctx);
    kk_std_core_exn__exn_dup(h, _ctx);
    {
      struct kk_std_core_exn__Hnd_exn* _con_x149 = kk_std_core_exn__as_Hnd_exn(h, _ctx);
      kk_integer_t _pat_0_0 = _con_x149->_cfc;
      kk_std_core_hnd__clause1 _brk_throw_exn = _con_x149->_brk_throw_exn;
      if kk_likely(kk_datatype_ptr_is_unique(h, _ctx)) {
        kk_integer_drop(_pat_0_0, _ctx);
        kk_datatype_ptr_free_small(h, _ctx);
      }
      else {
        kk_std_core_hnd__clause1_dup(_brk_throw_exn, _ctx);
        kk_datatype_ptr_decref_small(h, _ctx);
      }
      {
        kk_function_t _fun_unbox_x22 = _brk_throw_exn.clause;
        kk_box_t _x_x150;
        kk_std_core_exn__exception _x_x151;
        kk_std_core_exn__exception_info _x_x152;
        if (kk_std_core_types__is_OptArg(info, _ctx)) {
          kk_box_t _box_x26 = info._cons._OptArg.value;
          kk_std_core_exn__exception_info _uniq_info_410 = kk_std_core_exn__exception_info_unbox(_box_x26, KK_BORROWED, _ctx);
          kk_std_core_exn__exception_info_dup(_uniq_info_410, _ctx);
          kk_std_core_types___at_optional_drop(info, _ctx);
          _x_x152 = _uniq_info_410; /*exception-info*/
        }
        else {
          _x_x152 = kk_std_core_exn__new_ExnError(_ctx); /*exception-info*/
        }
        _x_x151 = kk_std_core_exn__new_Exception(message, _x_x152, _ctx); /*exception*/
        _x_x150 = kk_std_core_exn__exception_box(_x_x151, _ctx); /*45*/
        return kk_function_call(kk_box_t, (kk_function_t, int32_t, kk_std_core_hnd__ev, kk_box_t, kk_context_t*), _fun_unbox_x22, (_fun_unbox_x22, m, ev_10050, _x_x150, _ctx), _ctx);
      }
    }
  }
}
 
// Raise a pattern match exception. This is function is used internally by the
// compiler to generate error messages on pattern match failures.

kk_box_t kk_std_core_exn_error_pattern(kk_string_t location, kk_string_t definition, kk_context_t* _ctx) { /* forall<a> (location : string, definition : string) -> exn a */ 
  kk_string_t message_10003;
  kk_string_t _x_x153 = kk_string_dup(location, _ctx); /*string*/
  kk_string_t _x_x154;
  kk_string_t _x_x155;
  kk_define_string_literal(static, _s_x156, 2, ": ", _ctx)
  _x_x155 = kk_string_dup(_s_x156, _ctx); /*string*/
  kk_string_t _x_x157;
  kk_string_t _x_x158 = kk_string_dup(definition, _ctx); /*string*/
  kk_string_t _x_x159;
  kk_define_string_literal(static, _s_x160, 23, ": pattern match failure", _ctx)
  _x_x159 = kk_string_dup(_s_x160, _ctx); /*string*/
  _x_x157 = kk_std_core_types__lp__plus__plus__rp_(_x_x158, _x_x159, _ctx); /*string*/
  _x_x154 = kk_std_core_types__lp__plus__plus__rp_(_x_x155, _x_x157, _ctx); /*string*/
  message_10003 = kk_std_core_types__lp__plus__plus__rp_(_x_x153, _x_x154, _ctx); /*string*/
  kk_std_core_hnd__ev ev_10053 = kk_evv_at(((KK_IZ(0))),kk_context()); /*hnd/ev<exn>*/;
  {
    struct kk_std_core_hnd_Ev* _con_x161 = kk_std_core_hnd__as_Ev(ev_10053, _ctx);
    kk_box_t _box_x27 = _con_x161->hnd;
    int32_t m = _con_x161->marker;
    kk_std_core_exn__exn h = kk_std_core_exn__exn_unbox(_box_x27, KK_BORROWED, _ctx);
    kk_std_core_exn__exn_dup(h, _ctx);
    {
      struct kk_std_core_exn__Hnd_exn* _con_x162 = kk_std_core_exn__as_Hnd_exn(h, _ctx);
      kk_integer_t _pat_0_0 = _con_x162->_cfc;
      kk_std_core_hnd__clause1 _brk_throw_exn = _con_x162->_brk_throw_exn;
      if kk_likely(kk_datatype_ptr_is_unique(h, _ctx)) {
        kk_integer_drop(_pat_0_0, _ctx);
        kk_datatype_ptr_free_small(h, _ctx);
      }
      else {
        kk_std_core_hnd__clause1_dup(_brk_throw_exn, _ctx);
        kk_datatype_ptr_decref_small(h, _ctx);
      }
      {
        kk_function_t _fun_unbox_x31 = _brk_throw_exn.clause;
        kk_box_t _x_x163;
        kk_std_core_exn__exception _x_x164;
        kk_std_core_exn__exception_info _x_x165 = kk_std_core_exn__new_ExnPattern(kk_reuse_null, 0, location, definition, _ctx); /*exception-info*/
        _x_x164 = kk_std_core_exn__new_Exception(message_10003, _x_x165, _ctx); /*exception*/
        _x_x163 = kk_std_core_exn__exception_box(_x_x164, _ctx); /*45*/
        return kk_function_call(kk_box_t, (kk_function_t, int32_t, kk_std_core_hnd__ev, kk_box_t, kk_context_t*), _fun_unbox_x31, (_fun_unbox_x31, m, ev_10053, _x_x163, _ctx), _ctx);
      }
    }
  }
}
 
// Catch any exception raised in `action` and handle it.
// Use `on-exit` when appropriate.


// lift anonymous function
struct kk_std_core_exn_handle_fs_try_fun173__t {
  struct kk_function_s _base;
  kk_function_t hndl;
};
static kk_box_t kk_std_core_exn_handle_fs_try_fun173(kk_function_t _fself, int32_t m, kk_std_core_hnd__ev ___wildcard_x672__16, kk_std_core_exn__exception x, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_handle_fs_new_try_fun173(kk_function_t hndl, kk_context_t* _ctx) {
  struct kk_std_core_exn_handle_fs_try_fun173__t* _self = kk_function_alloc_as(struct kk_std_core_exn_handle_fs_try_fun173__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_exn_handle_fs_try_fun173, kk_context());
  _self->hndl = hndl;
  return kk_datatype_from_base(&_self->_base, kk_context());
}



// lift anonymous function
struct kk_std_core_exn_handle_fs_try_fun174__t {
  struct kk_function_s _base;
  kk_function_t hndl;
  kk_std_core_exn__exception x;
};
static kk_box_t kk_std_core_exn_handle_fs_try_fun174(kk_function_t _fself, kk_function_t ___wildcard_x672__45, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_handle_fs_new_try_fun174(kk_function_t hndl, kk_std_core_exn__exception x, kk_context_t* _ctx) {
  struct kk_std_core_exn_handle_fs_try_fun174__t* _self = kk_function_alloc_as(struct kk_std_core_exn_handle_fs_try_fun174__t, 4, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_exn_handle_fs_try_fun174, kk_context());
  _self->hndl = hndl;
  _self->x = x;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_exn_handle_fs_try_fun174(kk_function_t _fself, kk_function_t ___wildcard_x672__45, kk_context_t* _ctx) {
  struct kk_std_core_exn_handle_fs_try_fun174__t* _self = kk_function_as(struct kk_std_core_exn_handle_fs_try_fun174__t*, _fself, _ctx);
  kk_function_t hndl = _self->hndl; /* (exception) -> 667 666 */
  kk_std_core_exn__exception x = _self->x; /* exception */
  kk_drop_match(_self, {kk_function_dup(hndl, _ctx);kk_std_core_exn__exception_dup(x, _ctx);}, {}, _ctx)
  kk_function_drop(___wildcard_x672__45, _ctx);
  return kk_function_call(kk_box_t, (kk_function_t, kk_std_core_exn__exception, kk_context_t*), hndl, (hndl, x, _ctx), _ctx);
}
static kk_box_t kk_std_core_exn_handle_fs_try_fun173(kk_function_t _fself, int32_t m, kk_std_core_hnd__ev ___wildcard_x672__16, kk_std_core_exn__exception x, kk_context_t* _ctx) {
  struct kk_std_core_exn_handle_fs_try_fun173__t* _self = kk_function_as(struct kk_std_core_exn_handle_fs_try_fun173__t*, _fself, _ctx);
  kk_function_t hndl = _self->hndl; /* (exception) -> 667 666 */
  kk_drop_match(_self, {kk_function_dup(hndl, _ctx);}, {}, _ctx)
  kk_datatype_ptr_dropn(___wildcard_x672__16, (KK_I32(3)), _ctx);
  return kk_std_core_hnd_yield_to_final(m, kk_std_core_exn_handle_fs_new_try_fun174(hndl, x, _ctx), _ctx);
}


// lift anonymous function
struct kk_std_core_exn_handle_fs_try_fun177__t {
  struct kk_function_s _base;
  kk_function_t _b_x35_39;
};
static kk_box_t kk_std_core_exn_handle_fs_try_fun177(kk_function_t _fself, int32_t _b_x36, kk_std_core_hnd__ev _b_x37, kk_box_t _b_x38, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_handle_fs_new_try_fun177(kk_function_t _b_x35_39, kk_context_t* _ctx) {
  struct kk_std_core_exn_handle_fs_try_fun177__t* _self = kk_function_alloc_as(struct kk_std_core_exn_handle_fs_try_fun177__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_exn_handle_fs_try_fun177, kk_context());
  _self->_b_x35_39 = _b_x35_39;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_exn_handle_fs_try_fun177(kk_function_t _fself, int32_t _b_x36, kk_std_core_hnd__ev _b_x37, kk_box_t _b_x38, kk_context_t* _ctx) {
  struct kk_std_core_exn_handle_fs_try_fun177__t* _self = kk_function_as(struct kk_std_core_exn_handle_fs_try_fun177__t*, _fself, _ctx);
  kk_function_t _b_x35_39 = _self->_b_x35_39; /* (m : hnd/marker<667,666>, hnd/ev<exn>, x : exception) -> 667 648 */
  kk_drop_match(_self, {kk_function_dup(_b_x35_39, _ctx);}, {}, _ctx)
  kk_std_core_exn__exception _x_x178 = kk_std_core_exn__exception_unbox(_b_x38, KK_OWNED, _ctx); /*exception*/
  return kk_function_call(kk_box_t, (kk_function_t, int32_t, kk_std_core_hnd__ev, kk_std_core_exn__exception, kk_context_t*), _b_x35_39, (_b_x35_39, _b_x36, _b_x37, _x_x178, _ctx), _ctx);
}


// lift anonymous function
struct kk_std_core_exn_handle_fs_try_fun179__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_exn_handle_fs_try_fun179(kk_function_t _fself, kk_box_t _res, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_handle_fs_new_try_fun179(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_exn_handle_fs_try_fun179, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_exn_handle_fs_try_fun179(kk_function_t _fself, kk_box_t _res, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  return _res;
}

kk_box_t kk_std_core_exn_handle_fs_try(kk_function_t hndl, kk_function_t action, kk_context_t* _ctx) { /* forall<a,e> (hndl : (exception) -> e a, action : () -> <exn|e> a) -> e a */ 
  kk_function_t _b_x35_39 = kk_std_core_exn_handle_fs_new_try_fun173(hndl, _ctx); /*(m : hnd/marker<667,666>, hnd/ev<exn>, x : exception) -> 667 648*/;
  kk_std_core_exn__exn _x_x175;
  kk_std_core_hnd__clause1 _x_x176 = kk_std_core_hnd__new_Clause1(kk_std_core_exn_handle_fs_new_try_fun177(_b_x35_39, _ctx), _ctx); /*hnd/clause1<45,46,47,48,49>*/
  _x_x175 = kk_std_core_exn__new_Hnd_exn(kk_reuse_null, 0, kk_integer_from_small(0), _x_x176, _ctx); /*exn<16,17>*/
  return kk_std_core_exn_exn_fs__handle(_x_x175, kk_std_core_exn_handle_fs_new_try_fun179(_ctx), action, _ctx);
}
 
// Transform an exception effect to an  `:error` type.


// lift anonymous function
struct kk_std_core_exn_error_fs_try_fun181__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_exn_error_fs_try_fun181(kk_function_t _fself, int32_t m, kk_std_core_hnd__ev ___wildcard_x672__16, kk_std_core_exn__exception x, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_error_fs_new_try_fun181(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_exn_error_fs_try_fun181, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}



// lift anonymous function
struct kk_std_core_exn_error_fs_try_fun182__t {
  struct kk_function_s _base;
  kk_std_core_exn__exception x;
};
static kk_box_t kk_std_core_exn_error_fs_try_fun182(kk_function_t _fself, kk_function_t _b_x43, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_error_fs_new_try_fun182(kk_std_core_exn__exception x, kk_context_t* _ctx) {
  struct kk_std_core_exn_error_fs_try_fun182__t* _self = kk_function_alloc_as(struct kk_std_core_exn_error_fs_try_fun182__t, 3, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_exn_error_fs_try_fun182, kk_context());
  _self->x = x;
  return kk_datatype_from_base(&_self->_base, kk_context());
}



// lift anonymous function
struct kk_std_core_exn_error_fs_try_fun183__t {
  struct kk_function_s _base;
  kk_function_t _b_x43;
};
static kk_std_core_types__result kk_std_core_exn_error_fs_try_fun183(kk_function_t _fself, kk_std_core_hnd__resume_result _b_x44, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_error_fs_new_try_fun183(kk_function_t _b_x43, kk_context_t* _ctx) {
  struct kk_std_core_exn_error_fs_try_fun183__t* _self = kk_function_alloc_as(struct kk_std_core_exn_error_fs_try_fun183__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_exn_error_fs_try_fun183, kk_context());
  _self->_b_x43 = _b_x43;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_std_core_types__result kk_std_core_exn_error_fs_try_fun183(kk_function_t _fself, kk_std_core_hnd__resume_result _b_x44, kk_context_t* _ctx) {
  struct kk_std_core_exn_error_fs_try_fun183__t* _self = kk_function_as(struct kk_std_core_exn_error_fs_try_fun183__t*, _fself, _ctx);
  kk_function_t _b_x43 = _self->_b_x43; /* (hnd/resume-result<2744,2747>) -> 2746 2747 */
  kk_drop_match(_self, {kk_function_dup(_b_x43, _ctx);}, {}, _ctx)
  kk_box_t _x_x184 = kk_function_call(kk_box_t, (kk_function_t, kk_std_core_hnd__resume_result, kk_context_t*), _b_x43, (_b_x43, _b_x44, _ctx), _ctx); /*2747*/
  return kk_std_core_types__result_unbox(_x_x184, KK_OWNED, _ctx);
}
static kk_box_t kk_std_core_exn_error_fs_try_fun182(kk_function_t _fself, kk_function_t _b_x43, kk_context_t* _ctx) {
  struct kk_std_core_exn_error_fs_try_fun182__t* _self = kk_function_as(struct kk_std_core_exn_error_fs_try_fun182__t*, _fself, _ctx);
  kk_std_core_exn__exception x = _self->x; /* exception */
  kk_drop_match(_self, {kk_std_core_exn__exception_dup(x, _ctx);}, {}, _ctx)
  kk_function_t ___wildcard_x672__45_63 = kk_std_core_exn_error_fs_new_try_fun183(_b_x43, _ctx); /*(hnd/resume-result<648,error<720>>) -> 721 error<720>*/;
  kk_function_drop(___wildcard_x672__45_63, _ctx);
  kk_std_core_exn__exception _b_x40_61 = x; /*exception*/;
  kk_std_core_types__result _x_x185 = kk_std_core_types__new_Error(kk_std_core_exn__exception_box(_b_x40_61, _ctx), _ctx); /*result<119,120>*/
  return kk_std_core_types__result_box(_x_x185, _ctx);
}
static kk_box_t kk_std_core_exn_error_fs_try_fun181(kk_function_t _fself, int32_t m, kk_std_core_hnd__ev ___wildcard_x672__16, kk_std_core_exn__exception x, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_datatype_ptr_dropn(___wildcard_x672__16, (KK_I32(3)), _ctx);
  return kk_std_core_hnd_yield_to_final(m, kk_std_core_exn_error_fs_new_try_fun182(x, _ctx), _ctx);
}


// lift anonymous function
struct kk_std_core_exn_error_fs_try_fun188__t {
  struct kk_function_s _base;
  kk_function_t _b_x45_58;
};
static kk_box_t kk_std_core_exn_error_fs_try_fun188(kk_function_t _fself, int32_t _b_x46, kk_std_core_hnd__ev _b_x47, kk_box_t _b_x48, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_error_fs_new_try_fun188(kk_function_t _b_x45_58, kk_context_t* _ctx) {
  struct kk_std_core_exn_error_fs_try_fun188__t* _self = kk_function_alloc_as(struct kk_std_core_exn_error_fs_try_fun188__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_exn_error_fs_try_fun188, kk_context());
  _self->_b_x45_58 = _b_x45_58;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_exn_error_fs_try_fun188(kk_function_t _fself, int32_t _b_x46, kk_std_core_hnd__ev _b_x47, kk_box_t _b_x48, kk_context_t* _ctx) {
  struct kk_std_core_exn_error_fs_try_fun188__t* _self = kk_function_as(struct kk_std_core_exn_error_fs_try_fun188__t*, _fself, _ctx);
  kk_function_t _b_x45_58 = _self->_b_x45_58; /* (m : hnd/marker<721,error<720>>, hnd/ev<exn>, x : exception) -> 721 648 */
  kk_drop_match(_self, {kk_function_dup(_b_x45_58, _ctx);}, {}, _ctx)
  kk_std_core_exn__exception _x_x189 = kk_std_core_exn__exception_unbox(_b_x48, KK_OWNED, _ctx); /*exception*/
  return kk_function_call(kk_box_t, (kk_function_t, int32_t, kk_std_core_hnd__ev, kk_std_core_exn__exception, kk_context_t*), _b_x45_58, (_b_x45_58, _b_x46, _b_x47, _x_x189, _ctx), _ctx);
}


// lift anonymous function
struct kk_std_core_exn_error_fs_try_fun190__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_exn_error_fs_try_fun190(kk_function_t _fself, kk_box_t _b_x54, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_error_fs_new_try_fun190(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_exn_error_fs_try_fun190, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_exn_error_fs_try_fun190(kk_function_t _fself, kk_box_t _b_x54, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_std_core_types__result _res_64 = kk_std_core_types__result_unbox(_b_x54, KK_OWNED, _ctx); /*error<720>*/;
  return kk_std_core_types__result_box(_res_64, _ctx);
}


// lift anonymous function
struct kk_std_core_exn_error_fs_try_fun191__t {
  struct kk_function_s _base;
  kk_function_t action;
};
static kk_box_t kk_std_core_exn_error_fs_try_fun191(kk_function_t _fself, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_error_fs_new_try_fun191(kk_function_t action, kk_context_t* _ctx) {
  struct kk_std_core_exn_error_fs_try_fun191__t* _self = kk_function_alloc_as(struct kk_std_core_exn_error_fs_try_fun191__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_exn_error_fs_try_fun191, kk_context());
  _self->action = action;
  return kk_datatype_from_base(&_self->_base, kk_context());
}



// lift anonymous function
struct kk_std_core_exn_error_fs_try_fun194__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_exn_error_fs_try_fun194(kk_function_t _fself, kk_box_t _b_x50, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_error_fs_new_try_fun194(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_exn_error_fs_try_fun194, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_exn_error_fs_try_fun194(kk_function_t _fself, kk_box_t _b_x50, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_box_t _y_x10024_65 = _b_x50; /*720*/;
  kk_std_core_types__result _x_x195 = kk_std_core_types__new_Ok(_y_x10024_65, _ctx); /*result<119,120>*/
  return kk_std_core_types__result_box(_x_x195, _ctx);
}
static kk_box_t kk_std_core_exn_error_fs_try_fun191(kk_function_t _fself, kk_context_t* _ctx) {
  struct kk_std_core_exn_error_fs_try_fun191__t* _self = kk_function_as(struct kk_std_core_exn_error_fs_try_fun191__t*, _fself, _ctx);
  kk_function_t action = _self->action; /* () -> <exn|721> 720 */
  kk_drop_match(_self, {kk_function_dup(action, _ctx);}, {}, _ctx)
  kk_box_t x_0_10058 = kk_function_call(kk_box_t, (kk_function_t, kk_context_t*), action, (action, _ctx), _ctx); /*720*/;
  kk_std_core_types__result _x_x192;
  if (kk_yielding(kk_context())) {
    kk_box_drop(x_0_10058, _ctx);
    kk_box_t _x_x193 = kk_std_core_hnd_yield_extend(kk_std_core_exn_error_fs_new_try_fun194(_ctx), _ctx); /*2447*/
    _x_x192 = kk_std_core_types__result_unbox(_x_x193, KK_OWNED, _ctx); /*result<720,exception>*/
  }
  else {
    _x_x192 = kk_std_core_types__new_Ok(x_0_10058, _ctx); /*result<720,exception>*/
  }
  return kk_std_core_types__result_box(_x_x192, _ctx);
}

kk_std_core_types__result kk_std_core_exn_error_fs_try(kk_function_t action, kk_context_t* _ctx) { /* forall<a,e> (action : () -> <exn|e> a) -> e error<a> */ 
  kk_box_t _x_x180;
  kk_function_t _b_x45_58 = kk_std_core_exn_error_fs_new_try_fun181(_ctx); /*(m : hnd/marker<721,error<720>>, hnd/ev<exn>, x : exception) -> 721 648*/;
  kk_std_core_exn__exn _x_x186;
  kk_std_core_hnd__clause1 _x_x187 = kk_std_core_hnd__new_Clause1(kk_std_core_exn_error_fs_new_try_fun188(_b_x45_58, _ctx), _ctx); /*hnd/clause1<45,46,47,48,49>*/
  _x_x186 = kk_std_core_exn__new_Hnd_exn(kk_reuse_null, 0, kk_integer_from_small(0), _x_x187, _ctx); /*exn<16,17>*/
  _x_x180 = kk_std_core_exn_exn_fs__handle(_x_x186, kk_std_core_exn_error_fs_new_try_fun190(_ctx), kk_std_core_exn_error_fs_new_try_fun191(action, _ctx), _ctx); /*208*/
  return kk_std_core_types__result_unbox(_x_x180, KK_OWNED, _ctx);
}
 
// _deprecated_. Catch an exception raised by `throw` and handle it.


// lift anonymous function
struct kk_std_core_exn_catch_fun196__t {
  struct kk_function_s _base;
  kk_function_t hndl;
};
static kk_box_t kk_std_core_exn_catch_fun196(kk_function_t _fself, int32_t m, kk_std_core_hnd__ev ___wildcard_x672__16, kk_std_core_exn__exception x, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_new_catch_fun196(kk_function_t hndl, kk_context_t* _ctx) {
  struct kk_std_core_exn_catch_fun196__t* _self = kk_function_alloc_as(struct kk_std_core_exn_catch_fun196__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_exn_catch_fun196, kk_context());
  _self->hndl = hndl;
  return kk_datatype_from_base(&_self->_base, kk_context());
}



// lift anonymous function
struct kk_std_core_exn_catch_fun197__t {
  struct kk_function_s _base;
  kk_function_t hndl;
  kk_std_core_exn__exception x;
};
static kk_box_t kk_std_core_exn_catch_fun197(kk_function_t _fself, kk_function_t ___wildcard_x672__45, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_new_catch_fun197(kk_function_t hndl, kk_std_core_exn__exception x, kk_context_t* _ctx) {
  struct kk_std_core_exn_catch_fun197__t* _self = kk_function_alloc_as(struct kk_std_core_exn_catch_fun197__t, 4, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_exn_catch_fun197, kk_context());
  _self->hndl = hndl;
  _self->x = x;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_exn_catch_fun197(kk_function_t _fself, kk_function_t ___wildcard_x672__45, kk_context_t* _ctx) {
  struct kk_std_core_exn_catch_fun197__t* _self = kk_function_as(struct kk_std_core_exn_catch_fun197__t*, _fself, _ctx);
  kk_function_t hndl = _self->hndl; /* (exception) -> 752 751 */
  kk_std_core_exn__exception x = _self->x; /* exception */
  kk_drop_match(_self, {kk_function_dup(hndl, _ctx);kk_std_core_exn__exception_dup(x, _ctx);}, {}, _ctx)
  kk_function_drop(___wildcard_x672__45, _ctx);
  return kk_function_call(kk_box_t, (kk_function_t, kk_std_core_exn__exception, kk_context_t*), hndl, (hndl, x, _ctx), _ctx);
}
static kk_box_t kk_std_core_exn_catch_fun196(kk_function_t _fself, int32_t m, kk_std_core_hnd__ev ___wildcard_x672__16, kk_std_core_exn__exception x, kk_context_t* _ctx) {
  struct kk_std_core_exn_catch_fun196__t* _self = kk_function_as(struct kk_std_core_exn_catch_fun196__t*, _fself, _ctx);
  kk_function_t hndl = _self->hndl; /* (exception) -> 752 751 */
  kk_drop_match(_self, {kk_function_dup(hndl, _ctx);}, {}, _ctx)
  kk_datatype_ptr_dropn(___wildcard_x672__16, (KK_I32(3)), _ctx);
  return kk_std_core_hnd_yield_to_final(m, kk_std_core_exn_new_catch_fun197(hndl, x, _ctx), _ctx);
}


// lift anonymous function
struct kk_std_core_exn_catch_fun200__t {
  struct kk_function_s _base;
  kk_function_t _b_x66_70;
};
static kk_box_t kk_std_core_exn_catch_fun200(kk_function_t _fself, int32_t _b_x67, kk_std_core_hnd__ev _b_x68, kk_box_t _b_x69, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_new_catch_fun200(kk_function_t _b_x66_70, kk_context_t* _ctx) {
  struct kk_std_core_exn_catch_fun200__t* _self = kk_function_alloc_as(struct kk_std_core_exn_catch_fun200__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_exn_catch_fun200, kk_context());
  _self->_b_x66_70 = _b_x66_70;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_exn_catch_fun200(kk_function_t _fself, int32_t _b_x67, kk_std_core_hnd__ev _b_x68, kk_box_t _b_x69, kk_context_t* _ctx) {
  struct kk_std_core_exn_catch_fun200__t* _self = kk_function_as(struct kk_std_core_exn_catch_fun200__t*, _fself, _ctx);
  kk_function_t _b_x66_70 = _self->_b_x66_70; /* (m : hnd/marker<752,751>, hnd/ev<exn>, x : exception) -> 752 648 */
  kk_drop_match(_self, {kk_function_dup(_b_x66_70, _ctx);}, {}, _ctx)
  kk_std_core_exn__exception _x_x201 = kk_std_core_exn__exception_unbox(_b_x69, KK_OWNED, _ctx); /*exception*/
  return kk_function_call(kk_box_t, (kk_function_t, int32_t, kk_std_core_hnd__ev, kk_std_core_exn__exception, kk_context_t*), _b_x66_70, (_b_x66_70, _b_x67, _b_x68, _x_x201, _ctx), _ctx);
}


// lift anonymous function
struct kk_std_core_exn_catch_fun202__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_exn_catch_fun202(kk_function_t _fself, kk_box_t _res, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_new_catch_fun202(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_exn_catch_fun202, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_exn_catch_fun202(kk_function_t _fself, kk_box_t _res, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  return _res;
}

kk_box_t kk_std_core_exn_catch(kk_function_t hndl, kk_function_t action, kk_context_t* _ctx) { /* forall<a,e> (hndl : (exception) -> e a, action : () -> <exn|e> a) -> e a */ 
  kk_function_t _b_x66_70 = kk_std_core_exn_new_catch_fun196(hndl, _ctx); /*(m : hnd/marker<752,751>, hnd/ev<exn>, x : exception) -> 752 648*/;
  kk_std_core_exn__exn _x_x198;
  kk_std_core_hnd__clause1 _x_x199 = kk_std_core_hnd__new_Clause1(kk_std_core_exn_new_catch_fun200(_b_x66_70, _ctx), _ctx); /*hnd/clause1<45,46,47,48,49>*/
  _x_x198 = kk_std_core_exn__new_Hnd_exn(kk_reuse_null, 0, kk_integer_from_small(0), _x_x199, _ctx); /*exn<16,17>*/
  return kk_std_core_exn_exn_fs__handle(_x_x198, kk_std_core_exn_new_catch_fun202(_ctx), action, _ctx);
}
 
// Transform an exception result type back to an `exn` effect (by throwing on an `Error`)

kk_box_t kk_std_core_exn_untry(kk_std_core_types__result err, kk_context_t* _ctx) { /* forall<a> (err : error<a>) -> exn a */ 
  if (kk_std_core_types__is_Error(err, _ctx)) {
    kk_box_t _box_x71 = err._cons.Error.error;
    kk_std_core_exn__exception exn = kk_std_core_exn__exception_unbox(_box_x71, KK_BORROWED, _ctx);
    kk_std_core_exn__exception_dup(exn, _ctx);
    kk_std_core_types__result_drop(err, _ctx);
    kk_std_core_hnd__ev ev_10062 = kk_evv_at(((KK_IZ(0))),kk_context()); /*hnd/ev<exn>*/;
    {
      struct kk_std_core_hnd_Ev* _con_x203 = kk_std_core_hnd__as_Ev(ev_10062, _ctx);
      kk_box_t _box_x72 = _con_x203->hnd;
      int32_t m = _con_x203->marker;
      kk_std_core_exn__exn h = kk_std_core_exn__exn_unbox(_box_x72, KK_BORROWED, _ctx);
      kk_std_core_exn__exn_dup(h, _ctx);
      {
        struct kk_std_core_exn__Hnd_exn* _con_x204 = kk_std_core_exn__as_Hnd_exn(h, _ctx);
        kk_integer_t _pat_0_1 = _con_x204->_cfc;
        kk_std_core_hnd__clause1 _brk_throw_exn = _con_x204->_brk_throw_exn;
        if kk_likely(kk_datatype_ptr_is_unique(h, _ctx)) {
          kk_integer_drop(_pat_0_1, _ctx);
          kk_datatype_ptr_free_small(h, _ctx);
        }
        else {
          kk_std_core_hnd__clause1_dup(_brk_throw_exn, _ctx);
          kk_datatype_ptr_decref_small(h, _ctx);
        }
        {
          kk_function_t _fun_unbox_x76 = _brk_throw_exn.clause;
          return kk_function_call(kk_box_t, (kk_function_t, int32_t, kk_std_core_hnd__ev, kk_box_t, kk_context_t*), _fun_unbox_x76, (_fun_unbox_x76, m, ev_10062, kk_std_core_exn__exception_box(exn, _ctx), _ctx), _ctx);
        }
      }
    }
  }
  {
    kk_box_t x_0 = err._cons.Ok.value;
    return x_0;
  }
}


// lift anonymous function
struct kk_std_core_exn_error_fs_map_fun206__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_exn_error_fs_map_fun206(kk_function_t _fself, kk_box_t _b_x83, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_error_fs_new_map_fun206(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_exn_error_fs_map_fun206, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_exn_error_fs_map_fun206(kk_function_t _fself, kk_box_t _b_x83, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_box_t _y_x10029_86 = _b_x83; /*849*/;
  kk_std_core_types__result _x_x207 = kk_std_core_types__new_Ok(_y_x10029_86, _ctx); /*result<119,120>*/
  return kk_std_core_types__result_box(_x_x207, _ctx);
}

kk_std_core_types__result kk_std_core_exn_error_fs_map(kk_std_core_types__result err, kk_function_t f, kk_context_t* _ctx) { /* forall<a,b,e> (err : error<a>, f : (a) -> e b) -> e error<b> */ 
  if (kk_std_core_types__is_Error(err, _ctx)) {
    kk_box_t _box_x80 = err._cons.Error.error;
    kk_std_core_exn__exception exn = kk_std_core_exn__exception_unbox(_box_x80, KK_BORROWED, _ctx);
    kk_function_drop(f, _ctx);
    kk_std_core_exn__exception_dup(exn, _ctx);
    kk_std_core_types__result_drop(err, _ctx);
    return kk_std_core_types__new_Error(kk_std_core_exn__exception_box(exn, _ctx), _ctx);
  }
  {
    kk_box_t x = err._cons.Ok.value;
    kk_box_t x_0_10065 = kk_function_call(kk_box_t, (kk_function_t, kk_box_t, kk_context_t*), f, (f, x, _ctx), _ctx); /*849*/;
    if (kk_yielding(kk_context())) {
      kk_box_drop(x_0_10065, _ctx);
      kk_box_t _x_x205 = kk_std_core_hnd_yield_extend(kk_std_core_exn_error_fs_new_map_fun206(_ctx), _ctx); /*2447*/
      return kk_std_core_types__result_unbox(_x_x205, KK_OWNED, _ctx);
    }
    {
      return kk_std_core_types__new_Ok(x_0_10065, _ctx);
    }
  }
}

kk_box_t kk_std_core_exn_exn_error_range(kk_context_t* _ctx) { /* forall<a> () -> exn a */ 
  kk_std_core_hnd__ev ev_10071 = kk_evv_at(((KK_IZ(0))),kk_context()); /*hnd/ev<exn>*/;
  {
    struct kk_std_core_hnd_Ev* _con_x209 = kk_std_core_hnd__as_Ev(ev_10071, _ctx);
    kk_box_t _box_x87 = _con_x209->hnd;
    int32_t m = _con_x209->marker;
    kk_std_core_exn__exn h = kk_std_core_exn__exn_unbox(_box_x87, KK_BORROWED, _ctx);
    kk_std_core_exn__exn_dup(h, _ctx);
    {
      struct kk_std_core_exn__Hnd_exn* _con_x210 = kk_std_core_exn__as_Hnd_exn(h, _ctx);
      kk_integer_t _pat_0_0 = _con_x210->_cfc;
      kk_std_core_hnd__clause1 _brk_throw_exn = _con_x210->_brk_throw_exn;
      if kk_likely(kk_datatype_ptr_is_unique(h, _ctx)) {
        kk_integer_drop(_pat_0_0, _ctx);
        kk_datatype_ptr_free_small(h, _ctx);
      }
      else {
        kk_std_core_hnd__clause1_dup(_brk_throw_exn, _ctx);
        kk_datatype_ptr_decref_small(h, _ctx);
      }
      {
        kk_function_t _fun_unbox_x91 = _brk_throw_exn.clause;
        kk_box_t _x_x211;
        kk_std_core_exn__exception _x_x212;
        kk_string_t _x_x213;
        kk_define_string_literal(static, _s_x214, 18, "index out-of-range", _ctx)
        _x_x213 = kk_string_dup(_s_x214, _ctx); /*string*/
        _x_x212 = kk_std_core_exn__new_Exception(_x_x213, kk_std_core_exn__new_ExnRange(_ctx), _ctx); /*exception*/
        _x_x211 = kk_std_core_exn__exception_box(_x_x212, _ctx); /*45*/
        return kk_function_call(kk_box_t, (kk_function_t, int32_t, kk_std_core_hnd__ev, kk_box_t, kk_context_t*), _fun_unbox_x91, (_fun_unbox_x91, m, ev_10071, _x_x211, _ctx), _ctx);
      }
    }
  }
}
 
// Prepend `exn`'s message with `pre`.

kk_std_core_exn__exception kk_std_core_exn_prepend(kk_std_core_exn__exception exn, kk_string_t pre, kk_context_t* _ctx) { /* (exn : exception, pre : string) -> exception */ 
  kk_string_t _x_x215;
  kk_string_t _x_x216;
  kk_string_t _x_x217;
  kk_define_string_literal(static, _s_x218, 2, ": ", _ctx)
  _x_x217 = kk_string_dup(_s_x218, _ctx); /*string*/
  kk_string_t _x_x219;
  {
    kk_string_t _x = exn.message;
    kk_string_dup(_x, _ctx);
    _x_x219 = _x; /*string*/
  }
  _x_x216 = kk_std_core_types__lp__plus__plus__rp_(_x_x217, _x_x219, _ctx); /*string*/
  _x_x215 = kk_std_core_types__lp__plus__plus__rp_(pre, _x_x216, _ctx); /*string*/
  kk_std_core_exn__exception_info _x_x220;
  {
    kk_std_core_exn__exception_info _x_0 = exn.info;
    kk_std_core_exn__exception_info_dup(_x_0, _ctx);
    kk_std_core_exn__exception_drop(exn, _ctx);
    _x_x220 = _x_0; /*exception-info*/
  }
  return kk_std_core_exn__new_Exception(_x_x215, _x_x220, _ctx);
}


// lift anonymous function
struct kk_std_core_exn_try_exn_map_fun221__t {
  struct kk_function_s _base;
  kk_function_t f;
};
static kk_box_t kk_std_core_exn_try_exn_map_fun221(kk_function_t _fself, int32_t m, kk_std_core_hnd__ev ___wildcard_x672__16, kk_std_core_exn__exception x, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_new_try_exn_map_fun221(kk_function_t f, kk_context_t* _ctx) {
  struct kk_std_core_exn_try_exn_map_fun221__t* _self = kk_function_alloc_as(struct kk_std_core_exn_try_exn_map_fun221__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_exn_try_exn_map_fun221, kk_context());
  _self->f = f;
  return kk_datatype_from_base(&_self->_base, kk_context());
}



// lift anonymous function
struct kk_std_core_exn_try_exn_map_fun222__t {
  struct kk_function_s _base;
  kk_function_t f;
  kk_std_core_exn__exception x;
};
static kk_box_t kk_std_core_exn_try_exn_map_fun222(kk_function_t _fself, kk_function_t ___wildcard_x672__45, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_new_try_exn_map_fun222(kk_function_t f, kk_std_core_exn__exception x, kk_context_t* _ctx) {
  struct kk_std_core_exn_try_exn_map_fun222__t* _self = kk_function_alloc_as(struct kk_std_core_exn_try_exn_map_fun222__t, 4, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_exn_try_exn_map_fun222, kk_context());
  _self->f = f;
  _self->x = x;
  return kk_datatype_from_base(&_self->_base, kk_context());
}



// lift anonymous function
struct kk_std_core_exn_try_exn_map_fun224__t {
  struct kk_function_s _base;
  kk_function_t f;
};
static kk_box_t kk_std_core_exn_try_exn_map_fun224(kk_function_t _fself, kk_box_t _b_x97, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_new_try_exn_map_fun224(kk_function_t f, kk_context_t* _ctx) {
  struct kk_std_core_exn_try_exn_map_fun224__t* _self = kk_function_alloc_as(struct kk_std_core_exn_try_exn_map_fun224__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_exn_try_exn_map_fun224, kk_context());
  _self->f = f;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_exn_try_exn_map_fun224(kk_function_t _fself, kk_box_t _b_x97, kk_context_t* _ctx) {
  struct kk_std_core_exn_try_exn_map_fun224__t* _self = kk_function_as(struct kk_std_core_exn_try_exn_map_fun224__t*, _fself, _ctx);
  kk_function_t f = _self->f; /* (exception) -> exception */
  kk_drop_match(_self, {kk_function_dup(f, _ctx);}, {}, _ctx)
  kk_std_core_exn__exception _x_x225;
  kk_std_core_exn__exception _x_x226 = kk_std_core_exn__exception_unbox(_b_x97, KK_OWNED, _ctx); /*exception*/
  _x_x225 = kk_function_call(kk_std_core_exn__exception, (kk_function_t, kk_std_core_exn__exception, kk_context_t*), f, (f, _x_x226, _ctx), _ctx); /*exception*/
  return kk_std_core_exn__exception_box(_x_x225, _ctx);
}


// lift anonymous function
struct kk_std_core_exn_try_exn_map_fun228__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_exn_try_exn_map_fun228(kk_function_t _fself, kk_box_t _b_x111, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_new_try_exn_map_fun228(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_exn_try_exn_map_fun228, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_exn_try_exn_map_fun228(kk_function_t _fself, kk_box_t _b_x111, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  kk_std_core_hnd__ev ev_10075 = kk_evv_at(((KK_IZ(0))),kk_context()); /*hnd/ev<exn>*/;
  {
    struct kk_std_core_hnd_Ev* _con_x229 = kk_std_core_hnd__as_Ev(ev_10075, _ctx);
    kk_box_t _box_x100 = _con_x229->hnd;
    int32_t m_0 = _con_x229->marker;
    kk_std_core_exn__exn h = kk_std_core_exn__exn_unbox(_box_x100, KK_BORROWED, _ctx);
    kk_std_core_exn__exn_dup(h, _ctx);
    {
      struct kk_std_core_exn__Hnd_exn* _con_x230 = kk_std_core_exn__as_Hnd_exn(h, _ctx);
      kk_integer_t _pat_0_0 = _con_x230->_cfc;
      kk_std_core_hnd__clause1 _brk_throw_exn = _con_x230->_brk_throw_exn;
      if kk_likely(kk_datatype_ptr_is_unique(h, _ctx)) {
        kk_integer_drop(_pat_0_0, _ctx);
        kk_datatype_ptr_free_small(h, _ctx);
      }
      else {
        kk_std_core_hnd__clause1_dup(_brk_throw_exn, _ctx);
        kk_datatype_ptr_decref_small(h, _ctx);
      }
      {
        kk_function_t _fun_unbox_x104 = _brk_throw_exn.clause;
        return kk_function_call(kk_box_t, (kk_function_t, int32_t, kk_std_core_hnd__ev, kk_box_t, kk_context_t*), _fun_unbox_x104, (_fun_unbox_x104, m_0, ev_10075, _b_x111, _ctx), _ctx);
      }
    }
  }
}
static kk_box_t kk_std_core_exn_try_exn_map_fun222(kk_function_t _fself, kk_function_t ___wildcard_x672__45, kk_context_t* _ctx) {
  struct kk_std_core_exn_try_exn_map_fun222__t* _self = kk_function_as(struct kk_std_core_exn_try_exn_map_fun222__t*, _fself, _ctx);
  kk_function_t f = _self->f; /* (exception) -> exception */
  kk_std_core_exn__exception x = _self->x; /* exception */
  kk_drop_match(_self, {kk_function_dup(f, _ctx);kk_std_core_exn__exception_dup(x, _ctx);}, {}, _ctx)
  kk_function_drop(___wildcard_x672__45, _ctx);
  kk_std_core_exn__exception _x_x1_10041;
  kk_box_t _x_x223 = kk_std_core_hnd__open_none1(kk_std_core_exn_new_try_exn_map_fun224(f, _ctx), kk_std_core_exn__exception_box(x, _ctx), _ctx); /*10144*/
  _x_x1_10041 = kk_std_core_exn__exception_unbox(_x_x223, KK_OWNED, _ctx); /*exception*/
  kk_ssize_t _b_x108_119;
  kk_std_core_hnd__htag _x_x227 = kk_std_core_hnd__htag_dup(kk_std_core_exn_exn_fs__tag, _ctx); /*hnd/htag<exn>*/
  _b_x108_119 = kk_std_core_hnd__evv_index(_x_x227, _ctx); /*hnd/ev-index*/
  return kk_std_core_hnd__open_at1(_b_x108_119, kk_std_core_exn_new_try_exn_map_fun228(_ctx), kk_std_core_exn__exception_box(_x_x1_10041, _ctx), _ctx);
}
static kk_box_t kk_std_core_exn_try_exn_map_fun221(kk_function_t _fself, int32_t m, kk_std_core_hnd__ev ___wildcard_x672__16, kk_std_core_exn__exception x, kk_context_t* _ctx) {
  struct kk_std_core_exn_try_exn_map_fun221__t* _self = kk_function_as(struct kk_std_core_exn_try_exn_map_fun221__t*, _fself, _ctx);
  kk_function_t f = _self->f; /* (exception) -> exception */
  kk_drop_match(_self, {kk_function_dup(f, _ctx);}, {}, _ctx)
  kk_datatype_ptr_dropn(___wildcard_x672__16, (KK_I32(3)), _ctx);
  return kk_std_core_hnd_yield_to_final(m, kk_std_core_exn_new_try_exn_map_fun222(f, x, _ctx), _ctx);
}


// lift anonymous function
struct kk_std_core_exn_try_exn_map_fun233__t {
  struct kk_function_s _base;
  kk_function_t _b_x112_118;
};
static kk_box_t kk_std_core_exn_try_exn_map_fun233(kk_function_t _fself, int32_t _b_x113, kk_std_core_hnd__ev _b_x114, kk_box_t _b_x115, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_new_try_exn_map_fun233(kk_function_t _b_x112_118, kk_context_t* _ctx) {
  struct kk_std_core_exn_try_exn_map_fun233__t* _self = kk_function_alloc_as(struct kk_std_core_exn_try_exn_map_fun233__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_exn_try_exn_map_fun233, kk_context());
  _self->_b_x112_118 = _b_x112_118;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_exn_try_exn_map_fun233(kk_function_t _fself, int32_t _b_x113, kk_std_core_hnd__ev _b_x114, kk_box_t _b_x115, kk_context_t* _ctx) {
  struct kk_std_core_exn_try_exn_map_fun233__t* _self = kk_function_as(struct kk_std_core_exn_try_exn_map_fun233__t*, _fself, _ctx);
  kk_function_t _b_x112_118 = _self->_b_x112_118; /* (m : hnd/marker<<exn|1065>,1064>, hnd/ev<exn>, x : exception) -> <exn|1065> 1033 */
  kk_drop_match(_self, {kk_function_dup(_b_x112_118, _ctx);}, {}, _ctx)
  kk_std_core_exn__exception _x_x234 = kk_std_core_exn__exception_unbox(_b_x115, KK_OWNED, _ctx); /*exception*/
  return kk_function_call(kk_box_t, (kk_function_t, int32_t, kk_std_core_hnd__ev, kk_std_core_exn__exception, kk_context_t*), _b_x112_118, (_b_x112_118, _b_x113, _b_x114, _x_x234, _ctx), _ctx);
}


// lift anonymous function
struct kk_std_core_exn_try_exn_map_fun235__t {
  struct kk_function_s _base;
};
static kk_box_t kk_std_core_exn_try_exn_map_fun235(kk_function_t _fself, kk_box_t _res, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_new_try_exn_map_fun235(kk_context_t* _ctx) {
  kk_define_static_function(_fself, kk_std_core_exn_try_exn_map_fun235, _ctx)
  return kk_function_static_dup(_fself,kk_context());
}

static kk_box_t kk_std_core_exn_try_exn_map_fun235(kk_function_t _fself, kk_box_t _res, kk_context_t* _ctx) {
  kk_function_static_drop(_fself,kk_context());
  return _res;
}


// lift anonymous function
struct kk_std_core_exn_try_exn_map_fun236__t {
  struct kk_function_s _base;
  kk_function_t action;
};
static kk_box_t kk_std_core_exn_try_exn_map_fun236(kk_function_t _fself, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_new_try_exn_map_fun236(kk_function_t action, kk_context_t* _ctx) {
  struct kk_std_core_exn_try_exn_map_fun236__t* _self = kk_function_alloc_as(struct kk_std_core_exn_try_exn_map_fun236__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_exn_try_exn_map_fun236, kk_context());
  _self->action = action;
  return kk_datatype_from_base(&_self->_base, kk_context());
}



// lift anonymous function
struct kk_std_core_exn_try_exn_map_fun238__t {
  struct kk_function_s _base;
  kk_function_t action;
};
static kk_box_t kk_std_core_exn_try_exn_map_fun238(kk_function_t _fself, kk_box_t _b_x117, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_new_try_exn_map_fun238(kk_function_t action, kk_context_t* _ctx) {
  struct kk_std_core_exn_try_exn_map_fun238__t* _self = kk_function_alloc_as(struct kk_std_core_exn_try_exn_map_fun238__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_exn_try_exn_map_fun238, kk_context());
  _self->action = action;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_box_t kk_std_core_exn_try_exn_map_fun238(kk_function_t _fself, kk_box_t _b_x117, kk_context_t* _ctx) {
  struct kk_std_core_exn_try_exn_map_fun238__t* _self = kk_function_as(struct kk_std_core_exn_try_exn_map_fun238__t*, _fself, _ctx);
  kk_function_t action = _self->action; /* () -> <exn|1065> 1064 */
  kk_drop_match(_self, {kk_function_dup(action, _ctx);}, {}, _ctx)
  kk_ssize_t _x_x239 = kk_ssize_unbox(_b_x117, KK_OWNED, _ctx); /*hnd/ev-index*/
  return kk_std_core_hnd__mask_at(_x_x239, true, action, _ctx);
}
static kk_box_t kk_std_core_exn_try_exn_map_fun236(kk_function_t _fself, kk_context_t* _ctx) {
  struct kk_std_core_exn_try_exn_map_fun236__t* _self = kk_function_as(struct kk_std_core_exn_try_exn_map_fun236__t*, _fself, _ctx);
  kk_function_t action = _self->action; /* () -> <exn|1065> 1064 */
  kk_drop_match(_self, {kk_function_dup(action, _ctx);}, {}, _ctx)
  kk_ssize_t x_1_10078;
  kk_std_core_hnd__htag _x_x237 = kk_std_core_hnd__htag_dup(kk_std_core_exn_exn_fs__tag, _ctx); /*hnd/htag<exn>*/
  x_1_10078 = kk_std_core_hnd__evv_index(_x_x237, _ctx); /*hnd/ev-index*/
  if (kk_yielding(kk_context())) {
    return kk_std_core_hnd_yield_extend(kk_std_core_exn_new_try_exn_map_fun238(action, _ctx), _ctx);
  }
  {
    return kk_std_core_hnd__mask_at(x_1_10078, true, action, _ctx);
  }
}

kk_box_t kk_std_core_exn_try_exn_map(kk_function_t f, kk_function_t action, kk_context_t* _ctx) { /* forall<a,e> (f : (exception) -> exception, action : () -> <exn|e> a) -> <exn|e> a */ 
  kk_function_t _b_x112_118 = kk_std_core_exn_new_try_exn_map_fun221(f, _ctx); /*(m : hnd/marker<<exn|1065>,1064>, hnd/ev<exn>, x : exception) -> <exn|1065> 1033*/;
  kk_std_core_exn__exn _x_x231;
  kk_std_core_hnd__clause1 _x_x232 = kk_std_core_hnd__new_Clause1(kk_std_core_exn_new_try_exn_map_fun233(_b_x112_118, _ctx), _ctx); /*hnd/clause1<45,46,47,48,49>*/
  _x_x231 = kk_std_core_exn__new_Hnd_exn(kk_reuse_null, 0, kk_integer_from_small(0), _x_x232, _ctx); /*exn<16,17>*/
  return kk_std_core_exn_exn_fs__handle(_x_x231, kk_std_core_exn_new_try_exn_map_fun235(_ctx), kk_std_core_exn_new_try_exn_map_fun236(action, _ctx), _ctx);
}


// lift anonymous function
struct kk_std_core_exn_try_exn_prepend_fun240__t {
  struct kk_function_s _base;
  kk_string_t pre;
};
static kk_std_core_exn__exception kk_std_core_exn_try_exn_prepend_fun240(kk_function_t _fself, kk_std_core_exn__exception exn, kk_context_t* _ctx);
static kk_function_t kk_std_core_exn_new_try_exn_prepend_fun240(kk_string_t pre, kk_context_t* _ctx) {
  struct kk_std_core_exn_try_exn_prepend_fun240__t* _self = kk_function_alloc_as(struct kk_std_core_exn_try_exn_prepend_fun240__t, 2, _ctx);
  _self->_base.fun = kk_kkfun_ptr_box(&kk_std_core_exn_try_exn_prepend_fun240, kk_context());
  _self->pre = pre;
  return kk_datatype_from_base(&_self->_base, kk_context());
}

static kk_std_core_exn__exception kk_std_core_exn_try_exn_prepend_fun240(kk_function_t _fself, kk_std_core_exn__exception exn, kk_context_t* _ctx) {
  struct kk_std_core_exn_try_exn_prepend_fun240__t* _self = kk_function_as(struct kk_std_core_exn_try_exn_prepend_fun240__t*, _fself, _ctx);
  kk_string_t pre = _self->pre; /* string */
  kk_drop_match(_self, {kk_string_dup(pre, _ctx);}, {}, _ctx)
  kk_string_t _x_x241;
  kk_string_t _x_x242;
  kk_string_t _x_x243;
  kk_define_string_literal(static, _s_x244, 2, ": ", _ctx)
  _x_x243 = kk_string_dup(_s_x244, _ctx); /*string*/
  kk_string_t _x_x245;
  {
    kk_string_t _x = exn.message;
    kk_string_dup(_x, _ctx);
    _x_x245 = _x; /*string*/
  }
  _x_x242 = kk_std_core_types__lp__plus__plus__rp_(_x_x243, _x_x245, _ctx); /*string*/
  _x_x241 = kk_std_core_types__lp__plus__plus__rp_(pre, _x_x242, _ctx); /*string*/
  kk_std_core_exn__exception_info _x_x246;
  {
    kk_std_core_exn__exception_info _x_0 = exn.info;
    kk_std_core_exn__exception_info_dup(_x_0, _ctx);
    kk_std_core_exn__exception_drop(exn, _ctx);
    _x_x246 = _x_0; /*exception-info*/
  }
  return kk_std_core_exn__new_Exception(_x_x241, _x_x246, _ctx);
}

kk_box_t kk_std_core_exn_try_exn_prepend(kk_string_t pre, kk_function_t action, kk_context_t* _ctx) { /* forall<a,e> (pre : string, action : () -> <exn|e> a) -> <exn|e> a */ 
  return kk_std_core_exn_try_exn_map(kk_std_core_exn_new_try_exn_prepend_fun240(pre, _ctx), action, _ctx);
}

// initialization
void kk_std_core_exn__init(kk_context_t* _ctx){
  static bool _kk_initialized = false;
  if (_kk_initialized) return;
  _kk_initialized = true;
  kk_std_core_types__init(_ctx);
  kk_std_core_hnd__init(_ctx);
  #if defined(KK_CUSTOM_INIT)
    KK_CUSTOM_INIT (_ctx);
  #endif
  {
    kk_string_t _x_x139;
    kk_define_string_literal(static, _s_x140, 7, "exn@exn", _ctx)
    _x_x139 = kk_string_dup(_s_x140, _ctx); /*string*/
    kk_std_core_exn_exn_fs__tag = kk_std_core_hnd__new_Htag(_x_x139, _ctx); /*hnd/htag<exn>*/
  }
  kk_init_string_literal(kk_std_core_exn__tag_ExnError, _ctx)
  kk_init_string_literal(kk_std_core_exn__tag_ExnAssert, _ctx)
  kk_init_string_literal(kk_std_core_exn__tag_ExnTodo, _ctx)
  kk_init_string_literal(kk_std_core_exn__tag_ExnRange, _ctx)
  kk_init_string_literal(kk_std_core_exn__tag_ExnPattern, _ctx)
  kk_init_string_literal(kk_std_core_exn__tag_ExnSystem, _ctx)
  kk_init_string_literal(kk_std_core_exn__tag_ExnInternal, _ctx)
}

// termination
void kk_std_core_exn__done(kk_context_t* _ctx){
  static bool _kk_done = false;
  if (_kk_done) return;
  _kk_done = true;
  #if defined(KK_CUSTOM_DONE)
    KK_CUSTOM_DONE (_ctx);
  #endif
  kk_std_core_hnd__htag_drop(kk_std_core_exn_exn_fs__tag, _ctx);
  kk_std_core_hnd__done(_ctx);
  kk_std_core_types__done(_ctx);
}
