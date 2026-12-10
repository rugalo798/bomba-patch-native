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

// Function: sub_0032E6A0
// Address: 0x32e6a0 - 0x32ef30
void sub_0032E6A0_0x32e6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032E6A0_0x32e6a0");
#endif

    switch (ctx->pc) {
        case 0x32e6f0u: goto label_32e6f0;
        case 0x32e70cu: goto label_32e70c;
        case 0x32e740u: goto label_32e740;
        case 0x32e750u: goto label_32e750;
        case 0x32e760u: goto label_32e760;
        case 0x32e770u: goto label_32e770;
        case 0x32e784u: goto label_32e784;
        case 0x32e794u: goto label_32e794;
        case 0x32e7a4u: goto label_32e7a4;
        case 0x32e7b4u: goto label_32e7b4;
        case 0x32e7c8u: goto label_32e7c8;
        case 0x32e7d8u: goto label_32e7d8;
        case 0x32e7e8u: goto label_32e7e8;
        case 0x32e7fcu: goto label_32e7fc;
        case 0x32e80cu: goto label_32e80c;
        case 0x32e81cu: goto label_32e81c;
        case 0x32e830u: goto label_32e830;
        case 0x32e844u: goto label_32e844;
        case 0x32e858u: goto label_32e858;
        case 0x32e86cu: goto label_32e86c;
        case 0x32e880u: goto label_32e880;
        case 0x32e894u: goto label_32e894;
        case 0x32e8a8u: goto label_32e8a8;
        case 0x32e8b4u: goto label_32e8b4;
        case 0x32e8c4u: goto label_32e8c4;
        case 0x32e8d4u: goto label_32e8d4;
        case 0x32e8e4u: goto label_32e8e4;
        case 0x32e8f4u: goto label_32e8f4;
        case 0x32e904u: goto label_32e904;
        case 0x32e914u: goto label_32e914;
        case 0x32e924u: goto label_32e924;
        case 0x32e948u: goto label_32e948;
        case 0x32e95cu: goto label_32e95c;
        case 0x32e970u: goto label_32e970;
        case 0x32e984u: goto label_32e984;
        case 0x32e998u: goto label_32e998;
        case 0x32e9a8u: goto label_32e9a8;
        case 0x32e9bcu: goto label_32e9bc;
        case 0x32e9d0u: goto label_32e9d0;
        case 0x32e9e4u: goto label_32e9e4;
        case 0x32ea14u: goto label_32ea14;
        case 0x32ea20u: goto label_32ea20;
        case 0x32ea30u: goto label_32ea30;
        case 0x32ea3cu: goto label_32ea3c;
        case 0x32ea50u: goto label_32ea50;
        case 0x32eac4u: goto label_32eac4;
        case 0x32ead4u: goto label_32ead4;
        case 0x32eadcu: goto label_32eadc;
        case 0x32eaf8u: goto label_32eaf8;
        case 0x32eb1cu: goto label_32eb1c;
        case 0x32eb3cu: goto label_32eb3c;
        case 0x32eb50u: goto label_32eb50;
        case 0x32eb5cu: goto label_32eb5c;
        case 0x32eb68u: goto label_32eb68;
        case 0x32eb7cu: goto label_32eb7c;
        case 0x32eb8cu: goto label_32eb8c;
        case 0x32eba4u: goto label_32eba4;
        case 0x32ebbcu: goto label_32ebbc;
        case 0x32ebd4u: goto label_32ebd4;
        case 0x32ebe0u: goto label_32ebe0;
        case 0x32ebecu: goto label_32ebec;
        case 0x32ec14u: goto label_32ec14;
        case 0x32ec2cu: goto label_32ec2c;
        case 0x32ec58u: goto label_32ec58;
        case 0x32ec68u: goto label_32ec68;
        case 0x32ec78u: goto label_32ec78;
        case 0x32eca4u: goto label_32eca4;
        case 0x32ecd0u: goto label_32ecd0;
        case 0x32ece0u: goto label_32ece0;
        case 0x32ecf8u: goto label_32ecf8;
        case 0x32ed10u: goto label_32ed10;
        case 0x32ed1cu: goto label_32ed1c;
        case 0x32ed2cu: goto label_32ed2c;
        case 0x32ed3cu: goto label_32ed3c;
        case 0x32ed48u: goto label_32ed48;
        case 0x32ed58u: goto label_32ed58;
        case 0x32ed68u: goto label_32ed68;
        case 0x32edb8u: goto label_32edb8;
        case 0x32edd0u: goto label_32edd0;
        case 0x32edf0u: goto label_32edf0;
        case 0x32edfcu: goto label_32edfc;
        case 0x32ee0cu: goto label_32ee0c;
        case 0x32ee18u: goto label_32ee18;
        case 0x32ee28u: goto label_32ee28;
        case 0x32ee38u: goto label_32ee38;
        case 0x32ee48u: goto label_32ee48;
        case 0x32ee58u: goto label_32ee58;
        case 0x32ee68u: goto label_32ee68;
        case 0x32ee70u: goto label_32ee70;
        case 0x32ee80u: goto label_32ee80;
        case 0x32ee90u: goto label_32ee90;
        case 0x32eea0u: goto label_32eea0;
        case 0x32eea8u: goto label_32eea8;
        case 0x32eeb8u: goto label_32eeb8;
        case 0x32eee4u: goto label_32eee4;
        case 0x32eef8u: goto label_32eef8;
        case 0x32ef00u: goto label_32ef00;
        case 0x32ef08u: goto label_32ef08;
        default: break;
    }

    ctx->pc = 0x32e6a0u;

    // 0x32e6a0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x32e6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x32e6a4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x32e6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x32e6a8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x32e6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x32e6ac: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x32e6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x32e6b0: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x32e6b0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e6b4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x32e6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x32e6b8: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x32e6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x32e6bc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x32e6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x32e6c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32e6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32e6c4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x32e6c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e6c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32e6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x32e6cc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x32e6ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e6d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32e6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32e6d4: 0x27b300b0  addiu       $s3, $sp, 0xB0
    ctx->pc = 0x32e6d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x32e6d8: 0xa3a400af  sb          $a0, 0xAF($sp)
    ctx->pc = 0x32e6d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 175), (uint8_t)GPR_U32(ctx, 4));
    // 0x32e6dc: 0x27a600c8  addiu       $a2, $sp, 0xC8
    ctx->pc = 0x32e6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x32e6e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32e6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32e6e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e6e8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x32E6E8u;
    SET_GPR_U32(ctx, 31, 0x32E6F0u);
    ctx->pc = 0x32E6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E6E8u;
    // 0x32e6ec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x32E6E8u, 0x32E6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E6F0u;
