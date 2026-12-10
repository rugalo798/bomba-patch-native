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

// Function: sub_002A2340
// Address: 0x2a2340 - 0x2a2520
void sub_002A2340_0x2a2340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A2340_0x2a2340");
#endif

    switch (ctx->pc) {
        case 0x2a2390u: goto label_2a2390;
        case 0x2a23a0u: goto label_2a23a0;
        case 0x2a23acu: goto label_2a23ac;
        case 0x2a23c0u: goto label_2a23c0;
        case 0x2a23f4u: goto label_2a23f4;
        case 0x2a2410u: goto label_2a2410;
        case 0x2a24a0u: goto label_2a24a0;
        case 0x2a24c0u: goto label_2a24c0;
        case 0x2a24d4u: goto label_2a24d4;
        case 0x2a24e0u: goto label_2a24e0;
        case 0x2a24f4u: goto label_2a24f4;
        case 0x2a2500u: goto label_2a2500;
        default: break;
    }

    ctx->pc = 0x2a2340u;

    // 0x2a2340: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x2a2340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x2a2344: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2a2344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2a2348: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2a2348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2a234c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2a234cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2a2350: 0x27be00b8  addiu       $fp, $sp, 0xB8
    ctx->pc = 0x2a2350u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x2a2354: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2a2354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2a2358: 0x27b700a8  addiu       $s7, $sp, 0xA8
    ctx->pc = 0x2a2358u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x2a235c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2a235cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2a2360: 0x30b6ffff  andi        $s6, $a1, 0xFFFF
    ctx->pc = 0x2a2360u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2a2364: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2a2364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2a2368: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2a2368u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a236c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2a236cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2a2370: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2a2370u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2374: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2a2374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2a2378: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2a2378u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a237c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a237cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a2380: 0x27b200c0  addiu       $s2, $sp, 0xC0
    ctx->pc = 0x2a2380u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2a2384: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a2384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a2388: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x2a2388u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a238c: 0x32b000ff  andi        $s0, $s5, 0xFF
    ctx->pc = 0x2a238cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
label_2a2390:
    // 0x2a2390: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x2a2390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2a2394: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2a2394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2398: 0xc0a7880  jal         func_29E200
    ctx->pc = 0x2A2398u;
    SET_GPR_U32(ctx, 31, 0x2A23A0u);
    ctx->pc = 0x2A239Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2398u;
    // 0x2a239c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E200u, 0x2A2398u, 0x2A23A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A23A0u;
label_2a23a0:
    // 0x2a23a0: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x2a23a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2a23a4: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A23A4u;
    SET_GPR_U32(ctx, 31, 0x2A23ACu);
    ctx->pc = 0x2A23A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A23A4u;
    // 0x2a23a8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A23A4u, 0x2A23ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A23ACu;
label_2a23ac:
    // 0x2a23ac: 0xc7cd0000  lwc1        $f13, 0x0($fp)
    ctx->pc = 0x2a23acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2a23b0: 0xc7ae00a0  lwc1        $f14, 0xA0($sp)
    ctx->pc = 0x2a23b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2a23b4: 0xc6ef0000  lwc1        $f15, 0x0($s7)
    ctx->pc = 0x2a23b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x2a23b8: 0xc261ddc  jal         func_987770
    ctx->pc = 0x2A23B8u;
    SET_GPR_U32(ctx, 31, 0x2A23C0u);
    ctx->pc = 0x2A23BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A23B8u;
    // 0x2a23bc: 0xc7ac00b0  lwc1        $f12, 0xB0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x2A23B8u, 0x2A23C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A23C0u;
label_2a23c0:
    // 0x2a23c0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a23c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a23c4: 0x2c31823  subu        $v1, $s6, $v1
    ctx->pc = 0x2a23c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x2a23c8: 0x58600001  blezl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A23C8u;
    {
        const bool branch_taken_0x2a23c8 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2a23c8) {
            ctx->pc = 0x2A23CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A23C8u;
            // 0x2a23cc: 0x31823  negu        $v1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A23D0u;
            goto label_2a23d0;
        }
    }
    ctx->pc = 0x2A23D0u;
label_2a23d0:
    // 0x2a23d0: 0xae330000  sw          $s3, 0x0($s1)
    ctx->pc = 0x2a23d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 19));
    // 0x2a23d4: 0xa6430000  sh          $v1, 0x0($s2)
    ctx->pc = 0x2a23d4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x2a23d8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2a23d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2a23dc: 0x2a63002b  slti        $v1, $s3, 0x2B
    ctx->pc = 0x2a23dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)43) ? 1 : 0);
    // 0x2a23e0: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x2a23e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x2a23e4: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x2A23E4u;
    {
        const bool branch_taken_0x2a23e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A23E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A23E4u;
        // 0x2a23e8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a23e4) {
            ctx->pc = 0x2A2390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a2390;
        }
    }
    ctx->pc = 0x2A23ECu;
    // 0x2a23ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2a23ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a23f0: 0x27a800c2  addiu       $t0, $sp, 0xC2
    ctx->pc = 0x2a23f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 194));
label_2a23f4:
    // 0x2a23f4: 0x95050000  lhu         $a1, 0x0($t0)
    ctx->pc = 0x2a23f4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2a23f8: 0x24c9ffff  addiu       $t1, $a2, -0x1
    ctx->pc = 0x2a23f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2a23fc: 0x92040  sll         $a0, $t1, 1
    ctx->pc = 0x2a23fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2a2400: 0x91880  sll         $v1, $t1, 2
    ctx->pc = 0x2a2400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x2a2404: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x2a2404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x2a2408: 0x2833821  addu        $a3, $s4, $v1
    ctx->pc = 0x2a2408u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x2a240c: 0x248400c0  addiu       $a0, $a0, 0xC0
    ctx->pc = 0x2a240cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
