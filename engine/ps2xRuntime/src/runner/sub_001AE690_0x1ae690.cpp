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

// Function: sub_001AE690
// Address: 0x1ae690 - 0x1aea00
void sub_001AE690_0x1ae690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AE690_0x1ae690");
#endif

    switch (ctx->pc) {
        case 0x1ae6ccu: goto label_1ae6cc;
        case 0x1ae6e8u: goto label_1ae6e8;
        case 0x1ae704u: goto label_1ae704;
        case 0x1ae710u: goto label_1ae710;
        case 0x1ae714u: goto label_1ae714;
        case 0x1ae72cu: goto label_1ae72c;
        case 0x1ae734u: goto label_1ae734;
        case 0x1ae73cu: goto label_1ae73c;
        case 0x1ae748u: goto label_1ae748;
        case 0x1ae770u: goto label_1ae770;
        case 0x1ae780u: goto label_1ae780;
        case 0x1ae880u: goto label_1ae880;
        case 0x1ae894u: goto label_1ae894;
        case 0x1ae8acu: goto label_1ae8ac;
        case 0x1ae8c4u: goto label_1ae8c4;
        case 0x1ae8ccu: goto label_1ae8cc;
        case 0x1ae8d8u: goto label_1ae8d8;
        case 0x1ae8e4u: goto label_1ae8e4;
        case 0x1ae910u: goto label_1ae910;
        case 0x1ae92cu: goto label_1ae92c;
        case 0x1ae934u: goto label_1ae934;
        case 0x1ae94cu: goto label_1ae94c;
        case 0x1ae968u: goto label_1ae968;
        case 0x1ae984u: goto label_1ae984;
        case 0x1ae9a0u: goto label_1ae9a0;
        case 0x1ae9bcu: goto label_1ae9bc;
        case 0x1ae9d8u: goto label_1ae9d8;
        case 0x1ae9e0u: goto label_1ae9e0;
        default: break;
    }

    ctx->pc = 0x1ae690u;

    // 0x1ae690: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ae690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1ae694: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ae694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae698: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ae698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1ae69c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ae69cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae6a0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ae6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ae6a4: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1ae6a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ae6a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ae6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ae6ac: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1ae6acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae6b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ae6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ae6b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ae6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ae6b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ae6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ae6bc: 0x90820066  lbu         $v0, 0x66($a0)
    ctx->pc = 0x1ae6bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 102)));
    // 0x1ae6c0: 0x2444247c  addiu       $a0, $v0, 0x247C
    ctx->pc = 0x1ae6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 9340));
    // 0x1ae6c4: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1AE6C4u;
    SET_GPR_U32(ctx, 31, 0x1AE6CCu);
    ctx->pc = 0x1AE6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE6C4u;
    // 0x1ae6c8: 0x24460fb4  addiu       $a2, $v0, 0xFB4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1AE6C4u, 0x1AE6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE6CCu;
label_1ae6cc:
    // 0x1ae6cc: 0x92820066  lbu         $v0, 0x66($s4)
    ctx->pc = 0x1ae6ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 102)));
    // 0x1ae6d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ae6d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae6d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ae6d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae6d8: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1ae6d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ae6dc: 0x24442512  addiu       $a0, $v0, 0x2512
    ctx->pc = 0x1ae6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 9490));
    // 0x1ae6e0: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1AE6E0u;
    SET_GPR_U32(ctx, 31, 0x1AE6E8u);
    ctx->pc = 0x1AE6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE6E0u;
    // 0x1ae6e4: 0x24460faa  addiu       $a2, $v0, 0xFAA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1AE6E0u, 0x1AE6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE6E8u;
