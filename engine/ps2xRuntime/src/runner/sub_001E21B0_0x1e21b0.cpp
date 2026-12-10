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

// Function: sub_001E21B0
// Address: 0x1e21b0 - 0x1e2550
void sub_001E21B0_0x1e21b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E21B0_0x1e21b0");
#endif

    switch (ctx->pc) {
        case 0x1e2244u: goto label_1e2244;
        case 0x1e227cu: goto label_1e227c;
        case 0x1e22ccu: goto label_1e22cc;
        case 0x1e22e8u: goto label_1e22e8;
        case 0x1e2320u: goto label_1e2320;
        case 0x1e2334u: goto label_1e2334;
        case 0x1e233cu: goto label_1e233c;
        case 0x1e2358u: goto label_1e2358;
        case 0x1e2368u: goto label_1e2368;
        case 0x1e2378u: goto label_1e2378;
        case 0x1e2428u: goto label_1e2428;
        case 0x1e249cu: goto label_1e249c;
        case 0x1e24b8u: goto label_1e24b8;
        default: break;
    }

    ctx->pc = 0x1e21b0u;

    // 0x1e21b0: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x1e21b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x1e21b4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1e21b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1e21b8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1e21b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1e21bc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e21bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e21c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e21c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e21c4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1e21c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e21c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e21c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e21cc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x1e21ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e21d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e21d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e21d4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x1e21d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e21d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e21d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e21dc: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x1e21dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e21e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e21e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e21e4: 0x27a70130  addiu       $a3, $sp, 0x130
    ctx->pc = 0x1e21e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1e21e8: 0x786b8250  lq          $t3, -0x7DB0($v1)
    ctx->pc = 0x1e21e8u;
    SET_GPR_VEC(ctx, 11, FAST_READ128(0x358250u));
    // 0x1e21ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e21ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e21f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e21f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e21f4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1e21f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1e21f8: 0x7fab0070  sq          $t3, 0x70($sp)
    ctx->pc = 0x1e21f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 11));
    // 0x1e21fc: 0x786a8260  lq          $t2, -0x7DA0($v1)
    ctx->pc = 0x1e21fcu;
    SET_GPR_VEC(ctx, 10, FAST_READ128(0x358260u));
    // 0x1e2200: 0x7fab00b0  sq          $t3, 0xB0($sp)
    ctx->pc = 0x1e2200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 11));
    // 0x1e2204: 0x7fab0140  sq          $t3, 0x140($sp)
    ctx->pc = 0x1e2204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 11));
    // 0x1e2208: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1e2208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1e220c: 0x7faa0080  sq          $t2, 0x80($sp)
    ctx->pc = 0x1e220cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 10));
    // 0x1e2210: 0x78698270  lq          $t1, -0x7D90($v1)
    ctx->pc = 0x1e2210u;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x358270u));
    // 0x1e2214: 0x7faa00c0  sq          $t2, 0xC0($sp)
    ctx->pc = 0x1e2214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 10));
    // 0x1e2218: 0x7faa0150  sq          $t2, 0x150($sp)
    ctx->pc = 0x1e2218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 10));
    // 0x1e221c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1e221cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1e2220: 0x7fa90090  sq          $t1, 0x90($sp)
    ctx->pc = 0x1e2220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 9));
    // 0x1e2224: 0x78688280  lq          $t0, -0x7D80($v1)
    ctx->pc = 0x1e2224u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x358280u));
    // 0x1e2228: 0x7fa900d0  sq          $t1, 0xD0($sp)
    ctx->pc = 0x1e2228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 9));
    // 0x1e222c: 0x7fa90160  sq          $t1, 0x160($sp)
    ctx->pc = 0x1e222cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 9));
    // 0x1e2230: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1e2230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e2234: 0x7fa800a0  sq          $t0, 0xA0($sp)
    ctx->pc = 0x1e2234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 8));
    // 0x1e2238: 0x7fa800e0  sq          $t0, 0xE0($sp)
    ctx->pc = 0x1e2238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 8));
    // 0x1e223c: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E223Cu;
    {
        const bool branch_taken_0x1e223c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E223Cu;
        // 0x1e2240: 0x7fa80170  sq          $t0, 0x170($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e223c) {
            ctx->pc = 0x1E2260u;
            goto label_1e2260;
        }
    }
    ctx->pc = 0x1E2244u;