label_32e6f0:
    // 0x32e6f0: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x32e6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x32e6f4: 0x3c2001a  div         $zero, $fp, $v0
    ctx->pc = 0x32e6f4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 30);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32e6f8: 0x8010  mfhi        $s0
    ctx->pc = 0x32e6f8u;
    SET_GPR_U64(ctx, 16, ctx->hi);
    // 0x32e6fc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x32e6fcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e700: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x32e700u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e704: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x32E704u;
    SET_GPR_U32(ctx, 31, 0x32E70Cu);
    ctx->pc = 0x32E708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E704u;
    // 0x32e708: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x32E704u, 0x32E70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E70Cu;
label_32e70c:
    // 0x32e70c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x32e70cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e710: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32e710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32e714: 0x52020005  beql        $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32E714u;
    {
        const bool branch_taken_0x32e714 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x32e714) {
            ctx->pc = 0x32E718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E714u;
            // 0x32e718: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E72Cu;
            goto label_32e72c;
        }
    }
    ctx->pc = 0x32E71Cu;
    // 0x32e71c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32e71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32e720: 0x52020002  beql        $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x32E720u;
    {
        const bool branch_taken_0x32e720 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x32e720) {
            ctx->pc = 0x32E724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E720u;
            // 0x32e724: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E72Cu;
            goto label_32e72c;
        }
    }
    ctx->pc = 0x32E728u;
    // 0x32e728: 0x50b80a  movz        $s7, $v0, $s0
    ctx->pc = 0x32e728u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 2));
label_32e72c:
    // 0x32e72c: 0x2c03026  xor         $a2, $s6, $zero
    ctx->pc = 0x32e72cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) ^ GPR_U64(ctx, 0));
    // 0x32e730: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e734: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x32e734u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e738: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E738u;
    SET_GPR_U32(ctx, 31, 0x32E740u);
    ctx->pc = 0x32E73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E738u;
    // 0x32e73c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E738u, 0x32E740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E740u;
label_32e740:
    // 0x32e740: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e744: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x32e744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x32e748: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E748u;
    SET_GPR_U32(ctx, 31, 0x32E750u);
    ctx->pc = 0x32E74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E748u;
    // 0x32e74c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E748u, 0x32E750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E750u;
label_32e750:
    // 0x32e750: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e754: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x32e754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x32e758: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E758u;
    SET_GPR_U32(ctx, 31, 0x32E760u);
    ctx->pc = 0x32E75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E758u;
    // 0x32e75c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E758u, 0x32E760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E760u;
label_32e760:
    // 0x32e760: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e764: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x32e764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x32e768: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E768u;
    SET_GPR_U32(ctx, 31, 0x32E770u);
    ctx->pc = 0x32E76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E768u;
    // 0x32e76c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E768u, 0x32E770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E770u;
label_32e770:
    // 0x32e770: 0x3ac20001  xori        $v0, $s6, 0x1
    ctx->pc = 0x32e770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
    // 0x32e774: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e778: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32e778u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e77c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E77Cu;
    SET_GPR_U32(ctx, 31, 0x32E784u);
    ctx->pc = 0x32E780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E77Cu;
    // 0x32e780: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E77Cu, 0x32E784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E784u;
label_32e784:
    // 0x32e784: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x32e784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e788: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e78c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E78Cu;
    SET_GPR_U32(ctx, 31, 0x32E794u);
    ctx->pc = 0x32E790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E78Cu;
    // 0x32e790: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E78Cu, 0x32E794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E794u;
label_32e794:
    // 0x32e794: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e798: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x32e798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x32e79c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E79Cu;
    SET_GPR_U32(ctx, 31, 0x32E7A4u);
    ctx->pc = 0x32E7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E79Cu;
    // 0x32e7a0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E79Cu, 0x32E7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E7A4u;
label_32e7a4:
    // 0x32e7a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e7a8: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x32e7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x32e7ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E7ACu;
    SET_GPR_U32(ctx, 31, 0x32E7B4u);
    ctx->pc = 0x32E7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E7ACu;
    // 0x32e7b0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E7ACu, 0x32E7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E7B4u;
label_32e7b4:
    // 0x32e7b4: 0x3ac20002  xori        $v0, $s6, 0x2
    ctx->pc = 0x32e7b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)2);
    // 0x32e7b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e7bc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32e7bcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e7c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E7C0u;
    SET_GPR_U32(ctx, 31, 0x32E7C8u);
    ctx->pc = 0x32E7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E7C0u;
    // 0x32e7c4: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E7C0u, 0x32E7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E7C8u;
label_32e7c8:
    // 0x32e7c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e7cc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x32e7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x32e7d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E7D0u;
    SET_GPR_U32(ctx, 31, 0x32E7D8u);
    ctx->pc = 0x32E7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E7D0u;
    // 0x32e7d4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E7D0u, 0x32E7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E7D8u;
label_32e7d8:
    // 0x32e7d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e7dc: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x32e7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x32e7e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E7E0u;
    SET_GPR_U32(ctx, 31, 0x32E7E8u);
    ctx->pc = 0x32E7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E7E0u;
    // 0x32e7e4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E7E0u, 0x32E7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E7E8u;
label_32e7e8:
    // 0x32e7e8: 0x3ac20003  xori        $v0, $s6, 0x3
    ctx->pc = 0x32e7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)3);
    // 0x32e7ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e7f0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32e7f0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e7f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E7F4u;
    SET_GPR_U32(ctx, 31, 0x32E7FCu);
    ctx->pc = 0x32E7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E7F4u;
    // 0x32e7f8: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E7F4u, 0x32E7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E7FCu;
label_32e7fc:
    // 0x32e7fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x32e7fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e800: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e804: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E804u;
    SET_GPR_U32(ctx, 31, 0x32E80Cu);
    ctx->pc = 0x32E808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E804u;
    // 0x32e808: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E804u, 0x32E80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E80Cu;
label_32e80c:
    // 0x32e80c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x32e80cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e810: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e814: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E814u;
    SET_GPR_U32(ctx, 31, 0x32E81Cu);
    ctx->pc = 0x32E818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E814u;
    // 0x32e818: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E814u, 0x32E81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E81Cu;
label_32e81c:
    // 0x32e81c: 0x3a02000a  xori        $v0, $s0, 0xA
    ctx->pc = 0x32e81cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)10);
    // 0x32e820: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e824: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32e824u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e828: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E828u;
    SET_GPR_U32(ctx, 31, 0x32E830u);
    ctx->pc = 0x32E82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E828u;
    // 0x32e82c: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E828u, 0x32E830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E830u;
label_32e830:
    // 0x32e830: 0x3a02000f  xori        $v0, $s0, 0xF
    ctx->pc = 0x32e830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)15);
    // 0x32e834: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e838: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32e838u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e83c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E83Cu;
    SET_GPR_U32(ctx, 31, 0x32E844u);
    ctx->pc = 0x32E840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E83Cu;
    // 0x32e840: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E83Cu, 0x32E844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E844u;
