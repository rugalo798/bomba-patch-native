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

// Function: sub_0014A770
// Address: 0x14a770 - 0x14abf0
void sub_0014A770_0x14a770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014A770_0x14a770");
#endif

    switch (ctx->pc) {
        case 0x14a7b8u: goto label_14a7b8;
        case 0x14a7c4u: goto label_14a7c4;
        case 0x14a7f4u: goto label_14a7f4;
        case 0x14a804u: goto label_14a804;
        case 0x14a810u: goto label_14a810;
        case 0x14a820u: goto label_14a820;
        case 0x14a830u: goto label_14a830;
        case 0x14a83cu: goto label_14a83c;
        case 0x14a850u: goto label_14a850;
        case 0x14a890u: goto label_14a890;
        case 0x14a8f0u: goto label_14a8f0;
        case 0x14a970u: goto label_14a970;
        case 0x14a9d0u: goto label_14a9d0;
        case 0x14a9f8u: goto label_14a9f8;
        case 0x14aa40u: goto label_14aa40;
        case 0x14aa68u: goto label_14aa68;
        case 0x14ab98u: goto label_14ab98;
        case 0x14aba0u: goto label_14aba0;
        case 0x14aba8u: goto label_14aba8;
        case 0x14abb8u: goto label_14abb8;
        default: break;
    }

    ctx->pc = 0x14a770u;

    // 0x14a770: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x14a770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x14a774: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x14a774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x14a778: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x14a778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x14a77c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x14a77cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x14a780: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x14a780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x14a784: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x14a784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14a788: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14a788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14a78c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14a78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14a790: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x14a790u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a794: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14a794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14a798: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14a798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14a79c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14a79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14a7a0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x14a7a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a7a4: 0xafa400fc  sw          $a0, 0xFC($sp)
    ctx->pc = 0x14a7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 4));
    // 0x14a7a8: 0xa7a600e0  sh          $a2, 0xE0($sp)
    ctx->pc = 0x14a7a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 224), (uint16_t)GPR_U32(ctx, 6));
    // 0x14a7ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14a7acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a7b0: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14A7B0u;
    SET_GPR_U32(ctx, 31, 0x14A7B8u);
    ctx->pc = 0x14A7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A7B0u;
    // 0x14a7b4: 0xa7a700d0  sh          $a3, 0xD0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 208), (uint16_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14A7B0u, 0x14A7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A7B8u;
label_14a7b8:
    // 0x14a7b8: 0x8fa400fc  lw          $a0, 0xFC($sp)
    ctx->pc = 0x14a7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x14a7bc: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14A7BCu;
    SET_GPR_U32(ctx, 31, 0x14A7C4u);
    ctx->pc = 0x14A7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A7BCu;
    // 0x14a7c0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14A7BCu, 0x14A7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A7C4u;
label_14a7c4:
    // 0x14a7c4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x14a7c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a7c8: 0x9604002e  lhu         $a0, 0x2E($s0)
    ctx->pc = 0x14a7c8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x14a7cc: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x14a7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x14a7d0: 0x9443002e  lhu         $v1, 0x2E($v0)
    ctx->pc = 0x14a7d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x14a7d4: 0x41303  sra         $v0, $a0, 12
    ctx->pc = 0x14a7d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 12));
    // 0x14a7d8: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x14a7d8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
    // 0x14a7dc: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x14a7dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14a7e0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x14A7E0u;
    {
        const bool branch_taken_0x14a7e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A7E0u;
        // 0x14a7e4: 0xafa200a0  sw          $v0, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a7e0) {
            ctx->pc = 0x14A7ECu;
            goto label_14a7ec;
        }
    }
    ctx->pc = 0x14A7E8u;
    // 0x14a7e8: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x14a7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_14a7ec:
    // 0x14a7ec: 0xc05024c  jal         func_140930
    ctx->pc = 0x14A7ECu;
    SET_GPR_U32(ctx, 31, 0x14A7F4u);
    ctx->pc = 0x14A7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A7ECu;
    // 0x14a7f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x14A7ECu, 0x14A7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A7F4u;
label_14a7f4:
    // 0x14a7f4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x14a7f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14a7f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14a7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a7fc: 0xc050248  jal         func_140920
    ctx->pc = 0x14A7FCu;
    SET_GPR_U32(ctx, 31, 0x14A804u);
    ctx->pc = 0x14A800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A7FCu;
    // 0x14a800: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x14A7FCu, 0x14A804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A804u;
