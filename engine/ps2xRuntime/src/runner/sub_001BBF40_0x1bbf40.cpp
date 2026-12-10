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

// Function: sub_001BBF40
// Address: 0x1bbf40 - 0x1bd1a8
void sub_001BBF40_0x1bbf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBF40_0x1bbf40");
#endif

    switch (ctx->pc) {
        case 0x1bbfb0u: goto label_1bbfb0;
        case 0x1bc030u: goto label_1bc030;
        case 0x1bc070u: goto label_1bc070;
        case 0x1bc0a8u: goto label_1bc0a8;
        case 0x1bc0b8u: goto label_1bc0b8;
        case 0x1bc118u: goto label_1bc118;
        case 0x1bc16cu: goto label_1bc16c;
        case 0x1bc188u: goto label_1bc188;
        case 0x1bc1ccu: goto label_1bc1cc;
        case 0x1bc1e0u: goto label_1bc1e0;
        case 0x1bc1f4u: goto label_1bc1f4;
        case 0x1bc200u: goto label_1bc200;
        case 0x1bc214u: goto label_1bc214;
        case 0x1bc224u: goto label_1bc224;
        case 0x1bc234u: goto label_1bc234;
        case 0x1bc244u: goto label_1bc244;
        case 0x1bc254u: goto label_1bc254;
        case 0x1bc264u: goto label_1bc264;
        case 0x1bc298u: goto label_1bc298;
        case 0x1bc2c0u: goto label_1bc2c0;
        case 0x1bc3d8u: goto label_1bc3d8;
        case 0x1bc404u: goto label_1bc404;
        case 0x1bc474u: goto label_1bc474;
        case 0x1bc488u: goto label_1bc488;
        case 0x1bc4a4u: goto label_1bc4a4;
        case 0x1bc4c4u: goto label_1bc4c4;
        case 0x1bc4f8u: goto label_1bc4f8;
        case 0x1bc508u: goto label_1bc508;
        case 0x1bc524u: goto label_1bc524;
        case 0x1bc554u: goto label_1bc554;
        case 0x1bc58cu: goto label_1bc58c;
        case 0x1bc598u: goto label_1bc598;
        case 0x1bc5a8u: goto label_1bc5a8;
        case 0x1bc5bcu: goto label_1bc5bc;
        case 0x1bc604u: goto label_1bc604;
        case 0x1bc618u: goto label_1bc618;
        case 0x1bc630u: goto label_1bc630;
        case 0x1bc640u: goto label_1bc640;
        case 0x1bc650u: goto label_1bc650;
        case 0x1bc678u: goto label_1bc678;
        case 0x1bc688u: goto label_1bc688;
        case 0x1bc690u: goto label_1bc690;
        case 0x1bc6a4u: goto label_1bc6a4;
        case 0x1bc6b8u: goto label_1bc6b8;
        case 0x1bc6c8u: goto label_1bc6c8;
        case 0x1bc6d4u: goto label_1bc6d4;
        case 0x1bc6e4u: goto label_1bc6e4;
        case 0x1bc700u: goto label_1bc700;
        case 0x1bc71cu: goto label_1bc71c;
        case 0x1bc72cu: goto label_1bc72c;
        case 0x1bc750u: goto label_1bc750;
        case 0x1bc76cu: goto label_1bc76c;
        case 0x1bc770u: goto label_1bc770;
        case 0x1bc77cu: goto label_1bc77c;
        case 0x1bc788u: goto label_1bc788;
        case 0x1bc798u: goto label_1bc798;
        case 0x1bc7c4u: goto label_1bc7c4;
        case 0x1bc7d4u: goto label_1bc7d4;
        case 0x1bc7f0u: goto label_1bc7f0;
        case 0x1bc800u: goto label_1bc800;
        case 0x1bc810u: goto label_1bc810;
        case 0x1bc84cu: goto label_1bc84c;
        case 0x1bc8c4u: goto label_1bc8c4;
        case 0x1bc8d4u: goto label_1bc8d4;
        case 0x1bc8e8u: goto label_1bc8e8;
        case 0x1bc8f8u: goto label_1bc8f8;
        case 0x1bc904u: goto label_1bc904;
        case 0x1bc910u: goto label_1bc910;
        case 0x1bc920u: goto label_1bc920;
        case 0x1bc930u: goto label_1bc930;
        case 0x1bc954u: goto label_1bc954;
        case 0x1bc968u: goto label_1bc968;
        case 0x1bc980u: goto label_1bc980;
        case 0x1bc9a0u: goto label_1bc9a0;
        case 0x1bc9e0u: goto label_1bc9e0;
        case 0x1bc9f0u: goto label_1bc9f0;
        case 0x1bca04u: goto label_1bca04;
        case 0x1bcac4u: goto label_1bcac4;
        case 0x1bcb38u: goto label_1bcb38;
        case 0x1bcb4cu: goto label_1bcb4c;
        case 0x1bcb5cu: goto label_1bcb5c;
        case 0x1bcb80u: goto label_1bcb80;
        case 0x1bcb88u: goto label_1bcb88;
        case 0x1bcb94u: goto label_1bcb94;
        case 0x1bcba4u: goto label_1bcba4;
        case 0x1bcbc0u: goto label_1bcbc0;
        case 0x1bcc2cu: goto label_1bcc2c;
        case 0x1bcc38u: goto label_1bcc38;
        case 0x1bcc80u: goto label_1bcc80;
        case 0x1bccc4u: goto label_1bccc4;
        case 0x1bcce4u: goto label_1bcce4;
        case 0x1bccfcu: goto label_1bccfc;
        case 0x1bcd18u: goto label_1bcd18;
        case 0x1bcd3cu: goto label_1bcd3c;
        case 0x1bcd80u: goto label_1bcd80;
        case 0x1bcd90u: goto label_1bcd90;
        case 0x1bcde0u: goto label_1bcde0;
        case 0x1bcdfcu: goto label_1bcdfc;
        case 0x1bce1cu: goto label_1bce1c;
        case 0x1bce2cu: goto label_1bce2c;
        case 0x1bce48u: goto label_1bce48;
        case 0x1bce5cu: goto label_1bce5c;
        case 0x1bce84u: goto label_1bce84;
        case 0x1bce90u: goto label_1bce90;
        case 0x1bcea0u: goto label_1bcea0;
        case 0x1bceb8u: goto label_1bceb8;
        case 0x1bceccu: goto label_1bcecc;
        case 0x1bcedcu: goto label_1bcedc;
        case 0x1bcef0u: goto label_1bcef0;
        case 0x1bcf0cu: goto label_1bcf0c;
        case 0x1bcf1cu: goto label_1bcf1c;
        case 0x1bcf48u: goto label_1bcf48;
        case 0x1bcf80u: goto label_1bcf80;
        case 0x1bcf90u: goto label_1bcf90;
        case 0x1bcfc8u: goto label_1bcfc8;
        case 0x1bcff8u: goto label_1bcff8;
        case 0x1bd010u: goto label_1bd010;
        case 0x1bd024u: goto label_1bd024;
        case 0x1bd038u: goto label_1bd038;
        case 0x1bd060u: goto label_1bd060;
        case 0x1bd070u: goto label_1bd070;
        case 0x1bd0a0u: goto label_1bd0a0;
        case 0x1bd0d0u: goto label_1bd0d0;
        case 0x1bd0ecu: goto label_1bd0ec;
        case 0x1bd118u: goto label_1bd118;
        case 0x1bd13cu: goto label_1bd13c;
        case 0x1bd148u: goto label_1bd148;
        case 0x1bd154u: goto label_1bd154;
        default: break;
    }

    ctx->pc = 0x1bbf40u;

    // 0x1bbf40: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1bbf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1bbf44: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x1bbf44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x1bbf48: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x1bbf48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbf4c: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x1bbf4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x1bbf50: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1bbf50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbf54: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x1bbf54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
    // 0x1bbf58: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1bbf58u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbf5c: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x1bbf5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x1bbf60: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x1bbf60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x1bbf64: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x1bbf64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x1bbf68: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x1bbf68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
    // 0x1bbf6c: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x1bbf6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
    // 0x1bbf70: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x1bbf70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
    // 0x1bbf74: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x1bbf74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x1bbf78: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x1bbf78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x1bbf7c: 0x8eeb0040  lw          $t3, 0x40($s7)
    ctx->pc = 0x1bbf7cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 64)));
    // 0x1bbf80: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x1bbf80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    // 0x1bbf84: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x1bbf84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x1bbf88: 0x1160000a  beqz        $t3, . + 4 + (0xA << 2)
    ctx->pc = 0x1BBF88u;
    {
        const bool branch_taken_0x1bbf88 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBF88u;
        // 0x1bbf8c: 0xafaa0014  sw          $t2, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbf88) {
            ctx->pc = 0x1BBFB4u;
            goto label_1bbfb4;
        }
    }
    ctx->pc = 0x1BBF90u;
    // 0x1bbf90: 0x8ee60044  lw          $a2, 0x44($s7)
    ctx->pc = 0x1bbf90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 68)));
    // 0x1bbf94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bbf94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bbf98: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x1bbf98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbf9c: 0xad660004  sw          $a2, 0x4($t3)
    ctx->pc = 0x1bbf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 6));
    // 0x1bbfa0: 0x8ee20044  lw          $v0, 0x44($s7)
    ctx->pc = 0x1bbfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 68)));
    // 0x1bbfa4: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x1bbfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x1bbfa8: 0xc06fc4e  jal         func_1BF138
    ctx->pc = 0x1BBFA8u;
    SET_GPR_U32(ctx, 31, 0x1BBFB0u);
    ctx->pc = 0x1BBFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBFA8u;
    // 0x1bbfac: 0xad630008  sw          $v1, 0x8($t3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF138u, 0x1BBFA8u, 0x1BBFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBFB0u;
label_1bbfb0:
    // 0x1bbfb0: 0xaee00040  sw          $zero, 0x40($s7)
    ctx->pc = 0x1bbfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 64), GPR_U32(ctx, 0));
label_1bbfb4:
    // 0x1bbfb4: 0x14103e  dsrl32      $v0, $s4, 0
    ctx->pc = 0x1bbfb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) >> (32 + 0));
    // 0x1bbfb8: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x1bbfb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1bbfbc: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1bbfbcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1bbfc0: 0x483000c  bgezl       $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1BBFC0u;
    {
        const bool branch_taken_0x1bbfc0 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x1bbfc0) {
            ctx->pc = 0x1BBFC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BBFC0u;
            // 0x1bbfc4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BBFF4u;
            goto label_1bbff4;
        }
    }
    ctx->pc = 0x1BBFC8u;
    // 0x1bbfc8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1bbfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x1bbfcc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1bbfccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1bbfd0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1bbfd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1bbfd4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bbfd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bbfd8: 0x283a024  and         $s4, $s4, $v1
    ctx->pc = 0x1bbfd8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 3));
    // 0x1bbfdc: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1bbfdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1bbfe0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bbfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bbfe4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1bbfe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1bbfe8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1bbfe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x1bbfec: 0x282a025  or          $s4, $s4, $v0
    ctx->pc = 0x1bbfecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x1bbff0: 0x14103e  dsrl32      $v0, $s4, 0
    ctx->pc = 0x1bbff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) >> (32 + 0));
label_1bbff4:
    // 0x1bbff4: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x1bbff4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1bbff8: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x1bbff8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x1bbffc: 0x3c037ff0  lui         $v1, 0x7FF0
    ctx->pc = 0x1bbffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32752 << 16));
    // 0x1bc000: 0x2031024  and         $v0, $s0, $v1
    ctx->pc = 0x1bc000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x1bc004: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1BC004u;
    {
        const bool branch_taken_0x1bc004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1BC008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC004u;
        // 0x1bc008: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc004) {
            ctx->pc = 0x1BC060u;
            goto label_1bc060;
        }
    }
    ctx->pc = 0x1BC00Cu;
    // 0x1bc00c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1bc00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bc010: 0x2133a  dsrl        $v0, $v0, 12
    ctx->pc = 0x1bc010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 12);
    // 0x1bc014: 0x2403270f  addiu       $v1, $zero, 0x270F
    ctx->pc = 0x1bc014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x1bc018: 0x2821024  and         $v0, $s4, $v0
    ctx->pc = 0x1bc018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
    // 0x1bc01c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BC01Cu;
    {
        const bool branch_taken_0x1bc01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC01Cu;
        // 0x1bc020: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc01c) {
            ctx->pc = 0x1BC030u;
            goto label_1bc030;
        }
    }
    ctx->pc = 0x1BC024u;
    // 0x1bc024: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1bc024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1bc028: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC028u;
    {
        const bool branch_taken_0x1bc028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC028u;
        // 0x1bc02c: 0x24554010  addiu       $s5, $v0, 0x4010 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 16400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc028) {
            ctx->pc = 0x1BC038u;
            goto label_1bc038;
        }
    }
    ctx->pc = 0x1BC030u;
label_1bc030:
    // 0x1bc030: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1bc030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1bc034: 0x24554020  addiu       $s5, $v0, 0x4020
    ctx->pc = 0x1bc034u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 16416));
label_1bc038:
    // 0x1bc038: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1bc038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1bc03c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1BC03Cu;
    {
        const bool branch_taken_0x1bc03c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC03Cu;
        // 0x1bc040: 0x26a30008  addiu       $v1, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc03c) {
            ctx->pc = 0x1BC0A0u;
            goto label_1bc0a0;
        }
    }
    ctx->pc = 0x1BC044u;
    // 0x1bc044: 0x82a20003  lb          $v0, 0x3($s5)
    ctx->pc = 0x1bc044u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 3)));
    // 0x1bc048: 0x26a40003  addiu       $a0, $s5, 0x3
    ctx->pc = 0x1bc048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 3));
    // 0x1bc04c: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x1bc04cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x1bc050: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1bc050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1bc054: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1BC054u;
    {
        const bool branch_taken_0x1bc054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC054u;
        // 0x1bc058: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc054) {
            ctx->pc = 0x1BC0A0u;
            goto label_1bc0a0;
        }
    }
    ctx->pc = 0x1BC05Cu;
    // 0x1bc05c: 0x0  nop
    ctx->pc = 0x1bc05cu;
    // NOP
label_1bc060:
    // 0x1bc060: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bc060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc064: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bc064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc068: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1BC068u;
    SET_GPR_U32(ctx, 31, 0x1BC070u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1BC068u, 0x1BC070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC070u;
label_1bc070:
    // 0x1bc070: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1BC070u;
    {
        const bool branch_taken_0x1bc070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC070u;
        // 0x1bc074: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc070) {
            ctx->pc = 0x1BC0A8u;
            goto label_1bc0a8;
        }
    }
    ctx->pc = 0x1BC078u;
    // 0x1bc078: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1bc078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bc07c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bc07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc080: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1bc080u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1bc084: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1bc084u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1bc088: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1bc088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1bc08c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BC08Cu;
    {
        const bool branch_taken_0x1bc08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC08Cu;
        // 0x1bc090: 0x24754028  addiu       $s5, $v1, 0x4028 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 16424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc08c) {
            ctx->pc = 0x1BC0A0u;
            goto label_1bc0a0;
        }
    }
    ctx->pc = 0x1BC094u;
    // 0x1bc094: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1bc094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1bc098: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x1bc098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1bc09c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1bc09cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1bc0a0:
    // 0x1bc0a0: 0x10000434  b           . + 4 + (0x434 << 2)
    ctx->pc = 0x1BC0A0u;
    {
        const bool branch_taken_0x1bc0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC0A0u;
        // 0x1bc0a4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc0a0) {
            ctx->pc = 0x1BD174u;
            goto label_1bd174;
        }
    }
    ctx->pc = 0x1BC0A8u;
label_1bc0a8:
    // 0x1bc0a8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1bc0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc0ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bc0acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc0b0: 0xc06ff78  jal         func_1BFDE0
    ctx->pc = 0x1BC0B0u;
    SET_GPR_U32(ctx, 31, 0x1BC0B8u);
    ctx->pc = 0x1BC0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC0B0u;
    // 0x1bc0b4: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BFDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFDE0u, 0x1BC0B0u, 0x1BC0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC0B8u;