label_32e844:
    // 0x32e844: 0x3a020014  xori        $v0, $s0, 0x14
    ctx->pc = 0x32e844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)20);
    // 0x32e848: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e84c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32e84cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e850: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E850u;
    SET_GPR_U32(ctx, 31, 0x32E858u);
    ctx->pc = 0x32E854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E850u;
    // 0x32e854: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E850u, 0x32E858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E858u;
label_32e858:
    // 0x32e858: 0x3a020019  xori        $v0, $s0, 0x19
    ctx->pc = 0x32e858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)25);
    // 0x32e85c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e860: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32e860u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e864: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E864u;
    SET_GPR_U32(ctx, 31, 0x32E86Cu);
    ctx->pc = 0x32E868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E864u;
    // 0x32e868: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E864u, 0x32E86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E86Cu;
label_32e86c:
    // 0x32e86c: 0x3a02001e  xori        $v0, $s0, 0x1E
    ctx->pc = 0x32e86cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)30);
    // 0x32e870: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e874: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32e874u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e878: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E878u;
    SET_GPR_U32(ctx, 31, 0x32E880u);
    ctx->pc = 0x32E87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E878u;
    // 0x32e87c: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E878u, 0x32E880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E880u;
label_32e880:
    // 0x32e880: 0x3a020023  xori        $v0, $s0, 0x23
    ctx->pc = 0x32e880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)35);
    // 0x32e884: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e888: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32e888u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e88c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E88Cu;
    SET_GPR_U32(ctx, 31, 0x32E894u);
    ctx->pc = 0x32E890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E88Cu;
    // 0x32e890: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E88Cu, 0x32E894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E894u;
label_32e894:
    // 0x32e894: 0x3a020028  xori        $v0, $s0, 0x28
    ctx->pc = 0x32e894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)40);
    // 0x32e898: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e89c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32e89cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e8a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E8A0u;
    SET_GPR_U32(ctx, 31, 0x32E8A8u);
    ctx->pc = 0x32E8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E8A0u;
    // 0x32e8a4: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E8A0u, 0x32E8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E8A8u;
label_32e8a8:
    // 0x32e8a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e8ac: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32E8ACu;
    SET_GPR_U32(ctx, 31, 0x32E8B4u);
    ctx->pc = 0x32E8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E8ACu;
    // 0x32e8b0: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32E8ACu, 0x32E8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E8B4u;
label_32e8b4:
    // 0x32e8b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32e8b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e8b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e8bc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32E8BCu;
    SET_GPR_U32(ctx, 31, 0x32E8C4u);
    ctx->pc = 0x32E8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E8BCu;
    // 0x32e8c0: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32E8BCu, 0x32E8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E8C4u;
label_32e8c4:
    // 0x32e8c4: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x32e8c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x32e8c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e8cc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32E8CCu;
    SET_GPR_U32(ctx, 31, 0x32E8D4u);
    ctx->pc = 0x32E8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E8CCu;
    // 0x32e8d0: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32E8CCu, 0x32E8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E8D4u;
label_32e8d4:
    // 0x32e8d4: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x32e8d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x32e8d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e8dc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32E8DCu;
    SET_GPR_U32(ctx, 31, 0x32E8E4u);
    ctx->pc = 0x32E8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E8DCu;
    // 0x32e8e0: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32E8DCu, 0x32E8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E8E4u;
label_32e8e4:
    // 0x32e8e4: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x32e8e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x32e8e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e8ec: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32E8ECu;
    SET_GPR_U32(ctx, 31, 0x32E8F4u);
    ctx->pc = 0x32E8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E8ECu;
    // 0x32e8f0: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32E8ECu, 0x32E8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E8F4u;
label_32e8f4:
    // 0x32e8f4: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x32e8f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x32e8f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e8fc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32E8FCu;
    SET_GPR_U32(ctx, 31, 0x32E904u);
    ctx->pc = 0x32E900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E8FCu;
    // 0x32e900: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32E8FCu, 0x32E904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E904u;
label_32e904:
    // 0x32e904: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x32e904u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x32e908: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e90c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32E90Cu;
    SET_GPR_U32(ctx, 31, 0x32E914u);
    ctx->pc = 0x32E910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E90Cu;
    // 0x32e910: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32E90Cu, 0x32E914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E914u;
label_32e914:
    // 0x32e914: 0x503025  or          $a2, $v0, $s0
    ctx->pc = 0x32e914u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x32e918: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e91c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E91Cu;
    SET_GPR_U32(ctx, 31, 0x32E924u);
    ctx->pc = 0x32E920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E91Cu;
    // 0x32e920: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E91Cu, 0x32E924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E924u;
label_32e924:
    // 0x32e924: 0x86820000  lh          $v0, 0x0($s4)
    ctx->pc = 0x32e924u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x32e928: 0x2846000b  slti        $a2, $v0, 0xB
    ctx->pc = 0x32e928u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x32e92c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32E92Cu;
    {
        const bool branch_taken_0x32e92c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e92c) {
            ctx->pc = 0x32E93Cu;
            goto label_32e93c;
        }
    }
    ctx->pc = 0x32E934u;
    // 0x32e934: 0x86820002  lh          $v0, 0x2($s4)
    ctx->pc = 0x32e934u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x32e938: 0x2846000b  slti        $a2, $v0, 0xB
    ctx->pc = 0x32e938u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
label_32e93c:
    // 0x32e93c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e940: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E940u;
    SET_GPR_U32(ctx, 31, 0x32E948u);
    ctx->pc = 0x32E944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E940u;
    // 0x32e944: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E940u, 0x32E948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E948u;
label_32e948:
    // 0x32e948: 0x2aa2000e  slti        $v0, $s5, 0xE
    ctx->pc = 0x32e948u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x32e94c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e950: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32e950u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32e954: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E954u;
    SET_GPR_U32(ctx, 31, 0x32E95Cu);
    ctx->pc = 0x32E958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E954u;
    // 0x32e958: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E954u, 0x32E95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E95Cu;
label_32e95c:
    // 0x32e95c: 0x3aa20010  xori        $v0, $s5, 0x10
    ctx->pc = 0x32e95cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)16);
    // 0x32e960: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e964: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32e964u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e968: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E968u;
    SET_GPR_U32(ctx, 31, 0x32E970u);
    ctx->pc = 0x32E96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E968u;
    // 0x32e96c: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E968u, 0x32E970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E970u;
label_32e970:
    // 0x32e970: 0x3aa20011  xori        $v0, $s5, 0x11
    ctx->pc = 0x32e970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)17);
    // 0x32e974: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e978: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32e978u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e97c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E97Cu;
    SET_GPR_U32(ctx, 31, 0x32E984u);
    ctx->pc = 0x32E980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E97Cu;
    // 0x32e980: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E97Cu, 0x32E984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E984u;