label_1ae6e8:
    // 0x1ae6e8: 0x92820066  lbu         $v0, 0x66($s4)
    ctx->pc = 0x1ae6e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 102)));
    // 0x1ae6ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ae6ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae6f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ae6f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae6f4: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1ae6f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ae6f8: 0x2444251c  addiu       $a0, $v0, 0x251C
    ctx->pc = 0x1ae6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 9500));
    // 0x1ae6fc: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1AE6FCu;
    SET_GPR_U32(ctx, 31, 0x1AE704u);
    ctx->pc = 0x1AE700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE6FCu;
    // 0x1ae700: 0x24460faf  addiu       $a2, $v0, 0xFAF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4015));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1AE6FCu, 0x1AE704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE704u;
label_1ae704:
    // 0x1ae704: 0x92830005  lbu         $v1, 0x5($s4)
    ctx->pc = 0x1ae704u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x1ae708: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1AE708u;
    {
        const bool branch_taken_0x1ae708 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ae708) {
            ctx->pc = 0x1AE70Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AE708u;
            // 0x1ae70c: 0x92820066  lbu         $v0, 0x66($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 102)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE734u;
            goto label_1ae734;
        }
    }
    ctx->pc = 0x1AE710u;
label_1ae710:
    // 0x1ae710: 0x92830003  lbu         $v1, 0x3($s4)
    ctx->pc = 0x1ae710u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
label_1ae714:
    // 0x1ae714: 0x1460006d  bnez        $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x1AE714u;
    {
        const bool branch_taken_0x1ae714 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ae714) {
            ctx->pc = 0x1AE8CCu;
            goto label_1ae8cc;
        }
    }
    ctx->pc = 0x1AE71Cu;
    // 0x1ae71c: 0x92840010  lbu         $a0, 0x10($s4)
    ctx->pc = 0x1ae71cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1ae720: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ae720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ae724: 0x10830069  beq         $a0, $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x1AE724u;
    {
        const bool branch_taken_0x1ae724 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ae724) {
            ctx->pc = 0x1AE8CCu;
            goto label_1ae8cc;
        }
    }
    ctx->pc = 0x1AE72Cu;
label_1ae72c:
    // 0x1ae72c: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x1AE72Cu;
    {
        const bool branch_taken_0x1ae72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE72Cu;
        // 0x1ae730: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae72c) {
            ctx->pc = 0x1AE9E0u;
            goto label_1ae9e0;
        }
    }
    ctx->pc = 0x1AE734u;
label_1ae734:
    // 0x1ae734: 0xc050250  jal         func_140940
    ctx->pc = 0x1AE734u;
    SET_GPR_U32(ctx, 31, 0x1AE73Cu);
    ctx->pc = 0x1AE738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE734u;
    // 0x1ae738: 0x24440fb4  addiu       $a0, $v0, 0xFB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AE734u, 0x1AE73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE73Cu;
label_1ae73c:
    // 0x1ae73c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ae73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae740: 0xc053230  jal         func_14C8C0
    ctx->pc = 0x1AE740u;
    SET_GPR_U32(ctx, 31, 0x1AE748u);
    ctx->pc = 0x1AE744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE740u;
    // 0x1ae744: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C8C0u, 0x1AE740u, 0x1AE748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE748u;
label_1ae748:
    // 0x1ae748: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1ae748u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1ae74c: 0x50400057  beql        $v0, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x1AE74Cu;
    {
        const bool branch_taken_0x1ae74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae74c) {
            ctx->pc = 0x1AE750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AE74Cu;
            // 0x1ae750: 0x92820066  lbu         $v0, 0x66($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 102)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE8ACu;
            goto label_1ae8ac;
        }
    }
    ctx->pc = 0x1AE754u;
    // 0x1ae754: 0x92820066  lbu         $v0, 0x66($s4)
    ctx->pc = 0x1ae754u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 102)));
    // 0x1ae758: 0x26860056  addiu       $a2, $s4, 0x56
    ctx->pc = 0x1ae758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 86));
    // 0x1ae75c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ae75cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae760: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x1ae760u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1ae764: 0x2444247c  addiu       $a0, $v0, 0x247C
    ctx->pc = 0x1ae764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 9340));
    // 0x1ae768: 0xc05e22c  jal         func_1788B0
    ctx->pc = 0x1AE768u;
    SET_GPR_U32(ctx, 31, 0x1AE770u);
    ctx->pc = 0x1AE76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE768u;
    // 0x1ae76c: 0x24450fb4  addiu       $a1, $v0, 0xFB4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788B0u, 0x1AE768u, 0x1AE770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE770u;
