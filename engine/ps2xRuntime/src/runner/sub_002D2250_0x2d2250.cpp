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

// Function: sub_002D2250
// Address: 0x2d2250 - 0x2d2530
void sub_002D2250_0x2d2250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D2250_0x2d2250");
#endif

    switch (ctx->pc) {
        case 0x2d22c8u: goto label_2d22c8;
        case 0x2d22d8u: goto label_2d22d8;
        case 0x2d2330u: goto label_2d2330;
        case 0x2d2368u: goto label_2d2368;
        case 0x2d2398u: goto label_2d2398;
        case 0x2d23acu: goto label_2d23ac;
        case 0x2d23d4u: goto label_2d23d4;
        case 0x2d23dcu: goto label_2d23dc;
        case 0x2d23f8u: goto label_2d23f8;
        case 0x2d2418u: goto label_2d2418;
        case 0x2d2420u: goto label_2d2420;
        case 0x2d2434u: goto label_2d2434;
        case 0x2d243cu: goto label_2d243c;
        case 0x2d2448u: goto label_2d2448;
        case 0x2d2460u: goto label_2d2460;
        case 0x2d2474u: goto label_2d2474;
        case 0x2d247cu: goto label_2d247c;
        case 0x2d2490u: goto label_2d2490;
        case 0x2d2498u: goto label_2d2498;
        case 0x2d24acu: goto label_2d24ac;
        case 0x2d24b4u: goto label_2d24b4;
        case 0x2d24c8u: goto label_2d24c8;
        case 0x2d24d0u: goto label_2d24d0;
        case 0x2d24e4u: goto label_2d24e4;
        case 0x2d24ecu: goto label_2d24ec;
        case 0x2d2500u: goto label_2d2500;
        case 0x2d2508u: goto label_2d2508;
        default: break;
    }

    ctx->pc = 0x2d2250u;

    // 0x2d2250: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2d2250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2d2254: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2d2254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2d2258: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2d2258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2d225c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d225cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2d2260: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2d2260u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2264: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d2264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d2268: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d2268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d226c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2d226cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2270: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d2270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d2274: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x2d2274u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2d2278: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2d2278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d227c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d227cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d2280: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x2d2280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2d2284: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x2D2284u;
    {
        const bool branch_taken_0x2d2284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2284u;
        // 0x2d2288: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2284) {
            ctx->pc = 0x2D2420u;
            goto label_2d2420;
        }
    }
    ctx->pc = 0x2D228Cu;
    // 0x2d228c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2d228cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2d2290: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D2290u;
    {
        const bool branch_taken_0x2d2290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2290) {
            ctx->pc = 0x2D22A4u;
            goto label_2d22a4;
        }
    }
    ctx->pc = 0x2D2298u;
    // 0x2d2298: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d2298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d229c: 0x12420060  beq         $s2, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x2D229Cu;
    {
        const bool branch_taken_0x2d229c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d229c) {
            ctx->pc = 0x2D2420u;
            goto label_2d2420;
        }
    }
    ctx->pc = 0x2D22A4u;
label_2d22a4:
    // 0x2d22a4: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x2d22a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x2d22a8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x2d22a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2d22ac: 0x24450030  addiu       $a1, $v0, 0x30
    ctx->pc = 0x2d22acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x2d22b0: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x2d22b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x2d22b4: 0x262082a  slt         $at, $s3, $v0
    ctx->pc = 0x2d22b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2d22b8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D22B8u;
    {
        const bool branch_taken_0x2d22b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d22b8) {
            ctx->pc = 0x2D22C8u;
            goto label_2d22c8;
        }
    }
    ctx->pc = 0x2D22C0u;
    // 0x2d22c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D22C0u;
    {
        const bool branch_taken_0x2d22c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D22C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D22C0u;
        // 0x2d22c4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d22c0) {
            ctx->pc = 0x2D22D8u;
            goto label_2d22d8;
        }
    }
    ctx->pc = 0x2D22C8u;