label_1bc0b8:
    // 0x1bc0b8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1bc0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x1bc0bc: 0x101502  srl         $v0, $s0, 20
    ctx->pc = 0x1bc0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 20));
    // 0x1bc0c0: 0x305307ff  andi        $s3, $v0, 0x7FF
    ctx->pc = 0x1bc0c0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x1bc0c4: 0x12600014  beqz        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x1BC0C4u;
    {
        const bool branch_taken_0x1bc0c4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC0C4u;
        // 0x1bc0c8: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc0c4) {
            ctx->pc = 0x1BC118u;
            goto label_1bc118;
        }
    }
    ctx->pc = 0x1BC0CCu;
    // 0x1bc0cc: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x1bc0ccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc0d0: 0x16183f  dsra32      $v1, $s6, 0
    ctx->pc = 0x1bc0d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x1bc0d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bc0d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bc0d8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1bc0d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bc0dc: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x1bc0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x1bc0e0: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x1bc0e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x1bc0e4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1bc0e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1bc0e8: 0x2c5b024  and         $s6, $s6, $a1
    ctx->pc = 0x1bc0e8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 5));
    // 0x1bc0ec: 0x2c3b025  or          $s6, $s6, $v1
    ctx->pc = 0x1bc0ecu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 3));
    // 0x1bc0f0: 0x3c043ff0  lui         $a0, 0x3FF0
    ctx->pc = 0x1bc0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16368 << 16));
    // 0x1bc0f4: 0x16103f  dsra32      $v0, $s6, 0
    ctx->pc = 0x1bc0f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x1bc0f8: 0x2c5b024  and         $s6, $s6, $a1
    ctx->pc = 0x1bc0f8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 5));
    // 0x1bc0fc: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1bc0fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1bc100: 0x2673fc01  addiu       $s3, $s3, -0x3FF
    ctx->pc = 0x1bc100u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966273));
    // 0x1bc104: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1bc104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1bc108: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1bc108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1bc10c: 0x2c2b025  or          $s6, $s6, $v0
    ctx->pc = 0x1bc10cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 2));
    // 0x1bc110: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1BC110u;
    {
        const bool branch_taken_0x1bc110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC110u;
        // 0x1bc114: 0x8fb20004  lw          $s2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc110) {
            ctx->pc = 0x1BC1B8u;
            goto label_1bc1b8;
        }
    }
    ctx->pc = 0x1BC118u;
label_1bc118:
    // 0x1bc118: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1bc118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bc11c: 0x8fb20004  lw          $s2, 0x4($sp)
    ctx->pc = 0x1bc11cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bc120: 0x2422021  addu        $a0, $s2, $v0
    ctx->pc = 0x1bc120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1bc124: 0x24930432  addiu       $s3, $a0, 0x432
    ctx->pc = 0x1bc124u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 1074));
    // 0x1bc128: 0x2a620021  slti        $v0, $s3, 0x21
    ctx->pc = 0x1bc128u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x1bc12c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BC12Cu;
    {
        const bool branch_taken_0x1bc12c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC12Cu;
        // 0x1bc130: 0x131023  negu        $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc12c) {
            ctx->pc = 0x1BC158u;
            goto label_1bc158;
        }
    }
    ctx->pc = 0x1BC134u;
    // 0x1bc134: 0x24840412  addiu       $a0, $a0, 0x412
    ctx->pc = 0x1bc134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1042));
    // 0x1bc138: 0x131823  negu        $v1, $s3
    ctx->pc = 0x1bc138u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x1bc13c: 0x14103c  dsll32      $v0, $s4, 0
    ctx->pc = 0x1bc13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 0));
    // 0x1bc140: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1bc140u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1bc144: 0x701804  sllv        $v1, $s0, $v1
    ctx->pc = 0x1bc144u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 3) & 0x1F));
    // 0x1bc148: 0x821006  srlv        $v0, $v0, $a0
    ctx->pc = 0x1bc148u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x1bc14c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1BC14Cu;
    {
        const bool branch_taken_0x1bc14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC14Cu;
        // 0x1bc150: 0x628025  or          $s0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc14c) {
            ctx->pc = 0x1BC164u;
            goto label_1bc164;
        }
    }
    ctx->pc = 0x1BC154u;
    // 0x1bc154: 0x0  nop
    ctx->pc = 0x1bc154u;
    // NOP
label_1bc158:
    // 0x1bc158: 0x14183c  dsll32      $v1, $s4, 0
    ctx->pc = 0x1bc158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 0));
    // 0x1bc15c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1bc15cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1bc160: 0x438004  sllv        $s0, $v1, $v0
    ctx->pc = 0x1bc160u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
label_1bc164:
    // 0x1bc164: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x1BC164u;
    SET_GPR_U32(ctx, 31, 0x1BC16Cu);
    ctx->pc = 0x1BC168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC164u;
    // 0x1bc168: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x1BC164u, 0x1BC16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC16Cu;
label_1bc16c:
    // 0x1bc16c: 0x6010006  bgez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BC16Cu;
    {
        const bool branch_taken_0x1bc16c = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x1bc16c) {
            ctx->pc = 0x1BC188u;
            goto label_1bc188;
        }
    }
    ctx->pc = 0x1BC174u;
    // 0x1bc174: 0x340583e0  ori         $a1, $zero, 0x83E0
    ctx->pc = 0x1bc174u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33760);
    // 0x1bc178: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x1bc178u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x1bc17c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bc17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc180: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x1BC180u;
    SET_GPR_U32(ctx, 31, 0x1BC188u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x1BC180u, 0x1BC188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC188u;
label_1bc188:
    // 0x1bc188: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1bc188u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc18c: 0x3c02fe10  lui         $v0, 0xFE10
    ctx->pc = 0x1bc18cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65040 << 16));
    // 0x1bc190: 0x16183f  dsra32      $v1, $s6, 0
    ctx->pc = 0x1bc190u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x1bc194: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1bc194u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x1bc198: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x1bc198u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x1bc19c: 0x2c4b024  and         $s6, $s6, $a0
    ctx->pc = 0x1bc19cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 4));
    // 0x1bc1a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1bc1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc1a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1bc1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1bc1a8: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x1bc1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x1bc1ac: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1bc1acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1bc1b0: 0x2673fbcd  addiu       $s3, $s3, -0x433
    ctx->pc = 0x1bc1b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966221));
    // 0x1bc1b4: 0x2c3b025  or          $s6, $s6, $v1
    ctx->pc = 0x1bc1b4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 3));
label_1bc1b8:
    // 0x1bc1b8: 0x3405ffe0  ori         $a1, $zero, 0xFFE0
    ctx->pc = 0x1bc1b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65504);
    // 0x1bc1bc: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x1bc1bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x1bc1c0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1bc1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc1c4: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1BC1C4u;
    SET_GPR_U32(ctx, 31, 0x1BC1CCu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1BC1C4u, 0x1BC1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC1CCu;
label_1bc1cc:
    // 0x1bc1cc: 0x3c01003b  lui         $at, 0x3B
    ctx->pc = 0x1bc1ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)59 << 16));
    // 0x1bc1d0: 0xdc254030  ld          $a1, 0x4030($at)
    ctx->pc = 0x1bc1d0u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3B4030u));
    // 0x1bc1d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bc1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc1d8: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1BC1D8u;
    SET_GPR_U32(ctx, 31, 0x1BC1E0u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1BC1D8u, 0x1BC1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC1E0u;
label_1bc1e0:
    // 0x1bc1e0: 0x3c01003b  lui         $at, 0x3B
    ctx->pc = 0x1bc1e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)59 << 16));
    // 0x1bc1e4: 0xdc254038  ld          $a1, 0x4038($at)
    ctx->pc = 0x1bc1e4u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3B4038u));
    // 0x1bc1e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bc1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc1ec: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x1BC1ECu;
    SET_GPR_U32(ctx, 31, 0x1BC1F4u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x1BC1ECu, 0x1BC1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC1F4u;
label_1bc1f4:
    // 0x1bc1f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc1f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc1f8: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x1BC1F8u;
    SET_GPR_U32(ctx, 31, 0x1BC200u);
    ctx->pc = 0x1BC1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC1F8u;
    // 0x1bc1fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x1BC1F8u, 0x1BC200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC200u;
label_1bc200:
    // 0x1bc200: 0x3c01003b  lui         $at, 0x3B
    ctx->pc = 0x1bc200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)59 << 16));
    // 0x1bc204: 0xdc254040  ld          $a1, 0x4040($at)
    ctx->pc = 0x1bc204u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3B4040u));
    // 0x1bc208: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bc208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc20c: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1BC20Cu;
    SET_GPR_U32(ctx, 31, 0x1BC214u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1BC20Cu, 0x1BC214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC214u;
label_1bc214:
    // 0x1bc214: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bc214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc218: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bc218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc21c: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x1BC21Cu;
    SET_GPR_U32(ctx, 31, 0x1BC224u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x1BC21Cu, 0x1BC224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC224u;
label_1bc224:
    // 0x1bc224: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bc224u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc228: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bc228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc22c: 0xc047f26  jal         func_11FC98
    ctx->pc = 0x1BC22Cu;
    SET_GPR_U32(ctx, 31, 0x1BC234u);
    ctx->pc = 0x11FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FC98u, 0x1BC22Cu, 0x1BC234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC234u;
label_1bc234:
    // 0x1bc234: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bc234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc238: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bc238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc23c: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1BC23Cu;
    SET_GPR_U32(ctx, 31, 0x1BC244u);
    ctx->pc = 0x1BC240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC23Cu;
    // 0x1bc240: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1BC23Cu, 0x1BC244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC244u;
label_1bc244:
    // 0x1bc244: 0x441000a  bgez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BC244u;
    {
        const bool branch_taken_0x1bc244 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1BC248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC244u;
        // 0x1bc248: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc244) {
            ctx->pc = 0x1BC270u;
            goto label_1bc270;
        }
    }
    ctx->pc = 0x1BC24Cu;
    // 0x1bc24c: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x1BC24Cu;
    SET_GPR_U32(ctx, 31, 0x1BC254u);
    ctx->pc = 0x1BC250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC24Cu;
    // 0x1bc250: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x1BC24Cu, 0x1BC254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC254u;
label_1bc254:
    // 0x1bc254: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bc254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc258: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bc258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc25c: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1BC25Cu;
    SET_GPR_U32(ctx, 31, 0x1BC264u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1BC25Cu, 0x1BC264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC264u;
label_1bc264:
    // 0x1bc264: 0x27c3ffff  addiu       $v1, $fp, -0x1
    ctx->pc = 0x1bc264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
    // 0x1bc268: 0x62f00b  movn        $fp, $v1, $v0
    ctx->pc = 0x1bc268u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 3));
    // 0x1bc26c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bc26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bc270:
    // 0x1bc270: 0x2fc20017  sltiu       $v0, $fp, 0x17
    ctx->pc = 0x1bc270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x1bc274: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1BC274u;
    {
        const bool branch_taken_0x1bc274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC274u;
        // 0x1bc278: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc274) {
            ctx->pc = 0x1BC2A4u;
            goto label_1bc2a4;
        }
    }
    ctx->pc = 0x1BC27Cu;
    // 0x1bc27c: 0x1e10c0  sll         $v0, $fp, 3
    ctx->pc = 0x1bc27cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 3));
    // 0x1bc280: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bc280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc284: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1bc284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1bc288: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1bc288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1bc28c: 0xdca540c8  ld          $a1, 0x40C8($a1)
    ctx->pc = 0x1bc28cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 5), 16584)));
    // 0x1bc290: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1BC290u;
    SET_GPR_U32(ctx, 31, 0x1BC298u);
    ctx->pc = 0x1BC294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC290u;
    // 0x1bc294: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1BC290u, 0x1BC298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC298u;
label_1bc298:
    // 0x1bc298: 0x27c3ffff  addiu       $v1, $fp, -0x1
    ctx->pc = 0x1bc298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
    // 0x1bc29c: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x1bc29cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1bc2a0: 0x62f00b  movn        $fp, $v1, $v0
    ctx->pc = 0x1bc2a0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 3));
label_1bc2a4:
    // 0x1bc2a4: 0x2531023  subu        $v0, $s2, $s3
    ctx->pc = 0x1bc2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x1bc2a8: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x1bc2a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1bc2ac: 0x6020004  bltzl       $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BC2ACu;
    {
        const bool branch_taken_0x1bc2ac = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x1bc2ac) {
            ctx->pc = 0x1BC2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BC2ACu;
            // 0x1bc2b0: 0x108023  negu        $s0, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BC2C0u;
            goto label_1bc2c0;
        }
    }
    ctx->pc = 0x1BC2B4u;
    // 0x1bc2b4: 0xafb00038  sw          $s0, 0x38($sp)
    ctx->pc = 0x1bc2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 16));
    // 0x1bc2b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC2B8u;
    {
        const bool branch_taken_0x1bc2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC2B8u;
        // 0x1bc2bc: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc2b8) {
            ctx->pc = 0x1BC2C8u;
            goto label_1bc2c8;
        }
    }
    ctx->pc = 0x1BC2C0u;
label_1bc2c0:
    // 0x1bc2c0: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1bc2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1bc2c4: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1bc2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_1bc2c8:
    // 0x1bc2c8: 0x7c00007  bltz        $fp, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BC2C8u;
    {
        const bool branch_taken_0x1bc2c8 = (GPR_S64(ctx, 30) < 0);
        ctx->pc = 0x1BC2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC2C8u;
        // 0x1bc2cc: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc2c8) {
            ctx->pc = 0x1BC2E8u;
            goto label_1bc2e8;
        }
    }
    ctx->pc = 0x1BC2D0u;
    // 0x1bc2d0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1bc2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1bc2d4: 0x9e2021  addu        $a0, $a0, $fp
    ctx->pc = 0x1bc2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x1bc2d8: 0xafbe003c  sw          $fp, 0x3C($sp)
    ctx->pc = 0x1bc2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 30));
    // 0x1bc2dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1BC2DCu;
    {
        const bool branch_taken_0x1bc2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC2DCu;
        // 0x1bc2e0: 0xafa40038  sw          $a0, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc2dc) {
            ctx->pc = 0x1BC300u;
            goto label_1bc300;
        }
    }
    ctx->pc = 0x1BC2E4u;
    // 0x1bc2e4: 0x0  nop
    ctx->pc = 0x1bc2e4u;
    // NOP
label_1bc2e8:
    // 0x1bc2e8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1bc2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bc2ec: 0x1e1823  negu        $v1, $fp
    ctx->pc = 0x1bc2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 30)));
    // 0x1bc2f0: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x1bc2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x1bc2f4: 0x5e1023  subu        $v0, $v0, $fp
    ctx->pc = 0x1bc2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1bc2f8: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1bc2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x1bc2fc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1bc2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_1bc300:
    // 0x1bc300: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1bc300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bc304: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1bc304u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc308: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x1bc308u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1bc30c: 0x3200a  movz        $a0, $zero, $v1
    ctx->pc = 0x1bc30cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x1bc310: 0x28820006  slti        $v0, $a0, 0x6
    ctx->pc = 0x1bc310u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1bc314: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BC314u;
    {
        const bool branch_taken_0x1bc314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC314u;
        // 0x1bc318: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc314) {
            ctx->pc = 0x1BC328u;
            goto label_1bc328;
        }
    }
    ctx->pc = 0x1BC31Cu;
    // 0x1bc31c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x1bc31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x1bc320: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1bc320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc324: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1bc324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
label_1bc328:
    // 0x1bc328: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1bc328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bc32c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1bc32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc330: 0xafa40034  sw          $a0, 0x34($sp)
    ctx->pc = 0x1bc330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 4));
    // 0x1bc334: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x1bc334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1bc338: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1bc338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bc33c: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x1bc33cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x1bc340: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1BC340u;
    {
        const bool branch_taken_0x1bc340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC340u;
        // 0x1bc344: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc340) {
            ctx->pc = 0x1BC3C4u;
            goto label_1bc3c4;
        }
    }
    ctx->pc = 0x1BC348u;
    // 0x1bc348: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1bc348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bc34c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1bc34cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1bc350: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1bc350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1bc354: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1bc354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1bc358: 0x8c634050  lw          $v1, 0x4050($v1)
    ctx->pc = 0x1bc358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16464)));
    // 0x1bc35c: 0x600008  jr          $v1
    ctx->pc = 0x1BC35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1BC368u: goto label_1bc368;
            case 0x1BC378u: goto label_1bc378;
            case 0x1BC37Cu: goto label_1bc37c;
            case 0x1BC3A0u: goto label_1bc3a0;
            case 0x1BC3A4u: goto label_1bc3a4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC35Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1BC364u;
    // 0x1bc364: 0x0  nop
    ctx->pc = 0x1bc364u;
    // NOP