label_32e984:
    // 0x32e984: 0x3aa20012  xori        $v0, $s5, 0x12
    ctx->pc = 0x32e984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)18);
    // 0x32e988: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e98c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32e98cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e990: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E990u;
    SET_GPR_U32(ctx, 31, 0x32E998u);
    ctx->pc = 0x32E994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E990u;
    // 0x32e994: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E990u, 0x32E998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E998u;
label_32e998:
    // 0x32e998: 0x2aa6000d  slti        $a2, $s5, 0xD
    ctx->pc = 0x32e998u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x32e99c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e99cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e9a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E9A0u;
    SET_GPR_U32(ctx, 31, 0x32E9A8u);
    ctx->pc = 0x32E9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E9A0u;
    // 0x32e9a4: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E9A0u, 0x32E9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E9A8u;
label_32e9a8:
    // 0x32e9a8: 0x3aa2000a  xori        $v0, $s5, 0xA
    ctx->pc = 0x32e9a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)10);
    // 0x32e9ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e9b0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32e9b0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e9b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E9B4u;
    SET_GPR_U32(ctx, 31, 0x32E9BCu);
    ctx->pc = 0x32E9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E9B4u;
    // 0x32e9b8: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E9B4u, 0x32E9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E9BCu;
label_32e9bc:
    // 0x32e9bc: 0x3aa20009  xori        $v0, $s5, 0x9
    ctx->pc = 0x32e9bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)9);
    // 0x32e9c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e9c4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32e9c4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e9c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E9C8u;
    SET_GPR_U32(ctx, 31, 0x32E9D0u);
    ctx->pc = 0x32E9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E9C8u;
    // 0x32e9cc: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E9C8u, 0x32E9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E9D0u;
label_32e9d0:
    // 0x32e9d0: 0x3aa20008  xori        $v0, $s5, 0x8
    ctx->pc = 0x32e9d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)8);
    // 0x32e9d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32e9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e9d8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32e9d8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e9dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E9DCu;
    SET_GPR_U32(ctx, 31, 0x32E9E4u);
    ctx->pc = 0x32E9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E9DCu;
    // 0x32e9e0: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E9DCu, 0x32E9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E9E4u;
label_32e9e4:
    // 0x32e9e4: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x32e9e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x32e9e8: 0x86820002  lh          $v0, 0x2($s4)
    ctx->pc = 0x32e9e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x32e9ec: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x32e9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x32e9f0: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x32e9f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x32e9f4: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x32e9f4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e9f8: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32E9F8u;
    {
        const bool branch_taken_0x32e9f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e9f8) {
            ctx->pc = 0x32EA08u;
            goto label_32ea08;
        }
    }
    ctx->pc = 0x32EA00u;
    // 0x32ea00: 0x2bc2000b  slti        $v0, $fp, 0xB
    ctx->pc = 0x32ea00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x32ea04: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32ea04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_32ea08:
    // 0x32ea08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ea08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ea0c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32EA0Cu;
    SET_GPR_U32(ctx, 31, 0x32EA14u);
    ctx->pc = 0x32EA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EA0Cu;
    // 0x32ea10: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32EA0Cu, 0x32EA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EA14u;
label_32ea14:
    // 0x32ea14: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ea14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ea18: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32EA18u;
    SET_GPR_U32(ctx, 31, 0x32EA20u);
    ctx->pc = 0x32EA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EA18u;
    // 0x32ea1c: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32EA18u, 0x32EA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EA20u;
label_32ea20:
    // 0x32ea20: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32ea20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ea24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ea24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ea28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32EA28u;
    SET_GPR_U32(ctx, 31, 0x32EA30u);
    ctx->pc = 0x32EA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EA28u;
    // 0x32ea2c: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32EA28u, 0x32EA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EA30u;
label_32ea30:
    // 0x32ea30: 0x93a200af  lbu         $v0, 0xAF($sp)
    ctx->pc = 0x32ea30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x32ea34: 0xc0c6424  jal         func_319090
    ctx->pc = 0x32EA34u;
    SET_GPR_U32(ctx, 31, 0x32EA3Cu);
    ctx->pc = 0x32EA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EA34u;
    // 0x32ea38: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x32EA34u, 0x32EA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EA3Cu;
label_32ea3c:
    // 0x32ea3c: 0xac501008  sw          $s0, 0x1008($v0)
    ctx->pc = 0x32ea3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4104), GPR_U32(ctx, 16));
    // 0x32ea40: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x32ea40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ea44: 0x24040066  addiu       $a0, $zero, 0x66
    ctx->pc = 0x32ea44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x32ea48: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32EA48u;
    SET_GPR_U32(ctx, 31, 0x32EA50u);
    ctx->pc = 0x32EA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EA48u;
    // 0x32ea4c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32EA48u, 0x32EA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EA50u;
label_32ea50:
    // 0x32ea50: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x32ea50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x32ea54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32ea54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32ea58: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x32ea58u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x32ea5c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x32ea5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32ea60: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x32ea60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32ea64: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x32ea64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32ea68: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32ea68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32ea6c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32ea6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32ea70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32ea70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32ea74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32ea74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32ea78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32ea78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32ea7c: 0x3e00008  jr          $ra
    ctx->pc = 0x32EA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32EA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EA7Cu;
        // 0x32ea80: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32EA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32EA84u;
    // 0x32ea84: 0x0  nop
    ctx->pc = 0x32ea84u;
    // NOP
    // 0x32ea88: 0x0  nop
    ctx->pc = 0x32ea88u;
    // NOP
    // 0x32ea8c: 0x0  nop
    ctx->pc = 0x32ea8cu;
    // NOP
    // 0x32ea90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x32ea90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x32ea94: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x32ea94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x32ea98: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x32ea98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x32ea9c: 0x27a60088  addiu       $a2, $sp, 0x88
    ctx->pc = 0x32ea9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x32eaa0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32eaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32eaa4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32eaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x32eaa8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32eaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32eaac: 0x27b30060  addiu       $s3, $sp, 0x60
    ctx->pc = 0x32eaacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x32eab0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32eab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32eab4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32eab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32eab8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32eab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32eabc: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x32EABCu;
    SET_GPR_U32(ctx, 31, 0x32EAC4u);
    ctx->pc = 0x32EAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EABCu;
    // 0x32eac0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x32EABCu, 0x32EAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EAC4u;
label_32eac4:
    // 0x32eac4: 0x8e110048  lw          $s1, 0x48($s0)
    ctx->pc = 0x32eac4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x32eac8: 0x8e120054  lw          $s2, 0x54($s0)
    ctx->pc = 0x32eac8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x32eacc: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x32EACCu;
    SET_GPR_U32(ctx, 31, 0x32EAD4u);
    ctx->pc = 0x32EAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EACCu;
    // 0x32ead0: 0x8e100050  lw          $s0, 0x50($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x32EACCu, 0x32EAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EAD4u;