label_2d22c8:
    // 0x2d22c8: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D22C8u;
    {
        const bool branch_taken_0x2d22c8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2d22c8) {
            ctx->pc = 0x2D22D8u;
            goto label_2d22d8;
        }
    }
    ctx->pc = 0x2D22D0u;
    // 0x2d22d0: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2D22D0u;
    {
        const bool branch_taken_0x2d22d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D22D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D22D0u;
        // 0x2d22d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d22d0) {
            ctx->pc = 0x2D22D8u;
            goto label_2d22d8;
        }
    }
    ctx->pc = 0x2D22D8u;
label_2d22d8:
    // 0x2d22d8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2d22d8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2d22dc: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x2d22dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2d22e0: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x2d22e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2d22e4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2d22e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2d22e8: 0xa3a40070  sb          $a0, 0x70($sp)
    ctx->pc = 0x2d22e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 4));
    // 0x2d22ec: 0xa3a40071  sb          $a0, 0x71($sp)
    ctx->pc = 0x2d22ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 113), (uint8_t)GPR_U32(ctx, 4));
    // 0x2d22f0: 0xa3a40072  sb          $a0, 0x72($sp)
    ctx->pc = 0x2d22f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 114), (uint8_t)GPR_U32(ctx, 4));
    // 0x2d22f4: 0xa3a40073  sb          $a0, 0x73($sp)
    ctx->pc = 0x2d22f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 115), (uint8_t)GPR_U32(ctx, 4));
    // 0x2d22f8: 0xa3a40077  sb          $a0, 0x77($sp)
    ctx->pc = 0x2d22f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 119), (uint8_t)GPR_U32(ctx, 4));
    // 0x2d22fc: 0xa3a20074  sb          $v0, 0x74($sp)
    ctx->pc = 0x2d22fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 116), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d2300: 0xa3a20075  sb          $v0, 0x75($sp)
    ctx->pc = 0x2d2300u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 117), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d2304: 0x1663000a  bne         $s3, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2D2304u;
    {
        const bool branch_taken_0x2d2304 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        ctx->pc = 0x2D2308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2304u;
        // 0x2d2308: 0xa3a20076  sb          $v0, 0x76($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 118), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2304) {
            ctx->pc = 0x2D2330u;
            goto label_2d2330;
        }
    }
    ctx->pc = 0x2D230Cu;
    // 0x2d230c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2d230cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2d2310: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x2d2310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2d2314: 0x12030052  beq         $s0, $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x2D2314u;
    {
        const bool branch_taken_0x2d2314 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d2314) {
            ctx->pc = 0x2D2460u;
            goto label_2d2460;
        }
    }
    ctx->pc = 0x2D231Cu;
    // 0x2d231c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2d231cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2d2320: 0x12020056  beq         $s0, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x2D2320u;
    {
        const bool branch_taken_0x2d2320 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d2320) {
            ctx->pc = 0x2D247Cu;
            goto label_2d247c;
        }
    }
    ctx->pc = 0x2D2328u;
    // 0x2d2328: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2D2328u;
    {
        const bool branch_taken_0x2d2328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2328u;
        // 0x2d232c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2328) {
            ctx->pc = 0x2D2368u;
            goto label_2d2368;
        }
    }
    ctx->pc = 0x2D2330u;