label_1bc368:
    // 0x1bc368: 0x24130012  addiu       $s3, $zero, 0x12
    ctx->pc = 0x1bc368u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1bc36c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1BC36Cu;
    {
        const bool branch_taken_0x1bc36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC36Cu;
        // 0x1bc370: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc36c) {
            ctx->pc = 0x1BC3C4u;
            goto label_1bc3c4;
        }
    }
    ctx->pc = 0x1BC374u;
    // 0x1bc374: 0x0  nop
    ctx->pc = 0x1bc374u;
    // NOP
label_1bc378:
    // 0x1bc378: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1bc378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
label_1bc37c:
    // 0x1bc37c: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1bc37cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1bc380: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1bc380u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc384: 0x3102a  slt         $v0, $zero, $v1
    ctx->pc = 0x1bc384u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1bc388: 0x62980b  movn        $s3, $v1, $v0
    ctx->pc = 0x1bc388u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
    // 0x1bc38c: 0xafb3000c  sw          $s3, 0xC($sp)
    ctx->pc = 0x1bc38cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 19));
    // 0x1bc390: 0xafb30028  sw          $s3, 0x28($sp)
    ctx->pc = 0x1bc390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 19));
    // 0x1bc394: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1BC394u;
    {
        const bool branch_taken_0x1bc394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC394u;
        // 0x1bc398: 0xafb30020  sw          $s3, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc394) {
            ctx->pc = 0x1BC3C4u;
            goto label_1bc3c4;
        }
    }
    ctx->pc = 0x1BC39Cu;
    // 0x1bc39c: 0x0  nop
    ctx->pc = 0x1bc39cu;
    // NOP
label_1bc3a0:
    // 0x1bc3a0: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1bc3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
label_1bc3a4:
    // 0x1bc3a4: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x1bc3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1bc3a8: 0x9e1021  addu        $v0, $a0, $fp
    ctx->pc = 0x1bc3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x1bc3ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1bc3acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc3b0: 0x24530001  addiu       $s3, $v0, 0x1
    ctx->pc = 0x1bc3b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bc3b4: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1bc3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1bc3b8: 0x13182a  slt         $v1, $zero, $s3
    ctx->pc = 0x1bc3b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1bc3bc: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x1bc3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    // 0x1bc3c0: 0x83980a  movz        $s3, $a0, $v1
    ctx->pc = 0x1bc3c0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
label_1bc3c4:
    // 0x1bc3c4: 0x2e620018  sltiu       $v0, $s3, 0x18
    ctx->pc = 0x1bc3c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x1bc3c8: 0xaee00044  sw          $zero, 0x44($s7)
    ctx->pc = 0x1bc3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 68), GPR_U32(ctx, 0));
    // 0x1bc3cc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BC3CCu;
    {
        const bool branch_taken_0x1bc3cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC3CCu;
        // 0x1bc3d0: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc3cc) {
            ctx->pc = 0x1BC3F8u;
            goto label_1bc3f8;
        }
    }
    ctx->pc = 0x1BC3D4u;
    // 0x1bc3d4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1bc3d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc3d8:
    // 0x1bc3d8: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x1bc3d8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1bc3dc: 0x26020014  addiu       $v0, $s0, 0x14
    ctx->pc = 0x1bc3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x1bc3e0: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x1bc3e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1bc3e4: 0x0  nop
    ctx->pc = 0x1bc3e4u;
    // NOP
    // 0x1bc3e8: 0x0  nop
    ctx->pc = 0x1bc3e8u;
    // NOP
    // 0x1bc3ec: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BC3ECu;
    {
        const bool branch_taken_0x1bc3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC3ECu;
        // 0x1bc3f0: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc3ec) {
            ctx->pc = 0x1BC3D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc3d8;
        }
    }
    ctx->pc = 0x1BC3F4u;
    // 0x1bc3f4: 0xaee30044  sw          $v1, 0x44($s7)
    ctx->pc = 0x1bc3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 68), GPR_U32(ctx, 3));
label_1bc3f8:
    // 0x1bc3f8: 0x8ee50044  lw          $a1, 0x44($s7)
    ctx->pc = 0x1bc3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 68)));
    // 0x1bc3fc: 0xc06fc24  jal         func_1BF090
    ctx->pc = 0x1BC3FCu;
    SET_GPR_U32(ctx, 31, 0x1BC404u);
    ctx->pc = 0x1BC400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC3FCu;
    // 0x1bc400: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF090u, 0x1BC3FCu, 0x1BC404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC404u;
label_1bc404:
    // 0x1bc404: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x1bc404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x1bc408: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1bc408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bc40c: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x1bc40cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1bc410: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x1bc410u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x1bc414: 0xaee40040  sw          $a0, 0x40($s7)
    ctx->pc = 0x1bc414u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 64), GPR_U32(ctx, 4));
    // 0x1bc418: 0x10400113  beqz        $v0, . + 4 + (0x113 << 2)
    ctx->pc = 0x1BC418u;
    {
        const bool branch_taken_0x1bc418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC418u;
        // 0x1bc41c: 0x8fb50054  lw          $s5, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc418) {
            ctx->pc = 0x1BC868u;
            goto label_1bc868;
        }
    }
    ctx->pc = 0x1BC420u;
    // 0x1bc420: 0x52200112  beql        $s1, $zero, . + 4 + (0x112 << 2)
    ctx->pc = 0x1BC420u;
    {
        const bool branch_taken_0x1bc420 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc420) {
            ctx->pc = 0x1BC424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BC420u;
            // 0x1bc424: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BC86Cu;
            goto label_1bc86c;
        }
    }
    ctx->pc = 0x1BC428u;
    // 0x1bc428: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x1bc428u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc42c: 0xafbe002c  sw          $fp, 0x2C($sp)
    ctx->pc = 0x1bc42cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 30));
    // 0x1bc430: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1bc430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x1bc434: 0x1bc00026  blez        $fp, . + 4 + (0x26 << 2)
    ctx->pc = 0x1BC434u;
    {
        const bool branch_taken_0x1bc434 = (GPR_S64(ctx, 30) <= 0);
        ctx->pc = 0x1BC438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC434u;
        // 0x1bc438: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc434) {
            ctx->pc = 0x1BC4D0u;
            goto label_1bc4d0;
        }
    }
    ctx->pc = 0x1BC43Cu;
    // 0x1bc43c: 0x33c2000f  andi        $v0, $fp, 0xF
    ctx->pc = 0x1bc43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)15);
    // 0x1bc440: 0x1e8103  sra         $s0, $fp, 4
    ctx->pc = 0x1bc440u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 30), 4));
    // 0x1bc444: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1bc444u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1bc448: 0x32030010  andi        $v1, $s0, 0x10
    ctx->pc = 0x1bc448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
    // 0x1bc44c: 0x3c11003b  lui         $s1, 0x3B
    ctx->pc = 0x1bc44cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)59 << 16));
    // 0x1bc450: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1bc450u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1bc454: 0xde3140c8  ld          $s1, 0x40C8($s1)
    ctx->pc = 0x1bc454u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 17), 16584)));
    // 0x1bc458: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BC458u;
    {
        const bool branch_taken_0x1bc458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC458u;
        // 0x1bc45c: 0x3c02003b  lui         $v0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc458) {
            ctx->pc = 0x1BC478u;
            goto label_1bc478;
        }
    }
    ctx->pc = 0x1BC460u;
    // 0x1bc460: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bc460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc464: 0xdc4541b0  ld          $a1, 0x41B0($v0)
    ctx->pc = 0x1bc464u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 16816)));
    // 0x1bc468: 0x3210000f  andi        $s0, $s0, 0xF
    ctx->pc = 0x1bc468u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
    // 0x1bc46c: 0xc047e4c  jal         func_11F930
    ctx->pc = 0x1BC46Cu;
    SET_GPR_U32(ctx, 31, 0x1BC474u);
    ctx->pc = 0x1BC470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC46Cu;
    // 0x1bc470: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F930u, 0x1BC46Cu, 0x1BC474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC474u;
label_1bc474:
    // 0x1bc474: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1bc474u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bc478:
    // 0x1bc478: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1BC478u;
    {
        const bool branch_taken_0x1bc478 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC478u;
        // 0x1bc47c: 0x3c02003b  lui         $v0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc478) {
            ctx->pc = 0x1BC4B4u;
            goto label_1bc4b4;
        }
    }
    ctx->pc = 0x1BC480u;
    // 0x1bc480: 0x24524190  addiu       $s2, $v0, 0x4190
    ctx->pc = 0x1bc480u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16784));
    // 0x1bc484: 0x0  nop
    ctx->pc = 0x1bc484u;
    // NOP
label_1bc488:
    // 0x1bc488: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1bc488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1bc48c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BC48Cu;
    {
        const bool branch_taken_0x1bc48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc48c) {
            ctx->pc = 0x1BC490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BC48Cu;
            // 0x1bc490: 0x108043  sra         $s0, $s0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BC4ACu;
            goto label_1bc4ac;
        }
    }
    ctx->pc = 0x1BC494u;
    // 0x1bc494: 0xde450000  ld          $a1, 0x0($s2)
    ctx->pc = 0x1bc494u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bc498: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bc498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc49c: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1BC49Cu;
    SET_GPR_U32(ctx, 31, 0x1BC4A4u);
    ctx->pc = 0x1BC4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC49Cu;
    // 0x1bc4a0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1BC49Cu, 0x1BC4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC4A4u;
label_1bc4a4:
    // 0x1bc4a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bc4a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc4a8: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x1bc4a8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
label_1bc4ac:
    // 0x1bc4ac: 0x1600fff6  bnez        $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1BC4ACu;
    {
        const bool branch_taken_0x1bc4ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC4ACu;
        // 0x1bc4b0: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc4ac) {
            ctx->pc = 0x1BC488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc488;
        }
    }
    ctx->pc = 0x1BC4B4u;
label_1bc4b4:
    // 0x1bc4b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bc4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc4b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bc4b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc4bc: 0xc047e4c  jal         func_11F930
    ctx->pc = 0x1BC4BCu;
    SET_GPR_U32(ctx, 31, 0x1BC4C4u);
    ctx->pc = 0x11F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F930u, 0x1BC4BCu, 0x1BC4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC4C4u;
label_1bc4c4:
    // 0x1bc4c4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1BC4C4u;
    {
        const bool branch_taken_0x1bc4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC4C4u;
        // 0x1bc4c8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc4c4) {
            ctx->pc = 0x1BC534u;
            goto label_1bc534;
        }
    }
    ctx->pc = 0x1BC4CCu;
    // 0x1bc4cc: 0x0  nop
    ctx->pc = 0x1bc4ccu;
    // NOP
label_1bc4d0:
    // 0x1bc4d0: 0x1e8823  negu        $s1, $fp
    ctx->pc = 0x1bc4d0u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 30)));
    // 0x1bc4d4: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1BC4D4u;
    {
        const bool branch_taken_0x1bc4d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC4D4u;
        // 0x1bc4d8: 0x3222000f  andi        $v0, $s1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc4d4) {
            ctx->pc = 0x1BC534u;
            goto label_1bc534;
        }
    }
    ctx->pc = 0x1BC4DCu;
    // 0x1bc4dc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1bc4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc4e0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1bc4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1bc4e4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1bc4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1bc4e8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1bc4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1bc4ec: 0xdc8440c8  ld          $a0, 0x40C8($a0)
    ctx->pc = 0x1bc4ecu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 4), 16584)));
    // 0x1bc4f0: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1BC4F0u;
    SET_GPR_U32(ctx, 31, 0x1BC4F8u);
    ctx->pc = 0x1BC4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC4F0u;
    // 0x1bc4f4: 0x118103  sra         $s0, $s1, 4 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1BC4F0u, 0x1BC4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC4F8u;
label_1bc4f8:
    // 0x1bc4f8: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1BC4F8u;
    {
        const bool branch_taken_0x1bc4f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC4F8u;
        // 0x1bc4fc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc4f8) {
            ctx->pc = 0x1BC534u;
            goto label_1bc534;
        }
    }
    ctx->pc = 0x1BC500u;
    // 0x1bc500: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1bc500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1bc504: 0x24514190  addiu       $s1, $v0, 0x4190
    ctx->pc = 0x1bc504u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 16784));
label_1bc508:
    // 0x1bc508: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1bc508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1bc50c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BC50Cu;
    {
        const bool branch_taken_0x1bc50c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc50c) {
            ctx->pc = 0x1BC510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BC50Cu;
            // 0x1bc510: 0x108043  sra         $s0, $s0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BC52Cu;
            goto label_1bc52c;
        }
    }
    ctx->pc = 0x1BC514u;
    // 0x1bc514: 0xde240000  ld          $a0, 0x0($s1)
    ctx->pc = 0x1bc514u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1bc518: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1bc518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc51c: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1BC51Cu;
    SET_GPR_U32(ctx, 31, 0x1BC524u);
    ctx->pc = 0x1BC520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC51Cu;
    // 0x1bc520: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1BC51Cu, 0x1BC524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC524u;
label_1bc524:
    // 0x1bc524: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1bc524u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc528: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x1bc528u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
label_1bc52c:
    // 0x1bc52c: 0x1600fff6  bnez        $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1BC52Cu;
    {
        const bool branch_taken_0x1bc52c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC52Cu;
        // 0x1bc530: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc52c) {
            ctx->pc = 0x1BC508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc508;
        }
    }
    ctx->pc = 0x1BC534u;
label_1bc534:
    // 0x1bc534: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1bc534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bc538: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1BC538u;
    {
        const bool branch_taken_0x1bc538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc538) {
            ctx->pc = 0x1BC590u;
            goto label_1bc590;
        }
    }
    ctx->pc = 0x1BC540u;
    // 0x1bc540: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x1bc540u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x1bc544: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x1bc544u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x1bc548: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bc548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc54c: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1BC54Cu;
    SET_GPR_U32(ctx, 31, 0x1BC554u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1BC54Cu, 0x1BC554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC554u;
label_1bc554:
    // 0x1bc554: 0x441000e  bgez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1BC554u;
    {
        const bool branch_taken_0x1bc554 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1BC558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC554u;
        // 0x1bc558: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc554) {
            ctx->pc = 0x1BC590u;
            goto label_1bc590;
        }
    }
    ctx->pc = 0x1BC55Cu;
    // 0x1bc55c: 0x1860000c  blez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1BC55Cu;
    {
        const bool branch_taken_0x1bc55c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1BC560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC55Cu;
        // 0x1bc560: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc55c) {
            ctx->pc = 0x1BC590u;
            goto label_1bc590;
        }
    }
    ctx->pc = 0x1BC564u;
    // 0x1bc564: 0x188000bc  blez        $a0, . + 4 + (0xBC << 2)
    ctx->pc = 0x1BC564u;
    {
        const bool branch_taken_0x1bc564 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1BC568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC564u;
        // 0x1bc568: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc564) {
            ctx->pc = 0x1BC858u;
            goto label_1bc858;
        }
    }
    ctx->pc = 0x1BC56Cu;
    // 0x1bc56c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1bc56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bc570: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1bc570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc574: 0x34048048  ori         $a0, $zero, 0x8048
    ctx->pc = 0x1bc574u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x1bc578: 0x423fc  dsll32      $a0, $a0, 15
    ctx->pc = 0x1bc578u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 15));
    // 0x1bc57c: 0x27deffff  addiu       $fp, $fp, -0x1
    ctx->pc = 0x1bc57cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
    // 0x1bc580: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1bc580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1bc584: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1BC584u;
    SET_GPR_U32(ctx, 31, 0x1BC58Cu);
    ctx->pc = 0x1BC588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC584u;
    // 0x1bc588: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1BC584u, 0x1BC58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC58Cu;
label_1bc58c:
    // 0x1bc58c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1bc58cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bc590:
    // 0x1bc590: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x1BC590u;
    SET_GPR_U32(ctx, 31, 0x1BC598u);
    ctx->pc = 0x1BC594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC590u;
    // 0x1bc594: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x1BC590u, 0x1BC598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC598u;
label_1bc598:
    // 0x1bc598: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1bc598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc59c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bc59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc5a0: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1BC5A0u;
    SET_GPR_U32(ctx, 31, 0x1BC5A8u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1BC5A0u, 0x1BC5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC5A8u;
label_1bc5a8:
    // 0x1bc5a8: 0x34058038  ori         $a1, $zero, 0x8038
    ctx->pc = 0x1bc5a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32824);
    // 0x1bc5ac: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x1bc5acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x1bc5b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bc5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc5b4: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x1BC5B4u;
    SET_GPR_U32(ctx, 31, 0x1BC5BCu);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x1BC5B4u, 0x1BC5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC5BCu;
