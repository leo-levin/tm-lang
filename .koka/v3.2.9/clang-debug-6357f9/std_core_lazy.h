#pragma once
#ifndef kk_std_core_lazy_H
#define kk_std_core_lazy_H
// Koka generated module: std/core/lazy, koka version: 3.2.9, platform: 64-bit
#include <kklib.h>
#include "std_core_types.h"

// type declarations

// value declarations

kk_box_t kk_std_core_lazy_memoize(kk_box_t target, kk_box_t x, kk_context_t* _ctx); /* forall<a> (target : a, x : a) -> a */ 

extern kk_integer_t kk_std_core_lazy_internal;

void kk_std_core_lazy__init(kk_context_t* _ctx);


void kk_std_core_lazy__done(kk_context_t* _ctx);

#endif // header