label_2d2330:
    // 0x2d2330: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x2d2330u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2d2334: 0x2a01005f  slti        $at, $s0, 0x5F
    ctx->pc = 0x2d2334u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)95) ? 1 : 0);
    // 0x2d2338: 0x10200057  beqz        $at, . + 4 + (0x57 << 2)
    ctx->pc = 0x2D2338u;
    {
        const bool branch_taken_0x2d2338 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2338) {
            ctx->pc = 0x2D2498u;
            goto label_2d2498;
        }
    }
    ctx->pc = 0x2D2340u;
    // 0x2d2340: 0x2a01005a  slti        $at, $s0, 0x5A
    ctx->pc = 0x2d2340u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x2d2344: 0x1020005b  beqz        $at, . + 4 + (0x5B << 2)
    ctx->pc = 0x2D2344u;
    {
        const bool branch_taken_0x2d2344 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2344) {
            ctx->pc = 0x2D24B4u;
            goto label_2d24b4;
        }
    }
    ctx->pc = 0x2D234Cu;
    // 0x2d234c: 0x2a010050  slti        $at, $s0, 0x50
    ctx->pc = 0x2d234cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x2d2350: 0x1020005f  beqz        $at, . + 4 + (0x5F << 2)
    ctx->pc = 0x2D2350u;
    {
        const bool branch_taken_0x2d2350 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2350) {
            ctx->pc = 0x2D24D0u;
            goto label_2d24d0;
        }
    }
    ctx->pc = 0x2D2358u;
    // 0x2d2358: 0x2a01004b  slti        $at, $s0, 0x4B
    ctx->pc = 0x2d2358u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)75) ? 1 : 0);
    // 0x2d235c: 0x10200063  beqz        $at, . + 4 + (0x63 << 2)
    ctx->pc = 0x2D235Cu;
    {
        const bool branch_taken_0x2d235c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d235c) {
            ctx->pc = 0x2D24ECu;
            goto label_2d24ec;
        }
    }
    ctx->pc = 0x2D2364u;
    // 0x2d2364: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d2364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2368:
    // 0x2d2368: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x2d2368u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d236c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2d236cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2370: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x2d2370u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2d2374: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d2374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2378: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2d2378u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2d237c: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x2d237cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2d2380: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2d2380u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2d2384: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x2d2384u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2d2388: 0x0  nop
    ctx->pc = 0x2d2388u;
    // NOP
    // 0x2d238c: 0x0  nop
    ctx->pc = 0x2d238cu;
    // NOP
    // 0x2d2390: 0xc0b49c8  jal         func_2D2720
    ctx->pc = 0x2D2390u;
    SET_GPR_U32(ctx, 31, 0x2D2398u);
    ctx->pc = 0x2D2720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2720u, 0x2D2390u, 0x2D2398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2398u;
label_2d2398:
    // 0x2d2398: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x2d2398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x2d239c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2d239cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d23a0: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x2d23a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2d23a4: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x2D23A4u;
    SET_GPR_U32(ctx, 31, 0x2D23ACu);
    ctx->pc = 0x2D23A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D23A4u;
    // 0x2d23a8: 0x24a5ce70  addiu       $a1, $a1, -0x3190 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x2D23A4u, 0x2D23ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D23ACu;
label_2d23ac:
    // 0x2d23ac: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2d23acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2d23b0: 0x1640000a  bnez        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x2D23B0u;
    {
        const bool branch_taken_0x2d23b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D23B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D23B0u;
        // 0x2d23b4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d23b0) {
            ctx->pc = 0x2D23DCu;
            goto label_2d23dc;
        }
    }
    ctx->pc = 0x2D23B8u;
    // 0x2d23b8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2d23b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2d23bc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2d23bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2d23c0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d23c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d23c4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d23c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d23c8: 0x24425700  addiu       $v0, $v0, 0x5700
    ctx->pc = 0x2d23c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22272));
    // 0x2d23cc: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D23CCu;
    SET_GPR_U32(ctx, 31, 0x2D23D4u);
    ctx->pc = 0x2D23D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D23CCu;
    // 0x2d23d0: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D23CCu, 0x2D23D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D23D4u;
label_2d23d4:
    // 0x2d23d4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2D23D4u;
    {
        const bool branch_taken_0x2d23d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D23D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D23D4u;
        // 0x2d23d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d23d4) {
            ctx->pc = 0x2D23FCu;
            goto label_2d23fc;
        }
    }
    ctx->pc = 0x2D23DCu;
label_2d23dc:
    // 0x2d23dc: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2d23dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2d23e0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2d23e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2d23e4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d23e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d23e8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d23e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d23ec: 0x24425730  addiu       $v0, $v0, 0x5730
    ctx->pc = 0x2d23ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22320));
    // 0x2d23f0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D23F0u;
    SET_GPR_U32(ctx, 31, 0x2D23F8u);
    ctx->pc = 0x2D23F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D23F0u;
    // 0x2d23f4: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D23F0u, 0x2D23F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D23F8u;