label_1bc5bc:
    // 0x1bc5bc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1bc5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x1bc5c0: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x1bc5c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x1bc5c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1bc5c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc5c8: 0x3c02fcc0  lui         $v0, 0xFCC0
    ctx->pc = 0x1bc5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64704 << 16));
    // 0x1bc5cc: 0x12183f  dsra32      $v1, $s2, 0
    ctx->pc = 0x1bc5ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x1bc5d0: 0x2449024  and         $s2, $s2, $a0
    ctx->pc = 0x1bc5d0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    // 0x1bc5d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1bc5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1bc5d8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1bc5d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1bc5dc: 0x2439025  or          $s2, $s2, $v1
    ctx->pc = 0x1bc5dcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 3));
    // 0x1bc5e0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1bc5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bc5e4: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1BC5E4u;
    {
        const bool branch_taken_0x1bc5e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC5E4u;
        // 0x1bc5e8: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc5e4) {
            ctx->pc = 0x1BC650u;
            goto label_1bc650;
        }
    }
    ctx->pc = 0x1BC5ECu;
    // 0x1bc5ec: 0x34058028  ori         $a1, $zero, 0x8028
    ctx->pc = 0x1bc5ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32808);
    // 0x1bc5f0: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x1bc5f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x1bc5f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bc5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc5f8: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x1bc5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x1bc5fc: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1BC5FCu;
    SET_GPR_U32(ctx, 31, 0x1BC604u);
    ctx->pc = 0x1BC600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC5FCu;
    // 0x1bc600: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1BC5FCu, 0x1BC604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC604u;
label_1bc604:
    // 0x1bc604: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc608: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bc608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc60c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bc60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc610: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1BC610u;
    SET_GPR_U32(ctx, 31, 0x1BC618u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1BC610u, 0x1BC618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC618u;
label_1bc618:
    // 0x1bc618: 0x1c4001e3  bgtz        $v0, . + 4 + (0x1E3 << 2)
    ctx->pc = 0x1BC618u;
    {
        const bool branch_taken_0x1bc618 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1BC61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC618u;
        // 0x1bc61c: 0x8fa30054  lw          $v1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc618) {
            ctx->pc = 0x1BCDA8u;
            goto label_1bcda8;
        }
    }
    ctx->pc = 0x1BC620u;
    // 0x1bc620: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bc620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc624: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc628: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1BC628u;
    SET_GPR_U32(ctx, 31, 0x1BC630u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1BC628u, 0x1BC630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC630u;
label_1bc630:
    // 0x1bc630: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bc630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc634: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bc634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc638: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1BC638u;
    SET_GPR_U32(ctx, 31, 0x1BC640u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1BC638u, 0x1BC640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC640u;
label_1bc640:
    // 0x1bc640: 0x44001d5  bltz        $v0, . + 4 + (0x1D5 << 2)
    ctx->pc = 0x1BC640u;
    {
        const bool branch_taken_0x1bc640 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1BC644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC640u;
        // 0x1bc644: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc640) {
            ctx->pc = 0x1BCD98u;
            goto label_1bcd98;
        }
    }
    ctx->pc = 0x1BC648u;
    // 0x1bc648: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x1BC648u;
    {
        const bool branch_taken_0x1bc648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc648) {
            ctx->pc = 0x1BC858u;
            goto label_1bc858;
        }
    }
    ctx->pc = 0x1BC650u;
label_1bc650:
    // 0x1bc650: 0x1080003f  beqz        $a0, . + 4 + (0x3F << 2)
    ctx->pc = 0x1BC650u;
    {
        const bool branch_taken_0x1bc650 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC650u;
        // 0x1bc654: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc650) {
            ctx->pc = 0x1BC750u;
            goto label_1bc750;
        }
    }
    ctx->pc = 0x1BC658u;
    // 0x1bc658: 0x3404ff80  ori         $a0, $zero, 0xFF80
    ctx->pc = 0x1bc658u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x1bc65c: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x1bc65cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x1bc660: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1bc660u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1bc664: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1bc664u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1bc668: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1bc668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1bc66c: 0xdca540c0  ld          $a1, 0x40C0($a1)
    ctx->pc = 0x1bc66cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 5), 16576)));
    // 0x1bc670: 0xc047e4c  jal         func_11F930
    ctx->pc = 0x1BC670u;
    SET_GPR_U32(ctx, 31, 0x1BC678u);
    ctx->pc = 0x1BC674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC670u;
    // 0x1bc674: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F930u, 0x1BC670u, 0x1BC678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC678u;
label_1bc678:
    // 0x1bc678: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bc678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc67c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bc67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc680: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1BC680u;
    SET_GPR_U32(ctx, 31, 0x1BC688u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1BC680u, 0x1BC688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC688u;
label_1bc688:
    // 0x1bc688: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1BC688u;
    {
        const bool branch_taken_0x1bc688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC688u;
        // 0x1bc68c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc688) {
            ctx->pc = 0x1BC6BCu;
            goto label_1bc6bc;
        }
    }
    ctx->pc = 0x1BC690u;
label_1bc690:
    // 0x1bc690: 0x34048048  ori         $a0, $zero, 0x8048
    ctx->pc = 0x1bc690u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x1bc694: 0x423fc  dsll32      $a0, $a0, 15
    ctx->pc = 0x1bc694u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 15));
    // 0x1bc698: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bc698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc69c: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1BC69Cu;
    SET_GPR_U32(ctx, 31, 0x1BC6A4u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1BC69Cu, 0x1BC6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC6A4u;
label_1bc6a4:
    // 0x1bc6a4: 0x34048048  ori         $a0, $zero, 0x8048
    ctx->pc = 0x1bc6a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x1bc6a8: 0x423fc  dsll32      $a0, $a0, 15
    ctx->pc = 0x1bc6a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 15));
    // 0x1bc6ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bc6acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc6b0: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1BC6B0u;
    SET_GPR_U32(ctx, 31, 0x1BC6B8u);
    ctx->pc = 0x1BC6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC6B0u;
    // 0x1bc6b4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1BC6B0u, 0x1BC6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC6B8u;
label_1bc6b8:
    // 0x1bc6b8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1bc6b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bc6bc:
    // 0x1bc6bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bc6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc6c0: 0xc047f26  jal         func_11FC98
    ctx->pc = 0x1BC6C0u;
    SET_GPR_U32(ctx, 31, 0x1BC6C8u);
    ctx->pc = 0x11FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FC98u, 0x1BC6C0u, 0x1BC6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC6C8u;
label_1bc6c8:
    // 0x1bc6c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc6c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc6cc: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x1BC6CCu;
    SET_GPR_U32(ctx, 31, 0x1BC6D4u);
    ctx->pc = 0x1BC6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC6CCu;
    // 0x1bc6d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x1BC6CCu, 0x1BC6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC6D4u;
label_1bc6d4:
    // 0x1bc6d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bc6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc6d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bc6d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc6dc: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1BC6DCu;
    SET_GPR_U32(ctx, 31, 0x1BC6E4u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1BC6DCu, 0x1BC6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC6E4u;
label_1bc6e4:
    // 0x1bc6e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bc6e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc6e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bc6e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc6ec: 0x26020030  addiu       $v0, $s0, 0x30
    ctx->pc = 0x1bc6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1bc6f0: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x1bc6f0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bc6f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bc6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc6f8: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1BC6F8u;
    SET_GPR_U32(ctx, 31, 0x1BC700u);
    ctx->pc = 0x1BC6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC6F8u;
    // 0x1bc6fc: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1BC6F8u, 0x1BC700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC700u;
label_1bc700:
    // 0x1bc700: 0x4400292  bltz        $v0, . + 4 + (0x292 << 2)
    ctx->pc = 0x1BC700u;
    {
        const bool branch_taken_0x1bc700 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1BC704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC700u;
        // 0x1bc704: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc700) {
            ctx->pc = 0x1BD14Cu;
            goto label_1bd14c;
        }
    }
    ctx->pc = 0x1BC708u;
    // 0x1bc708: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x1bc708u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x1bc70c: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x1bc70cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x1bc710: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bc710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc714: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1BC714u;
    SET_GPR_U32(ctx, 31, 0x1BC71Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1BC714u, 0x1BC71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC71Cu;
label_1bc71c:
    // 0x1bc71c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bc71cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc720: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bc720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc724: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1BC724u;
    SET_GPR_U32(ctx, 31, 0x1BC72Cu);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1BC724u, 0x1BC72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC72Cu;
label_1bc72c:
    // 0x1bc72c: 0x4400099  bltz        $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x1BC72Cu;
    {
        const bool branch_taken_0x1bc72c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1BC730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC72Cu;
        // 0x1bc730: 0x24030039  addiu       $v1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc72c) {
            ctx->pc = 0x1BC994u;
            goto label_1bc994;
        }
    }
    ctx->pc = 0x1BC734u;
    // 0x1bc734: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1bc734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bc738: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1bc738u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1bc73c: 0x264102a  slt         $v0, $s3, $a0
    ctx->pc = 0x1bc73cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1bc740: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x1BC740u;
    {
        const bool branch_taken_0x1bc740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC740u;
        // 0x1bc744: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc740) {
            ctx->pc = 0x1BC690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc690;
        }
    }
    ctx->pc = 0x1BC748u;
    // 0x1bc748: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1BC748u;
    {
        const bool branch_taken_0x1bc748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc748) {
            ctx->pc = 0x1BC858u;
            goto label_1bc858;
        }
    }
    ctx->pc = 0x1BC750u;
label_1bc750:
    // 0x1bc750: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bc750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc754: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1bc754u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1bc758: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1bc758u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1bc75c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1bc75cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1bc760: 0xdc8440c0  ld          $a0, 0x40C0($a0)
    ctx->pc = 0x1bc760u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 4), 16576)));
    // 0x1bc764: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1BC764u;
    SET_GPR_U32(ctx, 31, 0x1BC76Cu);
    ctx->pc = 0x1BC768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC764u;
    // 0x1bc768: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1BC764u, 0x1BC76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC76Cu;
label_1bc76c:
    // 0x1bc76c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1bc76cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bc770:
    // 0x1bc770: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bc770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc774: 0xc047f26  jal         func_11FC98
    ctx->pc = 0x1BC774u;
    SET_GPR_U32(ctx, 31, 0x1BC77Cu);
    ctx->pc = 0x11FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FC98u, 0x1BC774u, 0x1BC77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC77Cu;
label_1bc77c:
    // 0x1bc77c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc77cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc780: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x1BC780u;
    SET_GPR_U32(ctx, 31, 0x1BC788u);
    ctx->pc = 0x1BC784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC780u;
    // 0x1bc784: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x1BC780u, 0x1BC788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC788u;
label_1bc788:
    // 0x1bc788: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bc788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc78c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bc78cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc790: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1BC790u;
    SET_GPR_U32(ctx, 31, 0x1BC798u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1BC790u, 0x1BC798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC798u;
label_1bc798:
    // 0x1bc798: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bc798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc79c: 0x26020030  addiu       $v0, $s0, 0x30
    ctx->pc = 0x1bc79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1bc7a0: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x1bc7a0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bc7a4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1bc7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bc7a8: 0x16640023  bne         $s3, $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1BC7A8u;
    {
        const bool branch_taken_0x1bc7a8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 4));
        ctx->pc = 0x1BC7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC7A8u;
        // 0x1bc7ac: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc7a8) {
            ctx->pc = 0x1BC838u;
            goto label_1bc838;
        }
    }
    ctx->pc = 0x1BC7B0u;
    // 0x1bc7b0: 0x3404ff80  ori         $a0, $zero, 0xFF80
    ctx->pc = 0x1bc7b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x1bc7b4: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x1bc7b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x1bc7b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bc7b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc7bc: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x1BC7BCu;
    SET_GPR_U32(ctx, 31, 0x1BC7C4u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x1BC7BCu, 0x1BC7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC7C4u;
label_1bc7c4:
    // 0x1bc7c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bc7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc7c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bc7c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc7cc: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1BC7CCu;
    SET_GPR_U32(ctx, 31, 0x1BC7D4u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1BC7CCu, 0x1BC7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC7D4u;
label_1bc7d4:
    // 0x1bc7d4: 0x1c40006f  bgtz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x1BC7D4u;
    {
        const bool branch_taken_0x1bc7d4 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1BC7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC7D4u;
        // 0x1bc7d8: 0x24030039  addiu       $v1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc7d4) {
            ctx->pc = 0x1BC994u;
            goto label_1bc994;
        }
    }
    ctx->pc = 0x1BC7DCu;
    // 0x1bc7dc: 0x3404ff80  ori         $a0, $zero, 0xFF80
    ctx->pc = 0x1bc7dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x1bc7e0: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x1bc7e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x1bc7e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bc7e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc7e8: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1BC7E8u;
    SET_GPR_U32(ctx, 31, 0x1BC7F0u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1BC7E8u, 0x1BC7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC7F0u;
label_1bc7f0:
    // 0x1bc7f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bc7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc7f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bc7f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc7f8: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1BC7F8u;
    SET_GPR_U32(ctx, 31, 0x1BC800u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1BC7F8u, 0x1BC800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC800u;
label_1bc800:
    // 0x1bc800: 0x4410015  bgez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1BC800u;
    {
        const bool branch_taken_0x1bc800 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1BC804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC800u;
        // 0x1bc804: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc800) {
            ctx->pc = 0x1BC858u;
            goto label_1bc858;
        }
    }
    ctx->pc = 0x1BC808u;
    // 0x1bc808: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x1bc808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1bc80c: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1bc80cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_1bc810:
    // 0x1bc810: 0x82a20000  lb          $v0, 0x0($s5)
    ctx->pc = 0x1bc810u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1bc814: 0x0  nop
    ctx->pc = 0x1bc814u;
    // NOP
    // 0x1bc818: 0x0  nop
    ctx->pc = 0x1bc818u;
    // NOP
    // 0x1bc81c: 0x0  nop
    ctx->pc = 0x1bc81cu;
    // NOP
    // 0x1bc820: 0x0  nop
    ctx->pc = 0x1bc820u;
    // NOP
    // 0x1bc824: 0x5043fffa  beql        $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BC824u;
    {
        const bool branch_taken_0x1bc824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bc824) {
            ctx->pc = 0x1BC828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BC824u;
            // 0x1bc828: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BC810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc810;
        }
    }
    ctx->pc = 0x1BC82Cu;
    // 0x1bc82c: 0x10000246  b           . + 4 + (0x246 << 2)
    ctx->pc = 0x1BC82Cu;
    {
        const bool branch_taken_0x1bc82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC82Cu;
        // 0x1bc830: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc82c) {
            ctx->pc = 0x1BD148u;
            goto label_1bd148;
        }
    }
    ctx->pc = 0x1BC834u;
    // 0x1bc834: 0x0  nop
    ctx->pc = 0x1bc834u;
    // NOP
label_1bc838:
    // 0x1bc838: 0x34048048  ori         $a0, $zero, 0x8048
    ctx->pc = 0x1bc838u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x1bc83c: 0x423fc  dsll32      $a0, $a0, 15
    ctx->pc = 0x1bc83cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 15));
    // 0x1bc840: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bc840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc844: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1BC844u;
    SET_GPR_U32(ctx, 31, 0x1BC84Cu);
    ctx->pc = 0x1BC848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC844u;
    // 0x1bc848: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1BC844u, 0x1BC84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC84Cu;
label_1bc84c:
    // 0x1bc84c: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x1BC84Cu;
    {
        const bool branch_taken_0x1bc84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC84Cu;
        // 0x1bc850: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc84c) {
            ctx->pc = 0x1BC770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc770;
        }
    }
    ctx->pc = 0x1BC854u;
    // 0x1bc854: 0x0  nop
    ctx->pc = 0x1bc854u;
    // NOP
