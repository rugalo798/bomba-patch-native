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

// Function: sub_002852E0
// Address: 0x2852e0 - 0x2855f0
void sub_002852E0_0x2852e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002852E0_0x2852e0");
#endif

    switch (ctx->pc) {
        case 0x28531cu: goto label_28531c;
        case 0x285328u: goto label_285328;
        case 0x285338u: goto label_285338;
        case 0x2853ccu: goto label_2853cc;
        case 0x2853e4u: goto label_2853e4;
        case 0x2853f8u: goto label_2853f8;
        case 0x285460u: goto label_285460;
        case 0x2854ccu: goto label_2854cc;
        case 0x28552cu: goto label_28552c;
        case 0x285534u: goto label_285534;
        case 0x285540u: goto label_285540;
        case 0x285544u: goto label_285544;
        case 0x2855a0u: goto label_2855a0;
        case 0x2855b0u: goto label_2855b0;
        default: break;
    }

    ctx->pc = 0x2852e0u;

    // 0x2852e0: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x2852e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x2852e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2852e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2852e8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2852e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2852ec: 0x24060188  addiu       $a2, $zero, 0x188
    ctx->pc = 0x2852ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 392));
    // 0x2852f0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2852f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2852f4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2852f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2852f8: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x2852f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2852fc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2852fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x285300: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x285300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x285304: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x285304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x285308: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x285308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x28530c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x28530cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x285310: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x285310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x285314: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x285314u;
    SET_GPR_U32(ctx, 31, 0x28531Cu);
    ctx->pc = 0x285318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285314u;
    // 0x285318: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x285314u, 0x28531Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28531Cu;
label_28531c:
    // 0x28531c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28531cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x285320: 0xc0a1df8  jal         func_2877E0
    ctx->pc = 0x285320u;
    SET_GPR_U32(ctx, 31, 0x285328u);
    ctx->pc = 0x285324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285320u;
    // 0x285324: 0xa3a20090  sb          $v0, 0x90($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 144), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2877E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2877E0u, 0x285320u, 0x285328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285328u;
label_285328:
    // 0x285328: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x285328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x28532c: 0xa3a20092  sb          $v0, 0x92($sp)
    ctx->pc = 0x28532cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 146), (uint8_t)GPR_U32(ctx, 2));
    // 0x285330: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x285330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285334: 0x24632200  addiu       $v1, $v1, 0x2200
    ctx->pc = 0x285334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8704));
label_285338:
    // 0x285338: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x285338u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28533c: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x28533cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x285340: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x285340u;
    {
        const bool branch_taken_0x285340 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x285340) {
            ctx->pc = 0x285358u;
            goto label_285358;
        }
    }
    ctx->pc = 0x285348u;
    // 0x285348: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x285348u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x28534c: 0x16e20002  bne         $s7, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x28534Cu;
    {
        const bool branch_taken_0x28534c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        if (branch_taken_0x28534c) {
            ctx->pc = 0x285358u;
            goto label_285358;
        }
    }
    ctx->pc = 0x285354u;
    // 0x285354: 0xa3a00090  sb          $zero, 0x90($sp)
    ctx->pc = 0x285354u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 144), (uint8_t)GPR_U32(ctx, 0));
label_285358:
    // 0x285358: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x285358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x28535c: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x28535cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x285360: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x285360u;
    {
        const bool branch_taken_0x285360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x285364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285360u;
        // 0x285364: 0x24630028  addiu       $v1, $v1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285360) {
            ctx->pc = 0x285338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285338;
        }
    }
    ctx->pc = 0x285368u;
    // 0x285368: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x285368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x28536c: 0x2442235b  addiu       $v0, $v0, 0x235B
    ctx->pc = 0x28536cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9051));
    // 0x285370: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x285370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x285374: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x285374u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x285378: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x285378u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x28537c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x28537Cu;
    {
        const bool branch_taken_0x28537c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28537c) {
            ctx->pc = 0x285380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28537Cu;
            // 0x285380: 0xa3a00090  sb          $zero, 0x90($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 144), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285384u;
            goto label_285384;
        }
    }
    ctx->pc = 0x285384u;