label_32ead4:
    // 0x32ead4: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x32EAD4u;
    SET_GPR_U32(ctx, 31, 0x32EADCu);
    ctx->pc = 0x32EAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EAD4u;
    // 0x32ead8: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x32EAD4u, 0x32EADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EADCu;
label_32eadc:
    // 0x32eadc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x32eadcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32eae0: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32EAE0u;
    {
        const bool branch_taken_0x32eae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x32eae0) {
            ctx->pc = 0x32EAF8u;
            goto label_32eaf8;
        }
    }
    ctx->pc = 0x32EAE8u;
    // 0x32eae8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32EAE8u;
    {
        const bool branch_taken_0x32eae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32eae8) {
            ctx->pc = 0x32EAF8u;
            goto label_32eaf8;
        }
    }
    ctx->pc = 0x32EAF0u;
    // 0x32eaf0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32EAF0u;
    {
        const bool branch_taken_0x32eaf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EAF0u;
        // 0x32eaf4: 0x328300ff  andi        $v1, $s4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32eaf0) {
            ctx->pc = 0x32EB1Cu;
            goto label_32eb1c;
        }
    }
    ctx->pc = 0x32EAF8u;
label_32eaf8:
    // 0x32eaf8: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x32eaf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x32eafc: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x32eafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x32eb00: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32eb00u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32eb04: 0x1010  mfhi        $v0
    ctx->pc = 0x32eb04u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x32eb08: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x32eb08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x32eb0c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x32EB0Cu;
    {
        const bool branch_taken_0x32eb0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32eb0c) {
            ctx->pc = 0x32EB3Cu;
            goto label_32eb3c;
        }
    }
    ctx->pc = 0x32EB14u;
    // 0x32eb14: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32EB14u;
    {
        const bool branch_taken_0x32eb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EB14u;
        // 0x32eb18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32eb14) {
            ctx->pc = 0x32EB40u;
            goto label_32eb40;
        }
    }
    ctx->pc = 0x32EB1Cu;
label_32eb1c:
    // 0x32eb1c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x32eb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x32eb20: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32eb20u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32eb24: 0x1010  mfhi        $v0
    ctx->pc = 0x32eb24u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x32eb28: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x32eb28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x32eb2c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32EB2Cu;
    {
        const bool branch_taken_0x32eb2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32eb2c) {
            ctx->pc = 0x32EB3Cu;
            goto label_32eb3c;
        }
    }
    ctx->pc = 0x32EB34u;
    // 0x32eb34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x32EB34u;
    {
        const bool branch_taken_0x32eb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32eb34) {
            ctx->pc = 0x32EB40u;
            goto label_32eb40;
        }
    }
    ctx->pc = 0x32EB3Cu;
label_32eb3c:
    // 0x32eb3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x32eb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32eb40:
    // 0x32eb40: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x32EB40u;
    {
        const bool branch_taken_0x32eb40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x32eb40) {
            ctx->pc = 0x32EB44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32EB40u;
            // 0x32eb44: 0x27a4008f  addiu       $a0, $sp, 0x8F (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32EB50u;
            goto label_32eb50;
        }
    }
    ctx->pc = 0x32EB48u;
    // 0x32eb48: 0x100000ef  b           . + 4 + (0xEF << 2)
    ctx->pc = 0x32EB48u;
    {
        const bool branch_taken_0x32eb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EB48u;
        // 0x32eb4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32eb48) {
            ctx->pc = 0x32EF08u;
            goto label_32ef08;
        }
    }
    ctx->pc = 0x32EB50u;
label_32eb50:
    // 0x32eb50: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x32eb50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32eb54: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x32EB54u;
    SET_GPR_U32(ctx, 31, 0x32EB5Cu);
    ctx->pc = 0x32EB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EB54u;
    // 0x32eb58: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x32EB54u, 0x32EB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EB5Cu;
label_32eb5c:
    // 0x32eb5c: 0x93a5008f  lbu         $a1, 0x8F($sp)
    ctx->pc = 0x32eb5cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x32eb60: 0xc0c2800  jal         func_30A000
    ctx->pc = 0x32EB60u;
    SET_GPR_U32(ctx, 31, 0x32EB68u);
    ctx->pc = 0x32EB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EB60u;
    // 0x32eb64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A000u, 0x32EB60u, 0x32EB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EB68u;
label_32eb68:
    // 0x32eb68: 0x93a6008f  lbu         $a2, 0x8F($sp)
    ctx->pc = 0x32eb68u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x32eb6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32eb6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32eb70: 0x27a40084  addiu       $a0, $sp, 0x84
    ctx->pc = 0x32eb70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x32eb74: 0xc0bd63c  jal         func_2F58F0
    ctx->pc = 0x32EB74u;
    SET_GPR_U32(ctx, 31, 0x32EB7Cu);
    ctx->pc = 0x32EB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EB74u;
    // 0x32eb78: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F58F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F58F0u, 0x32EB74u, 0x32EB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EB7Cu;
label_32eb7c:
    // 0x32eb7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32eb7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32eb80: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x32eb80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32eb84: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32EB84u;
    SET_GPR_U32(ctx, 31, 0x32EB8Cu);
    ctx->pc = 0x32EB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EB84u;
    // 0x32eb88: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32EB84u, 0x32EB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EB8Cu;
label_32eb8c:
    // 0x32eb8c: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x32eb8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x32eb90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32eb90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32eb94: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x32eb94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32eb98: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x32eb98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x32eb9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32EB9Cu;
    SET_GPR_U32(ctx, 31, 0x32EBA4u);
    ctx->pc = 0x32EBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EB9Cu;
    // 0x32eba0: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32EB9Cu, 0x32EBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EBA4u;
label_32eba4:
    // 0x32eba4: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x32eba4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x32eba8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32eba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ebac: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x32ebacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x32ebb0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32ebb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32ebb4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32EBB4u;
    SET_GPR_U32(ctx, 31, 0x32EBBCu);
    ctx->pc = 0x32EBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EBB4u;
    // 0x32ebb8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32EBB4u, 0x32EBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EBBCu;
label_32ebbc:
    // 0x32ebbc: 0x93b4008f  lbu         $s4, 0x8F($sp)
    ctx->pc = 0x32ebbcu;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x32ebc0: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x32ebc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x32ebc4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x32ebc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ebc8: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x32ebc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x32ebcc: 0xc0c7478  jal         func_31D1E0
    ctx->pc = 0x32EBCCu;
    SET_GPR_U32(ctx, 31, 0x32EBD4u);
    ctx->pc = 0x32EBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EBCCu;
    // 0x32ebd0: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D1E0u, 0x32EBCCu, 0x32EBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EBD4u;
