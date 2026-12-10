#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0011E170
// Address: 0x11e170 - 0x11e6f0
void sub_0011E170_0x11e170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E170_0x11e170");
#endif

    switch (ctx->pc) {
        case 0x11e1b8u: goto label_11e1b8;
        case 0x11e310u: goto label_11e310;
        case 0x11e520u: goto label_11e520;
        case 0x11e598u: goto label_11e598;
        default: break;
    }

    ctx->pc = 0x11e170u;

    // 0x11e170: 0x5403f  dsra32      $t0, $a1, 0
    ctx->pc = 0x11e170u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x11e174: 0x4503f  dsra32      $t2, $a0, 0
    ctx->pc = 0x11e174u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x11e178: 0x5483c  dsll32      $t1, $a1, 0
    ctx->pc = 0x11e178u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11e17c: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x11e17cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x11e180: 0x4583c  dsll32      $t3, $a0, 0
    ctx->pc = 0x11e180u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11e184: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x11e184u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x11e188: 0x150000e1  bnez        $t0, . + 4 + (0xE1 << 2)
    ctx->pc = 0x11E188u;
    {
        const bool branch_taken_0x11e188 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E188u;
        // 0x11e18c: 0x148102b  sltu        $v0, $t2, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e188) {
            ctx->pc = 0x11E510u;
            goto label_11e510;
        }
    }
    ctx->pc = 0x11E190u;
    // 0x11e190: 0x149102b  sltu        $v0, $t2, $t1
    ctx->pc = 0x11e190u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11e194: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x11E194u;
    {
        const bool branch_taken_0x11e194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E194u;
        // 0x11e198: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e194) {
            ctx->pc = 0x11E2D0u;
            goto label_11e2d0;
        }
    }
    ctx->pc = 0x11E19Cu;
    // 0x11e19c: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x11e19cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11e1a0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11E1A0u;
    {
        const bool branch_taken_0x11e1a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E1A0u;
        // 0x11e1a4: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e1a0) {
            ctx->pc = 0x11E1B8u;
            goto label_11e1b8;
        }
    }
    ctx->pc = 0x11E1A8u;
    // 0x11e1a8: 0x2d220100  sltiu       $v0, $t1, 0x100
    ctx->pc = 0x11e1a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x11e1ac: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x11e1acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11e1b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x11E1B0u;
    {
        const bool branch_taken_0x11e1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E1B0u;
        // 0x11e1b4: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e1b0) {
            ctx->pc = 0x11E1CCu;
            goto label_11e1cc;
        }
    }
    ctx->pc = 0x11E1B8u;
label_11e1b8:
    // 0x11e1b8: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x11e1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11e1bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11e1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11e1c0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x11e1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11e1c4: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x11e1c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11e1c8: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x11e1c8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_11e1cc:
    // 0x11e1cc: 0x891806  srlv        $v1, $t1, $a0
    ctx->pc = 0x11e1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 4) & 0x1F));
    // 0x11e1d0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x11e1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11e1d4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x11e1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x11e1d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11e1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11e1dc: 0x90428090  lbu         $v0, -0x7F70($v0)
    ctx->pc = 0x11e1dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294934672)));
    // 0x11e1e0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11e1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11e1e4: 0xa23023  subu        $a2, $a1, $v0
    ctx->pc = 0x11e1e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x11e1e8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x11E1E8u;
    {
        const bool branch_taken_0x11e1e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E1E8u;
        // 0x11e1ec: 0xa61023  subu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e1e8) {
            ctx->pc = 0x11E204u;
            goto label_11e204;
        }
    }
    ctx->pc = 0x11E1F0u;
    // 0x11e1f0: 0xca1804  sllv        $v1, $t2, $a2
    ctx->pc = 0x11e1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 6) & 0x1F));
    // 0x11e1f4: 0x4b1006  srlv        $v0, $t3, $v0
    ctx->pc = 0x11e1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 11), GPR_U32(ctx, 2) & 0x1F));
    // 0x11e1f8: 0xcb5804  sllv        $t3, $t3, $a2
    ctx->pc = 0x11e1f8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 6) & 0x1F));
    // 0x11e1fc: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x11e1fcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11e200: 0xc94804  sllv        $t1, $t1, $a2
    ctx->pc = 0x11e200u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