label_1bc858:
    // 0x1bc858: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x1bc858u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc85c: 0x8fbe002c  lw          $fp, 0x2C($sp)
    ctx->pc = 0x1bc85cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1bc860: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1bc860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1bc864: 0x8fb50054  lw          $s5, 0x54($sp)
    ctx->pc = 0x1bc864u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_1bc868:
    // 0x1bc868: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1bc868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1bc86c:
    // 0x1bc86c: 0x460006a  bltz        $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x1BC86Cu;
    {
        const bool branch_taken_0x1bc86c = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1BC870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC86Cu;
        // 0x1bc870: 0x2bc2000f  slti        $v0, $fp, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc86c) {
            ctx->pc = 0x1BCA18u;
            goto label_1bca18;
        }
    }
    ctx->pc = 0x1BC874u;
    // 0x1bc874: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x1BC874u;
    {
        const bool branch_taken_0x1bc874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC874u;
        // 0x1bc878: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc874) {
            ctx->pc = 0x1BCA1Cu;
            goto label_1bca1c;
        }
    }
    ctx->pc = 0x1BC87Cu;
    // 0x1bc87c: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1bc87cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1bc880: 0x1e10c0  sll         $v0, $fp, 3
    ctx->pc = 0x1bc880u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 3));
    // 0x1bc884: 0x3c11003b  lui         $s1, 0x3B
    ctx->pc = 0x1bc884u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)59 << 16));
    // 0x1bc888: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1bc888u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1bc88c: 0xde3140c8  ld          $s1, 0x40C8($s1)
    ctx->pc = 0x1bc88cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 17), 16584)));
    // 0x1bc890: 0x4610015  bgez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1BC890u;
    {
        const bool branch_taken_0x1bc890 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1BC894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC890u;
        // 0x1bc894: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc890) {
            ctx->pc = 0x1BC8E8u;
            goto label_1bc8e8;
        }
    }
    ctx->pc = 0x1BC898u;
    // 0x1bc898: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1bc898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bc89c: 0x1c800012  bgtz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BC89Cu;
    {
        const bool branch_taken_0x1bc89c = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x1bc89c) {
            ctx->pc = 0x1BC8E8u;
            goto label_1bc8e8;
        }
    }
    ctx->pc = 0x1BC8A4u;
    // 0x1bc8a4: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x1bc8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x1bc8a8: 0x480013b  bltz        $a0, . + 4 + (0x13B << 2)
    ctx->pc = 0x1BC8A8u;
    {
        const bool branch_taken_0x1bc8a8 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1BC8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC8A8u;
        // 0x1bc8ac: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc8a8) {
            ctx->pc = 0x1BCD98u;
            goto label_1bcd98;
        }
    }
    ctx->pc = 0x1BC8B0u;
    // 0x1bc8b0: 0x34058028  ori         $a1, $zero, 0x8028
    ctx->pc = 0x1bc8b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32808);
    // 0x1bc8b4: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x1bc8b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x1bc8b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bc8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc8bc: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1BC8BCu;
    SET_GPR_U32(ctx, 31, 0x1BC8C4u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1BC8BCu, 0x1BC8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC8C4u;
label_1bc8c4:
    // 0x1bc8c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bc8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc8c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bc8c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc8cc: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1BC8CCu;
    SET_GPR_U32(ctx, 31, 0x1BC8D4u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1BC8CCu, 0x1BC8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC8D4u;
label_1bc8d4:
    // 0x1bc8d4: 0x18400131  blez        $v0, . + 4 + (0x131 << 2)
    ctx->pc = 0x1BC8D4u;
    {
        const bool branch_taken_0x1bc8d4 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1BC8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC8D4u;
        // 0x1bc8d8: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc8d4) {
            ctx->pc = 0x1BCD9Cu;
            goto label_1bcd9c;
        }
    }
    ctx->pc = 0x1BC8DCu;
    // 0x1bc8dc: 0x10000132  b           . + 4 + (0x132 << 2)
    ctx->pc = 0x1BC8DCu;
    {
        const bool branch_taken_0x1bc8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC8DCu;
        // 0x1bc8e0: 0x8fa30054  lw          $v1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc8dc) {
            ctx->pc = 0x1BCDA8u;
            goto label_1bcda8;
        }
    }
    ctx->pc = 0x1BC8E4u;
    // 0x1bc8e4: 0x0  nop
    ctx->pc = 0x1bc8e4u;
    // NOP
label_1bc8e8:
    // 0x1bc8e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bc8e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc8ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bc8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc8f0: 0xc047e4c  jal         func_11F930
    ctx->pc = 0x1BC8F0u;
    SET_GPR_U32(ctx, 31, 0x1BC8F8u);
    ctx->pc = 0x11F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F930u, 0x1BC8F0u, 0x1BC8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC8F8u;
label_1bc8f8:
    // 0x1bc8f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bc8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc8fc: 0xc047f26  jal         func_11FC98
    ctx->pc = 0x1BC8FCu;
    SET_GPR_U32(ctx, 31, 0x1BC904u);
    ctx->pc = 0x11FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FC98u, 0x1BC8FCu, 0x1BC904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC904u;
label_1bc904:
    // 0x1bc904: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc908: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x1BC908u;
    SET_GPR_U32(ctx, 31, 0x1BC910u);
    ctx->pc = 0x1BC90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC908u;
    // 0x1bc90c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x1BC908u, 0x1BC910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC910u;
label_1bc910:
    // 0x1bc910: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bc910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc914: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bc914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc918: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1BC918u;
    SET_GPR_U32(ctx, 31, 0x1BC920u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1BC918u, 0x1BC920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC920u;
label_1bc920:
    // 0x1bc920: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bc920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc924: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bc924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc928: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1BC928u;
    SET_GPR_U32(ctx, 31, 0x1BC930u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1BC928u, 0x1BC930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC930u;
label_1bc930:
    // 0x1bc930: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bc930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc934: 0x26020030  addiu       $v0, $s0, 0x30
    ctx->pc = 0x1bc934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1bc938: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x1bc938u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bc93c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1bc93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bc940: 0x16620027  bne         $s3, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1BC940u;
    {
        const bool branch_taken_0x1bc940 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BC944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC940u;
        // 0x1bc944: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc940) {
            ctx->pc = 0x1BC9E0u;
            goto label_1bc9e0;
        }
    }
    ctx->pc = 0x1BC948u;
    // 0x1bc948: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1bc948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc94c: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x1BC94Cu;
    SET_GPR_U32(ctx, 31, 0x1BC954u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x1BC94Cu, 0x1BC954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC954u;
label_1bc954:
    // 0x1bc954: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bc954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc958: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1bc958u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc95c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1bc95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc960: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1BC960u;
    SET_GPR_U32(ctx, 31, 0x1BC968u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1BC960u, 0x1BC968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC968u;
label_1bc968:
    // 0x1bc968: 0x1c40000a  bgtz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BC968u;
    {
        const bool branch_taken_0x1bc968 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1BC96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC968u;
        // 0x1bc96c: 0x24030039  addiu       $v1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc968) {
            ctx->pc = 0x1BC994u;
            goto label_1bc994;
        }
    }
    ctx->pc = 0x1BC970u;
    // 0x1bc970: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1bc970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc974: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bc974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc978: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1BC978u;
    SET_GPR_U32(ctx, 31, 0x1BC980u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1BC978u, 0x1BC980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC980u;
label_1bc980:
    // 0x1bc980: 0x144001f2  bnez        $v0, . + 4 + (0x1F2 << 2)
    ctx->pc = 0x1BC980u;
    {
        const bool branch_taken_0x1bc980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC980u;
        // 0x1bc984: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc980) {
            ctx->pc = 0x1BD14Cu;
            goto label_1bd14c;
        }
    }
    ctx->pc = 0x1BC988u;
    // 0x1bc988: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1bc988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1bc98c: 0x104001ef  beqz        $v0, . + 4 + (0x1EF << 2)
    ctx->pc = 0x1BC98Cu;
    {
        const bool branch_taken_0x1bc98c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC98Cu;
        // 0x1bc990: 0x24030039  addiu       $v1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc98c) {
            ctx->pc = 0x1BD14Cu;
            goto label_1bd14c;
        }
    }
    ctx->pc = 0x1BC994u;
label_1bc994:
    // 0x1bc994: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1bc994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1bc998: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1bc998u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x1bc99c: 0x0  nop
    ctx->pc = 0x1bc99cu;
    // NOP
label_1bc9a0:
    // 0x1bc9a0: 0x82a20000  lb          $v0, 0x0($s5)
    ctx->pc = 0x1bc9a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1bc9a4: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1BC9A4u;
    {
        const bool branch_taken_0x1bc9a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1BC9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC9A4u;
        // 0x1bc9a8: 0x92a40000  lbu         $a0, 0x0($s5) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc9a4) {
            ctx->pc = 0x1BC9D0u;
            goto label_1bc9d0;
        }
    }
    ctx->pc = 0x1BC9ACu;
    // 0x1bc9ac: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x1bc9acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1bc9b0: 0x0  nop
    ctx->pc = 0x1bc9b0u;
    // NOP
    // 0x1bc9b4: 0x0  nop
    ctx->pc = 0x1bc9b4u;
    // NOP
    // 0x1bc9b8: 0x0  nop
    ctx->pc = 0x1bc9b8u;
    // NOP
    // 0x1bc9bc: 0x56a4fff8  bnel        $s5, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1BC9BCu;
    {
        const bool branch_taken_0x1bc9bc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 4));
        if (branch_taken_0x1bc9bc) {
            ctx->pc = 0x1BC9C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BC9BCu;
            // 0x1bc9c0: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BC9A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc9a0;
        }
    }
    ctx->pc = 0x1BC9C4u;
    // 0x1bc9c4: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x1bc9c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1bc9c8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1bc9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc9cc: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x1bc9ccu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_1bc9d0:
    // 0x1bc9d0: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1bc9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1bc9d4: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x1bc9d4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bc9d8: 0x100001db  b           . + 4 + (0x1DB << 2)
    ctx->pc = 0x1BC9D8u;
    {
        const bool branch_taken_0x1bc9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC9D8u;
        // 0x1bc9dc: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc9d8) {
            ctx->pc = 0x1BD148u;
            goto label_1bd148;
        }
    }
    ctx->pc = 0x1BC9E0u;
label_1bc9e0:
    // 0x1bc9e0: 0x34048048  ori         $a0, $zero, 0x8048
    ctx->pc = 0x1bc9e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x1bc9e4: 0x423fc  dsll32      $a0, $a0, 15
    ctx->pc = 0x1bc9e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 15));
    // 0x1bc9e8: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1BC9E8u;
    SET_GPR_U32(ctx, 31, 0x1BC9F0u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1BC9E8u, 0x1BC9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC9F0u;
label_1bc9f0:
    // 0x1bc9f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bc9f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc9f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bc9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc9f8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1bc9f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc9fc: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1BC9FCu;
    SET_GPR_U32(ctx, 31, 0x1BCA04u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1BC9FCu, 0x1BCA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCA04u;
label_1bca04:
    // 0x1bca04: 0x104001d0  beqz        $v0, . + 4 + (0x1D0 << 2)
    ctx->pc = 0x1BCA04u;
    {
        const bool branch_taken_0x1bca04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCA04u;
        // 0x1bca08: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bca04) {
            ctx->pc = 0x1BD148u;
            goto label_1bd148;
        }
    }
    ctx->pc = 0x1BCA0Cu;
    // 0x1bca0c: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x1BCA0Cu;
    {
        const bool branch_taken_0x1bca0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bca0c) {
            ctx->pc = 0x1BC8E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc8e8;
        }
    }
    ctx->pc = 0x1BCA14u;
    // 0x1bca14: 0x0  nop
    ctx->pc = 0x1bca14u;
    // NOP
label_1bca18:
    // 0x1bca18: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1bca18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1bca1c:
    // 0x1bca1c: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x1bca1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1bca20: 0x8fb10018  lw          $s1, 0x18($sp)
    ctx->pc = 0x1bca20u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bca24: 0x28560002  slti        $s6, $v0, 0x2
    ctx->pc = 0x1bca24u;
    SET_GPR_U64(ctx, 22, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1bca28: 0x8fb2001c  lw          $s2, 0x1C($sp)
    ctx->pc = 0x1bca28u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1bca2c: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x1bca2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x1bca30: 0x10800028  beqz        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1BCA30u;
    {
        const bool branch_taken_0x1bca30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCA30u;
        // 0x1bca34: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bca30) {
            ctx->pc = 0x1BCAD4u;
            goto label_1bcad4;
        }
    }
    ctx->pc = 0x1BCA38u;
    // 0x1bca38: 0x52c00009  beql        $s6, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BCA38u;
    {
        const bool branch_taken_0x1bca38 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bca38) {
            ctx->pc = 0x1BCA3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCA38u;
            // 0x1bca3c: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BCA60u;
            goto label_1bca60;
        }
    }
    ctx->pc = 0x1BCA40u;
    // 0x1bca40: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x1bca40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bca44: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BCA44u;
    {
        const bool branch_taken_0x1bca44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCA44u;
        // 0x1bca48: 0x24730433  addiu       $s3, $v1, 0x433 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 1075));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bca44) {
            ctx->pc = 0x1BCAACu;
            goto label_1bcaac;
        }
    }
    ctx->pc = 0x1BCA4Cu;
    // 0x1bca4c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1bca4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bca50: 0x24020036  addiu       $v0, $zero, 0x36
    ctx->pc = 0x1bca50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1bca54: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1BCA54u;
    {
        const bool branch_taken_0x1bca54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCA54u;
        // 0x1bca58: 0x439823  subu        $s3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bca54) {
            ctx->pc = 0x1BCAACu;
            goto label_1bcaac;
        }
    }
    ctx->pc = 0x1BCA5Cu;
    // 0x1bca5c: 0x0  nop
    ctx->pc = 0x1bca5cu;
    // NOP
label_1bca60:
    // 0x1bca60: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x1bca60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1bca64: 0x2470ffff  addiu       $s0, $v1, -0x1
    ctx->pc = 0x1bca64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1bca68: 0x90102a  slt         $v0, $a0, $s0
    ctx->pc = 0x1bca68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1bca6c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BCA6Cu;
    {
        const bool branch_taken_0x1bca6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCA6Cu;
        // 0x1bca70: 0x909023  subu        $s2, $a0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bca6c) {
            ctx->pc = 0x1BCA94u;
            goto label_1bca94;
        }
    }
    ctx->pc = 0x1BCA74u;
    // 0x1bca74: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1bca74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1bca78: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1bca78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bca7c: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x1bca7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1bca80: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x1bca80u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1bca84: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1bca84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1bca88: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1bca88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1bca8c: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x1bca8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x1bca90: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x1bca90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
label_1bca94:
    // 0x1bca94: 0x8fb30020  lw          $s3, 0x20($sp)
    ctx->pc = 0x1bca94u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bca98: 0x6610005  bgez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BCA98u;
    {
        const bool branch_taken_0x1bca98 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x1BCA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCA98u;
        // 0x1bca9c: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bca98) {
            ctx->pc = 0x1BCAB0u;
            goto label_1bcab0;
        }
    }
    ctx->pc = 0x1BCAA0u;
    // 0x1bcaa0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1bcaa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bcaa4: 0x938823  subu        $s1, $a0, $s3
    ctx->pc = 0x1bcaa4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x1bcaa8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1bcaa8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bcaac:
    // 0x1bcaac: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1bcaacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_1bcab0:
    // 0x1bcab0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1bcab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcab4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bcab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bcab8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1bcab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1bcabc: 0xc06fd38  jal         func_1BF4E0
    ctx->pc = 0x1BCABCu;
    SET_GPR_U32(ctx, 31, 0x1BCAC4u);
    ctx->pc = 0x1BCAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCABCu;
    // 0x1bcac0: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF4E0u, 0x1BCABCu, 0x1BCAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCAC4u;