label_32ebd4:
    // 0x32ebd4: 0x544000b4  bnel        $v0, $zero, . + 4 + (0xB4 << 2)
    ctx->pc = 0x32EBD4u;
    {
        const bool branch_taken_0x32ebd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32ebd4) {
            ctx->pc = 0x32EBD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32EBD4u;
            // 0x32ebd8: 0x328600ff  andi        $a2, $s4, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32EEA8u;
            goto label_32eea8;
        }
    }
    ctx->pc = 0x32EBDCu;
    // 0x32ebdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32ebdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32ebe0:
    // 0x32ebe0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ebe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ebe4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32EBE4u;
    SET_GPR_U32(ctx, 31, 0x32EBECu);
    ctx->pc = 0x32EBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EBE4u;
    // 0x32ebe8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32EBE4u, 0x32EBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EBECu;
label_32ebec:
    // 0x32ebec: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x32ebecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x32ebf0: 0x3c03c71d  lui         $v1, 0xC71D
    ctx->pc = 0x32ebf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50973 << 16));
    // 0x32ebf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32ebf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ebf8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32ebf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32ebfc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x32ebfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x32ec00: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x32ec00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x32ec04: 0x3c0245a0  lui         $v0, 0x45A0
    ctx->pc = 0x32ec04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17824 << 16));
    // 0x32ec08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x32ec08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32ec0c: 0x3462cb00  ori         $v0, $v1, 0xCB00
    ctx->pc = 0x32ec0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)51968);
    // 0x32ec10: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x32ec10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_32ec14:
    // 0x32ec14: 0xc4820018  lwc1        $f2, 0x18($a0)
    ctx->pc = 0x32ec14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x32ec18: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x32ec18u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32ec1c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x32EC1Cu;
    {
        const bool branch_taken_0x32ec1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x32ec1c) {
            ctx->pc = 0x32EC2Cu;
            goto label_32ec2c;
        }
    }
    ctx->pc = 0x32EC24u;
    // 0x32ec24: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x32EC24u;
    {
        const bool branch_taken_0x32ec24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EC24u;
        // 0x32ec28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ec24) {
            ctx->pc = 0x32EC4Cu;
            goto label_32ec4c;
        }
    }
    ctx->pc = 0x32EC2Cu;
label_32ec2c:
    // 0x32ec2c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x32ec2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32ec30: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x32EC30u;
    {
        const bool branch_taken_0x32ec30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32ec30) {
            ctx->pc = 0x32EC34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32EC30u;
            // 0x32ec34: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32EC4Cu;
            goto label_32ec4c;
        }
    }
    ctx->pc = 0x32EC38u;
    // 0x32ec38: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x32ec38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x32ec3c: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x32ec3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x32ec40: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x32EC40u;
    {
        const bool branch_taken_0x32ec40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32EC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EC40u;
        // 0x32ec44: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ec40) {
            ctx->pc = 0x32EC14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32ec14;
        }
    }
    ctx->pc = 0x32EC48u;
    // 0x32ec48: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x32ec48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32ec4c:
    // 0x32ec4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ec4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ec50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32EC50u;
    SET_GPR_U32(ctx, 31, 0x32EC58u);
    ctx->pc = 0x32EC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EC50u;
    // 0x32ec54: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32EC50u, 0x32EC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EC58u;
label_32ec58:
    // 0x32ec58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ec58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ec5c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x32ec5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x32ec60: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32EC60u;
    SET_GPR_U32(ctx, 31, 0x32EC68u);
    ctx->pc = 0x32EC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EC60u;
    // 0x32ec64: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32EC60u, 0x32EC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EC68u;
label_32ec68:
    // 0x32ec68: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x32EC68u;
    {
        const bool branch_taken_0x32ec68 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x32EC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EC68u;
        // 0x32ec6c: 0x93a2008f  lbu         $v0, 0x8F($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ec68) {
            ctx->pc = 0x32EC78u;
            goto label_32ec78;
        }
    }
    ctx->pc = 0x32EC70u;
    // 0x32ec70: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x32EC70u;
    {
        const bool branch_taken_0x32ec70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EC70u;
        // 0x32ec74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ec70) {
            ctx->pc = 0x32EC98u;
            goto label_32ec98;
        }
    }
    ctx->pc = 0x32EC78u;
label_32ec78:
    // 0x32ec78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x32ec78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x32ec7c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32ec7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32ec80: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x32ec80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x32ec84: 0x90420049  lbu         $v0, 0x49($v0)
    ctx->pc = 0x32ec84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 73)));
    // 0x32ec88: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x32ec88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x32ec8c: 0x54200002  bnel        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x32EC8Cu;
    {
        const bool branch_taken_0x32ec8c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x32ec8c) {
            ctx->pc = 0x32EC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32EC8Cu;
            // 0x32ec90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32EC98u;
            goto label_32ec98;
        }
    }
    ctx->pc = 0x32EC94u;
    // 0x32ec94: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x32ec94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32ec98:
    // 0x32ec98: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ec98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ec9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32EC9Cu;
    SET_GPR_U32(ctx, 31, 0x32ECA4u);
    ctx->pc = 0x32ECA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EC9Cu;
    // 0x32eca0: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32EC9Cu, 0x32ECA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ECA4u;
label_32eca4:
    // 0x32eca4: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x32eca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x32eca8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x32eca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x32ecac: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32ECACu;
    {
        const bool branch_taken_0x32ecac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x32ECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ECACu;
        // 0x32ecb0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ecac) {
            ctx->pc = 0x32ECC4u;
            goto label_32ecc4;
        }
    }
    ctx->pc = 0x32ECB4u;
    // 0x32ecb4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x32ecb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x32ecb8: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x32ECB8u;
    {
        const bool branch_taken_0x32ecb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32ecb8) {
            ctx->pc = 0x32ECC4u;
            goto label_32ecc4;
        }
    }
    ctx->pc = 0x32ECC0u;
    // 0x32ecc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32ecc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32ecc4:
    // 0x32ecc4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ecc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ecc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32ECC8u;
    SET_GPR_U32(ctx, 31, 0x32ECD0u);
    ctx->pc = 0x32ECCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ECC8u;
    // 0x32eccc: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32ECC8u, 0x32ECD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ECD0u;
label_32ecd0:
    // 0x32ecd0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ecd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ecd4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x32ecd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x32ecd8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32ECD8u;
    SET_GPR_U32(ctx, 31, 0x32ECE0u);
    ctx->pc = 0x32ECDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ECD8u;
    // 0x32ecdc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32ECD8u, 0x32ECE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ECE0u;