label_11e204:
    // 0x11e204: 0x93402  srl         $a2, $t1, 16
    ctx->pc = 0x11e204u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x11e208: 0x3128ffff  andi        $t0, $t1, 0xFFFF
    ctx->pc = 0x11e208u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x11e20c: 0x146001b  divu        $zero, $t2, $a2
    ctx->pc = 0x11e20cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x11e210: 0xb2402  srl         $a0, $t3, 16
    ctx->pc = 0x11e210u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x11e214: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11E214u;
    {
        const bool branch_taken_0x11e214 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e214) {
            ctx->pc = 0x11E218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E214u;
            // 0x11e218: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E21Cu;
            goto label_11e21c;
        }
    }
    ctx->pc = 0x11E21Cu;
label_11e21c:
    // 0x11e21c: 0x1012  mflo        $v0
    ctx->pc = 0x11e21cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11e220: 0x1810  mfhi        $v1
    ctx->pc = 0x11e220u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11e224: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11e224u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e228: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11e228u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11e22c: 0xe82818  mult        $a1, $a3, $t0
    ctx->pc = 0x11e22cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x11e230: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11e230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11e234: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x11e234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x11e238: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x11E238u;
    {
        const bool branch_taken_0x11e238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e238) {
            ctx->pc = 0x11E23Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E238u;
            // 0x11e23c: 0x651823  subu        $v1, $v1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E26Cu;
            goto label_11e26c;
        }
    }
    ctx->pc = 0x11E240u;
    // 0x11e240: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11e240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11e244: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x11e244u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11e248: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11E248u;
    {
        const bool branch_taken_0x11e248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E248u;
        // 0x11e24c: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e248) {
            ctx->pc = 0x11E268u;
            goto label_11e268;
        }
    }
    ctx->pc = 0x11E250u;
    // 0x11e250: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x11e250u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x11e254: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11E254u;
    {
        const bool branch_taken_0x11e254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e254) {
            ctx->pc = 0x11E258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E254u;
            // 0x11e258: 0x651823  subu        $v1, $v1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E26Cu;
            goto label_11e26c;
        }
    }
    ctx->pc = 0x11E25Cu;
    // 0x11e25c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x11e25cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x11e260: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11e260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11e264: 0x0  nop
    ctx->pc = 0x11e264u;
    // NOP
label_11e268:
    // 0x11e268: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x11e268u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_11e26c:
    // 0x11e26c: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11E26Cu;
    {
        const bool branch_taken_0x11e26c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e26c) {
            ctx->pc = 0x11E270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E26Cu;
            // 0x11e270: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E274u;
            goto label_11e274;
        }
    }
    ctx->pc = 0x11E274u;
label_11e274:
    // 0x11e274: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x11e274u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x11e278: 0x3164ffff  andi        $a0, $t3, 0xFFFF
    ctx->pc = 0x11e278u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x11e27c: 0x1012  mflo        $v0
    ctx->pc = 0x11e27cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11e280: 0x1810  mfhi        $v1
    ctx->pc = 0x11e280u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11e284: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x11e284u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e288: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11e288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11e28c: 0xc82818  mult        $a1, $a2, $t0
    ctx->pc = 0x11e28cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x11e290: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11e290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11e294: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x11e294u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x11e298: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x11E298u;
    {
        const bool branch_taken_0x11e298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E298u;
        // 0x11e29c: 0x71400  sll         $v0, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e298) {
            ctx->pc = 0x11E2C4u;
            goto label_11e2c4;
        }
    }
    ctx->pc = 0x11E2A0u;
    // 0x11e2a0: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11e2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11e2a4: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x11e2a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11e2a8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11E2A8u;
    {
        const bool branch_taken_0x11e2a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E2A8u;
        // 0x11e2ac: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e2a8) {
            ctx->pc = 0x11E2C0u;
            goto label_11e2c0;
        }
    }
    ctx->pc = 0x11E2B0u;
    // 0x11e2b0: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x11e2b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x11e2b4: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x11e2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11e2b8: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x11e2b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x11e2bc: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x11e2bcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_11e2c0:
    // 0x11e2c0: 0x71400  sll         $v0, $a3, 16
    ctx->pc = 0x11e2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_11e2c4:
    // 0x11e2c4: 0x100000fc  b           . + 4 + (0xFC << 2)
    ctx->pc = 0x11E2C4u;
    {
        const bool branch_taken_0x11e2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E2C4u;
        // 0x11e2c8: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e2c4) {
            ctx->pc = 0x11E6B8u;
            goto label_11e6b8;
        }
    }
    ctx->pc = 0x11E2CCu;
    // 0x11e2cc: 0x0  nop
    ctx->pc = 0x11e2ccu;
    // NOP