label_1bcac4:
    // 0x1bcac4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1bcac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bcac8: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1bcac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x1bcacc: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x1bcaccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1bcad0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1bcad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_1bcad4:
    // 0x1bcad4: 0x1a20000d  blez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x1BCAD4u;
    {
        const bool branch_taken_0x1bcad4 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x1BCAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCAD4u;
        // 0x1bcad8: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcad4) {
            ctx->pc = 0x1BCB0Cu;
            goto label_1bcb0c;
        }
    }
    ctx->pc = 0x1BCADCu;
    // 0x1bcadc: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x1bcadcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1bcae0: 0x1880000a  blez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BCAE0u;
    {
        const bool branch_taken_0x1bcae0 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1BCAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCAE0u;
        // 0x1bcae4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcae0) {
            ctx->pc = 0x1BCB0Cu;
            goto label_1bcb0c;
        }
    }
    ctx->pc = 0x1BCAE8u;
    // 0x1bcae8: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x1bcae8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1bcaec: 0x222980b  movn        $s3, $s1, $v0
    ctx->pc = 0x1bcaecu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 17));
    // 0x1bcaf0: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1bcaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bcaf4: 0x932023  subu        $a0, $a0, $s3
    ctx->pc = 0x1bcaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x1bcaf8: 0x2338823  subu        $s1, $s1, $s3
    ctx->pc = 0x1bcaf8u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1bcafc: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x1bcafcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1bcb00: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x1bcb00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x1bcb04: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1bcb04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1bcb08: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x1bcb08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1bcb0c:
    // 0x1bcb0c: 0x18600023  blez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1BCB0Cu;
    {
        const bool branch_taken_0x1bcb0c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1BCB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCB0Cu;
        // 0x1bcb10: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcb0c) {
            ctx->pc = 0x1BCB9Cu;
            goto label_1bcb9c;
        }
    }
    ctx->pc = 0x1BCB14u;
    // 0x1bcb14: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x1bcb14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1bcb18: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1BCB18u;
    {
        const bool branch_taken_0x1bcb18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCB18u;
        // 0x1bcb1c: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcb18) {
            ctx->pc = 0x1BCB88u;
            goto label_1bcb88;
        }
    }
    ctx->pc = 0x1BCB20u;
    // 0x1bcb20: 0x1a400010  blez        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x1BCB20u;
    {
        const bool branch_taken_0x1bcb20 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x1BCB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCB20u;
        // 0x1bcb24: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcb20) {
            ctx->pc = 0x1BCB64u;
            goto label_1bcb64;
        }
    }
    ctx->pc = 0x1BCB28u;
    // 0x1bcb28: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x1bcb28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1bcb2c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1bcb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcb30: 0xc06fdca  jal         func_1BF728
    ctx->pc = 0x1BCB30u;
    SET_GPR_U32(ctx, 31, 0x1BCB38u);
    ctx->pc = 0x1BCB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCB30u;
    // 0x1bcb34: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF728u, 0x1BCB30u, 0x1BCB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCB38u;
label_1bcb38:
    // 0x1bcb38: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1bcb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcb3c: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x1bcb3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1bcb40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bcb40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcb44: 0xc06fd46  jal         func_1BF518
    ctx->pc = 0x1BCB44u;
    SET_GPR_U32(ctx, 31, 0x1BCB4Cu);
    ctx->pc = 0x1BCB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCB44u;
    // 0x1bcb48: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF518u, 0x1BCB44u, 0x1BCB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCB4Cu;
label_1bcb4c:
    // 0x1bcb4c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1bcb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcb50: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1bcb50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1bcb54: 0xc06fc4e  jal         func_1BF138
    ctx->pc = 0x1BCB54u;
    SET_GPR_U32(ctx, 31, 0x1BCB5Cu);
    ctx->pc = 0x1BCB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCB54u;
    // 0x1bcb58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF138u, 0x1BCB54u, 0x1BCB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCB5Cu;
label_1bcb5c:
    // 0x1bcb5c: 0xafb00044  sw          $s0, 0x44($sp)
    ctx->pc = 0x1bcb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 16));
    // 0x1bcb60: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1bcb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1bcb64:
    // 0x1bcb64: 0x528023  subu        $s0, $v0, $s2
    ctx->pc = 0x1bcb64u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1bcb68: 0x5200000c  beql        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1BCB68u;
    {
        const bool branch_taken_0x1bcb68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcb68) {
            ctx->pc = 0x1BCB6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCB68u;
            // 0x1bcb6c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BCB9Cu;
            goto label_1bcb9c;
        }
    }
    ctx->pc = 0x1BCB70u;
    // 0x1bcb70: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1bcb70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1bcb74: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1bcb74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcb78: 0xc06fdca  jal         func_1BF728
    ctx->pc = 0x1BCB78u;
    SET_GPR_U32(ctx, 31, 0x1BCB80u);
    ctx->pc = 0x1BCB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCB78u;
    // 0x1bcb7c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF728u, 0x1BCB78u, 0x1BCB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCB80u;
label_1bcb80:
    // 0x1bcb80: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1BCB80u;
    {
        const bool branch_taken_0x1bcb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCB80u;
        // 0x1bcb84: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcb80) {
            ctx->pc = 0x1BCB98u;
            goto label_1bcb98;
        }
    }
    ctx->pc = 0x1BCB88u;
label_1bcb88:
    // 0x1bcb88: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1bcb88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcb8c: 0xc06fdca  jal         func_1BF728
    ctx->pc = 0x1BCB8Cu;
    SET_GPR_U32(ctx, 31, 0x1BCB94u);
    ctx->pc = 0x1BCB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCB8Cu;
    // 0x1bcb90: 0x8fa6001c  lw          $a2, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF728u, 0x1BCB8Cu, 0x1BCB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCB94u;
label_1bcb94:
    // 0x1bcb94: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1bcb94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_1bcb98:
    // 0x1bcb98: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1bcb98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1bcb9c:
    // 0x1bcb9c: 0xc06fd38  jal         func_1BF4E0
    ctx->pc = 0x1BCB9Cu;
    SET_GPR_U32(ctx, 31, 0x1BCBA4u);
    ctx->pc = 0x1BCBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCB9Cu;
    // 0x1bcba0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF4E0u, 0x1BCB9Cu, 0x1BCBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCBA4u;
label_1bcba4:
    // 0x1bcba4: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x1bcba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1bcba8: 0x18600006  blez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BCBA8u;
    {
        const bool branch_taken_0x1bcba8 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1BCBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCBA8u;
        // 0x1bcbac: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcba8) {
            ctx->pc = 0x1BCBC4u;
            goto label_1bcbc4;
        }
    }
    ctx->pc = 0x1BCBB0u;
    // 0x1bcbb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bcbb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcbb4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1bcbb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcbb8: 0xc06fdca  jal         func_1BF728
    ctx->pc = 0x1BCBB8u;
    SET_GPR_U32(ctx, 31, 0x1BCBC0u);
    ctx->pc = 0x1BCBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCBB8u;
    // 0x1bcbbc: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF728u, 0x1BCBB8u, 0x1BCBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCBC0u;
label_1bcbc0:
    // 0x1bcbc0: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1bcbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
label_1bcbc4:
    // 0x1bcbc4: 0x12c00011  beqz        $s6, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BCBC4u;
    {
        const bool branch_taken_0x1bcbc4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCBC4u;
        // 0x1bcbc8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcbc4) {
            ctx->pc = 0x1BCC0Cu;
            goto label_1bcc0c;
        }
    }
    ctx->pc = 0x1BCBCCu;
    // 0x1bcbcc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1bcbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bcbd0: 0x2133a  dsrl        $v0, $v0, 12
    ctx->pc = 0x1bcbd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 12);
    // 0x1bcbd4: 0x2821024  and         $v0, $s4, $v0
    ctx->pc = 0x1bcbd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
    // 0x1bcbd8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1BCBD8u;
    {
        const bool branch_taken_0x1bcbd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCBD8u;
        // 0x1bcbdc: 0x8fa3003c  lw          $v1, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcbd8) {
            ctx->pc = 0x1BCC10u;
            goto label_1bcc10;
        }
    }
    ctx->pc = 0x1BCBE0u;
    // 0x1bcbe0: 0x14103f  dsra32      $v0, $s4, 0
    ctx->pc = 0x1bcbe0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 20) >> (32 + 0));
    // 0x1bcbe4: 0x3c037ff0  lui         $v1, 0x7FF0
    ctx->pc = 0x1bcbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32752 << 16));
    // 0x1bcbe8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1bcbe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1bcbec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BCBECu;
    {
        const bool branch_taken_0x1bcbec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCBECu;
        // 0x1bcbf0: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcbec) {
            ctx->pc = 0x1BCC0Cu;
            goto label_1bcc0c;
        }
    }
    ctx->pc = 0x1BCBF4u;
    // 0x1bcbf4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1bcbf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bcbf8: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1bcbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1bcbfc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1bcbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1bcc00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bcc00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bcc04: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1bcc04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x1bcc08: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1bcc08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
label_1bcc0c:
    // 0x1bcc0c: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x1bcc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_1bcc10:
    // 0x1bcc10: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BCC10u;
    {
        const bool branch_taken_0x1bcc10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC10u;
        // 0x1bcc14: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcc10) {
            ctx->pc = 0x1BCC38u;
            goto label_1bcc38;
        }
    }
    ctx->pc = 0x1BCC18u;
    // 0x1bcc18: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x1bcc18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1bcc1c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1bcc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1bcc20: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1bcc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1bcc24: 0xc06fce8  jal         func_1BF3A0
    ctx->pc = 0x1BCC24u;
    SET_GPR_U32(ctx, 31, 0x1BCC2Cu);
    ctx->pc = 0x1BCC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCC24u;
    // 0x1bcc28: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF3A0u, 0x1BCC24u, 0x1BCC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCC2Cu;
label_1bcc2c:
    // 0x1bcc2c: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1bcc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1bcc30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BCC30u;
    {
        const bool branch_taken_0x1bcc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC30u;
        // 0x1bcc34: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcc30) {
            ctx->pc = 0x1BCC40u;
            goto label_1bcc40;
        }
    }
    ctx->pc = 0x1BCC38u;
label_1bcc38:
    // 0x1bcc38: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x1bcc38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1bcc3c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1bcc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1bcc40:
    // 0x1bcc40: 0x3053001f  andi        $s3, $v0, 0x1F
    ctx->pc = 0x1bcc40u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1bcc44: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BCC44u;
    {
        const bool branch_taken_0x1bcc44 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC44u;
        // 0x1bcc48: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcc44) {
            ctx->pc = 0x1BCC50u;
            goto label_1bcc50;
        }
    }
    ctx->pc = 0x1BCC4Cu;
    // 0x1bcc4c: 0x539823  subu        $s3, $v0, $s3
    ctx->pc = 0x1bcc4cu;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_1bcc50:
    // 0x1bcc50: 0x2a620005  slti        $v0, $s3, 0x5
    ctx->pc = 0x1bcc50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1bcc54: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BCC54u;
    {
        const bool branch_taken_0x1bcc54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC54u;
        // 0x1bcc58: 0x2a620004  slti        $v0, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcc54) {
            ctx->pc = 0x1BCC80u;
            goto label_1bcc80;
        }
    }
    ctx->pc = 0x1BCC5Cu;
    // 0x1bcc5c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1bcc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1bcc60: 0x2673fffc  addiu       $s3, $s3, -0x4
    ctx->pc = 0x1bcc60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
    // 0x1bcc64: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1bcc64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bcc68: 0x2338821  addu        $s1, $s1, $s3
    ctx->pc = 0x1bcc68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1bcc6c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1bcc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1bcc70: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x1bcc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1bcc74: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1bcc74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1bcc78: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1BCC78u;
    {
        const bool branch_taken_0x1bcc78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC78u;
        // 0x1bcc7c: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcc78) {
            ctx->pc = 0x1BCCA8u;
            goto label_1bcca8;
        }
    }
    ctx->pc = 0x1BCC80u;
label_1bcc80:
    // 0x1bcc80: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BCC80u;
    {
        const bool branch_taken_0x1bcc80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC80u;
        // 0x1bcc84: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcc80) {
            ctx->pc = 0x1BCCACu;
            goto label_1bccac;
        }
    }
    ctx->pc = 0x1BCC88u;
    // 0x1bcc88: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x1bcc88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1bcc8c: 0x2673001c  addiu       $s3, $s3, 0x1C
    ctx->pc = 0x1bcc8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
    // 0x1bcc90: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1bcc90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bcc94: 0x2338821  addu        $s1, $s1, $s3
    ctx->pc = 0x1bcc94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1bcc98: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x1bcc98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x1bcc9c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1bcc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1bcca0: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x1bcca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x1bcca4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1bcca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_1bcca8:
    // 0x1bcca8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1bcca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1bccac:
    // 0x1bccac: 0x58600007  blezl       $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BCCACu;
    {
        const bool branch_taken_0x1bccac = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1bccac) {
            ctx->pc = 0x1BCCB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCCACu;
            // 0x1bccb0: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BCCCCu;
            goto label_1bcccc;
        }
    }
    ctx->pc = 0x1BCCB4u;
    // 0x1bccb4: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1bccb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1bccb8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1bccb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bccbc: 0xc06fe0a  jal         func_1BF828
    ctx->pc = 0x1BCCBCu;
    SET_GPR_U32(ctx, 31, 0x1BCCC4u);
    ctx->pc = 0x1BCCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCCBCu;
    // 0x1bccc0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF828u, 0x1BCCBCu, 0x1BCCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCCC4u;
label_1bccc4:
    // 0x1bccc4: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1bccc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x1bccc8: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x1bccc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_1bcccc:
    // 0x1bcccc: 0x18800007  blez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BCCCCu;
    {
        const bool branch_taken_0x1bcccc = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1BCCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCCCCu;
        // 0x1bccd0: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcccc) {
            ctx->pc = 0x1BCCECu;
            goto label_1bccec;
        }
    }
    ctx->pc = 0x1BCCD4u;
    // 0x1bccd4: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x1bccd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bccd8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1bccd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bccdc: 0xc06fe0a  jal         func_1BF828
    ctx->pc = 0x1BCCDCu;
    SET_GPR_U32(ctx, 31, 0x1BCCE4u);
    ctx->pc = 0x1BCCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCCDCu;
    // 0x1bcce0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF828u, 0x1BCCDCu, 0x1BCCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCCE4u;
label_1bcce4:
    // 0x1bcce4: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1bcce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x1bcce8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1bcce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1bccec:
    // 0x1bccec: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1BCCECu;
    {
        const bool branch_taken_0x1bccec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCCECu;
        // 0x1bccf0: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bccec) {
            ctx->pc = 0x1BCD48u;
            goto label_1bcd48;
        }
    }
    ctx->pc = 0x1BCCF4u;
    // 0x1bccf4: 0xc06fe60  jal         func_1BF980
    ctx->pc = 0x1BCCF4u;
    SET_GPR_U32(ctx, 31, 0x1BCCFCu);
    ctx->pc = 0x1BCCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCCF4u;
    // 0x1bccf8: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF980u, 0x1BCCF4u, 0x1BCCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCCFCu;
label_1bccfc:
    // 0x1bccfc: 0x4430013  bgezl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1BCCFCu;
    {
        const bool branch_taken_0x1bccfc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1bccfc) {
            ctx->pc = 0x1BCD00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCCFCu;
            // 0x1bcd00: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BCD4Cu;
            goto label_1bcd4c;
        }
    }
    ctx->pc = 0x1BCD04u;
    // 0x1bcd04: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1bcd04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1bcd08: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1bcd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcd0c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1bcd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bcd10: 0xc06fc5a  jal         func_1BF168
    ctx->pc = 0x1BCD10u;
    SET_GPR_U32(ctx, 31, 0x1BCD18u);
    ctx->pc = 0x1BCD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCD10u;
    // 0x1bcd14: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF168u, 0x1BCD10u, 0x1BCD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCD18u;
label_1bcd18:
    // 0x1bcd18: 0x27deffff  addiu       $fp, $fp, -0x1
    ctx->pc = 0x1bcd18u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
    // 0x1bcd1c: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x1bcd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1bcd20: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BCD20u;
    {
        const bool branch_taken_0x1bcd20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCD20u;
        // 0x1bcd24: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcd20) {
            ctx->pc = 0x1BCD40u;
            goto label_1bcd40;
        }
    }
    ctx->pc = 0x1BCD28u;
    // 0x1bcd28: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x1bcd28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1bcd2c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1bcd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcd30: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1bcd30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bcd34: 0xc06fc5a  jal         func_1BF168
    ctx->pc = 0x1BCD34u;
    SET_GPR_U32(ctx, 31, 0x1BCD3Cu);
    ctx->pc = 0x1BCD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCD34u;
    // 0x1bcd38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF168u, 0x1BCD34u, 0x1BCD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCD3Cu;