label_1ae770:
    // 0x1ae770: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1ae770u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae774: 0x27b2006d  addiu       $s2, $sp, 0x6D
    ctx->pc = 0x1ae774u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 109));
    // 0x1ae778: 0x27b1006e  addiu       $s1, $sp, 0x6E
    ctx->pc = 0x1ae778u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
    // 0x1ae77c: 0x27b0006f  addiu       $s0, $sp, 0x6F
    ctx->pc = 0x1ae77cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 111));
label_1ae780:
    // 0x1ae780: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1ae780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ae784: 0x93868090  lbu         $a2, -0x7F70($gp)
    ctx->pc = 0x1ae784u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934672)));
    // 0x1ae788: 0x531823  subu        $v1, $v0, $s3
    ctx->pc = 0x1ae788u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1ae78c: 0x93858091  lbu         $a1, -0x7F6F($gp)
    ctx->pc = 0x1ae78cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934673)));
    // 0x1ae790: 0x93848092  lbu         $a0, -0x7F6E($gp)
    ctx->pc = 0x1ae790u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934674)));
    // 0x1ae794: 0x93828093  lbu         $v0, -0x7F6D($gp)
    ctx->pc = 0x1ae794u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934675)));
    // 0x1ae798: 0xa3a6006c  sb          $a2, 0x6C($sp)
    ctx->pc = 0x1ae798u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 108), (uint8_t)GPR_U32(ctx, 6));
    // 0x1ae79c: 0xa2450000  sb          $a1, 0x0($s2)
    ctx->pc = 0x1ae79cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ae7a0: 0xa2240000  sb          $a0, 0x0($s1)
    ctx->pc = 0x1ae7a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ae7a4: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1ae7a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ae7a8: 0x92820058  lbu         $v0, 0x58($s4)
    ctx->pc = 0x1ae7a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x1ae7ac: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x1ae7acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1ae7b0: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x1ae7b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ae7b4: 0x92840056  lbu         $a0, 0x56($s4)
    ctx->pc = 0x1ae7b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 86)));
    // 0x1ae7b8: 0x3c021a6d  lui         $v0, 0x1A6D
    ctx->pc = 0x1ae7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6765 << 16));
    // 0x1ae7bc: 0x344201a7  ori         $v0, $v0, 0x1A7
    ctx->pc = 0x1ae7bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)423);
    // 0x1ae7c0: 0x3084001f  andi        $a0, $a0, 0x1F
    ctx->pc = 0x1ae7c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x1ae7c4: 0x70832801  maddu       $a1, $a0, $v1
    ctx->pc = 0x1ae7c4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); uint64_t prod = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 3); uint64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1ae7c8: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1ae7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x1ae7cc: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1ae7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1ae7d0: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x1ae7d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ae7d4: 0x42fc2  srl         $a1, $a0, 31
    ctx->pc = 0x1ae7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1ae7d8: 0x0  nop
    ctx->pc = 0x1ae7d8u;
    // NOP
    // 0x1ae7dc: 0x2010  mfhi        $a0
    ctx->pc = 0x1ae7dcu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1ae7e0: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x1ae7e0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x1ae7e4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1ae7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1ae7e8: 0xa3a4006c  sb          $a0, 0x6C($sp)
    ctx->pc = 0x1ae7e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 108), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ae7ec: 0x96840058  lhu         $a0, 0x58($s4)
    ctx->pc = 0x1ae7ecu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x1ae7f0: 0x425bc  dsll32      $a0, $a0, 22
    ctx->pc = 0x1ae7f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 22));
    // 0x1ae7f4: 0x426fe  dsrl32      $a0, $a0, 27
    ctx->pc = 0x1ae7f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 27));
    // 0x1ae7f8: 0x70932018  mult1       $a0, $a0, $s3
    ctx->pc = 0x1ae7f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 19); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1ae7fc: 0x96840056  lhu         $a0, 0x56($s4)
    ctx->pc = 0x1ae7fcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 86)));
    // 0x1ae800: 0x425bc  dsll32      $a0, $a0, 22
    ctx->pc = 0x1ae800u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 22));
    // 0x1ae804: 0x426fe  dsrl32      $a0, $a0, 27
    ctx->pc = 0x1ae804u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 27));
    // 0x1ae808: 0x70832821  maddu1      $a1, $a0, $v1
    ctx->pc = 0x1ae808u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); uint64_t prod = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 3); uint64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1ae80c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1ae80cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x1ae810: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1ae810u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1ae814: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x1ae814u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ae818: 0x42fc2  srl         $a1, $a0, 31
    ctx->pc = 0x1ae818u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1ae81c: 0x0  nop
    ctx->pc = 0x1ae81cu;
    // NOP
    // 0x1ae820: 0x2010  mfhi        $a0
    ctx->pc = 0x1ae820u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1ae824: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x1ae824u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x1ae828: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1ae828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1ae82c: 0xa2440000  sb          $a0, 0x0($s2)
    ctx->pc = 0x1ae82cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ae830: 0x92840059  lbu         $a0, 0x59($s4)
    ctx->pc = 0x1ae830u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 89)));
    // 0x1ae834: 0x4267c  dsll32      $a0, $a0, 25
    ctx->pc = 0x1ae834u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 25));
    // 0x1ae838: 0x426fe  dsrl32      $a0, $a0, 27
    ctx->pc = 0x1ae838u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 27));
    // 0x1ae83c: 0x932018  mult        $a0, $a0, $s3
    ctx->pc = 0x1ae83cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1ae840: 0x92840057  lbu         $a0, 0x57($s4)
    ctx->pc = 0x1ae840u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 87)));
    // 0x1ae844: 0x4267c  dsll32      $a0, $a0, 25
    ctx->pc = 0x1ae844u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 25));
    // 0x1ae848: 0x426fe  dsrl32      $a0, $a0, 27
    ctx->pc = 0x1ae848u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 27));
    // 0x1ae84c: 0x70832001  maddu       $a0, $a0, $v1
    ctx->pc = 0x1ae84cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); uint64_t prod = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 3); uint64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1ae850: 0x41a00  sll         $v1, $a0, 8
    ctx->pc = 0x1ae850u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x1ae854: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1ae854u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ae858: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x1ae858u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ae85c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x1ae85cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x1ae860: 0x0  nop
    ctx->pc = 0x1ae860u;
    // NOP
    // 0x1ae864: 0x1010  mfhi        $v0
    ctx->pc = 0x1ae864u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ae868: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x1ae868u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x1ae86c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ae86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ae870: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x1ae870u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ae874: 0x92820066  lbu         $v0, 0x66($s4)
    ctx->pc = 0x1ae874u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 102)));
    // 0x1ae878: 0xc050250  jal         func_140940
    ctx->pc = 0x1AE878u;
    SET_GPR_U32(ctx, 31, 0x1AE880u);
    ctx->pc = 0x1AE87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE878u;
    // 0x1ae87c: 0x2444247c  addiu       $a0, $v0, 0x247C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 9340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AE878u, 0x1AE880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE880u;