label_11e2d0:
    // 0x11e2d0: 0x15200009  bnez        $t1, . + 4 + (0x9 << 2)
    ctx->pc = 0x11E2D0u;
    {
        const bool branch_taken_0x11e2d0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E2D0u;
        // 0x11e2d4: 0x49102b  sltu        $v0, $v0, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e2d0) {
            ctx->pc = 0x11E2F8u;
            goto label_11e2f8;
        }
    }
    ctx->pc = 0x11E2D8u;
    // 0x11e2d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11e2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11e2dc: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11E2DCu;
    {
        const bool branch_taken_0x11e2dc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e2dc) {
            ctx->pc = 0x11E2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E2DCu;
            // 0x11e2e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E2E4u;
            goto label_11e2e4;
        }
    }
    ctx->pc = 0x11E2E4u;
label_11e2e4:
    // 0x11e2e4: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x11e2e4u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x11e2e8: 0x1012  mflo        $v0
    ctx->pc = 0x11e2e8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11e2ec: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x11e2ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e2f0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11e2f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11e2f4: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x11e2f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
label_11e2f8:
    // 0x11e2f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11E2F8u;
    {
        const bool branch_taken_0x11e2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E2F8u;
        // 0x11e2fc: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e2f8) {
            ctx->pc = 0x11E310u;
            goto label_11e310;
        }
    }
    ctx->pc = 0x11E300u;
    // 0x11e300: 0x2d220100  sltiu       $v0, $t1, 0x100
    ctx->pc = 0x11e300u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x11e304: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x11e304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11e308: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x11E308u;
    {
        const bool branch_taken_0x11e308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E308u;
        // 0x11e30c: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e308) {
            ctx->pc = 0x11E324u;
            goto label_11e324;
        }
    }
    ctx->pc = 0x11E310u;
label_11e310:
    // 0x11e310: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x11e310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11e314: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11e314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11e318: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x11e318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11e31c: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x11e31cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11e320: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x11e320u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_11e324:
    // 0x11e324: 0x891806  srlv        $v1, $t1, $a0
    ctx->pc = 0x11e324u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 4) & 0x1F));
    // 0x11e328: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x11e328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11e32c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x11e32cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x11e330: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11e330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11e334: 0x90428090  lbu         $v0, -0x7F70($v0)
    ctx->pc = 0x11e334u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294934672)));
    // 0x11e338: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11e338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11e33c: 0xa23023  subu        $a2, $a1, $v0
    ctx->pc = 0x11e33cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x11e340: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x11E340u;
    {
        const bool branch_taken_0x11e340 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E340u;
        // 0x11e344: 0xa63823  subu        $a3, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e340) {
            ctx->pc = 0x11E360u;
            goto label_11e360;
        }
    }
    ctx->pc = 0x11E348u;
    // 0x11e348: 0x1495023  subu        $t2, $t2, $t1
    ctx->pc = 0x11e348u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x11e34c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x11e34cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11e350: 0x94402  srl         $t0, $t1, 16
    ctx->pc = 0x11e350u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x11e354: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x11E354u;
    {
        const bool branch_taken_0x11e354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E354u;
        // 0x11e358: 0x312cffff  andi        $t4, $t1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e354) {
            ctx->pc = 0x11E448u;
            goto label_11e448;
        }
    }
    ctx->pc = 0x11E35Cu;
    // 0x11e35c: 0x0  nop
    ctx->pc = 0x11e35cu;
    // NOP