label_1bcd3c:
    // 0x1bcd3c: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1bcd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_1bcd40:
    // 0x1bcd40: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1bcd40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bcd44: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x1bcd44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_1bcd48:
    // 0x1bcd48: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1bcd48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1bcd4c:
    // 0x1bcd4c: 0x1c40001c  bgtz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1BCD4Cu;
    {
        const bool branch_taken_0x1bcd4c = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1BCD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCD4Cu;
        // 0x1bcd50: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcd4c) {
            ctx->pc = 0x1BCDC0u;
            goto label_1bcdc0;
        }
    }
    ctx->pc = 0x1BCD54u;
    // 0x1bcd54: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1bcd54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bcd58: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x1bcd58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1bcd5c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1BCD5Cu;
    {
        const bool branch_taken_0x1bcd5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcd5c) {
            ctx->pc = 0x1BCDC0u;
            goto label_1bcdc0;
        }
    }
    ctx->pc = 0x1BCD64u;
    // 0x1bcd64: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1bcd64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bcd68: 0x480000b  bltz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1BCD68u;
    {
        const bool branch_taken_0x1bcd68 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1BCD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCD68u;
        // 0x1bcd6c: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcd68) {
            ctx->pc = 0x1BCD98u;
            goto label_1bcd98;
        }
    }
    ctx->pc = 0x1BCD70u;
    // 0x1bcd70: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1bcd70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcd74: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1bcd74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1bcd78: 0xc06fc5a  jal         func_1BF168
    ctx->pc = 0x1BCD78u;
    SET_GPR_U32(ctx, 31, 0x1BCD80u);
    ctx->pc = 0x1BCD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCD78u;
    // 0x1bcd7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF168u, 0x1BCD78u, 0x1BCD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCD80u;
label_1bcd80:
    // 0x1bcd80: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1bcd80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1bcd84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bcd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcd88: 0xc06fe60  jal         func_1BF980
    ctx->pc = 0x1BCD88u;
    SET_GPR_U32(ctx, 31, 0x1BCD90u);
    ctx->pc = 0x1BCD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCD88u;
    // 0x1bcd8c: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF980u, 0x1BCD88u, 0x1BCD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCD90u;
label_1bcd90:
    // 0x1bcd90: 0x5c400005  bgtzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BCD90u;
    {
        const bool branch_taken_0x1bcd90 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1bcd90) {
            ctx->pc = 0x1BCD94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCD90u;
            // 0x1bcd94: 0x8fa30054  lw          $v1, 0x54($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BCDA8u;
            goto label_1bcda8;
        }
    }
    ctx->pc = 0x1BCD98u;
label_1bcd98:
    // 0x1bcd98: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1bcd98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_1bcd9c:
    // 0x1bcd9c: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x1BCD9Cu;
    {
        const bool branch_taken_0x1bcd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCD9Cu;
        // 0x1bcda0: 0x2f027  nor         $fp, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 30, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcd9c) {
            ctx->pc = 0x1BD10Cu;
            goto label_1bd10c;
        }
    }
    ctx->pc = 0x1BCDA4u;
    // 0x1bcda4: 0x0  nop
    ctx->pc = 0x1bcda4u;
    // NOP
label_1bcda8:
    // 0x1bcda8: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x1bcda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1bcdac: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x1bcdacu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1bcdb0: 0x24750001  addiu       $s5, $v1, 0x1
    ctx->pc = 0x1bcdb0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1bcdb4: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x1BCDB4u;
    {
        const bool branch_taken_0x1bcdb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCDB4u;
        // 0x1bcdb8: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcdb4) {
            ctx->pc = 0x1BD10Cu;
            goto label_1bd10c;
        }
    }
    ctx->pc = 0x1BCDBCu;
    // 0x1bcdbc: 0x0  nop
    ctx->pc = 0x1bcdbcu;
    // NOP
label_1bcdc0:
    // 0x1bcdc0: 0x1080009a  beqz        $a0, . + 4 + (0x9A << 2)
    ctx->pc = 0x1BCDC0u;
    {
        const bool branch_taken_0x1bcdc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCDC0u;
        // 0x1bcdc4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcdc0) {
            ctx->pc = 0x1BD02Cu;
            goto label_1bd02c;
        }
    }
    ctx->pc = 0x1BCDC8u;
    // 0x1bcdc8: 0x1a200007  blez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BCDC8u;
    {
        const bool branch_taken_0x1bcdc8 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x1BCDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCDC8u;
        // 0x1bcdcc: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcdc8) {
            ctx->pc = 0x1BCDE8u;
            goto label_1bcde8;
        }
    }
    ctx->pc = 0x1BCDD0u;
    // 0x1bcdd0: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x1bcdd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1bcdd4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1bcdd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcdd8: 0xc06fe0a  jal         func_1BF828
    ctx->pc = 0x1BCDD8u;
    SET_GPR_U32(ctx, 31, 0x1BCDE0u);
    ctx->pc = 0x1BCDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCDD8u;
    // 0x1bcddc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF828u, 0x1BCDD8u, 0x1BCDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCDE0u;
label_1bcde0:
    // 0x1bcde0: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1bcde0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x1bcde4: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1bcde4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1bcde8:
    // 0x1bcde8: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BCDE8u;
    {
        const bool branch_taken_0x1bcde8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCDE8u;
        // 0x1bcdec: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcde8) {
            ctx->pc = 0x1BCE30u;
            goto label_1bce30;
        }
    }
    ctx->pc = 0x1BCDF0u;
    // 0x1bcdf0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1bcdf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1bcdf4: 0xc06fc24  jal         func_1BF090
    ctx->pc = 0x1BCDF4u;
    SET_GPR_U32(ctx, 31, 0x1BCDFCu);
    ctx->pc = 0x1BCDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCDF4u;
    // 0x1bcdf8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF090u, 0x1BCDF4u, 0x1BCDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCDFCu;
label_1bcdfc:
    // 0x1bcdfc: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1bcdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1bce00: 0x2444000c  addiu       $a0, $v0, 0xC
    ctx->pc = 0x1bce00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1bce04: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1bce04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x1bce08: 0x2465000c  addiu       $a1, $v1, 0xC
    ctx->pc = 0x1bce08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x1bce0c: 0x8c660010  lw          $a2, 0x10($v1)
    ctx->pc = 0x1bce0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1bce10: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1bce10u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1bce14: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1BCE14u;
    SET_GPR_U32(ctx, 31, 0x1BCE1Cu);
    ctx->pc = 0x1BCE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCE14u;
    // 0x1bce18: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1BCE14u, 0x1BCE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCE1Cu;
label_1bce1c:
    // 0x1bce1c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1bce1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bce20: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x1bce20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1bce24: 0xc06fe0a  jal         func_1BF828
    ctx->pc = 0x1BCE24u;
    SET_GPR_U32(ctx, 31, 0x1BCE2Cu);
    ctx->pc = 0x1BCE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCE24u;
    // 0x1bce28: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF828u, 0x1BCE24u, 0x1BCE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCE2Cu;
label_1bce2c:
    // 0x1bce2c: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1bce2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_1bce30:
    // 0x1bce30: 0x14103c  dsll32      $v0, $s4, 0
    ctx->pc = 0x1bce30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 0));
    // 0x1bce34: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1bce34u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1bce38: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1bce38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bce3c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1BCE3Cu;
    {
        const bool branch_taken_0x1bce3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCE3Cu;
        // 0x1bce40: 0x30560001  andi        $s6, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bce3c) {
            ctx->pc = 0x1BCEC0u;
            goto label_1bcec0;
        }
    }
    ctx->pc = 0x1BCE44u;
    // 0x1bce44: 0x0  nop
    ctx->pc = 0x1bce44u;
    // NOP
label_1bce48:
    // 0x1bce48: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1bce48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1bce4c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1bce4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bce50: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1bce50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bce54: 0xc06fc5a  jal         func_1BF168
    ctx->pc = 0x1BCE54u;
    SET_GPR_U32(ctx, 31, 0x1BCE5Cu);
    ctx->pc = 0x1BCE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCE54u;
    // 0x1bce58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF168u, 0x1BCE54u, 0x1BCE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCE5Cu;
label_1bce5c:
    // 0x1bce5c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1bce5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x1bce60: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x1bce60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1bce64: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1bce64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1bce68: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BCE68u;
    {
        const bool branch_taken_0x1bce68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BCE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCE68u;
        // 0x1bce6c: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bce68) {
            ctx->pc = 0x1BCE90u;
            goto label_1bce90;
        }
    }
    ctx->pc = 0x1BCE70u;
    // 0x1bce70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bce70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bce74: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1bce74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bce78: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1bce78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bce7c: 0xc06fc5a  jal         func_1BF168
    ctx->pc = 0x1BCE7Cu;
    SET_GPR_U32(ctx, 31, 0x1BCE84u);
    ctx->pc = 0x1BCE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCE7Cu;
    // 0x1bce80: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF168u, 0x1BCE7Cu, 0x1BCE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCE84u;
label_1bce84:
    // 0x1bce84: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1bce84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x1bce88: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1BCE88u;
    {
        const bool branch_taken_0x1bce88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCE88u;
        // 0x1bce8c: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bce88) {
            ctx->pc = 0x1BCEBCu;
            goto label_1bcebc;
        }
    }
    ctx->pc = 0x1BCE90u;
label_1bce90:
    // 0x1bce90: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1bce90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bce94: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1bce94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bce98: 0xc06fc5a  jal         func_1BF168
    ctx->pc = 0x1BCE98u;
    SET_GPR_U32(ctx, 31, 0x1BCEA0u);
    ctx->pc = 0x1BCE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCE98u;
    // 0x1bce9c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF168u, 0x1BCE98u, 0x1BCEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCEA0u;
label_1bcea0:
    // 0x1bcea0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1bcea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcea4: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x1bcea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1bcea8: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1bcea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bceac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1bceacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bceb0: 0xc06fc5a  jal         func_1BF168
    ctx->pc = 0x1BCEB0u;
    SET_GPR_U32(ctx, 31, 0x1BCEB8u);
    ctx->pc = 0x1BCEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCEB0u;
    // 0x1bceb4: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF168u, 0x1BCEB0u, 0x1BCEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCEB8u;
label_1bceb8:
    // 0x1bceb8: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1bceb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_1bcebc:
    // 0x1bcebc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1bcebcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1bcec0:
    // 0x1bcec0: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1bcec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1bcec4: 0xc06ef44  jal         func_1BBD10
    ctx->pc = 0x1BCEC4u;
    SET_GPR_U32(ctx, 31, 0x1BCECCu);
    ctx->pc = 0x1BCEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCEC4u;
    // 0x1bcec8: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBD10u, 0x1BCEC4u, 0x1BCECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCECCu;
label_1bcecc:
    // 0x1bcecc: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1bceccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1bced0: 0x24540030  addiu       $s4, $v0, 0x30
    ctx->pc = 0x1bced0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1bced4: 0xc06fe60  jal         func_1BF980
    ctx->pc = 0x1BCED4u;
    SET_GPR_U32(ctx, 31, 0x1BCEDCu);
    ctx->pc = 0x1BCED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCED4u;
    // 0x1bced8: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF980u, 0x1BCED4u, 0x1BCEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCEDCu;
label_1bcedc:
    // 0x1bcedc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1bcedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcee0: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x1bcee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bcee4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bcee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcee8: 0xc06fe7a  jal         func_1BF9E8
    ctx->pc = 0x1BCEE8u;
    SET_GPR_U32(ctx, 31, 0x1BCEF0u);
    ctx->pc = 0x1BCEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCEE8u;
    // 0x1bceec: 0x8fa6004c  lw          $a2, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF9E8u, 0x1BCEE8u, 0x1BCEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCEF0u;
label_1bcef0:
    // 0x1bcef0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1bcef0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcef4: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1bcef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1bcef8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BCEF8u;
    {
        const bool branch_taken_0x1bcef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCEF8u;
        // 0x1bcefc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcef8) {
            ctx->pc = 0x1BCF10u;
            goto label_1bcf10;
        }
    }
    ctx->pc = 0x1BCF00u;
    // 0x1bcf00: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1bcf00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1bcf04: 0xc06fe60  jal         func_1BF980
    ctx->pc = 0x1BCF04u;
    SET_GPR_U32(ctx, 31, 0x1BCF0Cu);
    ctx->pc = 0x1BCF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCF04u;
    // 0x1bcf08: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF980u, 0x1BCF04u, 0x1BCF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCF0Cu;
label_1bcf0c:
    // 0x1bcf0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bcf0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bcf10:
    // 0x1bcf10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bcf10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcf14: 0xc06fc4e  jal         func_1BF138
    ctx->pc = 0x1BCF14u;
    SET_GPR_U32(ctx, 31, 0x1BCF1Cu);
    ctx->pc = 0x1BCF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCF14u;
    // 0x1bcf18: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF138u, 0x1BCF14u, 0x1BCF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCF1Cu;
label_1bcf1c:
    // 0x1bcf1c: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1BCF1Cu;
    {
        const bool branch_taken_0x1bcf1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCF1Cu;
        // 0x1bcf20: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcf1c) {
            ctx->pc = 0x1BCF48u;
            goto label_1bcf48;
        }
    }
    ctx->pc = 0x1BCF24u;
    // 0x1bcf24: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BCF24u;
    {
        const bool branch_taken_0x1bcf24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcf24) {
            ctx->pc = 0x1BCF48u;
            goto label_1bcf48;
        }
    }
    ctx->pc = 0x1BCF2Cu;
    // 0x1bcf2c: 0x16c00006  bnez        $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BCF2Cu;
    {
        const bool branch_taken_0x1bcf2c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCF2Cu;
        // 0x1bcf30: 0x24040039  addiu       $a0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcf2c) {
            ctx->pc = 0x1BCF48u;
            goto label_1bcf48;
        }
    }
    ctx->pc = 0x1BCF34u;
    // 0x1bcf34: 0x12840029  beq         $s4, $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1BCF34u;
    {
        const bool branch_taken_0x1bcf34 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 4));
        ctx->pc = 0x1BCF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCF34u;
        // 0x1bcf38: 0x230102a  slt         $v0, $s1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcf34) {
            ctx->pc = 0x1BCFDCu;
            goto label_1bcfdc;
        }
    }
    ctx->pc = 0x1BCF3Cu;
    // 0x1bcf3c: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x1bcf3cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1bcf40: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x1BCF40u;
    {
        const bool branch_taken_0x1bcf40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCF40u;
        // 0x1bcf44: 0xa2b40000  sb          $s4, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcf40) {
            ctx->pc = 0x1BD108u;
            goto label_1bd108;
        }
    }
    ctx->pc = 0x1BCF48u;
label_1bcf48:
    // 0x1bcf48: 0x6000007  bltz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BCF48u;
    {
        const bool branch_taken_0x1bcf48 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x1bcf48) {
            ctx->pc = 0x1BCF68u;
            goto label_1bcf68;
        }
    }
    ctx->pc = 0x1BCF50u;
    // 0x1bcf50: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1BCF50u;
    {
        const bool branch_taken_0x1bcf50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCF50u;
        // 0x1bcf54: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcf50) {
            ctx->pc = 0x1BCFC8u;
            goto label_1bcfc8;
        }
    }
    ctx->pc = 0x1BCF58u;
    // 0x1bcf58: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1BCF58u;
    {
        const bool branch_taken_0x1bcf58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcf58) {
            ctx->pc = 0x1BCFC8u;
            goto label_1bcfc8;
        }
    }
    ctx->pc = 0x1BCF60u;
    // 0x1bcf60: 0x16c00019  bnez        $s6, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BCF60u;
    {
        const bool branch_taken_0x1bcf60 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcf60) {
            ctx->pc = 0x1BCFC8u;
            goto label_1bcfc8;
        }
    }
    ctx->pc = 0x1BCF68u;
label_1bcf68:
    // 0x1bcf68: 0x5a200067  blezl       $s1, . + 4 + (0x67 << 2)
    ctx->pc = 0x1BCF68u;
    {
        const bool branch_taken_0x1bcf68 = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x1bcf68) {
            ctx->pc = 0x1BCF6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCF68u;
            // 0x1bcf6c: 0xa2b40000  sb          $s4, 0x0($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD108u;
            goto label_1bd108;
        }
    }
    ctx->pc = 0x1BCF70u;
    // 0x1bcf70: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1bcf70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1bcf74: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1bcf74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bcf78: 0xc06fe0a  jal         func_1BF828
    ctx->pc = 0x1BCF78u;
    SET_GPR_U32(ctx, 31, 0x1BCF80u);
    ctx->pc = 0x1BCF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCF78u;
    // 0x1bcf7c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF828u, 0x1BCF78u, 0x1BCF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCF80u;