label_14a804:
    // 0x14a804: 0x8fa400fc  lw          $a0, 0xFC($sp)
    ctx->pc = 0x14a804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x14a808: 0xc05024c  jal         func_140930
    ctx->pc = 0x14A808u;
    SET_GPR_U32(ctx, 31, 0x14A810u);
    ctx->pc = 0x14A80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A808u;
    // 0x14a80c: 0xa7a200c0  sh          $v0, 0xC0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x14A808u, 0x14A810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A810u;
label_14a810:
    // 0x14a810: 0x8fa400fc  lw          $a0, 0xFC($sp)
    ctx->pc = 0x14a810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x14a814: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x14a814u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14a818: 0xc050248  jal         func_140920
    ctx->pc = 0x14A818u;
    SET_GPR_U32(ctx, 31, 0x14A820u);
    ctx->pc = 0x14A81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A818u;
    // 0x14a81c: 0x17bc3f  dsra32      $s7, $s7, 16 (Delay Slot)
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x14A818u, 0x14A820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A820u;
label_14a820:
    // 0x14a820: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x14a820u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14a824: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14a824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a828: 0xc050244  jal         func_140910
    ctx->pc = 0x14A828u;
    SET_GPR_U32(ctx, 31, 0x14A830u);
    ctx->pc = 0x14A82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A828u;
    // 0x14a82c: 0x1ef43f  dsra32      $fp, $fp, 16 (Delay Slot)
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14A828u, 0x14A830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A830u;
label_14a830:
    // 0x14a830: 0x8fa400fc  lw          $a0, 0xFC($sp)
    ctx->pc = 0x14a830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x14a834: 0xc050244  jal         func_140910
    ctx->pc = 0x14A834u;
    SET_GPR_U32(ctx, 31, 0x14A83Cu);
    ctx->pc = 0x14A838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A834u;
    // 0x14a838: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14A834u, 0x14A83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A83Cu;