label_1ae880:
    // 0x1ae880: 0x2666000b  addiu       $a2, $s3, 0xB
    ctx->pc = 0x1ae880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 11));
    // 0x1ae884: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ae884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae888: 0x27a5006c  addiu       $a1, $sp, 0x6C
    ctx->pc = 0x1ae888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1ae88c: 0xc052b5c  jal         func_14AD70
    ctx->pc = 0x1AE88Cu;
    SET_GPR_U32(ctx, 31, 0x1AE894u);
    ctx->pc = 0x1AE890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE88Cu;
    // 0x1ae890: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14AD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14AD70u, 0x1AE88Cu, 0x1AE894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE894u;
label_1ae894:
    // 0x1ae894: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1ae894u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1ae898: 0x2a610005  slti        $at, $s3, 0x5
    ctx->pc = 0x1ae898u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1ae89c: 0x1420ffb8  bnez        $at, . + 4 + (-0x48 << 2)
    ctx->pc = 0x1AE89Cu;
    {
        const bool branch_taken_0x1ae89c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ae89c) {
            ctx->pc = 0x1AE780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae780;
        }
    }
    ctx->pc = 0x1AE8A4u;
    // 0x1ae8a4: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x1AE8A4u;
    {
        const bool branch_taken_0x1ae8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE8A4u;
        // 0x1ae8a8: 0x92830003  lbu         $v1, 0x3($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae8a4) {
            ctx->pc = 0x1AE714u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae714;
        }
    }
    ctx->pc = 0x1AE8ACu;