label_285384:
    // 0x285384: 0x2402008b  addiu       $v0, $zero, 0x8B
    ctx->pc = 0x285384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x285388: 0x27b50090  addiu       $s5, $sp, 0x90
    ctx->pc = 0x285388u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x28538c: 0x2e23018  mult        $a2, $s7, $v0
    ctx->pc = 0x28538cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x285390: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x285390u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x285394: 0x24a51490  addiu       $a1, $a1, 0x1490
    ctx->pc = 0x285394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5264));
    // 0x285398: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x285398u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28539c: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x28539cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2853a0: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x2853a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2853a4: 0x171100  sll         $v0, $s7, 4
    ctx->pc = 0x2853a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x2853a8: 0xa6a021  addu        $s4, $a1, $a2
    ctx->pc = 0x2853a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2853ac: 0x572023  subu        $a0, $v0, $s7
    ctx->pc = 0x2853acu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x2853b0: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x2853b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2853b4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2853b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2853b8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2853b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2853bc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2853bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2853c0: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x2853c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x2853c4: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x2853c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x2853c8: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x2853c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2853cc:
    // 0x2853cc: 0x92630007  lbu         $v1, 0x7($s3)
    ctx->pc = 0x2853ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 7)));
    // 0x2853d0: 0x262400f0  addiu       $a0, $s1, 0xF0
    ctx->pc = 0x2853d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
    // 0x2853d4: 0x922200d4  lbu         $v0, 0xD4($s1)
    ctx->pc = 0x2853d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 212)));
    // 0x2853d8: 0xa2430005  sb          $v1, 0x5($s2)
    ctx->pc = 0x2853d8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x2853dc: 0xc09b0bc  jal         func_26C2F0
    ctx->pc = 0x2853DCu;
    SET_GPR_U32(ctx, 31, 0x2853E4u);
    ctx->pc = 0x2853E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2853DCu;
    // 0x2853e0: 0xa2420025  sb          $v0, 0x25($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 37), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C2F0u, 0x2853DCu, 0x2853E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2853E4u;
label_2853e4:
    // 0x2853e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2853e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2853e8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2853E8u;
    {
        const bool branch_taken_0x2853e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2853e8) {
            ctx->pc = 0x2853F8u;
            goto label_2853f8;
        }
    }
    ctx->pc = 0x2853F0u;
    // 0x2853f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2853F0u;
    {
        const bool branch_taken_0x2853f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2853F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2853F0u;
        // 0x2853f4: 0xa2430045  sb          $v1, 0x45($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 69), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2853f0) {
            ctx->pc = 0x285400u;
            goto label_285400;
        }
    }
    ctx->pc = 0x2853F8u;
label_2853f8:
    // 0x2853f8: 0xa2400045  sb          $zero, 0x45($s2)
    ctx->pc = 0x2853f8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 69), (uint8_t)GPR_U32(ctx, 0));
    // 0x2853fc: 0x0  nop
    ctx->pc = 0x2853fcu;
    // NOP
label_285400:
    // 0x285400: 0x92250014  lbu         $a1, 0x14($s1)
    ctx->pc = 0x285400u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x285404: 0x922200c4  lbu         $v0, 0xC4($s1)
    ctx->pc = 0x285404u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 196)));
    // 0x285408: 0x26240068  addiu       $a0, $s1, 0x68
    ctx->pc = 0x285408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
    // 0x28540c: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x28540cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x285410: 0xa2450065  sb          $a1, 0x65($s2)
    ctx->pc = 0x285410u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 101), (uint8_t)GPR_U32(ctx, 5));
    // 0x285414: 0xae0400a8  sw          $a0, 0xA8($s0)
    ctx->pc = 0x285414u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 4));
    // 0x285418: 0x10600061  beqz        $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x285418u;
    {
        const bool branch_taken_0x285418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285418u;
        // 0x28541c: 0xa2420085  sb          $v0, 0x85($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 133), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285418) {
            ctx->pc = 0x2855A0u;
            goto label_2855a0;
        }
    }
    ctx->pc = 0x285420u;
    // 0x285420: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x285420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x285424: 0x8e2400d8  lw          $a0, 0xD8($s1)
    ctx->pc = 0x285424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 216)));
    // 0x285428: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x285428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x28542c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28542cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x285430: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x285430u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x285434: 0x0  nop
    ctx->pc = 0x285434u;
    // NOP
    // 0x285438: 0x1010  mfhi        $v0
    ctx->pc = 0x285438u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28543c: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x28543cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x285440: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x285440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x285444: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x285444u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x285448: 0x922200c5  lbu         $v0, 0xC5($s1)
    ctx->pc = 0x285448u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 197)));
    // 0x28544c: 0x0  nop
    ctx->pc = 0x28544cu;
    // NOP
    // 0x285450: 0x1812  mflo        $v1
    ctx->pc = 0x285450u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x285454: 0xa2430147  sb          $v1, 0x147($s2)
    ctx->pc = 0x285454u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 327), (uint8_t)GPR_U32(ctx, 3));
    // 0x285458: 0xa2420167  sb          $v0, 0x167($s2)
    ctx->pc = 0x285458u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 359), (uint8_t)GPR_U32(ctx, 2));
    // 0x28545c: 0x0  nop
    ctx->pc = 0x28545cu;
    // NOP