label_14a83c:
    // 0x14a83c: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x14a83cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x14a840: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x14a840u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x14a844: 0x142000d2  bnez        $at, . + 4 + (0xD2 << 2)
    ctx->pc = 0x14A844u;
    {
        const bool branch_taken_0x14a844 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x14A848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A844u;
        // 0x14a848: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a844) {
            ctx->pc = 0x14AB90u;
            goto label_14ab90;
        }
    }
    ctx->pc = 0x14A84Cu;
    // 0x14a84c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14a84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_14a850:
    // 0x14a850: 0x87a400c0  lh          $a0, 0xC0($sp)
    ctx->pc = 0x14a850u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x14a854: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x14a854u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a858: 0xb082a  slt         $at, $zero, $t3
    ctx->pc = 0x14a858u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x14a85c: 0x102000d2  beqz        $at, . + 4 + (0xD2 << 2)
    ctx->pc = 0x14A85Cu;
    {
        const bool branch_taken_0x14a85c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A85Cu;
        // 0x14a860: 0xc02d  daddu       $t8, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a85c) {
            ctx->pc = 0x14ABA8u;
            goto label_14aba8;
        }
    }
    ctx->pc = 0x14A864u;
    // 0x14a864: 0x87a400d0  lh          $a0, 0xD0($sp)
    ctx->pc = 0x14a864u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x14a868: 0x11543c  dsll32      $t2, $s1, 16
    ctx->pc = 0x14a868u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 17) << (32 + 16));
    // 0x14a86c: 0x1e4c3c  dsll32      $t1, $fp, 16
    ctx->pc = 0x14a86cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 30) << (32 + 16));
    // 0x14a870: 0x173c3c  dsll32      $a3, $s7, 16
    ctx->pc = 0x14a870u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 23) << (32 + 16));
    // 0x14a874: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x14a874u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x14a878: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x14a878u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a87c: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x14a87cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x14a880: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x14a880u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x14a884: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x14a884u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a888: 0x87a400e0  lh          $a0, 0xE0($sp)
    ctx->pc = 0x14a888u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x14a88c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x14a88cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_14a890:
    // 0x14a890: 0xe2c3c  dsll32      $a1, $t6, 16
    ctx->pc = 0x14a890u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 14) << (32 + 16));
    // 0x14a894: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x14a894u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x14a898: 0x4a0005f  bltz        $a1, . + 4 + (0x5F << 2)
    ctx->pc = 0x14A898u;
    {
        const bool branch_taken_0x14a898 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x14a898) {
            ctx->pc = 0x14AA18u;
            goto label_14aa18;
        }
    }
    ctx->pc = 0x14A8A0u;
    // 0x14a8a0: 0xa9082a  slt         $at, $a1, $t1
    ctx->pc = 0x14a8a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x14a8a4: 0x1020005c  beqz        $at, . + 4 + (0x5C << 2)
    ctx->pc = 0x14A8A4u;
    {
        const bool branch_taken_0x14a8a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a8a4) {
            ctx->pc = 0x14AA18u;
            goto label_14aa18;
        }
    }
    ctx->pc = 0x14A8ACu;
    // 0x14a8ac: 0xa082a  slt         $at, $zero, $t2
    ctx->pc = 0x14a8acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x14a8b0: 0x10200059  beqz        $at, . + 4 + (0x59 << 2)
    ctx->pc = 0x14A8B0u;
    {
        const bool branch_taken_0x14a8b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A8B0u;
        // 0x14a8b4: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a8b0) {
            ctx->pc = 0x14AA18u;
            goto label_14aa18;
        }
    }
    ctx->pc = 0x14A8B8u;
    // 0x14a8b8: 0x24d6021  addu        $t4, $s2, $t5
    ctx->pc = 0x14a8b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 13)));
    // 0x14a8bc: 0x5a10003  bgez        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A8BCu;
    {
        const bool branch_taken_0x14a8bc = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x14A8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A8BCu;
        // 0x14a8c0: 0xd2043  sra         $a0, $t5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a8bc) {
            ctx->pc = 0x14A8CCu;
            goto label_14a8cc;
        }
    }
    ctx->pc = 0x14A8C4u;
    // 0x14a8c4: 0x25a40001  addiu       $a0, $t5, 0x1
    ctx->pc = 0x14a8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x14a8c8: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x14a8c8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_14a8cc:
    // 0x14a8cc: 0x2443021  addu        $a2, $s2, $a0
    ctx->pc = 0x14a8ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x14a8d0: 0xa72018  mult        $a0, $a1, $a3
    ctx->pc = 0x14a8d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14a8d4: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A8D4u;
    {
        const bool branch_taken_0x14a8d4 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x14A8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A8D4u;
        // 0x14a8d8: 0x42843  sra         $a1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a8d4) {
            ctx->pc = 0x14A8E4u;
            goto label_14a8e4;
        }
    }
    ctx->pc = 0x14A8DCu;
    // 0x14a8dc: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x14a8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14a8e0: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x14a8e0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
label_14a8e4:
    // 0x14a8e4: 0x2652821  addu        $a1, $s3, $a1
    ctx->pc = 0x14a8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x14a8e8: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x14a8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x14a8ec: 0x0  nop
    ctx->pc = 0x14a8ecu;
    // NOP
label_14a8f0:
    // 0x14a8f0: 0x197c3c  dsll32      $t7, $t9, 16
    ctx->pc = 0x14a8f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 25) << (32 + 16));
    // 0x14a8f4: 0xf7c3f  dsra32      $t7, $t7, 16
    ctx->pc = 0x14a8f4u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 16));
    // 0x14a8f8: 0x10fa821  addu        $s5, $t0, $t7
    ctx->pc = 0x14a8f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 15)));
    // 0x14a8fc: 0x15ac3c  dsll32      $s5, $s5, 16
    ctx->pc = 0x14a8fcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) << (32 + 16));
    // 0x14a900: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x14a900u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x14a904: 0x6a0003e  bltz        $s5, . + 4 + (0x3E << 2)
    ctx->pc = 0x14A904u;
    {
        const bool branch_taken_0x14a904 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x14a904) {
            ctx->pc = 0x14AA00u;
            goto label_14aa00;
        }
    }
    ctx->pc = 0x14A90Cu;
    // 0x14a90c: 0x2a7082a  slt         $at, $s5, $a3
    ctx->pc = 0x14a90cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x14a910: 0x1020003b  beqz        $at, . + 4 + (0x3B << 2)
    ctx->pc = 0x14A910u;
    {
        const bool branch_taken_0x14a910 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a910) {
            ctx->pc = 0x14AA00u;
            goto label_14aa00;
        }
    }
    ctx->pc = 0x14A918u;
    // 0x14a918: 0x16030015  bne         $s0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x14A918u;
    {
        const bool branch_taken_0x14a918 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x14a918) {
            ctx->pc = 0x14A970u;
            goto label_14a970;
        }
    }
    ctx->pc = 0x14A920u;
    // 0x14a920: 0x31f60001  andi        $s6, $t7, 0x1
    ctx->pc = 0x14a920u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x14a924: 0x12c0000a  beqz        $s6, . + 4 + (0xA << 2)
    ctx->pc = 0x14A924u;
    {
        const bool branch_taken_0x14a924 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a924) {
            ctx->pc = 0x14A950u;
            goto label_14a950;
        }
    }
    ctx->pc = 0x14A92Cu;
    // 0x14a92c: 0x5e10003  bgez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A92Cu;
    {
        const bool branch_taken_0x14a92c = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x14A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A92Cu;
        // 0x14a930: 0xfb043  sra         $s6, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a92c) {
            ctx->pc = 0x14A93Cu;
            goto label_14a93c;
        }
    }
    ctx->pc = 0x14A934u;
    // 0x14a934: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x14a934u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x14a938: 0xfb043  sra         $s6, $t7, 1
    ctx->pc = 0x14a938u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 15), 1));