label_1e2244:
    // 0x1e2244: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x1e2244u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e2248: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1e2248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1e224c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1e224cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1e2250: 0x0  nop
    ctx->pc = 0x1e2250u;
    // NOP
    // 0x1e2254: 0x0  nop
    ctx->pc = 0x1e2254u;
    // NOP
    // 0x1e2258: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E2258u;
    {
        const bool branch_taken_0x1e2258 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2258) {
            ctx->pc = 0x1E2244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2244;
        }
    }
    ctx->pc = 0x1E2260u;
label_1e2260:
    // 0x1e2260: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2260u;
    {
        const bool branch_taken_0x1e2260 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2260) {
            ctx->pc = 0x1E226Cu;
            goto label_1e226c;
        }
    }
    ctx->pc = 0x1E2268u;
    // 0x1e2268: 0x27b50130  addiu       $s5, $sp, 0x130
    ctx->pc = 0x1e2268u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_1e226c:
    // 0x1e226c: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E226Cu;
    {
        const bool branch_taken_0x1e226c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e226c) {
            ctx->pc = 0x1E227Cu;
            goto label_1e227c;
        }
    }
    ctx->pc = 0x1E2274u;
    // 0x1e2274: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1E2274u;
    {
        const bool branch_taken_0x1e2274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2274u;
        // 0x1e2278: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2274) {
            ctx->pc = 0x1E22D0u;
            goto label_1e22d0;
        }
    }
    ctx->pc = 0x1E227Cu;
label_1e227c:
    // 0x1e227c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e227cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e2280: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x1e2280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e2284: 0xc460abd0  lwc1        $f0, -0x5430($v1)
    ctx->pc = 0x1e2284u;
    { uint32_t bits = FAST_READ32(0x50ABD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e2288: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e2288u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e228c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x1E228Cu;
    {
        const bool branch_taken_0x1e228c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e228c) {
            ctx->pc = 0x1E22CCu;
            goto label_1e22cc;
        }
    }
    ctx->pc = 0x1E2294u;
    // 0x1e2294: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e2294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e2298: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x1e2298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e229c: 0xc460abd4  lwc1        $f0, -0x542C($v1)
    ctx->pc = 0x1e229cu;
    { uint32_t bits = FAST_READ32(0x50ABD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e22a0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e22a0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e22a4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1E22A4u;
    {
        const bool branch_taken_0x1e22a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e22a4) {
            ctx->pc = 0x1E22CCu;
            goto label_1e22cc;
        }
    }
    ctx->pc = 0x1E22ACu;
    // 0x1e22ac: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e22acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e22b0: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x1e22b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e22b4: 0xc460abd8  lwc1        $f0, -0x5428($v1)
    ctx->pc = 0x1e22b4u;
    { uint32_t bits = FAST_READ32(0x50ABD8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e22b8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e22b8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e22bc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E22BCu;
    {
        const bool branch_taken_0x1e22bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e22bc) {
            ctx->pc = 0x1E22CCu;
            goto label_1e22cc;
        }
    }
    ctx->pc = 0x1E22C4u;
    // 0x1e22c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E22C4u;
    {
        const bool branch_taken_0x1e22c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E22C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E22C4u;
        // 0x1e22c8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e22c4) {
            ctx->pc = 0x1E22D0u;
            goto label_1e22d0;
        }
    }
    ctx->pc = 0x1E22CCu;
label_1e22cc:
    // 0x1e22cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e22ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e22d0:
    // 0x1e22d0: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1E22D0u;
    {
        const bool branch_taken_0x1e22d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e22d0) {
            ctx->pc = 0x1E233Cu;
            goto label_1e233c;
        }
    }
    ctx->pc = 0x1E22D8u;
    // 0x1e22d8: 0x16800003  bnez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E22D8u;
    {
        const bool branch_taken_0x1e22d8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e22d8) {
            ctx->pc = 0x1E22E8u;
            goto label_1e22e8;
        }
    }
    ctx->pc = 0x1E22E0u;
    // 0x1e22e0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1E22E0u;
    {
        const bool branch_taken_0x1e22e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E22E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E22E0u;
        // 0x1e22e4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e22e0) {
            ctx->pc = 0x1E2324u;
            goto label_1e2324;
        }
    }
    ctx->pc = 0x1E22E8u;