label_1ae8ac:
    // 0x1ae8ac: 0x26860058  addiu       $a2, $s4, 0x58
    ctx->pc = 0x1ae8acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 88));
    // 0x1ae8b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ae8b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae8b4: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x1ae8b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1ae8b8: 0x2444247c  addiu       $a0, $v0, 0x247C
    ctx->pc = 0x1ae8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 9340));
    // 0x1ae8bc: 0xc05e22c  jal         func_1788B0
    ctx->pc = 0x1AE8BCu;
    SET_GPR_U32(ctx, 31, 0x1AE8C4u);
    ctx->pc = 0x1AE8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE8BCu;
    // 0x1ae8c0: 0x24450fb4  addiu       $a1, $v0, 0xFB4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788B0u, 0x1AE8BCu, 0x1AE8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE8C4u;
label_1ae8c4:
    // 0x1ae8c4: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x1AE8C4u;
    {
        const bool branch_taken_0x1ae8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae8c4) {
            ctx->pc = 0x1AE710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae710;
        }
    }
    ctx->pc = 0x1AE8CCu;
label_1ae8cc:
    // 0x1ae8cc: 0x92820066  lbu         $v0, 0x66($s4)
    ctx->pc = 0x1ae8ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 102)));
    // 0x1ae8d0: 0xc050250  jal         func_140940
    ctx->pc = 0x1AE8D0u;
    SET_GPR_U32(ctx, 31, 0x1AE8D8u);
    ctx->pc = 0x1AE8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE8D0u;
    // 0x1ae8d4: 0x24442512  addiu       $a0, $v0, 0x2512 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 9490));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AE8D0u, 0x1AE8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE8D8u;
label_1ae8d8:
    // 0x1ae8d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ae8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae8dc: 0xc053230  jal         func_14C8C0
    ctx->pc = 0x1AE8DCu;
    SET_GPR_U32(ctx, 31, 0x1AE8E4u);
    ctx->pc = 0x1AE8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE8DCu;
    // 0x1ae8e0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C8C0u, 0x1AE8DCu, 0x1AE8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE8E4u;