label_14a93c:
    // 0x14a93c: 0xd67821  addu        $t7, $a2, $s6
    ctx->pc = 0x14a93cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 22)));
    // 0x14a940: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x14a940u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14a944: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x14A944u;
    {
        const bool branch_taken_0x14a944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A944u;
        // 0x14a948: 0xf7903  sra         $t7, $t7, 4 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a944) {
            ctx->pc = 0x14A978u;
            goto label_14a978;
        }
    }
    ctx->pc = 0x14A94Cu;
    // 0x14a94c: 0x0  nop
    ctx->pc = 0x14a94cu;
    // NOP
label_14a950:
    // 0x14a950: 0x5e10003  bgez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A950u;
    {
        const bool branch_taken_0x14a950 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x14A954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A950u;
        // 0x14a954: 0xfb043  sra         $s6, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a950) {
            ctx->pc = 0x14A960u;
            goto label_14a960;
        }
    }
    ctx->pc = 0x14A958u;
    // 0x14a958: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x14a958u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x14a95c: 0xfb043  sra         $s6, $t7, 1
    ctx->pc = 0x14a95cu;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 15), 1));
label_14a960:
    // 0x14a960: 0xd67821  addu        $t7, $a2, $s6
    ctx->pc = 0x14a960u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 22)));
    // 0x14a964: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x14a964u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14a968: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14A968u;
    {
        const bool branch_taken_0x14a968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A968u;
        // 0x14a96c: 0x31ef000f  andi        $t7, $t7, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a968) {
            ctx->pc = 0x14A978u;
            goto label_14a978;
        }
    }
    ctx->pc = 0x14A970u;
label_14a970:
    // 0x14a970: 0x918f0000  lbu         $t7, 0x0($t4)
    ctx->pc = 0x14a970u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x14a974: 0x0  nop
    ctx->pc = 0x14a974u;
    // NOP
label_14a978:
    // 0x14a978: 0x280082a  slt         $at, $s4, $zero
    ctx->pc = 0x14a978u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x14a97c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x14A97Cu;
    {
        const bool branch_taken_0x14a97c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a97c) {
            ctx->pc = 0x14A990u;
            goto label_14a990;
        }
    }
    ctx->pc = 0x14A984u;
    // 0x14a984: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x14A984u;
    {
        const bool branch_taken_0x14a984 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a984) {
            ctx->pc = 0x14AA00u;
            goto label_14aa00;
        }
    }
    ctx->pc = 0x14A98Cu;
    // 0x14a98c: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x14a98cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
label_14a990:
    // 0x14a990: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x14A990u;
    {
        const bool branch_taken_0x14a990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x14a990) {
            ctx->pc = 0x14A9F8u;
            goto label_14a9f8;
        }
    }
    ctx->pc = 0x14A998u;
    // 0x14a998: 0x32b60001  andi        $s6, $s5, 0x1
    ctx->pc = 0x14a998u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x14a99c: 0x12c0000c  beqz        $s6, . + 4 + (0xC << 2)
    ctx->pc = 0x14A99Cu;
    {
        const bool branch_taken_0x14a99c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a99c) {
            ctx->pc = 0x14A9D0u;
            goto label_14a9d0;
        }
    }
    ctx->pc = 0x14A9A4u;
    // 0x14a9a4: 0x6a10003  bgez        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A9A4u;
    {
        const bool branch_taken_0x14a9a4 = (GPR_S64(ctx, 21) >= 0);
        ctx->pc = 0x14A9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A9A4u;
        // 0x14a9a8: 0x15b043  sra         $s6, $s5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a9a4) {
            ctx->pc = 0x14A9B4u;
            goto label_14a9b4;
        }
    }
    ctx->pc = 0x14A9ACu;
    // 0x14a9ac: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x14a9acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x14a9b0: 0x15b043  sra         $s6, $s5, 1
    ctx->pc = 0x14a9b0u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 21), 1));