label_32ece0:
    // 0x32ece0: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x32ece0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x32ece4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ece4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ece8: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x32ece8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x32ecec: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x32ececu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x32ecf0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32ECF0u;
    SET_GPR_U32(ctx, 31, 0x32ECF8u);
    ctx->pc = 0x32ECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ECF0u;
    // 0x32ecf4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32ECF0u, 0x32ECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ECF8u;
label_32ecf8:
    // 0x32ecf8: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x32ecf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x32ecfc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ecfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ed00: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x32ed00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x32ed04: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x32ed04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x32ed08: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32ED08u;
    SET_GPR_U32(ctx, 31, 0x32ED10u);
    ctx->pc = 0x32ED0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ED08u;
    // 0x32ed0c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32ED08u, 0x32ED10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ED10u;
label_32ed10:
    // 0x32ed10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ed10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ed14: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32ED14u;
    SET_GPR_U32(ctx, 31, 0x32ED1Cu);
    ctx->pc = 0x32ED18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ED14u;
    // 0x32ed18: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32ED14u, 0x32ED1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ED1Cu;
label_32ed1c:
    // 0x32ed1c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x32ed1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ed20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ed20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ed24: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32ED24u;
    SET_GPR_U32(ctx, 31, 0x32ED2Cu);
    ctx->pc = 0x32ED28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ED24u;
    // 0x32ed28: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32ED24u, 0x32ED2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ED2Cu;
label_32ed2c:
    // 0x32ed2c: 0x2423025  or          $a2, $s2, $v0
    ctx->pc = 0x32ed2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x32ed30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ed30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ed34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32ED34u;
    SET_GPR_U32(ctx, 31, 0x32ED3Cu);
    ctx->pc = 0x32ED38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ED34u;
    // 0x32ed38: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32ED34u, 0x32ED3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ED3Cu;
label_32ed3c:
    // 0x32ed3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ed3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ed40: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32ED40u;
    SET_GPR_U32(ctx, 31, 0x32ED48u);
    ctx->pc = 0x32ED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ED40u;
    // 0x32ed44: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32ED40u, 0x32ED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ED48u;
label_32ed48:
    // 0x32ed48: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x32ed48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ed4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ed4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ed50: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32ED50u;
    SET_GPR_U32(ctx, 31, 0x32ED58u);
    ctx->pc = 0x32ED54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ED50u;
    // 0x32ed54: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32ED50u, 0x32ED58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ED58u;
label_32ed58:
    // 0x32ed58: 0x2423025  or          $a2, $s2, $v0
    ctx->pc = 0x32ed58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x32ed5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ed5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ed60: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32ED60u;
    SET_GPR_U32(ctx, 31, 0x32ED68u);
    ctx->pc = 0x32ED64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ED60u;
    // 0x32ed64: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32ED60u, 0x32ED68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ED68u;
label_32ed68:
    // 0x32ed68: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x32ed68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x32ed6c: 0x904315d0  lbu         $v1, 0x15D0($v0)
    ctx->pc = 0x32ed6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715D0u));
    // 0x32ed70: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x32ed70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x32ed74: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x32ed74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x32ed78: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x32ed78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x32ed7c: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x32ED7Cu;
    {
        const bool branch_taken_0x32ed7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ED7Cu;
        // 0x32ed80: 0x93a4008f  lbu         $a0, 0x8F($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ed7c) {
            ctx->pc = 0x32EF00u;
            goto label_32ef00;
        }
    }
    ctx->pc = 0x32ED84u;
    // 0x32ed84: 0x8e020320  lw          $v0, 0x320($s0)
    ctx->pc = 0x32ed84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 800)));
    // 0x32ed88: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x32ed88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x32ed8c: 0x1440005c  bnez        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x32ED8Cu;
    {
        const bool branch_taken_0x32ed8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32ed8c) {
            ctx->pc = 0x32EF00u;
            goto label_32ef00;
        }
    }
    ctx->pc = 0x32ED94u;
    // 0x32ed94: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x32ed94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x32ed98: 0x3c03c71d  lui         $v1, 0xC71D
    ctx->pc = 0x32ed98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50973 << 16));
    // 0x32ed9c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x32ed9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x32eda0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32eda0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32eda4: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x32eda4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x32eda8: 0x3c024570  lui         $v0, 0x4570
    ctx->pc = 0x32eda8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17776 << 16));
    // 0x32edac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x32edacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32edb0: 0x3462cb00  ori         $v0, $v1, 0xCB00
    ctx->pc = 0x32edb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)51968);
    // 0x32edb4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x32edb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_32edb8:
    // 0x32edb8: 0xc4820018  lwc1        $f2, 0x18($a0)
    ctx->pc = 0x32edb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x32edbc: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x32edbcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32edc0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x32EDC0u;
    {
        const bool branch_taken_0x32edc0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x32edc0) {
            ctx->pc = 0x32EDD0u;
            goto label_32edd0;
        }
    }
    ctx->pc = 0x32EDC8u;
    // 0x32edc8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x32EDC8u;
    {
        const bool branch_taken_0x32edc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EDC8u;
        // 0x32edcc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32edc8) {
            ctx->pc = 0x32EDF0u;
            goto label_32edf0;
        }
    }
    ctx->pc = 0x32EDD0u;
label_32edd0:
    // 0x32edd0: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x32edd0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32edd4: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x32EDD4u;
    {
        const bool branch_taken_0x32edd4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x32edd4) {
            ctx->pc = 0x32EDD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32EDD4u;
            // 0x32edd8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32EDF0u;
            goto label_32edf0;
        }
    }
    ctx->pc = 0x32EDDCu;
    // 0x32eddc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x32eddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x32ede0: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x32ede0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x32ede4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x32EDE4u;
    {
        const bool branch_taken_0x32ede4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32EDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EDE4u;
        // 0x32ede8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ede4) {
            ctx->pc = 0x32EDB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32edb8;
        }
    }
    ctx->pc = 0x32EDECu;
    // 0x32edec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x32edecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32edf0:
    // 0x32edf0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32edf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32edf4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32EDF4u;
    SET_GPR_U32(ctx, 31, 0x32EDFCu);
    ctx->pc = 0x32EDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EDF4u;
    // 0x32edf8: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32EDF4u, 0x32EDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EDFCu;
label_32edfc:
    // 0x32edfc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x32edfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ee00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ee00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ee04: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32EE04u;
    SET_GPR_U32(ctx, 31, 0x32EE0Cu);
    ctx->pc = 0x32EE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EE04u;
    // 0x32ee08: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32EE04u, 0x32EE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EE0Cu;
label_32ee0c:
    // 0x32ee0c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ee0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ee10: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32EE10u;
    SET_GPR_U32(ctx, 31, 0x32EE18u);
    ctx->pc = 0x32EE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EE10u;
    // 0x32ee14: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32EE10u, 0x32EE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EE18u;