label_11e360:
    // 0x11e360: 0xca1804  sllv        $v1, $t2, $a2
    ctx->pc = 0x11e360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 6) & 0x1F));
    // 0x11e364: 0xeb1006  srlv        $v0, $t3, $a3
    ctx->pc = 0x11e364u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 11), GPR_U32(ctx, 7) & 0x1F));
    // 0x11e368: 0xcb5804  sllv        $t3, $t3, $a2
    ctx->pc = 0x11e368u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 6) & 0x1F));
    // 0x11e36c: 0xea2006  srlv        $a0, $t2, $a3
    ctx->pc = 0x11e36cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 7) & 0x1F));
    // 0x11e370: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x11e370u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11e374: 0xc94804  sllv        $t1, $t1, $a2
    ctx->pc = 0x11e374u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
    // 0x11e378: 0x94402  srl         $t0, $t1, 16
    ctx->pc = 0x11e378u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x11e37c: 0x88001b  divu        $zero, $a0, $t0
    ctx->pc = 0x11e37cu;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x11e380: 0xa2402  srl         $a0, $t2, 16
    ctx->pc = 0x11e380u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x11e384: 0x312cffff  andi        $t4, $t1, 0xFFFF
    ctx->pc = 0x11e384u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x11e388: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x11e388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e38c: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11E38Cu;
    {
        const bool branch_taken_0x11e38c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e38c) {
            ctx->pc = 0x11E390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E38Cu;
            // 0x11e390: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E394u;
            goto label_11e394;
        }
    }
    ctx->pc = 0x11E394u;
label_11e394:
    // 0x11e394: 0x1012  mflo        $v0
    ctx->pc = 0x11e394u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11e398: 0x1810  mfhi        $v1
    ctx->pc = 0x11e398u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11e39c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11e39cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e3a0: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11e3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11e3a4: 0xec2818  mult        $a1, $a3, $t4
    ctx->pc = 0x11e3a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x11e3a8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11e3a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11e3ac: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x11e3acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x11e3b0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x11E3B0u;
    {
        const bool branch_taken_0x11e3b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E3B0u;
        // 0x11e3b4: 0x180682d  daddu       $t5, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e3b0) {
            ctx->pc = 0x11E3E0u;
            goto label_11e3e0;
        }
    }
    ctx->pc = 0x11E3B8u;
    // 0x11e3b8: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11e3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11e3bc: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x11e3bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11e3c0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11E3C0u;
    {
        const bool branch_taken_0x11e3c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E3C0u;
        // 0x11e3c4: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e3c0) {
            ctx->pc = 0x11E3E0u;
            goto label_11e3e0;
        }
    }
    ctx->pc = 0x11E3C8u;
    // 0x11e3c8: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x11e3c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x11e3cc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11E3CCu;
    {
        const bool branch_taken_0x11e3cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e3cc) {
            ctx->pc = 0x11E3D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E3CCu;
            // 0x11e3d0: 0x651823  subu        $v1, $v1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E3E4u;
            goto label_11e3e4;
        }
    }
    ctx->pc = 0x11E3D4u;
    // 0x11e3d4: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x11e3d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x11e3d8: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11e3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11e3dc: 0x0  nop
    ctx->pc = 0x11e3dcu;
    // NOP
label_11e3e0:
    // 0x11e3e0: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x11e3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_11e3e4:
    // 0x11e3e4: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11E3E4u;
    {
        const bool branch_taken_0x11e3e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e3e4) {
            ctx->pc = 0x11E3E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E3E4u;
            // 0x11e3e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E3ECu;
            goto label_11e3ec;
        }
    }
    ctx->pc = 0x11E3ECu;
label_11e3ec:
    // 0x11e3ec: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x11e3ecu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x11e3f0: 0x3144ffff  andi        $a0, $t2, 0xFFFF
    ctx->pc = 0x11e3f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x11e3f4: 0x1012  mflo        $v0
    ctx->pc = 0x11e3f4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11e3f8: 0x1810  mfhi        $v1
    ctx->pc = 0x11e3f8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11e3fc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x11e3fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e400: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11e400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11e404: 0xcd2818  mult        $a1, $a2, $t5
    ctx->pc = 0x11e404u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x11e408: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11e408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11e40c: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x11e40cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x11e410: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x11E410u;
    {
        const bool branch_taken_0x11e410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E410u;
        // 0x11e414: 0x71400  sll         $v0, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e410) {
            ctx->pc = 0x11E440u;
            goto label_11e440;
        }
    }
    ctx->pc = 0x11E418u;
    // 0x11e418: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11e418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11e41c: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x11e41cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11e420: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11E420u;
    {
        const bool branch_taken_0x11e420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E420u;
        // 0x11e424: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e420) {
            ctx->pc = 0x11E43Cu;
            goto label_11e43c;
        }
    }
    ctx->pc = 0x11E428u;
    // 0x11e428: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x11e428u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x11e42c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E42Cu;
    {
        const bool branch_taken_0x11e42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E42Cu;
        // 0x11e430: 0x71400  sll         $v0, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e42c) {
            ctx->pc = 0x11E440u;
            goto label_11e440;
        }
    }
    ctx->pc = 0x11E434u;
    // 0x11e434: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11e434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11e438: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11e438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_11e43c:
    // 0x11e43c: 0x71400  sll         $v0, $a3, 16
    ctx->pc = 0x11e43cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_11e440:
    // 0x11e440: 0x655023  subu        $t2, $v1, $a1
    ctx->pc = 0x11e440u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11e444: 0x466825  or          $t5, $v0, $a2
    ctx->pc = 0x11e444u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