label_2d23f8:
    // 0x2d23f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2d23f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2d23fc:
    // 0x2d23fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d23fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2400: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2d2400u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2404: 0x27a60078  addiu       $a2, $sp, 0x78
    ctx->pc = 0x2d2404u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2d2408: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x2d2408u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2d240c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x2d240cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d2410: 0xc0b4a78  jal         func_2D29E0
    ctx->pc = 0x2D2410u;
    SET_GPR_U32(ctx, 31, 0x2D2418u);
    ctx->pc = 0x2D2414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2410u;
    // 0x2d2414: 0x27aa0070  addiu       $t2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D29E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D29E0u, 0x2D2410u, 0x2D2418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2418u;
label_2d2418:
    // 0x2d2418: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2D2418u;
    {
        const bool branch_taken_0x2d2418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2418u;
        // 0x2d241c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2418) {
            ctx->pc = 0x2D250Cu;
            goto label_2d250c;
        }
    }
    ctx->pc = 0x2D2420u;
label_2d2420:
    // 0x2d2420: 0x128100  sll         $s0, $s2, 4
    ctx->pc = 0x2d2420u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x2d2424: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x2d2424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x2d2428: 0x8c440034  lw          $a0, 0x34($v0)
    ctx->pc = 0x2d2428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x2d242c: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D242Cu;
    SET_GPR_U32(ctx, 31, 0x2D2434u);
    ctx->pc = 0x2D2430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D242Cu;
    // 0x2d2430: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D242Cu, 0x2D2434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2434u;
label_2d2434:
    // 0x2d2434: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x2d2434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x2d2438: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d2438u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d243c:
    // 0x2d243c: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x2d243cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x2d2440: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D2440u;
    SET_GPR_U32(ctx, 31, 0x2D2448u);
    ctx->pc = 0x2D2444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2440u;
    // 0x2d2444: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D2440u, 0x2D2448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2448u;
label_2d2448:
    // 0x2d2448: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d2448u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d244c: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x2d244cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d2450: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D2450u;
    {
        const bool branch_taken_0x2d2450 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D2454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2450u;
        // 0x2d2454: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2450) {
            ctx->pc = 0x2D243Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d243c;
        }
    }
    ctx->pc = 0x2D2458u;
    // 0x2d2458: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2D2458u;
    {
        const bool branch_taken_0x2d2458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2458) {
            ctx->pc = 0x2D2508u;
            goto label_2d2508;
        }
    }
    ctx->pc = 0x2D2460u;
label_2d2460:
    // 0x2d2460: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d2460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d2464: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2d2464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2d2468: 0x8c4458f0  lw          $a0, 0x58F0($v0)
    ctx->pc = 0x2d2468u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3958F0u));
    // 0x2d246c: 0xc081858  jal         func_206160
    ctx->pc = 0x2D246Cu;
    SET_GPR_U32(ctx, 31, 0x2D2474u);
    ctx->pc = 0x2D2470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D246Cu;
    // 0x2d2470: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D246Cu, 0x2D2474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2474u;
label_2d2474:
    // 0x2d2474: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x2D2474u;
    {
        const bool branch_taken_0x2d2474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2474) {
            ctx->pc = 0x2D2368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2368;
        }
    }
    ctx->pc = 0x2D247Cu;
label_2d247c:
    // 0x2d247c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d247cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d2480: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2d2480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2d2484: 0x8c4458f4  lw          $a0, 0x58F4($v0)
    ctx->pc = 0x2d2484u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3958F4u));
    // 0x2d2488: 0xc081858  jal         func_206160
    ctx->pc = 0x2D2488u;
    SET_GPR_U32(ctx, 31, 0x2D2490u);
    ctx->pc = 0x2D248Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2488u;
    // 0x2d248c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D2488u, 0x2D2490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2490u;