label_14a9b4:
    // 0x14a9b4: 0xb6a821  addu        $s5, $a1, $s6
    ctx->pc = 0x14a9b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    // 0x14a9b8: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x14a9b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x14a9bc: 0x92b60000  lbu         $s6, 0x0($s5)
    ctx->pc = 0x14a9bcu;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x14a9c0: 0x32d6000f  andi        $s6, $s6, 0xF
    ctx->pc = 0x14a9c0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)15);
    // 0x14a9c4: 0x1f67825  or          $t7, $t7, $s6
    ctx->pc = 0x14a9c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 22));
    // 0x14a9c8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x14A9C8u;
    {
        const bool branch_taken_0x14a9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A9C8u;
        // 0x14a9cc: 0xa2af0000  sb          $t7, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a9c8) {
            ctx->pc = 0x14AA00u;
            goto label_14aa00;
        }
    }
    ctx->pc = 0x14A9D0u;
label_14a9d0:
    // 0x14a9d0: 0x6a10003  bgez        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A9D0u;
    {
        const bool branch_taken_0x14a9d0 = (GPR_S64(ctx, 21) >= 0);
        ctx->pc = 0x14A9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A9D0u;
        // 0x14a9d4: 0x15b043  sra         $s6, $s5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a9d0) {
            ctx->pc = 0x14A9E0u;
            goto label_14a9e0;
        }
    }
    ctx->pc = 0x14A9D8u;
    // 0x14a9d8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x14a9d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x14a9dc: 0x15b043  sra         $s6, $s5, 1
    ctx->pc = 0x14a9dcu;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 21), 1));
label_14a9e0:
    // 0x14a9e0: 0xb6a821  addu        $s5, $a1, $s6
    ctx->pc = 0x14a9e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    // 0x14a9e4: 0x92b60000  lbu         $s6, 0x0($s5)
    ctx->pc = 0x14a9e4u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x14a9e8: 0x32d600f0  andi        $s6, $s6, 0xF0
    ctx->pc = 0x14a9e8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)240);
    // 0x14a9ec: 0x1f67825  or          $t7, $t7, $s6
    ctx->pc = 0x14a9ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 22));
    // 0x14a9f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14A9F0u;
    {
        const bool branch_taken_0x14a9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A9F0u;
        // 0x14a9f4: 0xa2af0000  sb          $t7, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a9f0) {
            ctx->pc = 0x14AA00u;
            goto label_14aa00;
        }
    }
    ctx->pc = 0x14A9F8u;
label_14a9f8:
    // 0x14a9f8: 0x95a821  addu        $s5, $a0, $s5
    ctx->pc = 0x14a9f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x14a9fc: 0xa2af0000  sb          $t7, 0x0($s5)
    ctx->pc = 0x14a9fcu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 15));
label_14aa00:
    // 0x14aa00: 0x272f0001  addiu       $t7, $t9, 0x1
    ctx->pc = 0x14aa00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x14aa04: 0xfcc3c  dsll32      $t9, $t7, 16
    ctx->pc = 0x14aa04u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 15) << (32 + 16));
    // 0x14aa08: 0x19cc3f  dsra32      $t9, $t9, 16
    ctx->pc = 0x14aa08u;
    SET_GPR_S64(ctx, 25, GPR_S64(ctx, 25) >> (32 + 16));
    // 0x14aa0c: 0x32a782a  slt         $t7, $t9, $t2
    ctx->pc = 0x14aa0cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x14aa10: 0x15e0ffb7  bnez        $t7, . + 4 + (-0x49 << 2)
    ctx->pc = 0x14AA10u;
    {
        const bool branch_taken_0x14aa10 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AA10u;
        // 0x14aa14: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aa10) {
            ctx->pc = 0x14A8F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a8f0;
        }
    }
    ctx->pc = 0x14AA18u;