label_32ee18:
    // 0x32ee18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32ee18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ee1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ee1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ee20: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32EE20u;
    SET_GPR_U32(ctx, 31, 0x32EE28u);
    ctx->pc = 0x32EE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EE20u;
    // 0x32ee24: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32EE20u, 0x32EE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EE28u;
label_32ee28:
    // 0x32ee28: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x32ee28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x32ee2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ee2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ee30: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32EE30u;
    SET_GPR_U32(ctx, 31, 0x32EE38u);
    ctx->pc = 0x32EE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EE30u;
    // 0x32ee34: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32EE30u, 0x32EE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EE38u;
label_32ee38:
    // 0x32ee38: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x32ee38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x32ee3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ee3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ee40: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32EE40u;
    SET_GPR_U32(ctx, 31, 0x32EE48u);
    ctx->pc = 0x32EE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EE40u;
    // 0x32ee44: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32EE40u, 0x32EE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EE48u;
label_32ee48:
    // 0x32ee48: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x32ee48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x32ee4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ee4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ee50: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32EE50u;
    SET_GPR_U32(ctx, 31, 0x32EE58u);
    ctx->pc = 0x32EE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EE50u;
    // 0x32ee54: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32EE50u, 0x32EE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EE58u;
label_32ee58:
    // 0x32ee58: 0x503025  or          $a2, $v0, $s0
    ctx->pc = 0x32ee58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x32ee5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ee5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ee60: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32EE60u;
    SET_GPR_U32(ctx, 31, 0x32EE68u);
    ctx->pc = 0x32EE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EE60u;
    // 0x32ee64: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32EE60u, 0x32EE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EE68u;
label_32ee68:
    // 0x32ee68: 0xc0c642c  jal         func_3190B0
    ctx->pc = 0x32EE68u;
    SET_GPR_U32(ctx, 31, 0x32EE70u);
    ctx->pc = 0x3190B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3190B0u, 0x32EE68u, 0x32EE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EE70u;
label_32ee70:
    // 0x32ee70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32ee70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ee74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ee74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ee78: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32EE78u;
    SET_GPR_U32(ctx, 31, 0x32EE80u);
    ctx->pc = 0x32EE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EE78u;
    // 0x32ee7c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32EE78u, 0x32EE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EE80u;
label_32ee80:
    // 0x32ee80: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x32ee80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x32ee84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32ee84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ee88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32EE88u;
    SET_GPR_U32(ctx, 31, 0x32EE90u);
    ctx->pc = 0x32EE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EE88u;
    // 0x32ee8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32EE88u, 0x32EE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EE90u;
label_32ee90:
    // 0x32ee90: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x32ee90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ee94: 0x240400a4  addiu       $a0, $zero, 0xA4
    ctx->pc = 0x32ee94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x32ee98: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32EE98u;
    SET_GPR_U32(ctx, 31, 0x32EEA0u);
    ctx->pc = 0x32EE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EE98u;
    // 0x32ee9c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32EE98u, 0x32EEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EEA0u;
label_32eea0:
    // 0x32eea0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x32EEA0u;
    {
        const bool branch_taken_0x32eea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EEA0u;
        // 0x32eea4: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32eea0) {
            ctx->pc = 0x32EF0Cu;
            goto label_32ef0c;
        }
    }
    ctx->pc = 0x32EEA8u;
label_32eea8:
    // 0x32eea8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x32eea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32eeac: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x32eeacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x32eeb0: 0xc0c7444  jal         func_31D110
    ctx->pc = 0x32EEB0u;
    SET_GPR_U32(ctx, 31, 0x32EEB8u);
    ctx->pc = 0x32EEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EEB0u;
    // 0x32eeb4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D110u, 0x32EEB0u, 0x32EEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EEB8u;
label_32eeb8:
    // 0x32eeb8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x32EEB8u;
    {
        const bool branch_taken_0x32eeb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32eeb8) {
            ctx->pc = 0x32EEF8u;
            goto label_32eef8;
        }
    }
    ctx->pc = 0x32EEC0u;
    // 0x32eec0: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x32eec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x32eec4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x32eec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32eec8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x32eec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32eecc: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x32EECCu;
    {
        const bool branch_taken_0x32eecc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32eecc) {
            ctx->pc = 0x32EEF8u;
            goto label_32eef8;
        }
    }
    ctx->pc = 0x32EED4u;
    // 0x32eed4: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x32eed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x32eed8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x32eed8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x32eedc: 0xc0c9160  jal         func_324580
    ctx->pc = 0x32EEDCu;
    SET_GPR_U32(ctx, 31, 0x32EEE4u);
    ctx->pc = 0x32EEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EEDCu;
    // 0x32eee0: 0x8c920004  lw          $s2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x32EEDCu, 0x32EEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EEE4u;
label_32eee4:
    // 0x32eee4: 0x52082a  slt         $at, $v0, $s2
    ctx->pc = 0x32eee4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x32eee8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x32EEE8u;
    {
        const bool branch_taken_0x32eee8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x32eee8) {
            ctx->pc = 0x32EEF8u;
            goto label_32eef8;
        }
    }
    ctx->pc = 0x32EEF0u;
    // 0x32eef0: 0x1000ff3b  b           . + 4 + (-0xC5 << 2)
    ctx->pc = 0x32EEF0u;
    {
        const bool branch_taken_0x32eef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EEF0u;
        // 0x32eef4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32eef0) {
            ctx->pc = 0x32EBE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32ebe0;
        }
    }
    ctx->pc = 0x32EEF8u;
label_32eef8:
    // 0x32eef8: 0x1000ff39  b           . + 4 + (-0xC7 << 2)
    ctx->pc = 0x32EEF8u;
    {
        const bool branch_taken_0x32eef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EEF8u;
        // 0x32eefc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32eef8) {
            ctx->pc = 0x32EBE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32ebe0;
        }
    }
    ctx->pc = 0x32EF00u;
label_32ef00:
    // 0x32ef00: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x32EF00u;
    {
        const bool branch_taken_0x32ef00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EF00u;
        // 0x32ef04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ef00) {
            ctx->pc = 0x32EDF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32edf0;
        }
    }
    ctx->pc = 0x32EF08u;
label_32ef08:
    // 0x32ef08: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x32ef08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_32ef0c:
    // 0x32ef0c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32ef0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32ef10: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32ef10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32ef14: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32ef14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32ef18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32ef18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32ef1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32ef1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32ef20: 0x3e00008  jr          $ra
    ctx->pc = 0x32EF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32EF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EF20u;
        // 0x32ef24: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32EF20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32EF28u;
    // 0x32ef28: 0x0  nop
    ctx->pc = 0x32ef28u;
    // NOP
    // 0x32ef2c: 0x0  nop
    ctx->pc = 0x32ef2cu;
    // NOP
    ctx->pc = 0x32ef30u;
}