label_1e22e8:
    // 0x1e22e8: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e22e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e22ec: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x1e22ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e22f0: 0xc460bb10  lwc1        $f0, -0x44F0($v1)
    ctx->pc = 0x1e22f0u;
    { uint32_t bits = FAST_READ32(0x37BB10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e22f4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e22f4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e22f8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1E22F8u;
    {
        const bool branch_taken_0x1e22f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e22f8) {
            ctx->pc = 0x1E2320u;
            goto label_1e2320;
        }
    }
    ctx->pc = 0x1E2300u;
    // 0x1e2300: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e2300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e2304: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x1e2304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e2308: 0xc460bb14  lwc1        $f0, -0x44EC($v1)
    ctx->pc = 0x1e2308u;
    { uint32_t bits = FAST_READ32(0x37BB14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e230c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e230cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e2310: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2310u;
    {
        const bool branch_taken_0x1e2310 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e2310) {
            ctx->pc = 0x1E2320u;
            goto label_1e2320;
        }
    }
    ctx->pc = 0x1E2318u;
    // 0x1e2318: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2318u;
    {
        const bool branch_taken_0x1e2318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2318u;
        // 0x1e231c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2318) {
            ctx->pc = 0x1E2324u;
            goto label_1e2324;
        }
    }
    ctx->pc = 0x1E2320u;
label_1e2320:
    // 0x1e2320: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e2320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e2324:
    // 0x1e2324: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E2324u;
    {
        const bool branch_taken_0x1e2324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2324) {
            ctx->pc = 0x1E233Cu;
            goto label_1e233c;
        }
    }
    ctx->pc = 0x1E232Cu;
    // 0x1e232c: 0xc078954  jal         func_1E2550
    ctx->pc = 0x1E232Cu;
    SET_GPR_U32(ctx, 31, 0x1E2334u);
    ctx->pc = 0x1E2330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E232Cu;
    // 0x1e2330: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2550u, 0x1E232Cu, 0x1E2334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2334u;
label_1e2334:
    // 0x1e2334: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x1E2334u;
    {
        const bool branch_taken_0x1e2334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2334u;
        // 0x1e2338: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2334) {
            ctx->pc = 0x1E2524u;
            goto label_1e2524;
        }
    }
    ctx->pc = 0x1E233Cu;
label_1e233c:
    // 0x1e233c: 0x1260000e  beqz        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x1E233Cu;
    {
        const bool branch_taken_0x1e233c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e233c) {
            ctx->pc = 0x1E2378u;
            goto label_1e2378;
        }
    }
    ctx->pc = 0x1E2344u;
    // 0x1e2344: 0xc66c0000  lwc1        $f12, 0x0($s3)
    ctx->pc = 0x1e2344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e2348: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1e2348u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1e234c: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1e234cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1e2350: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x1E2350u;
    SET_GPR_U32(ctx, 31, 0x1E2358u);
    ctx->pc = 0x1E2354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2350u;
    // 0x1e2354: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x1E2350u, 0x1E2358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2358u;
label_1e2358:
    // 0x1e2358: 0xc66c0004  lwc1        $f12, 0x4($s3)
    ctx->pc = 0x1e2358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e235c: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1e235cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1e2360: 0xc041028  jal         func_1040A0
    ctx->pc = 0x1E2360u;
    SET_GPR_U32(ctx, 31, 0x1E2368u);
    ctx->pc = 0x1E2364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2360u;
    // 0x1e2364: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x1E2360u, 0x1E2368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2368u;