label_1ae8e4:
    // 0x1ae8e4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1ae8e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ae8e8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ae8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ae8ec: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1AE8ECu;
    {
        const bool branch_taken_0x1ae8ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ae8ec) {
            ctx->pc = 0x1AE8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AE8ECu;
            // 0x1ae8f0: 0x92820066  lbu         $v0, 0x66($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 102)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE934u;
            goto label_1ae934;
        }
    }
    ctx->pc = 0x1AE8F4u;
    // 0x1ae8f4: 0x92820066  lbu         $v0, 0x66($s4)
    ctx->pc = 0x1ae8f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 102)));
    // 0x1ae8f8: 0x2686005c  addiu       $a2, $s4, 0x5C
    ctx->pc = 0x1ae8f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 92));
    // 0x1ae8fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ae8fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae900: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1ae900u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ae904: 0x24442512  addiu       $a0, $v0, 0x2512
    ctx->pc = 0x1ae904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 9490));
    // 0x1ae908: 0xc05e22c  jal         func_1788B0
    ctx->pc = 0x1AE908u;
    SET_GPR_U32(ctx, 31, 0x1AE910u);
    ctx->pc = 0x1AE90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE908u;
    // 0x1ae90c: 0x24450faa  addiu       $a1, $v0, 0xFAA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788B0u, 0x1AE908u, 0x1AE910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE910u;
label_1ae910:
    // 0x1ae910: 0x92820066  lbu         $v0, 0x66($s4)
    ctx->pc = 0x1ae910u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 102)));
    // 0x1ae914: 0x26860060  addiu       $a2, $s4, 0x60
    ctx->pc = 0x1ae914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 96));
    // 0x1ae918: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ae918u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae91c: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1ae91cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ae920: 0x2444251c  addiu       $a0, $v0, 0x251C
    ctx->pc = 0x1ae920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 9500));
    // 0x1ae924: 0xc05e22c  jal         func_1788B0
    ctx->pc = 0x1AE924u;
    SET_GPR_U32(ctx, 31, 0x1AE92Cu);
    ctx->pc = 0x1AE928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE924u;
    // 0x1ae928: 0x24450faa  addiu       $a1, $v0, 0xFAA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788B0u, 0x1AE924u, 0x1AE92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE92Cu;
label_1ae92c:
    // 0x1ae92c: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
    ctx->pc = 0x1AE92Cu;
    {
        const bool branch_taken_0x1ae92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae92c) {
            ctx->pc = 0x1AE72Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae72c;
        }
    }
    ctx->pc = 0x1AE934u;
label_1ae934:
    // 0x1ae934: 0x2686005a  addiu       $a2, $s4, 0x5A
    ctx->pc = 0x1ae934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 90));
    // 0x1ae938: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1ae938u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae93c: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x1ae93cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ae940: 0x24442512  addiu       $a0, $v0, 0x2512
    ctx->pc = 0x1ae940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 9490));
    // 0x1ae944: 0xc05e22c  jal         func_1788B0
    ctx->pc = 0x1AE944u;
    SET_GPR_U32(ctx, 31, 0x1AE94Cu);
    ctx->pc = 0x1AE948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE944u;
    // 0x1ae948: 0x24450faa  addiu       $a1, $v0, 0xFAA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788B0u, 0x1AE944u, 0x1AE94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE94Cu;
label_1ae94c:
    // 0x1ae94c: 0x92820066  lbu         $v0, 0x66($s4)
    ctx->pc = 0x1ae94cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 102)));
    // 0x1ae950: 0x2686005e  addiu       $a2, $s4, 0x5E
    ctx->pc = 0x1ae950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 94));
    // 0x1ae954: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1ae954u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae958: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x1ae958u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ae95c: 0x2444251c  addiu       $a0, $v0, 0x251C
    ctx->pc = 0x1ae95cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 9500));
    // 0x1ae960: 0xc05e22c  jal         func_1788B0
    ctx->pc = 0x1AE960u;
    SET_GPR_U32(ctx, 31, 0x1AE968u);
    ctx->pc = 0x1AE964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE960u;
    // 0x1ae964: 0x24450faa  addiu       $a1, $v0, 0xFAA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788B0u, 0x1AE960u, 0x1AE968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE968u;