label_11e448:
    // 0x11e448: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x11e448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e44c: 0x180402d  daddu       $t0, $t4, $zero
    ctx->pc = 0x11e44cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e450: 0x146001b  divu        $zero, $t2, $a2
    ctx->pc = 0x11e450u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x11e454: 0xb2402  srl         $a0, $t3, 16
    ctx->pc = 0x11e454u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x11e458: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11E458u;
    {
        const bool branch_taken_0x11e458 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e458) {
            ctx->pc = 0x11E45Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E458u;
            // 0x11e45c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E460u;
            goto label_11e460;
        }
    }
    ctx->pc = 0x11E460u;
label_11e460:
    // 0x11e460: 0x1012  mflo        $v0
    ctx->pc = 0x11e460u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11e464: 0x1810  mfhi        $v1
    ctx->pc = 0x11e464u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11e468: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11e468u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e46c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11e46cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11e470: 0xe82818  mult        $a1, $a3, $t0
    ctx->pc = 0x11e470u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x11e474: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11e474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11e478: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x11e478u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x11e47c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x11E47Cu;
    {
        const bool branch_taken_0x11e47c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e47c) {
            ctx->pc = 0x11E480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E47Cu;
            // 0x11e480: 0x651823  subu        $v1, $v1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E4ACu;
            goto label_11e4ac;
        }
    }
    ctx->pc = 0x11E484u;
    // 0x11e484: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11e484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11e488: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x11e488u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11e48c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11E48Cu;
    {
        const bool branch_taken_0x11e48c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E48Cu;
        // 0x11e490: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e48c) {
            ctx->pc = 0x11E4A8u;
            goto label_11e4a8;
        }
    }
    ctx->pc = 0x11E494u;
    // 0x11e494: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x11e494u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x11e498: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E498u;
    {
        const bool branch_taken_0x11e498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e498) {
            ctx->pc = 0x11E49Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E498u;
            // 0x11e49c: 0x651823  subu        $v1, $v1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E4ACu;
            goto label_11e4ac;
        }
    }
    ctx->pc = 0x11E4A0u;
    // 0x11e4a0: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x11e4a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x11e4a4: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11e4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_11e4a8:
    // 0x11e4a8: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x11e4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_11e4ac:
    // 0x11e4ac: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11E4ACu;
    {
        const bool branch_taken_0x11e4ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e4ac) {
            ctx->pc = 0x11E4B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E4ACu;
            // 0x11e4b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E4B4u;
            goto label_11e4b4;
        }
    }
    ctx->pc = 0x11E4B4u;