label_1e2368:
    // 0x1e2368: 0xc66c0008  lwc1        $f12, 0x8($s3)
    ctx->pc = 0x1e2368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e236c: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x1e236cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1e2370: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x1E2370u;
    SET_GPR_U32(ctx, 31, 0x1E2378u);
    ctx->pc = 0x1E2374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2370u;
    // 0x1e2374: 0x27a500f0  addiu       $a1, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x1E2370u, 0x1E2378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2378u;
label_1e2378:
    // 0x1e2378: 0x1280000f  beqz        $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x1E2378u;
    {
        const bool branch_taken_0x1e2378 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2378) {
            ctx->pc = 0x1E23B8u;
            goto label_1e23b8;
        }
    }
    ctx->pc = 0x1E2380u;
    // 0x1e2380: 0x27a30140  addiu       $v1, $sp, 0x140
    ctx->pc = 0x1e2380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1e2384: 0xda880000  lqc2        $vf8, 0x0($s4)
    ctx->pc = 0x1e2384u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1e2388: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1e2388u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e238c: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x1e238cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1e2390: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x1e2390u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1e2394: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x1e2394u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1e2398: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x1e2398u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1e239c: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x1e239cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1e23a0: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x1e23a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1e23a4: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x1e23a4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x1e23a8: 0xf8640000  sqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1e23a8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1e23ac: 0xf8650010  sqc2        $vf5, 0x10($v1)
    ctx->pc = 0x1e23acu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1e23b0: 0xf8660020  sqc2        $vf6, 0x20($v1)
    ctx->pc = 0x1e23b0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1e23b4: 0xf8670030  sqc2        $vf7, 0x30($v1)
    ctx->pc = 0x1e23b4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 48), _mm_castps_si128(ctx->vu0_vf[7]));
label_1e23b8:
    // 0x1e23b8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e23b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e23bc: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1e23bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1e23c0: 0xc461ab84  lwc1        $f1, -0x547C($v1)
    ctx->pc = 0x1e23c0u;
    { uint32_t bits = FAST_READ32(0x50AB84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e23c4: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1e23c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1e23c8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1e23c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e23cc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e23ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e23d0: 0xc460ab80  lwc1        $f0, -0x5480($v1)
    ctx->pc = 0x1e23d0u;
    { uint32_t bits = FAST_READ32(0x50AB80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e23d4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1e23d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e23d8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e23d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e23dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e23dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e23e0: 0xe481abe0  swc1        $f1, -0x5420($a0)
    ctx->pc = 0x1e23e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4294945760), bits); }
    // 0x1e23e4: 0x1020004e  beqz        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x1E23E4u;
    {
        const bool branch_taken_0x1e23e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E23E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E23E4u;
        // 0x1e23e8: 0xe460abe4  swc1        $f0, -0x541C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294945764), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e23e4) {
            ctx->pc = 0x1E2520u;
            goto label_1e2520;
        }
    }
    ctx->pc = 0x1E23ECu;
    // 0x1e23ec: 0x3c034500  lui         $v1, 0x4500
    ctx->pc = 0x1e23ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17664 << 16));
    // 0x1e23f0: 0x27b30184  addiu       $s3, $sp, 0x184
    ctx->pc = 0x1e23f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x1e23f4: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x1e23f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1e23f8: 0x27af0188  addiu       $t7, $sp, 0x188
    ctx->pc = 0x1e23f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x1e23fc: 0x27ae018c  addiu       $t6, $sp, 0x18C
    ctx->pc = 0x1e23fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    // 0x1e2400: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x1e2400u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x1e2404: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x1e2404u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x1e2408: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x1e2408u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x1e240c: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1e240cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1e2410: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1e2410u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1e2414: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1e2414u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1e2418: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e2418u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e241c: 0x27ad0180  addiu       $t5, $sp, 0x180
    ctx->pc = 0x1e241cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1e2420: 0x27ac0140  addiu       $t4, $sp, 0x140
    ctx->pc = 0x1e2420u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1e2424: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x1e2424u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