label_2a2410:
    // 0x2a2410: 0x520000d  bltz        $t1, . + 4 + (0xD << 2)
    ctx->pc = 0x2A2410u;
    {
        const bool branch_taken_0x2a2410 = (GPR_S64(ctx, 9) < 0);
        if (branch_taken_0x2a2410) {
            ctx->pc = 0x2A2448u;
            goto label_2a2448;
        }
    }
    ctx->pc = 0x2A2418u;
    // 0x2a2418: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x2a2418u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a241c: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x2a241cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2a2420: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A2420u;
    {
        const bool branch_taken_0x2a2420 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a2420) {
            ctx->pc = 0x2A2448u;
            goto label_2a2448;
        }
    }
    ctx->pc = 0x2A2428u;
    // 0x2a2428: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x2a2428u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x2a242c: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x2a242cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x2a2430: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x2a2430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2a2434: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x2a2434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x2a2438: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x2a2438u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x2a243c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2A243Cu;
    {
        const bool branch_taken_0x2a243c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A243Cu;
        // 0x2a2440: 0x24e7fffc  addiu       $a3, $a3, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a243c) {
            ctx->pc = 0x2A2410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a2410;
        }
    }
    ctx->pc = 0x2A2444u;
    // 0x2a2444: 0x0  nop
    ctx->pc = 0x2a2444u;
    // NOP
label_2a2448:
    // 0x2a2448: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x2a2448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2a244c: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x2a244cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2a2450: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x2a2450u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x2a2454: 0x91880  sll         $v1, $t1, 2
    ctx->pc = 0x2a2454u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x2a2458: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x2a2458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x2a245c: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x2a245cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x2a2460: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2a2460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2a2464: 0x28c3002b  slti        $v1, $a2, 0x2B
    ctx->pc = 0x2a2464u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)43) ? 1 : 0);
    // 0x2a2468: 0x1460ffe2  bnez        $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2A2468u;
    {
        const bool branch_taken_0x2a2468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2468u;
        // 0x2a246c: 0xa48500c2  sh          $a1, 0xC2($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 194), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2468) {
            ctx->pc = 0x2A23F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a23f4;
        }
    }
    ctx->pc = 0x2A2470u;
    // 0x2a2470: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2a2470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a2474: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2a2474u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a2478: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2a2478u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a247c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2a247cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a2480: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2a2480u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a2484: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2a2484u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a2488: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2a2488u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a248c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2a248cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a2490: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a2490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a2494: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a2494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a2498: 0x3e00008  jr          $ra
    ctx->pc = 0x2A2498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2498u;
        // 0x2a249c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A2498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A24A0u;
label_2a24a0:
    // 0x2a24a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2a24a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2a24a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2a24a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2a24a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2a24a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2a24ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a24acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a24b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2a24b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a24b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2a24b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a24b8: 0xc0a5748  jal         func_295D20
    ctx->pc = 0x2A24B8u;
    SET_GPR_U32(ctx, 31, 0x2A24C0u);
    ctx->pc = 0x2A24BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A24B8u;
    // 0x2a24bc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295D20u, 0x2A24B8u, 0x2A24C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A24C0u;
label_2a24c0:
    // 0x2a24c0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2a24c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a24c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a24c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a24c8: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x2a24c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2a24cc: 0xc0a7880  jal         func_29E200
    ctx->pc = 0x2A24CCu;
    SET_GPR_U32(ctx, 31, 0x2A24D4u);
    ctx->pc = 0x2A24D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A24CCu;
    // 0x2a24d0: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E200u, 0x2A24CCu, 0x2A24D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A24D4u;
label_2a24d4:
    // 0x2a24d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a24d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a24d8: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A24D8u;
    SET_GPR_U32(ctx, 31, 0x2A24E0u);
    ctx->pc = 0x2A24DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A24D8u;
    // 0x2a24dc: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A24D8u, 0x2A24E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A24E0u;
label_2a24e0:
    // 0x2a24e0: 0xc7ad0058  lwc1        $f13, 0x58($sp)
    ctx->pc = 0x2a24e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2a24e4: 0xc7ae0040  lwc1        $f14, 0x40($sp)
    ctx->pc = 0x2a24e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2a24e8: 0xc7af0048  lwc1        $f15, 0x48($sp)
    ctx->pc = 0x2a24e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x2a24ec: 0xc261ddc  jal         func_987770
    ctx->pc = 0x2A24ECu;
    SET_GPR_U32(ctx, 31, 0x2A24F4u);
    ctx->pc = 0x2A24F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A24ECu;
    // 0x2a24f0: 0xc7ac0050  lwc1        $f12, 0x50($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x2A24ECu, 0x2A24F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A24F4u;
label_2a24f4:
    // 0x2a24f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a24f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a24f8: 0xc261cc8  jal         func_987320
    ctx->pc = 0x2A24F8u;
    SET_GPR_U32(ctx, 31, 0x2A2500u);
    ctx->pc = 0x2A24FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A24F8u;
    // 0x2a24fc: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987320u, 0x2A24F8u, 0x2A2500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2500u;
label_2a2500:
    // 0x2a2500: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2a2500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a2504: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2a2504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a2508: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2a2508u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a250c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a250cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a2510: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a2510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a2514: 0x3e00008  jr          $ra
    ctx->pc = 0x2A2514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A2518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2514u;
        // 0x2a2518: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A2514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A251Cu;
    // 0x2a251c: 0x0  nop
    ctx->pc = 0x2a251cu;
    // NOP
    ctx->pc = 0x2a2520u;
}