label_14aa18:
    // 0x14aa18: 0x27040001  addiu       $a0, $t8, 0x1
    ctx->pc = 0x14aa18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x14aa1c: 0x4c43c  dsll32      $t8, $a0, 16
    ctx->pc = 0x14aa1cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 4) << (32 + 16));
    // 0x14aa20: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x14aa20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x14aa24: 0x18c43f  dsra32      $t8, $t8, 16
    ctx->pc = 0x14aa24u;
    SET_GPR_S64(ctx, 24, GPR_S64(ctx, 24) >> (32 + 16));
    // 0x14aa28: 0x30b202a  slt         $a0, $t8, $t3
    ctx->pc = 0x14aa28u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x14aa2c: 0x1480ff98  bnez        $a0, . + 4 + (-0x68 << 2)
    ctx->pc = 0x14AA2Cu;
    {
        const bool branch_taken_0x14aa2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x14AA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AA2Cu;
        // 0x14aa30: 0x1aa6821  addu        $t5, $t5, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aa2c) {
            ctx->pc = 0x14A890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a890;
        }
    }
    ctx->pc = 0x14AA34u;
    // 0x14aa34: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x14AA34u;
    {
        const bool branch_taken_0x14aa34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14aa34) {
            ctx->pc = 0x14ABA8u;
            goto label_14aba8;
        }
    }
    ctx->pc = 0x14AA3Cu;
    // 0x14aa3c: 0x0  nop
    ctx->pc = 0x14aa3cu;
    // NOP
label_14aa40:
    // 0x14aa40: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x14aa40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x14aa44: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14aa44u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14aa48: 0x8b2818  mult        $a1, $a0, $t3
    ctx->pc = 0x14aa48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x14aa4c: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14AA4Cu;
    {
        const bool branch_taken_0x14aa4c = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x14AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AA4Cu;
        // 0x14aa50: 0x52043  sra         $a0, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aa4c) {
            ctx->pc = 0x14AA5Cu;
            goto label_14aa5c;
        }
    }
    ctx->pc = 0x14AA54u;
    // 0x14aa54: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x14aa54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x14aa58: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x14aa58u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_14aa5c:
    // 0x14aa5c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14AA5Cu;
    {
        const bool branch_taken_0x14aa5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AA5Cu;
        // 0x14aa60: 0x2449021  addu        $s2, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aa5c) {
            ctx->pc = 0x14AA78u;
            goto label_14aa78;
        }
    }
    ctx->pc = 0x14AA64u;
    // 0x14aa64: 0x0  nop
    ctx->pc = 0x14aa64u;
    // NOP
label_14aa68:
    // 0x14aa68: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x14aa68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x14aa6c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14aa6cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14aa70: 0x8b2018  mult        $a0, $a0, $t3
    ctx->pc = 0x14aa70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14aa74: 0x2449021  addu        $s2, $s2, $a0
    ctx->pc = 0x14aa74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_14aa78:
    // 0x14aa78: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x14AA78u;
    {
        const bool branch_taken_0x14aa78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x14aa78) {
            ctx->pc = 0x14AAB0u;
            goto label_14aab0;
        }
    }
    ctx->pc = 0x14AA80u;
    // 0x14aa80: 0x172c3c  dsll32      $a1, $s7, 16
    ctx->pc = 0x14aa80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) << (32 + 16));
    // 0x14aa84: 0x1e243c  dsll32      $a0, $fp, 16
    ctx->pc = 0x14aa84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) << (32 + 16));
    // 0x14aa88: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x14aa88u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x14aa8c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14aa8cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14aa90: 0xa42818  mult        $a1, $a1, $a0
    ctx->pc = 0x14aa90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x14aa94: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14AA94u;
    {
        const bool branch_taken_0x14aa94 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x14AA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AA94u;
        // 0x14aa98: 0x52043  sra         $a0, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aa94) {
            ctx->pc = 0x14AAA4u;
            goto label_14aaa4;
        }
    }
    ctx->pc = 0x14AA9Cu;
    // 0x14aa9c: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x14aa9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x14aaa0: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x14aaa0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_14aaa4:
    // 0x14aaa4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14AAA4u;
    {
        const bool branch_taken_0x14aaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AAA4u;
        // 0x14aaa8: 0x2649821  addu        $s3, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aaa4) {
            ctx->pc = 0x14AAC8u;
            goto label_14aac8;
        }
    }
    ctx->pc = 0x14AAACu;
    // 0x14aaac: 0x0  nop
    ctx->pc = 0x14aaacu;
    // NOP