label_11e4b4:
    // 0x11e4b4: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x11e4b4u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x11e4b8: 0x3164ffff  andi        $a0, $t3, 0xFFFF
    ctx->pc = 0x11e4b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x11e4bc: 0x1012  mflo        $v0
    ctx->pc = 0x11e4bcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11e4c0: 0x1810  mfhi        $v1
    ctx->pc = 0x11e4c0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11e4c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x11e4c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e4c8: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11e4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11e4cc: 0xc82818  mult        $a1, $a2, $t0
    ctx->pc = 0x11e4ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x11e4d0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11e4d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11e4d4: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x11e4d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x11e4d8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x11E4D8u;
    {
        const bool branch_taken_0x11e4d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E4D8u;
        // 0x11e4dc: 0x71400  sll         $v0, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e4d8) {
            ctx->pc = 0x11E504u;
            goto label_11e504;
        }
    }
    ctx->pc = 0x11E4E0u;
    // 0x11e4e0: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11e4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11e4e4: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x11e4e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11e4e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11E4E8u;
    {
        const bool branch_taken_0x11e4e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E4E8u;
        // 0x11e4ec: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e4e8) {
            ctx->pc = 0x11E500u;
            goto label_11e500;
        }
    }
    ctx->pc = 0x11E4F0u;
    // 0x11e4f0: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x11e4f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x11e4f4: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x11e4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11e4f8: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x11e4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x11e4fc: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x11e4fcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_11e500:
    // 0x11e500: 0x71400  sll         $v0, $a3, 16
    ctx->pc = 0x11e500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_11e504:
    // 0x11e504: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x11E504u;
    {
        const bool branch_taken_0x11e504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E504u;
        // 0x11e508: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e504) {
            ctx->pc = 0x11E6BCu;
            goto label_11e6bc;
        }
    }
    ctx->pc = 0x11E50Cu;
    // 0x11e50c: 0x0  nop
    ctx->pc = 0x11e50cu;
    // NOP
label_11e510:
    // 0x11e510: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x11E510u;
    {
        const bool branch_taken_0x11e510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e510) {
            ctx->pc = 0x11E514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E510u;
            // 0x11e514: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E520u;
            goto label_11e520;
        }
    }
    ctx->pc = 0x11E518u;
    // 0x11e518: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x11E518u;
    {
        const bool branch_taken_0x11e518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E518u;
        // 0x11e51c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e518) {
            ctx->pc = 0x11E6B8u;
            goto label_11e6b8;
        }
    }
    ctx->pc = 0x11E520u;
label_11e520:
    // 0x11e520: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x11e520u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11e524: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11E524u;
    {
        const bool branch_taken_0x11e524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E524u;
        // 0x11e528: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e524) {
            ctx->pc = 0x11E540u;
            goto label_11e540;
        }
    }
    ctx->pc = 0x11E52Cu;
    // 0x11e52c: 0x2d020100  sltiu       $v0, $t0, 0x100
    ctx->pc = 0x11e52cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x11e530: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x11e530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11e534: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x11E534u;
    {
        const bool branch_taken_0x11e534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E534u;
        // 0x11e538: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e534) {
            ctx->pc = 0x11E554u;
            goto label_11e554;
        }
    }
    ctx->pc = 0x11E53Cu;
    // 0x11e53c: 0x0  nop
    ctx->pc = 0x11e53cu;
    // NOP
label_11e540:
    // 0x11e540: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x11e540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11e544: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11e544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11e548: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x11e548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11e54c: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x11e54cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11e550: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x11e550u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_11e554:
    // 0x11e554: 0x881806  srlv        $v1, $t0, $a0
    ctx->pc = 0x11e554u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 4) & 0x1F));
    // 0x11e558: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x11e558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11e55c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x11e55cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x11e560: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11e560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11e564: 0x90428090  lbu         $v0, -0x7F70($v0)
    ctx->pc = 0x11e564u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294934672)));
    // 0x11e568: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11e568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11e56c: 0xa23023  subu        $a2, $a1, $v0
    ctx->pc = 0x11e56cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x11e570: 0x14c00009  bnez        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x11E570u;
    {
        const bool branch_taken_0x11e570 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E570u;
        // 0x11e574: 0xa63823  subu        $a3, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e570) {
            ctx->pc = 0x11E598u;
            goto label_11e598;
        }
    }
    ctx->pc = 0x11E578u;
    // 0x11e578: 0x10a102b  sltu        $v0, $t0, $t2
    ctx->pc = 0x11e578u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x11e57c: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x11E57Cu;
    {
        const bool branch_taken_0x11e57c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E57Cu;
        // 0x11e580: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e57c) {
            ctx->pc = 0x11E6B8u;
            goto label_11e6b8;
        }
    }
    ctx->pc = 0x11E584u;
    // 0x11e584: 0x169102b  sltu        $v0, $t3, $t1
    ctx->pc = 0x11e584u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11e588: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x11E588u;
    {
        const bool branch_taken_0x11e588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E588u;
        // 0x11e58c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e588) {
            ctx->pc = 0x11E6B8u;
            goto label_11e6b8;
        }
    }
    ctx->pc = 0x11E590u;
    // 0x11e590: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x11E590u;
    {
        const bool branch_taken_0x11e590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E590u;
        // 0x11e594: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e590) {
            ctx->pc = 0x11E6B8u;
            goto label_11e6b8;
        }
    }
    ctx->pc = 0x11E598u;