label_285460:
    // 0x285460: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x285460u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x285464: 0x2ac20020  slti        $v0, $s6, 0x20
    ctx->pc = 0x285464u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x285468: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x285468u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x28546c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x28546cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x285470: 0x26310348  addiu       $s1, $s1, 0x348
    ctx->pc = 0x285470u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 840));
    // 0x285474: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x285474u;
    {
        const bool branch_taken_0x285474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x285478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285474u;
        // 0x285478: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285474) {
            ctx->pc = 0x2853CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2853cc;
        }
    }
    ctx->pc = 0x28547Cu;
    // 0x28547c: 0x171100  sll         $v0, $s7, 4
    ctx->pc = 0x28547cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x285480: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x285480u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x285484: 0x572823  subu        $a1, $v0, $s7
    ctx->pc = 0x285484u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x285488: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x285488u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28548c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x28548cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x285490: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x285490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x285494: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x285494u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x285498: 0x24421a20  addiu       $v0, $v0, 0x1A20
    ctx->pc = 0x285498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6688));
    // 0x28549c: 0x438c0  sll         $a3, $a0, 3
    ctx->pc = 0x28549cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2854a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2854a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2854a4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2854a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2854a8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2854a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2854ac: 0x90480001  lbu         $t0, 0x1($v0)
    ctx->pc = 0x2854acu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2854b0: 0x24490001  addiu       $t1, $v0, 0x1
    ctx->pc = 0x2854b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2854b4: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x2854b4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2854b8: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2854b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2854bc: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x2854bcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2854c0: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2854c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2854c4: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x2854c4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2854c8: 0x475021  addu        $t2, $v0, $a3
    ctx->pc = 0x2854c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_2854cc:
    // 0x2854cc: 0x9147001c  lbu         $a3, 0x1C($t2)
    ctx->pc = 0x2854ccu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 28)));
    // 0x2854d0: 0x1860000d  blez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2854D0u;
    {
        const bool branch_taken_0x2854d0 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x2854D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2854D0u;
        // 0x2854d4: 0xa0c70128  sb          $a3, 0x128($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 296), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2854d0) {
            ctx->pc = 0x285508u;
            goto label_285508;
        }
    }
    ctx->pc = 0x2854D8u;
    // 0x2854d8: 0x91280000  lbu         $t0, 0x0($t1)
    ctx->pc = 0x2854d8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2854dc: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x2854dcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2854e0: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2854e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2854e4: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x2854e4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2854e8: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2854e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2854ec: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x2854ecu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2854f0: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x2854f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2854f4: 0xe53821  addu        $a3, $a3, $a1
    ctx->pc = 0x2854f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2854f8: 0x90e80006  lbu         $t0, 0x6($a3)
    ctx->pc = 0x2854f8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x2854fc: 0x90e70007  lbu         $a3, 0x7($a3)
    ctx->pc = 0x2854fcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 7)));
    // 0x285500: 0xa0880131  sb          $t0, 0x131($a0)
    ctx->pc = 0x285500u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 305), (uint8_t)GPR_U32(ctx, 8));
    // 0x285504: 0xa0870132  sb          $a3, 0x132($a0)
    ctx->pc = 0x285504u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 306), (uint8_t)GPR_U32(ctx, 7));
label_285508:
    // 0x285508: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x285508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x28550c: 0x2867000b  slti        $a3, $v1, 0xB
    ctx->pc = 0x28550cu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x285510: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x285510u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x285514: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x285514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x285518: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x285518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x28551c: 0x14e0ffeb  bnez        $a3, . + 4 + (-0x15 << 2)
    ctx->pc = 0x28551Cu;
    {
        const bool branch_taken_0x28551c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x285520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28551Cu;
        // 0x285520: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28551c) {
            ctx->pc = 0x2854CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2854cc;
        }
    }
    ctx->pc = 0x285524u;
    // 0x285524: 0xc0a1df0  jal         func_2877C0
    ctx->pc = 0x285524u;
    SET_GPR_U32(ctx, 31, 0x28552Cu);
    ctx->pc = 0x2877C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2877C0u, 0x285524u, 0x28552Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28552Cu;
label_28552c:
    // 0x28552c: 0xc0a1de8  jal         func_2877A0
    ctx->pc = 0x28552Cu;
    SET_GPR_U32(ctx, 31, 0x285534u);
    ctx->pc = 0x285530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28552Cu;
    // 0x285530: 0xa3a20093  sb          $v0, 0x93($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 147), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2877A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2877A0u, 0x28552Cu, 0x285534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285534u;
label_285534:
    // 0x285534: 0xa3a20094  sb          $v0, 0x94($sp)
    ctx->pc = 0x285534u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 148), (uint8_t)GPR_U32(ctx, 2));
    // 0x285538: 0xc0a1244  jal         func_284910
    ctx->pc = 0x285538u;
    SET_GPR_U32(ctx, 31, 0x285540u);
    ctx->pc = 0x28553Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285538u;
    // 0x28553c: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284910u, 0x285538u, 0x285540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285540u;