label_1e2428:
    // 0x1e2428: 0xda280000  lqc2        $vf8, 0x0($s1)
    ctx->pc = 0x1e2428u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e242c: 0xd9840000  lqc2        $vf4, 0x0($t4)
    ctx->pc = 0x1e242cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1e2430: 0xd9850010  lqc2        $vf5, 0x10($t4)
    ctx->pc = 0x1e2430u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x1e2434: 0xd9860020  lqc2        $vf6, 0x20($t4)
    ctx->pc = 0x1e2434u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x1e2438: 0xd9870030  lqc2        $vf7, 0x30($t4)
    ctx->pc = 0x1e2438u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 12), 48)));
    // 0x1e243c: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x1e243cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1e2440: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x1e2440u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1e2444: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x1e2444u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1e2448: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x1e2448u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x1e244c: 0xf9a80000  sqc2        $vf8, 0x0($t5)
    ctx->pc = 0x1e244cu;
    WRITE128(ADD32(GPR_U32(ctx, 13), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x1e2450: 0xd9a40000  lqc2        $vf4, 0x0($t5)
    ctx->pc = 0x1e2450u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1e2454: 0xdaa50000  lqc2        $vf5, 0x0($s5)
    ctx->pc = 0x1e2454u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1e2458: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x1e2458u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1e245c: 0xf9a60000  sqc2        $vf6, 0x0($t5)
    ctx->pc = 0x1e245cu;
    WRITE128(ADD32(GPR_U32(ctx, 13), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1e2460: 0xc540ab84  lwc1        $f0, -0x547C($t2)
    ctx->pc = 0x1e2460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 4294945668)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e2464: 0xc78380c0  lwc1        $f3, -0x7F40($gp)
    ctx->pc = 0x1e2464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e2468: 0xc6640000  lwc1        $f4, 0x0($s3)
    ctx->pc = 0x1e2468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e246c: 0xc7a20180  lwc1        $f2, 0x180($sp)
    ctx->pc = 0x1e246cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e2470: 0x468001a0  cvt.s.w     $f6, $f0
    ctx->pc = 0x1e2470u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1e2474: 0x46051000  add.s       $f0, $f2, $f5
    ctx->pc = 0x1e2474u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x1e2478: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1e2478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e247c: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x1e247cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x1e2480: 0xe7a00180  swc1        $f0, 0x180($sp)
    ctx->pc = 0x1e2480u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x1e2484: 0x46051800  add.s       $f0, $f3, $f5
    ctx->pc = 0x1e2484u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
    // 0x1e2488: 0x46060836  c.le.s      $f1, $f6
    ctx->pc = 0x1e2488u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e248c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E248Cu;
    {
        const bool branch_taken_0x1e248c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E2490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E248Cu;
        // 0x1e2490: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e248c) {
            ctx->pc = 0x1E249Cu;
            goto label_1e249c;
        }
    }
    ctx->pc = 0x1E2494u;
    // 0x1e2494: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E2494u;
    {
        const bool branch_taken_0x1e2494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2494u;
        // 0x1e2498: 0xc500abe0  lwc1        $f0, -0x5420($t0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4294945760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2494) {
            ctx->pc = 0x1E24BCu;
            goto label_1e24bc;
        }
    }
    ctx->pc = 0x1E249Cu;
label_1e249c:
    // 0x1e249c: 0xc520ab80  lwc1        $f0, -0x5480($t1)
    ctx->pc = 0x1e249cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 4294945664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e24a0: 0x468001a0  cvt.s.w     $f6, $f0
    ctx->pc = 0x1e24a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1e24a4: 0x46060834  c.lt.s      $f1, $f6
    ctx->pc = 0x1e24a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e24a8: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x1E24A8u;
    {
        const bool branch_taken_0x1e24a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e24a8) {
            ctx->pc = 0x1E24ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E24A8u;
            // 0x1e24ac: 0x46000986  mov.s       $f6, $f1 (Delay Slot)
            ctx->f[6] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E24B8u;
            goto label_1e24b8;
        }
    }
    ctx->pc = 0x1E24B0u;
    // 0x1e24b0: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1E24B0u;
    {
        const bool branch_taken_0x1e24b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e24b0) {
            ctx->pc = 0x1E24B8u;
            goto label_1e24b8;
        }
    }
    ctx->pc = 0x1E24B8u;