label_1bcf80:
    // 0x1bcf80: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x1bcf80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bcf84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bcf84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcf88: 0xc06fe60  jal         func_1BF980
    ctx->pc = 0x1BCF88u;
    SET_GPR_U32(ctx, 31, 0x1BCF90u);
    ctx->pc = 0x1BCF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCF88u;
    // 0x1bcf8c: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF980u, 0x1BCF88u, 0x1BCF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCF90u;
label_1bcf90:
    // 0x1bcf90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bcf90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcf94: 0x5e200007  bgtzl       $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BCF94u;
    {
        const bool branch_taken_0x1bcf94 = (GPR_S64(ctx, 17) > 0);
        if (branch_taken_0x1bcf94) {
            ctx->pc = 0x1BCF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCF94u;
            // 0x1bcf98: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BCFB4u;
            goto label_1bcfb4;
        }
    }
    ctx->pc = 0x1BCF9Cu;
    // 0x1bcf9c: 0x5620005a  bnel        $s1, $zero, . + 4 + (0x5A << 2)
    ctx->pc = 0x1BCF9Cu;
    {
        const bool branch_taken_0x1bcf9c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcf9c) {
            ctx->pc = 0x1BCFA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCF9Cu;
            // 0x1bcfa0: 0xa2b40000  sb          $s4, 0x0($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD108u;
            goto label_1bd108;
        }
    }
    ctx->pc = 0x1BCFA4u;
    // 0x1bcfa4: 0x32820001  andi        $v0, $s4, 0x1
    ctx->pc = 0x1bcfa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x1bcfa8: 0x50400057  beql        $v0, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x1BCFA8u;
    {
        const bool branch_taken_0x1bcfa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcfa8) {
            ctx->pc = 0x1BCFACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCFA8u;
            // 0x1bcfac: 0xa2b40000  sb          $s4, 0x0($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD108u;
            goto label_1bd108;
        }
    }
    ctx->pc = 0x1BCFB0u;
    // 0x1bcfb0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1bcfb0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1bcfb4:
    // 0x1bcfb4: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x1bcfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1bcfb8: 0x52820009  beql        $s4, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BCFB8u;
    {
        const bool branch_taken_0x1bcfb8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bcfb8) {
            ctx->pc = 0x1BCFBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCFB8u;
            // 0x1bcfbc: 0x24040039  addiu       $a0, $zero, 0x39 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BCFE0u;
            goto label_1bcfe0;
        }
    }
    ctx->pc = 0x1BCFC0u;
    // 0x1bcfc0: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x1BCFC0u;
    {
        const bool branch_taken_0x1bcfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCFC0u;
        // 0x1bcfc4: 0xa2b40000  sb          $s4, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcfc0) {
            ctx->pc = 0x1BD108u;
            goto label_1bd108;
        }
    }
    ctx->pc = 0x1BCFC8u;
label_1bcfc8:
    // 0x1bcfc8: 0x5a20000b  blezl       $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x1BCFC8u;
    {
        const bool branch_taken_0x1bcfc8 = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x1bcfc8) {
            ctx->pc = 0x1BCFCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCFC8u;
            // 0x1bcfcc: 0xa2b40000  sb          $s4, 0x0($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BCFF8u;
            goto label_1bcff8;
        }
    }
    ctx->pc = 0x1BCFD0u;
    // 0x1bcfd0: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x1bcfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x1bcfd4: 0x16830006  bne         $s4, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BCFD4u;
    {
        const bool branch_taken_0x1bcfd4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x1BCFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCFD4u;
        // 0x1bcfd8: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcfd4) {
            ctx->pc = 0x1BCFF0u;
            goto label_1bcff0;
        }
    }
    ctx->pc = 0x1BCFDCu;
label_1bcfdc:
    // 0x1bcfdc: 0x24040039  addiu       $a0, $zero, 0x39
    ctx->pc = 0x1bcfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
label_1bcfe0:
    // 0x1bcfe0: 0xa2a40000  sb          $a0, 0x0($s5)
    ctx->pc = 0x1bcfe0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1bcfe4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1BCFE4u;
    {
        const bool branch_taken_0x1bcfe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCFE4u;
        // 0x1bcfe8: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcfe4) {
            ctx->pc = 0x1BD090u;
            goto label_1bd090;
        }
    }
    ctx->pc = 0x1BCFECu;
    // 0x1bcfec: 0x0  nop
    ctx->pc = 0x1bcfecu;
    // NOP
label_1bcff0:
    // 0x1bcff0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1BCFF0u;
    {
        const bool branch_taken_0x1bcff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCFF0u;
        // 0x1bcff4: 0xa2a20000  sb          $v0, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcff0) {
            ctx->pc = 0x1BD108u;
            goto label_1bd108;
        }
    }
    ctx->pc = 0x1BCFF8u;
label_1bcff8:
    // 0x1bcff8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1bcff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bcffc: 0x1662ff92  bne         $s3, $v0, . + 4 + (-0x6E << 2)
    ctx->pc = 0x1BCFFCu;
    {
        const bool branch_taken_0x1bcffc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BD000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCFFCu;
        // 0x1bd000: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcffc) {
            ctx->pc = 0x1BCE48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bce48;
        }
    }
    ctx->pc = 0x1BD004u;
    // 0x1bd004: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1BD004u;
    {
        const bool branch_taken_0x1bd004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD004u;
        // 0x1bd008: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd004) {
            ctx->pc = 0x1BD054u;
            goto label_1bd054;
        }
    }
    ctx->pc = 0x1BD00Cu;
    // 0x1bd00c: 0x0  nop
    ctx->pc = 0x1bd00cu;
    // NOP
label_1bd010:
    // 0x1bd010: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1bd010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1bd014: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1bd014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd018: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1bd018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bd01c: 0xc06fc5a  jal         func_1BF168
    ctx->pc = 0x1BD01Cu;
    SET_GPR_U32(ctx, 31, 0x1BD024u);
    ctx->pc = 0x1BD020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD01Cu;
    // 0x1bd020: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF168u, 0x1BD01Cu, 0x1BD024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD024u;
label_1bd024:
    // 0x1bd024: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1bd024u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1bd028: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1bd028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_1bd02c:
    // 0x1bd02c: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1bd02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1bd030: 0xc06ef44  jal         func_1BBD10
    ctx->pc = 0x1BD030u;
    SET_GPR_U32(ctx, 31, 0x1BD038u);
    ctx->pc = 0x1BD034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD030u;
    // 0x1bd034: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBD10u, 0x1BD030u, 0x1BD038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD038u;
label_1bd038:
    // 0x1bd038: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1bd038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bd03c: 0x24540030  addiu       $s4, $v0, 0x30
    ctx->pc = 0x1bd03cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1bd040: 0xa2b40000  sb          $s4, 0x0($s5)
    ctx->pc = 0x1bd040u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x1bd044: 0x264182a  slt         $v1, $s3, $a0
    ctx->pc = 0x1bd044u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1bd048: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x1BD048u;
    {
        const bool branch_taken_0x1bd048 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BD04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD048u;
        // 0x1bd04c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd048) {
            ctx->pc = 0x1BD010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd010;
        }
    }
    ctx->pc = 0x1BD050u;
    // 0x1bd050: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1bd050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_1bd054:
    // 0x1bd054: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1bd054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd058: 0xc06fe0a  jal         func_1BF828
    ctx->pc = 0x1BD058u;
    SET_GPR_U32(ctx, 31, 0x1BD060u);
    ctx->pc = 0x1BD05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD058u;
    // 0x1bd05c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF828u, 0x1BD058u, 0x1BD060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD060u;
label_1bd060:
    // 0x1bd060: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x1bd060u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bd064: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bd064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd068: 0xc06fe60  jal         func_1BF980
    ctx->pc = 0x1BD068u;
    SET_GPR_U32(ctx, 31, 0x1BD070u);
    ctx->pc = 0x1BD06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD068u;
    // 0x1bd06c: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF980u, 0x1BD068u, 0x1BD070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD070u;
label_1bd070:
    // 0x1bd070: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bd070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd074: 0x5e000007  bgtzl       $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BD074u;
    {
        const bool branch_taken_0x1bd074 = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x1bd074) {
            ctx->pc = 0x1BD078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD074u;
            // 0x1bd078: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD094u;
            goto label_1bd094;
        }
    }
    ctx->pc = 0x1BD07Cu;
    // 0x1bd07c: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1BD07Cu;
    {
        const bool branch_taken_0x1bd07c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BD080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD07Cu;
        // 0x1bd080: 0x24030030  addiu       $v1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd07c) {
            ctx->pc = 0x1BD0E8u;
            goto label_1bd0e8;
        }
    }
    ctx->pc = 0x1BD084u;
    // 0x1bd084: 0x32820001  andi        $v0, $s4, 0x1
    ctx->pc = 0x1bd084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x1bd088: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x1BD088u;
    {
        const bool branch_taken_0x1bd088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd088) {
            ctx->pc = 0x1BD08Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD088u;
            // 0x1bd08c: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD0ECu;
            goto label_1bd0ec;
        }
    }
    ctx->pc = 0x1BD090u;
label_1bd090:
    // 0x1bd090: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1bd090u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_1bd094:
    // 0x1bd094: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1BD094u;
    {
        const bool branch_taken_0x1bd094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD094u;
        // 0x1bd098: 0x24030039  addiu       $v1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd094) {
            ctx->pc = 0x1BD0B0u;
            goto label_1bd0b0;
        }
    }
    ctx->pc = 0x1BD09Cu;
    // 0x1bd09c: 0x0  nop
    ctx->pc = 0x1bd09cu;
    // NOP
label_1bd0a0:
    // 0x1bd0a0: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x1bd0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1bd0a4: 0x52a2000a  beql        $s5, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BD0A4u;
    {
        const bool branch_taken_0x1bd0a4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bd0a4) {
            ctx->pc = 0x1BD0A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD0A4u;
            // 0x1bd0a8: 0x8fa30054  lw          $v1, 0x54($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD0D0u;
            goto label_1bd0d0;
        }
    }
    ctx->pc = 0x1BD0ACu;
    // 0x1bd0ac: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1bd0acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_1bd0b0:
    // 0x1bd0b0: 0x82a20000  lb          $v0, 0x0($s5)
    ctx->pc = 0x1bd0b0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1bd0b4: 0x0  nop
    ctx->pc = 0x1bd0b4u;
    // NOP
    // 0x1bd0b8: 0x0  nop
    ctx->pc = 0x1bd0b8u;
    // NOP
    // 0x1bd0bc: 0x1043fff8  beq         $v0, $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1BD0BCu;
    {
        const bool branch_taken_0x1bd0bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1BD0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD0BCu;
        // 0x1bd0c0: 0x92a40000  lbu         $a0, 0x0($s5) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd0bc) {
            ctx->pc = 0x1BD0A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd0a0;
        }
    }
    ctx->pc = 0x1BD0C4u;
    // 0x1bd0c4: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1bd0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1bd0c8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1BD0C8u;
    {
        const bool branch_taken_0x1bd0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD0C8u;
        // 0x1bd0cc: 0xa2a20000  sb          $v0, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd0c8) {
            ctx->pc = 0x1BD108u;
            goto label_1bd108;
        }
    }
    ctx->pc = 0x1BD0D0u;
label_1bd0d0:
    // 0x1bd0d0: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x1bd0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1bd0d4: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x1bd0d4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1bd0d8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1bd0d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bd0dc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1BD0DCu;
    {
        const bool branch_taken_0x1bd0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD0DCu;
        // 0x1bd0e0: 0x24750001  addiu       $s5, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd0dc) {
            ctx->pc = 0x1BD10Cu;
            goto label_1bd10c;
        }
    }
    ctx->pc = 0x1BD0E4u;
    // 0x1bd0e4: 0x0  nop
    ctx->pc = 0x1bd0e4u;
    // NOP
label_1bd0e8:
    // 0x1bd0e8: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1bd0e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_1bd0ec:
    // 0x1bd0ec: 0x82a20000  lb          $v0, 0x0($s5)
    ctx->pc = 0x1bd0ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1bd0f0: 0x0  nop
    ctx->pc = 0x1bd0f0u;
    // NOP
    // 0x1bd0f4: 0x0  nop
    ctx->pc = 0x1bd0f4u;
    // NOP
    // 0x1bd0f8: 0x0  nop
    ctx->pc = 0x1bd0f8u;
    // NOP
    // 0x1bd0fc: 0x0  nop
    ctx->pc = 0x1bd0fcu;
    // NOP
    // 0x1bd100: 0x5043fffa  beql        $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BD100u;
    {
        const bool branch_taken_0x1bd100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bd100) {
            ctx->pc = 0x1BD104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD100u;
            // 0x1bd104: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD0ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd0ec;
        }
    }
    ctx->pc = 0x1BD108u;
label_1bd108:
    // 0x1bd108: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1bd108u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1bd10c:
    // 0x1bd10c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x1bd10cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bd110: 0xc06fc4e  jal         func_1BF138
    ctx->pc = 0x1BD110u;
    SET_GPR_U32(ctx, 31, 0x1BD118u);
    ctx->pc = 0x1BD114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD110u;
    // 0x1bd114: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF138u, 0x1BD110u, 0x1BD118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD118u;
label_1bd118:
    // 0x1bd118: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x1bd118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1bd11c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BD11Cu;
    {
        const bool branch_taken_0x1bd11c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD11Cu;
        // 0x1bd120: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd11c) {
            ctx->pc = 0x1BD148u;
            goto label_1bd148;
        }
    }
    ctx->pc = 0x1BD124u;
    // 0x1bd124: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BD124u;
    {
        const bool branch_taken_0x1bd124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD124u;
        // 0x1bd128: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd124) {
            ctx->pc = 0x1BD140u;
            goto label_1bd140;
        }
    }
    ctx->pc = 0x1BD12Cu;
    // 0x1bd12c: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BD12Cu;
    {
        const bool branch_taken_0x1bd12c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x1BD130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD12Cu;
        // 0x1bd130: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd12c) {
            ctx->pc = 0x1BD13Cu;
            goto label_1bd13c;
        }
    }
    ctx->pc = 0x1BD134u;
    // 0x1bd134: 0xc06fc4e  jal         func_1BF138
    ctx->pc = 0x1BD134u;
    SET_GPR_U32(ctx, 31, 0x1BD13Cu);
    ctx->pc = 0x1BD138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD134u;
    // 0x1bd138: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF138u, 0x1BD134u, 0x1BD13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD13Cu;
label_1bd13c:
    // 0x1bd13c: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x1bd13cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1bd140:
    // 0x1bd140: 0xc06fc4e  jal         func_1BF138
    ctx->pc = 0x1BD140u;
    SET_GPR_U32(ctx, 31, 0x1BD148u);
    ctx->pc = 0x1BD144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD140u;
    // 0x1bd144: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF138u, 0x1BD140u, 0x1BD148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD148u;
label_1bd148:
    // 0x1bd148: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1bd148u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_1bd14c:
    // 0x1bd14c: 0xc06fc4e  jal         func_1BF138
    ctx->pc = 0x1BD14Cu;
    SET_GPR_U32(ctx, 31, 0x1BD154u);
    ctx->pc = 0x1BD150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD14Cu;
    // 0x1bd150: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF138u, 0x1BD14Cu, 0x1BD154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD154u;
label_1bd154:
    // 0x1bd154: 0xa2a00000  sb          $zero, 0x0($s5)
    ctx->pc = 0x1bd154u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bd158: 0x27c20001  addiu       $v0, $fp, 0x1
    ctx->pc = 0x1bd158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1bd15c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1bd15cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bd160: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1bd160u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1bd164: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1bd164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1bd168: 0x54800001  bnel        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BD168u;
    {
        const bool branch_taken_0x1bd168 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bd168) {
            ctx->pc = 0x1BD16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD168u;
            // 0x1bd16c: 0xac950000  sw          $s5, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD170u;
            goto label_1bd170;
        }
    }
    ctx->pc = 0x1BD170u;
label_1bd170:
    // 0x1bd170: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x1bd170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_1bd174:
    // 0x1bd174: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x1bd174u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1bd178: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x1bd178u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1bd17c: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x1bd17cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1bd180: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x1bd180u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1bd184: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x1bd184u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1bd188: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x1bd188u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1bd18c: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x1bd18cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1bd190: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x1bd190u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1bd194: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x1bd194u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1bd198: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x1bd198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1bd19c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD19Cu;
        // 0x1bd1a0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD1A4u;
    // 0x1bd1a4: 0x0  nop
    ctx->pc = 0x1bd1a4u;
    // NOP
    ctx->pc = 0x1bd1a8u;
}