label_285540:
    // 0x285540: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x285540u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_285544:
    // 0x285544: 0x92a90005  lbu         $t1, 0x5($s5)
    ctx->pc = 0x285544u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x285548: 0x254a0008  addiu       $t2, $t2, 0x8
    ctx->pc = 0x285548u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x28554c: 0x92a80006  lbu         $t0, 0x6($s5)
    ctx->pc = 0x28554cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x285550: 0x29430020  slti        $v1, $t2, 0x20
    ctx->pc = 0x285550u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x285554: 0x92a70007  lbu         $a3, 0x7($s5)
    ctx->pc = 0x285554u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
    // 0x285558: 0x92a60008  lbu         $a2, 0x8($s5)
    ctx->pc = 0x285558u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x28555c: 0x92a50009  lbu         $a1, 0x9($s5)
    ctx->pc = 0x28555cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 9)));
    // 0x285560: 0x92a4000a  lbu         $a0, 0xA($s5)
    ctx->pc = 0x285560u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 10)));
    // 0x285564: 0xa2890007  sb          $t1, 0x7($s4)
    ctx->pc = 0x285564u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 7), (uint8_t)GPR_U32(ctx, 9));
    // 0x285568: 0xa2880008  sb          $t0, 0x8($s4)
    ctx->pc = 0x285568u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 8));
    // 0x28556c: 0xa2870009  sb          $a3, 0x9($s4)
    ctx->pc = 0x28556cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 9), (uint8_t)GPR_U32(ctx, 7));
    // 0x285570: 0xa286000a  sb          $a2, 0xA($s4)
    ctx->pc = 0x285570u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 10), (uint8_t)GPR_U32(ctx, 6));
    // 0x285574: 0xa285000b  sb          $a1, 0xB($s4)
    ctx->pc = 0x285574u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 11), (uint8_t)GPR_U32(ctx, 5));
    // 0x285578: 0xa284000c  sb          $a0, 0xC($s4)
    ctx->pc = 0x285578u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 4));
    // 0x28557c: 0x92a5000b  lbu         $a1, 0xB($s5)
    ctx->pc = 0x28557cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 11)));
    // 0x285580: 0x92a4000c  lbu         $a0, 0xC($s5)
    ctx->pc = 0x285580u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x285584: 0xa285000d  sb          $a1, 0xD($s4)
    ctx->pc = 0x285584u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 13), (uint8_t)GPR_U32(ctx, 5));
    // 0x285588: 0xa284000e  sb          $a0, 0xE($s4)
    ctx->pc = 0x285588u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x28558c: 0x26b50008  addiu       $s5, $s5, 0x8
    ctx->pc = 0x28558cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x285590: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x285590u;
    {
        const bool branch_taken_0x285590 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x285594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285590u;
        // 0x285594: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285590) {
            ctx->pc = 0x285544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285544;
        }
    }
    ctx->pc = 0x285598u;
    // 0x285598: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x285598u;
    {
        const bool branch_taken_0x285598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x285598) {
            ctx->pc = 0x2855B0u;
            goto label_2855b0;
        }
    }
    ctx->pc = 0x2855A0u;
label_2855a0:
    // 0x2855a0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2855a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2855a4: 0xa2420147  sb          $v0, 0x147($s2)
    ctx->pc = 0x2855a4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 327), (uint8_t)GPR_U32(ctx, 2));
    // 0x2855a8: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x2855A8u;
    {
        const bool branch_taken_0x2855a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2855ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2855A8u;
        // 0x2855ac: 0xa2400167  sb          $zero, 0x167($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 359), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2855a8) {
            ctx->pc = 0x285460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285460;
        }
    }
    ctx->pc = 0x2855B0u;
label_2855b0:
    // 0x2855b0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2855b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2855b4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2855b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2855b8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2855b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2855bc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2855bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2855c0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2855c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2855c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2855c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2855c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2855c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2855cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2855ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2855d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2855d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2855d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2855D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2855D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2855D4u;
        // 0x2855d8: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2855D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2855DCu;
    // 0x2855dc: 0x0  nop
    ctx->pc = 0x2855dcu;
    // NOP
    // 0x2855e0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2855e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2855e4: 0xa383817c  sb          $v1, -0x7E84($gp)
    ctx->pc = 0x2855e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934908), (uint8_t)GPR_U32(ctx, 3));
    // 0x2855e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2855E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2855ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2855E8u;
        // 0x2855ec: 0xa383817d  sb          $v1, -0x7E83($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294934909), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2855E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2855F0u;
}