label_14aab0:
    // 0x14aab0: 0x172c3c  dsll32      $a1, $s7, 16
    ctx->pc = 0x14aab0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) << (32 + 16));
    // 0x14aab4: 0x1e243c  dsll32      $a0, $fp, 16
    ctx->pc = 0x14aab4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) << (32 + 16));
    // 0x14aab8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x14aab8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x14aabc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14aabcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14aac0: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x14aac0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14aac4: 0x2649821  addu        $s3, $s3, $a0
    ctx->pc = 0x14aac4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_14aac8:
    // 0x14aac8: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14AAC8u;
    {
        const bool branch_taken_0x14aac8 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x14AACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AAC8u;
        // 0x14aacc: 0x112043  sra         $a0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aac8) {
            ctx->pc = 0x14AAD8u;
            goto label_14aad8;
        }
    }
    ctx->pc = 0x14AAD0u;
    // 0x14aad0: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x14aad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14aad4: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x14aad4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_14aad8:
    // 0x14aad8: 0x48c3c  dsll32      $s1, $a0, 16
    ctx->pc = 0x14aad8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) << (32 + 16));
    // 0x14aadc: 0x87a400c0  lh          $a0, 0xC0($sp)
    ctx->pc = 0x14aadcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x14aae0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x14aae0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x14aae4: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14AAE4u;
    {
        const bool branch_taken_0x14aae4 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x14AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AAE4u;
        // 0x14aae8: 0x42843  sra         $a1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aae4) {
            ctx->pc = 0x14AAF4u;
            goto label_14aaf4;
        }
    }
    ctx->pc = 0x14AAECu;
    // 0x14aaec: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x14aaecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14aaf0: 0x42843  sra         $a1, $a0, 1
    ctx->pc = 0x14aaf0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 4), 1));
label_14aaf4:
    // 0x14aaf4: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x14aaf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x14aaf8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14aaf8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14aafc: 0xa7a400c0  sh          $a0, 0xC0($sp)
    ctx->pc = 0x14aafcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 4));
    // 0x14ab00: 0x6e10003  bgez        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14AB00u;
    {
        const bool branch_taken_0x14ab00 = (GPR_S64(ctx, 23) >= 0);
        ctx->pc = 0x14AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AB00u;
        // 0x14ab04: 0x172043  sra         $a0, $s7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ab00) {
            ctx->pc = 0x14AB10u;
            goto label_14ab10;
        }
    }
    ctx->pc = 0x14AB08u;
    // 0x14ab08: 0x26e40001  addiu       $a0, $s7, 0x1
    ctx->pc = 0x14ab08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x14ab0c: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x14ab0cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_14ab10:
    // 0x14ab10: 0x4bc3c  dsll32      $s7, $a0, 16
    ctx->pc = 0x14ab10u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 4) << (32 + 16));
    // 0x14ab14: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x14ab14u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x14ab18: 0x7c10003  bgez        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x14AB18u;
    {
        const bool branch_taken_0x14ab18 = (GPR_S64(ctx, 30) >= 0);
        ctx->pc = 0x14AB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AB18u;
        // 0x14ab1c: 0x1e2043  sra         $a0, $fp, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ab18) {
            ctx->pc = 0x14AB28u;
            goto label_14ab28;
        }
    }
    ctx->pc = 0x14AB20u;
    // 0x14ab20: 0x27c40001  addiu       $a0, $fp, 0x1
    ctx->pc = 0x14ab20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x14ab24: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x14ab24u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_14ab28:
    // 0x14ab28: 0x4f43c  dsll32      $fp, $a0, 16
    ctx->pc = 0x14ab28u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 4) << (32 + 16));
    // 0x14ab2c: 0x87a400e0  lh          $a0, 0xE0($sp)
    ctx->pc = 0x14ab2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x14ab30: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x14ab30u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x14ab34: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14AB34u;
    {
        const bool branch_taken_0x14ab34 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x14AB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AB34u;
        // 0x14ab38: 0x42843  sra         $a1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ab34) {
            ctx->pc = 0x14AB44u;
            goto label_14ab44;
        }
    }
    ctx->pc = 0x14AB3Cu;
    // 0x14ab3c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x14ab3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14ab40: 0x42843  sra         $a1, $a0, 1
    ctx->pc = 0x14ab40u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 4), 1));