label_11e598:
    // 0x11e598: 0xc82004  sllv        $a0, $t0, $a2
    ctx->pc = 0x11e598u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 6) & 0x1F));
    // 0x11e59c: 0xeb2806  srlv        $a1, $t3, $a3
    ctx->pc = 0x11e59cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 11), GPR_U32(ctx, 7) & 0x1F));
    // 0x11e5a0: 0xcb5804  sllv        $t3, $t3, $a2
    ctx->pc = 0x11e5a0u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 6) & 0x1F));
    // 0x11e5a4: 0xe91006  srlv        $v0, $t1, $a3
    ctx->pc = 0x11e5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 7) & 0x1F));
    // 0x11e5a8: 0xc94804  sllv        $t1, $t1, $a2
    ctx->pc = 0x11e5a8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
    // 0x11e5ac: 0xca1804  sllv        $v1, $t2, $a2
    ctx->pc = 0x11e5acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 6) & 0x1F));
    // 0x11e5b0: 0x824025  or          $t0, $a0, $v0
    ctx->pc = 0x11e5b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x11e5b4: 0xea2006  srlv        $a0, $t2, $a3
    ctx->pc = 0x11e5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 7) & 0x1F));
    // 0x11e5b8: 0x655025  or          $t2, $v1, $a1
    ctx->pc = 0x11e5b8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x11e5bc: 0x82c02  srl         $a1, $t0, 16
    ctx->pc = 0x11e5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x11e5c0: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x11e5c0u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x11e5c4: 0xa2402  srl         $a0, $t2, 16
    ctx->pc = 0x11e5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x11e5c8: 0x310cffff  andi        $t4, $t0, 0xFFFF
    ctx->pc = 0x11e5c8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x11e5cc: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11E5CCu;
    {
        const bool branch_taken_0x11e5cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e5cc) {
            ctx->pc = 0x11E5D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E5CCu;
            // 0x11e5d0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E5D4u;
            goto label_11e5d4;
        }
    }
    ctx->pc = 0x11E5D4u;
label_11e5d4:
    // 0x11e5d4: 0x1012  mflo        $v0
    ctx->pc = 0x11e5d4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11e5d8: 0x1810  mfhi        $v1
    ctx->pc = 0x11e5d8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11e5dc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11e5dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e5e0: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11e5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11e5e4: 0xec3018  mult        $a2, $a3, $t4
    ctx->pc = 0x11e5e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x11e5e8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11e5e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11e5ec: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11e5ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11e5f0: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x11E5F0u;
    {
        const bool branch_taken_0x11e5f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e5f0) {
            ctx->pc = 0x11E5F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E5F0u;
            // 0x11e5f4: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E624u;
            goto label_11e624;
        }
    }
    ctx->pc = 0x11E5F8u;
    // 0x11e5f8: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11e5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11e5fc: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x11e5fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11e600: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11E600u;
    {
        const bool branch_taken_0x11e600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E600u;
        // 0x11e604: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e600) {
            ctx->pc = 0x11E620u;
            goto label_11e620;
        }
    }
    ctx->pc = 0x11E608u;
    // 0x11e608: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11e608u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11e60c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11E60Cu;
    {
        const bool branch_taken_0x11e60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e60c) {
            ctx->pc = 0x11E610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E60Cu;
            // 0x11e610: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E624u;
            goto label_11e624;
        }
    }
    ctx->pc = 0x11E614u;
    // 0x11e614: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x11e614u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x11e618: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11e618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11e61c: 0x0  nop
    ctx->pc = 0x11e61cu;
    // NOP
label_11e620:
    // 0x11e620: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x11e620u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_11e624:
    // 0x11e624: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11E624u;
    {
        const bool branch_taken_0x11e624 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e624) {
            ctx->pc = 0x11E628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E624u;
            // 0x11e628: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E62Cu;
            goto label_11e62c;
        }
    }
    ctx->pc = 0x11E62Cu;