label_1ae968:
    // 0x1ae968: 0x92820066  lbu         $v0, 0x66($s4)
    ctx->pc = 0x1ae968u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 102)));
    // 0x1ae96c: 0x2686005c  addiu       $a2, $s4, 0x5C
    ctx->pc = 0x1ae96cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 92));
    // 0x1ae970: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x1ae970u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ae974: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x1ae974u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ae978: 0x24442512  addiu       $a0, $v0, 0x2512
    ctx->pc = 0x1ae978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 9490));
    // 0x1ae97c: 0xc05e22c  jal         func_1788B0
    ctx->pc = 0x1AE97Cu;
    SET_GPR_U32(ctx, 31, 0x1AE984u);
    ctx->pc = 0x1AE980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE97Cu;
    // 0x1ae980: 0x24450faa  addiu       $a1, $v0, 0xFAA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788B0u, 0x1AE97Cu, 0x1AE984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE984u;
label_1ae984:
    // 0x1ae984: 0x92820066  lbu         $v0, 0x66($s4)
    ctx->pc = 0x1ae984u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 102)));
    // 0x1ae988: 0x26860060  addiu       $a2, $s4, 0x60
    ctx->pc = 0x1ae988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 96));
    // 0x1ae98c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x1ae98cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ae990: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x1ae990u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ae994: 0x2444251c  addiu       $a0, $v0, 0x251C
    ctx->pc = 0x1ae994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 9500));
    // 0x1ae998: 0xc05e22c  jal         func_1788B0
    ctx->pc = 0x1AE998u;
    SET_GPR_U32(ctx, 31, 0x1AE9A0u);
    ctx->pc = 0x1AE99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE998u;
    // 0x1ae99c: 0x24450faa  addiu       $a1, $v0, 0xFAA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788B0u, 0x1AE998u, 0x1AE9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE9A0u;
label_1ae9a0:
    // 0x1ae9a0: 0x92820066  lbu         $v0, 0x66($s4)
    ctx->pc = 0x1ae9a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 102)));
    // 0x1ae9a4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1ae9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1ae9a8: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x1ae9a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ae9ac: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x1ae9acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1ae9b0: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x1ae9b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1ae9b4: 0xc05e18c  jal         func_178630
    ctx->pc = 0x1AE9B4u;
    SET_GPR_U32(ctx, 31, 0x1AE9BCu);
    ctx->pc = 0x1AE9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE9B4u;
    // 0x1ae9b8: 0x24442512  addiu       $a0, $v0, 0x2512 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 9490));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178630u, 0x1AE9B4u, 0x1AE9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE9BCu;
label_1ae9bc:
    // 0x1ae9bc: 0x92820066  lbu         $v0, 0x66($s4)
    ctx->pc = 0x1ae9bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 102)));
    // 0x1ae9c0: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1ae9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1ae9c4: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x1ae9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ae9c8: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x1ae9c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1ae9cc: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x1ae9ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1ae9d0: 0xc05e18c  jal         func_178630
    ctx->pc = 0x1AE9D0u;
    SET_GPR_U32(ctx, 31, 0x1AE9D8u);
    ctx->pc = 0x1AE9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE9D0u;
    // 0x1ae9d4: 0x2444251c  addiu       $a0, $v0, 0x251C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 9500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178630u, 0x1AE9D0u, 0x1AE9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE9D8u;
label_1ae9d8:
    // 0x1ae9d8: 0x1000ff54  b           . + 4 + (-0xAC << 2)
    ctx->pc = 0x1AE9D8u;
    {
        const bool branch_taken_0x1ae9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae9d8) {
            ctx->pc = 0x1AE72Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae72c;
        }
    }
    ctx->pc = 0x1AE9E0u;
label_1ae9e0:
    // 0x1ae9e0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ae9e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ae9e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ae9e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ae9e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ae9e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ae9ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ae9ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ae9f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ae9f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ae9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1AE9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AE9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE9F4u;
        // 0x1ae9f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AE9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AE9FCu;
    // 0x1ae9fc: 0x0  nop
    ctx->pc = 0x1ae9fcu;
    // NOP
    ctx->pc = 0x1aea00u;
}