label_1e24b8:
    // 0x1e24b8: 0xc500abe0  lwc1        $f0, -0x5420($t0)
    ctx->pc = 0x1e24b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4294945760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e24bc:
    // 0x1e24bc: 0xe5e60000  swc1        $f6, 0x0($t7)
    ctx->pc = 0x1e24bcu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x1e24c0: 0x46003034  c.lt.s      $f6, $f0
    ctx->pc = 0x1e24c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e24c4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1E24C4u;
    {
        const bool branch_taken_0x1e24c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E24C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E24C4u;
        // 0x1e24c8: 0xe5c60000  swc1        $f6, 0x0($t6) (Delay Slot)
        { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e24c4) {
            ctx->pc = 0x1E24D0u;
            goto label_1e24d0;
        }
    }
    ctx->pc = 0x1E24CCu;
    // 0x1e24cc: 0xe4e6abe0  swc1        $f6, -0x5420($a3)
    ctx->pc = 0x1e24ccu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4294945760), bits); }
label_1e24d0:
    // 0x1e24d0: 0xc4c0abe4  lwc1        $f0, -0x541C($a2)
    ctx->pc = 0x1e24d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4294945764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e24d4: 0x46003036  c.le.s      $f6, $f0
    ctx->pc = 0x1e24d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e24d8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1E24D8u;
    {
        const bool branch_taken_0x1e24d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e24d8) {
            ctx->pc = 0x1E24E4u;
            goto label_1e24e4;
        }
    }
    ctx->pc = 0x1E24E0u;
    // 0x1e24e0: 0xe4a6abe4  swc1        $f6, -0x541C($a1)
    ctx->pc = 0x1e24e0u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4294945764), bits); }
label_1e24e4:
    // 0x1e24e4: 0xc482ab8c  lwc1        $f2, -0x5474($a0)
    ctx->pc = 0x1e24e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294945676)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e24e8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1e24e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e24ec: 0xc460ab88  lwc1        $f0, -0x5478($v1)
    ctx->pc = 0x1e24ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294945672)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e24f0: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1e24f0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1e24f4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e24f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e24f8: 0xe5e00000  swc1        $f0, 0x0($t7)
    ctx->pc = 0x1e24f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x1e24fc: 0xd9a40000  lqc2        $vf4, 0x0($t5)
    ctx->pc = 0x1e24fcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1e2500: 0x4b85217d  vftoi4.xy   $vf5, $vf4
    ctx->pc = 0x1e2500u;
    { __m128 src = ctx->vu0_vf[4]; src = _mm_mul_ps(src, _mm_set1_ps(16.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1e2504: 0x4a65217c  vftoi0.zw   $vf5, $vf4
    ctx->pc = 0x1e2504u;
    { __m128 src = ctx->vu0_vf[4]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1e2508: 0xfa050000  sqc2        $vf5, 0x0($s0)
    ctx->pc = 0x1e2508u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1e250c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1e250cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1e2510: 0x292582a  slt         $t3, $s4, $s2
    ctx->pc = 0x1e2510u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1e2514: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1e2514u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1e2518: 0x1560ffc3  bnez        $t3, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1E2518u;
    {
        const bool branch_taken_0x1e2518 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2518u;
        // 0x1e251c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2518) {
            ctx->pc = 0x1E2428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2428;
        }
    }
    ctx->pc = 0x1E2520u;
label_1e2520:
    // 0x1e2520: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1e2520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1e2524:
    // 0x1e2524: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e2524u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e2528: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e2528u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e252c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e252cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e2530: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e2530u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2534: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e2534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2538: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e2538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e253c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E253Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E253Cu;
        // 0x1e2540: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E253Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2544u;
    // 0x1e2544: 0x0  nop
    ctx->pc = 0x1e2544u;
    // NOP
    // 0x1e2548: 0x0  nop
    ctx->pc = 0x1e2548u;
    // NOP
    // 0x1e254c: 0x0  nop
    ctx->pc = 0x1e254cu;
    // NOP
    ctx->pc = 0x1e2550u;
}