label_11e62c:
    // 0x11e62c: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x11e62cu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x11e630: 0x3144ffff  andi        $a0, $t2, 0xFFFF
    ctx->pc = 0x11e630u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x11e634: 0x1012  mflo        $v0
    ctx->pc = 0x11e634u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11e638: 0x1810  mfhi        $v1
    ctx->pc = 0x11e638u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11e63c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11e63cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e640: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11e640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11e644: 0xac3018  mult        $a2, $a1, $t4
    ctx->pc = 0x11e644u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x11e648: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11e648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11e64c: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11e64cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11e650: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x11E650u;
    {
        const bool branch_taken_0x11e650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E650u;
        // 0x11e654: 0x71400  sll         $v0, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e650) {
            ctx->pc = 0x11E680u;
            goto label_11e680;
        }
    }
    ctx->pc = 0x11E658u;
    // 0x11e658: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11e658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11e65c: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x11e65cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11e660: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11E660u;
    {
        const bool branch_taken_0x11e660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E660u;
        // 0x11e664: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e660) {
            ctx->pc = 0x11E67Cu;
            goto label_11e67c;
        }
    }
    ctx->pc = 0x11E668u;
    // 0x11e668: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11e668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11e66c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E66Cu;
    {
        const bool branch_taken_0x11e66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E66Cu;
        // 0x11e670: 0x71400  sll         $v0, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e66c) {
            ctx->pc = 0x11E680u;
            goto label_11e680;
        }
    }
    ctx->pc = 0x11E674u;
    // 0x11e674: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11e674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11e678: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x11e678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_11e67c:
    // 0x11e67c: 0x71400  sll         $v0, $a3, 16
    ctx->pc = 0x11e67cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_11e680:
    // 0x11e680: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x11e680u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x11e684: 0x453025  or          $a2, $v0, $a1
    ctx->pc = 0x11e684u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x11e688: 0xc90019  multu       $a2, $t1
    ctx->pc = 0x11e688u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 6) * (uint64_t)GPR_U32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x11e68c: 0x3810  mfhi        $a3
    ctx->pc = 0x11e68cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x11e690: 0x2012  mflo        $a0
    ctx->pc = 0x11e690u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x11e694: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x11e694u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11e698: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x11E698u;
    {
        const bool branch_taken_0x11e698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11e698) {
            ctx->pc = 0x11E69Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E698u;
            // 0x11e69c: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E6B8u;
            goto label_11e6b8;
        }
    }
    ctx->pc = 0x11E6A0u;
    // 0x11e6a0: 0x14e30006  bne         $a3, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x11E6A0u;
    {
        const bool branch_taken_0x11e6a0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x11E6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E6A0u;
        // 0x11e6a4: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e6a0) {
            ctx->pc = 0x11E6BCu;
            goto label_11e6bc;
        }
    }
    ctx->pc = 0x11E6A8u;
    // 0x11e6a8: 0x164102b  sltu        $v0, $t3, $a0
    ctx->pc = 0x11e6a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x11e6ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11E6ACu;
    {
        const bool branch_taken_0x11e6ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e6ac) {
            ctx->pc = 0x11E6BCu;
            goto label_11e6bc;
        }
    }
    ctx->pc = 0x11E6B4u;
    // 0x11e6b4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11e6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_11e6b8:
    // 0x11e6b8: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x11e6b8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11e6bc:
    // 0x11e6bc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11e6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11e6c0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11e6c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11e6c4: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x11e6c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x11e6c8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11e6c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11e6cc: 0x1c37024  and         $t6, $t6, $v1
    ctx->pc = 0x11e6ccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 3));
    // 0x11e6d0: 0x1c27025  or          $t6, $t6, $v0
    ctx->pc = 0x11e6d0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 2));
    // 0x11e6d4: 0xd103c  dsll32      $v0, $t5, 0
    ctx->pc = 0x11e6d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) << (32 + 0));
    // 0x11e6d8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x11e6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x11e6dc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x11e6dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x11e6e0: 0x1c37024  and         $t6, $t6, $v1
    ctx->pc = 0x11e6e0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 3));
    // 0x11e6e4: 0x3e00008  jr          $ra
    ctx->pc = 0x11E6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E6E4u;
        // 0x11e6e8: 0x1c21025  or          $v0, $t6, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E6ECu;
    // 0x11e6ec: 0x0  nop
    ctx->pc = 0x11e6ecu;
    // NOP
    ctx->pc = 0x11e6f0u;
}