label_2d2490:
    // 0x2d2490: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x2D2490u;
    {
        const bool branch_taken_0x2d2490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2490) {
            ctx->pc = 0x2D2368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2368;
        }
    }
    ctx->pc = 0x2D2498u;
label_2d2498:
    // 0x2d2498: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d2498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d249c: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2d249cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2d24a0: 0x8c4458f0  lw          $a0, 0x58F0($v0)
    ctx->pc = 0x2d24a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3958F0u));
    // 0x2d24a4: 0xc081858  jal         func_206160
    ctx->pc = 0x2D24A4u;
    SET_GPR_U32(ctx, 31, 0x2D24ACu);
    ctx->pc = 0x2D24A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D24A4u;
    // 0x2d24a8: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D24A4u, 0x2D24ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D24ACu;
label_2d24ac:
    // 0x2d24ac: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x2D24ACu;
    {
        const bool branch_taken_0x2d24ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d24ac) {
            ctx->pc = 0x2D2368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2368;
        }
    }
    ctx->pc = 0x2D24B4u;
label_2d24b4:
    // 0x2d24b4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d24b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d24b8: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2d24b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2d24bc: 0x8c4458f4  lw          $a0, 0x58F4($v0)
    ctx->pc = 0x2d24bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3958F4u));
    // 0x2d24c0: 0xc081858  jal         func_206160
    ctx->pc = 0x2D24C0u;
    SET_GPR_U32(ctx, 31, 0x2D24C8u);
    ctx->pc = 0x2D24C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D24C0u;
    // 0x2d24c4: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D24C0u, 0x2D24C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D24C8u;
label_2d24c8:
    // 0x2d24c8: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x2D24C8u;
    {
        const bool branch_taken_0x2d24c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d24c8) {
            ctx->pc = 0x2D2368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2368;
        }
    }
    ctx->pc = 0x2D24D0u;
label_2d24d0:
    // 0x2d24d0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d24d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d24d4: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2d24d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2d24d8: 0x8c4458f8  lw          $a0, 0x58F8($v0)
    ctx->pc = 0x2d24d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3958F8u));
    // 0x2d24dc: 0xc081858  jal         func_206160
    ctx->pc = 0x2D24DCu;
    SET_GPR_U32(ctx, 31, 0x2D24E4u);
    ctx->pc = 0x2D24E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D24DCu;
    // 0x2d24e0: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D24DCu, 0x2D24E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D24E4u;
label_2d24e4:
    // 0x2d24e4: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x2D24E4u;
    {
        const bool branch_taken_0x2d24e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d24e4) {
            ctx->pc = 0x2D2368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2368;
        }
    }
    ctx->pc = 0x2D24ECu;
label_2d24ec:
    // 0x2d24ec: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d24ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d24f0: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2d24f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2d24f4: 0x8c4458fc  lw          $a0, 0x58FC($v0)
    ctx->pc = 0x2d24f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3958FCu));
    // 0x2d24f8: 0xc081858  jal         func_206160
    ctx->pc = 0x2D24F8u;
    SET_GPR_U32(ctx, 31, 0x2D2500u);
    ctx->pc = 0x2D24FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D24F8u;
    // 0x2d24fc: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D24F8u, 0x2D2500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2500u;
label_2d2500:
    // 0x2d2500: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x2D2500u;
    {
        const bool branch_taken_0x2d2500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2500) {
            ctx->pc = 0x2D2368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2368;
        }
    }
    ctx->pc = 0x2D2508u;
label_2d2508:
    // 0x2d2508: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2d2508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2d250c:
    // 0x2d250c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2d250cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d2510: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d2510u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d2514: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d2514u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d2518: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d2518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d251c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d251cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d2520: 0x3e00008  jr          $ra
    ctx->pc = 0x2D2520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2520u;
        // 0x2d2524: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2528u;
    // 0x2d2528: 0x0  nop
    ctx->pc = 0x2d2528u;
    // NOP
    // 0x2d252c: 0x0  nop
    ctx->pc = 0x2d252cu;
    // NOP
    ctx->pc = 0x2d2530u;
}