label_14ab44:
    // 0x14ab44: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x14ab44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x14ab48: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14ab48u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14ab4c: 0xa7a400e0  sh          $a0, 0xE0($sp)
    ctx->pc = 0x14ab4cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 224), (uint16_t)GPR_U32(ctx, 4));
    // 0x14ab50: 0x87a400d0  lh          $a0, 0xD0($sp)
    ctx->pc = 0x14ab50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x14ab54: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14AB54u;
    {
        const bool branch_taken_0x14ab54 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x14AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AB54u;
        // 0x14ab58: 0x42843  sra         $a1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ab54) {
            ctx->pc = 0x14AB64u;
            goto label_14ab64;
        }
    }
    ctx->pc = 0x14AB5Cu;
    // 0x14ab5c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x14ab5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14ab60: 0x42843  sra         $a1, $a0, 1
    ctx->pc = 0x14ab60u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 4), 1));
label_14ab64:
    // 0x14ab64: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x14ab64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x14ab68: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14ab68u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14ab6c: 0xa7a400d0  sh          $a0, 0xD0($sp)
    ctx->pc = 0x14ab6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 208), (uint16_t)GPR_U32(ctx, 4));
    // 0x14ab70: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x14ab70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x14ab74: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x14ab74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14ab78: 0xafa400b0  sw          $a0, 0xB0($sp)
    ctx->pc = 0x14ab78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 4));
    // 0x14ab7c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x14ab7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ab80: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x14ab80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x14ab84: 0x85082a  slt         $at, $a0, $a1
    ctx->pc = 0x14ab84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x14ab88: 0x1020ff31  beqz        $at, . + 4 + (-0xCF << 2)
    ctx->pc = 0x14AB88u;
    {
        const bool branch_taken_0x14ab88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ab88) {
            ctx->pc = 0x14A850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a850;
        }
    }
    ctx->pc = 0x14AB90u;
label_14ab90:
    // 0x14ab90: 0xc050240  jal         func_140900
    ctx->pc = 0x14AB90u;
    SET_GPR_U32(ctx, 31, 0x14AB98u);
    ctx->pc = 0x14AB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AB90u;
    // 0x14ab94: 0x8fa400fc  lw          $a0, 0xFC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x14AB90u, 0x14AB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AB98u;
label_14ab98:
    // 0x14ab98: 0xc050218  jal         func_140860
    ctx->pc = 0x14AB98u;
    SET_GPR_U32(ctx, 31, 0x14ABA0u);
    ctx->pc = 0x14AB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AB98u;
    // 0x14ab9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140860u, 0x14AB98u, 0x14ABA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ABA0u;
label_14aba0:
    // 0x14aba0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x14ABA0u;
    {
        const bool branch_taken_0x14aba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14aba0) {
            ctx->pc = 0x14ABB8u;
            goto label_14abb8;
        }
    }
    ctx->pc = 0x14ABA8u;
label_14aba8:
    // 0x14aba8: 0x1603ffaf  bne         $s0, $v1, . + 4 + (-0x51 << 2)
    ctx->pc = 0x14ABA8u;
    {
        const bool branch_taken_0x14aba8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x14aba8) {
            ctx->pc = 0x14AA68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14aa68;
        }
    }
    ctx->pc = 0x14ABB0u;
    // 0x14abb0: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x14ABB0u;
    {
        const bool branch_taken_0x14abb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14abb0) {
            ctx->pc = 0x14AA40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14aa40;
        }
    }
    ctx->pc = 0x14ABB8u;
label_14abb8:
    // 0x14abb8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x14abb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x14abbc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x14abbcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14abc0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x14abc0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x14abc4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x14abc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14abc8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x14abc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14abcc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14abccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14abd0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14abd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14abd4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14abd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14abd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14abd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14abdc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14abdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14abe0: 0x3e00008  jr          $ra
    ctx->pc = 0x14ABE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14ABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ABE0u;
        // 0x14abe4: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14ABE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14ABE8u;
    // 0x14abe8: 0x0  nop
    ctx->pc = 0x14abe8u;
    // NOP
    // 0x14abec: 0x0  nop
    ctx->pc = 0x14abecu;
    // NOP
    ctx->pc = 0x14abf0u;
}
