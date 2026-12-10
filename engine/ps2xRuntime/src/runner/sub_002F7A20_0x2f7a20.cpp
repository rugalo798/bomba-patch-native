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

// Function: sub_002F7A20
// Address: 0x2f7a20 - 0x2f8040
void sub_002F7A20_0x2f7a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F7A20_0x2f7a20");
#endif

    switch (ctx->pc) {
        case 0x2f7a50u: goto label_2f7a50;
        case 0x2f7a5cu: goto label_2f7a5c;
        case 0x2f7a6cu: goto label_2f7a6c;
        case 0x2f7a78u: goto label_2f7a78;
        case 0x2f7aa0u: goto label_2f7aa0;
        case 0x2f7ac8u: goto label_2f7ac8;
        case 0x2f7ad4u: goto label_2f7ad4;
        case 0x2f7ae4u: goto label_2f7ae4;
        case 0x2f7b0cu: goto label_2f7b0c;
        case 0x2f7b48u: goto label_2f7b48;
        case 0x2f7b88u: goto label_2f7b88;
        case 0x2f7bc4u: goto label_2f7bc4;
        case 0x2f7bd4u: goto label_2f7bd4;
        case 0x2f7bf8u: goto label_2f7bf8;
        case 0x2f7c04u: goto label_2f7c04;
        case 0x2f7c54u: goto label_2f7c54;
        case 0x2f7c9cu: goto label_2f7c9c;
        case 0x2f7ce4u: goto label_2f7ce4;
        case 0x2f7cecu: goto label_2f7cec;
        case 0x2f7d14u: goto label_2f7d14;
        case 0x2f7d24u: goto label_2f7d24;
        case 0x2f7d34u: goto label_2f7d34;
        case 0x2f7d78u: goto label_2f7d78;
        case 0x2f7d84u: goto label_2f7d84;
        case 0x2f7d88u: goto label_2f7d88;
        case 0x2f7d90u: goto label_2f7d90;
        case 0x2f7d98u: goto label_2f7d98;
        case 0x2f7da0u: goto label_2f7da0;
        case 0x2f7db0u: goto label_2f7db0;
        case 0x2f7db8u: goto label_2f7db8;
        case 0x2f7dc8u: goto label_2f7dc8;
        case 0x2f7dd0u: goto label_2f7dd0;
        case 0x2f7de0u: goto label_2f7de0;
        case 0x2f7df8u: goto label_2f7df8;
        case 0x2f7e00u: goto label_2f7e00;
        case 0x2f7e08u: goto label_2f7e08;
        case 0x2f7e10u: goto label_2f7e10;
        case 0x2f7e20u: goto label_2f7e20;
        case 0x2f7e94u: goto label_2f7e94;
        case 0x2f7eecu: goto label_2f7eec;
        case 0x2f7f2cu: goto label_2f7f2c;
        case 0x2f7f5cu: goto label_2f7f5c;
        case 0x2f7f6cu: goto label_2f7f6c;
        case 0x2f7f7cu: goto label_2f7f7c;
        case 0x2f7f98u: goto label_2f7f98;
        case 0x2f7fa8u: goto label_2f7fa8;
        case 0x2f7fb8u: goto label_2f7fb8;
        case 0x2f7fc8u: goto label_2f7fc8;
        case 0x2f7fd8u: goto label_2f7fd8;
        case 0x2f7fe0u: goto label_2f7fe0;
        case 0x2f7fe8u: goto label_2f7fe8;
        case 0x2f8004u: goto label_2f8004;
        case 0x2f800cu: goto label_2f800c;
        default: break;
    }

    ctx->pc = 0x2f7a20u;

    // 0x2f7a20: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2f7a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2f7a24: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2f7a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2f7a28: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2f7a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2f7a2c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2f7a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2f7a30: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f7a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2f7a34: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2f7a34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7a38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f7a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2f7a3c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2f7a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f7a40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f7a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f7a44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f7a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f7a48: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x2F7A48u;
    SET_GPR_U32(ctx, 31, 0x2F7A50u);
    ctx->pc = 0x2F7A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7A48u;
    // 0x2f7a4c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x2F7A48u, 0x2F7A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7A50u;
label_2f7a50:
    // 0x2f7a50: 0x104000d1  beqz        $v0, . + 4 + (0xD1 << 2)
    ctx->pc = 0x2F7A50u;
    {
        const bool branch_taken_0x2f7a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7a50) {
            ctx->pc = 0x2F7D98u;
            goto label_2f7d98;
        }
    }
    ctx->pc = 0x2F7A58u;
    // 0x2f7a58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f7a58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f7a5c:
    // 0x2f7a5c: 0x104000e0  beqz        $v0, . + 4 + (0xE0 << 2)
    ctx->pc = 0x2F7A5Cu;
    {
        const bool branch_taken_0x2f7a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7a5c) {
            ctx->pc = 0x2F7DE0u;
            goto label_2f7de0;
        }
    }
    ctx->pc = 0x2F7A64u;
    // 0x2f7a64: 0xc0bd1ec  jal         func_2F47B0
    ctx->pc = 0x2F7A64u;
    SET_GPR_U32(ctx, 31, 0x2F7A6Cu);
    ctx->pc = 0x2F7A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7A64u;
    // 0x2f7a68: 0x8eb4003c  lw          $s4, 0x3C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F47B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F47B0u, 0x2F7A64u, 0x2F7A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7A6Cu;
label_2f7a6c:
    // 0x2f7a6c: 0xa2820002  sb          $v0, 0x2($s4)
    ctx->pc = 0x2f7a6cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f7a70: 0xc0bd1dc  jal         func_2F4770
    ctx->pc = 0x2F7A70u;
    SET_GPR_U32(ctx, 31, 0x2F7A78u);
    ctx->pc = 0x2F7A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7A70u;
    // 0x2f7a74: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4770u, 0x2F7A70u, 0x2F7A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7A78u;
label_2f7a78:
    // 0x2f7a78: 0xa2820003  sb          $v0, 0x3($s4)
    ctx->pc = 0x2f7a78u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f7a7c: 0x92820003  lbu         $v0, 0x3($s4)
    ctx->pc = 0x2f7a7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x2f7a80: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2F7A80u;
    {
        const bool branch_taken_0x2f7a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7a80) {
            ctx->pc = 0x2F7AD4u;
            goto label_2f7ad4;
        }
    }
    ctx->pc = 0x2F7A88u;
    // 0x2f7a88: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x2f7a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2f7a8c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2f7a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f7a90: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2F7A90u;
    {
        const bool branch_taken_0x2f7a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f7a90) {
            ctx->pc = 0x2F7AD4u;
            goto label_2f7ad4;
        }
    }
    ctx->pc = 0x2F7A98u;
    // 0x2f7a98: 0xc0c706c  jal         func_31C1B0
    ctx->pc = 0x2F7A98u;
    SET_GPR_U32(ctx, 31, 0x2F7AA0u);
    ctx->pc = 0x2F7A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7A98u;
    // 0x2f7a9c: 0x2404003e  addiu       $a0, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C1B0u, 0x2F7A98u, 0x2F7AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7AA0u;
label_2f7aa0:
    // 0x2f7aa0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2F7AA0u;
    {
        const bool branch_taken_0x2f7aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f7aa0) {
            ctx->pc = 0x2F7AD4u;
            goto label_2f7ad4;
        }
    }
    ctx->pc = 0x2F7AA8u;
    // 0x2f7aa8: 0xae80006c  sw          $zero, 0x6C($s4)
    ctx->pc = 0x2f7aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 108), GPR_U32(ctx, 0));
    // 0x2f7aac: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2f7aacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2f7ab0: 0x8ea60008  lw          $a2, 0x8($s5)
    ctx->pc = 0x2f7ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x2f7ab4: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2f7ab4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2f7ab8: 0x2404003e  addiu       $a0, $zero, 0x3E
    ctx->pc = 0x2f7ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x2f7abc: 0x24a57720  addiu       $a1, $a1, 0x7720
    ctx->pc = 0x2f7abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30496));
    // 0x2f7ac0: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2F7AC0u;
    SET_GPR_U32(ctx, 31, 0x2F7AC8u);
    ctx->pc = 0x2F7AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7AC0u;
    // 0x2f7ac4: 0x24e72560  addiu       $a3, $a3, 0x2560 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2F7AC0u, 0x2F7AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7AC8u;
label_2f7ac8:
    // 0x2f7ac8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2f7ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7acc: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x2F7ACCu;
    SET_GPR_U32(ctx, 31, 0x2F7AD4u);
    ctx->pc = 0x2F7AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7ACCu;
    // 0x2f7ad0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x2F7ACCu, 0x2F7AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7AD4u;
label_2f7ad4:
    // 0x2f7ad4: 0x92860000  lbu         $a2, 0x0($s4)
    ctx->pc = 0x2f7ad4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2f7ad8: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x2f7ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2f7adc: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x2F7ADCu;
    SET_GPR_U32(ctx, 31, 0x2F7AE4u);
    ctx->pc = 0x2F7AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7ADCu;
    // 0x2f7ae0: 0x27a50094  addiu       $a1, $sp, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x2F7ADCu, 0x2F7AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7AE4u;
label_2f7ae4:
    // 0x2f7ae4: 0x8ea30028  lw          $v1, 0x28($s5)
    ctx->pc = 0x2f7ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
    // 0x2f7ae8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x2f7ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2f7aec: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2f7aecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7af0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2f7af0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7af4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2f7af4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7af8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f7af8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f7afc: 0x1010  mfhi        $v0
    ctx->pc = 0x2f7afcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2f7b00: 0x504000bf  beql        $v0, $zero, . + 4 + (0xBF << 2)
    ctx->pc = 0x2F7B00u;
    {
        const bool branch_taken_0x2f7b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7b00) {
            ctx->pc = 0x2F7B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F7B00u;
            // 0x2f7b04: 0x93a4009f  lbu         $a0, 0x9F($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F7E00u;
            goto label_2f7e00;
        }
    }
    ctx->pc = 0x2F7B08u;
    // 0x2f7b08: 0x2511025  or          $v0, $s2, $s1
    ctx->pc = 0x2f7b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 17));
label_2f7b0c:
    // 0x2f7b0c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2F7B0Cu;
    {
        const bool branch_taken_0x2f7b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7b0c) {
            ctx->pc = 0x2F7B3Cu;
            goto label_2f7b3c;
        }
    }
    ctx->pc = 0x2F7B14u;
    // 0x2f7b14: 0xc6820028  lwc1        $f2, 0x28($s4)
    ctx->pc = 0x2f7b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2f7b18: 0x3c0244c0  lui         $v0, 0x44C0
    ctx->pc = 0x2f7b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17600 << 16));
    // 0x2f7b1c: 0xc7a10098  lwc1        $f1, 0x98($sp)
    ctx->pc = 0x2f7b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f7b20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f7b20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f7b24: 0x0  nop
    ctx->pc = 0x2f7b24u;
    // NOP
    // 0x2f7b28: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x2f7b28u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x2f7b2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2f7b2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f7b30: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2F7B30u;
    {
        const bool branch_taken_0x2f7b30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f7b30) {
            ctx->pc = 0x2F7B3Cu;
            goto label_2f7b3c;
        }
    }
    ctx->pc = 0x2F7B38u;
    // 0x2f7b38: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x2f7b38u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2f7b3c:
    // 0x2f7b3c: 0x27a4008c  addiu       $a0, $sp, 0x8C
    ctx->pc = 0x2f7b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x2f7b40: 0xc0bd1f4  jal         func_2F47D0
    ctx->pc = 0x2F7B40u;
    SET_GPR_U32(ctx, 31, 0x2F7B48u);
    ctx->pc = 0x2F7B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7B40u;
    // 0x2f7b44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F47D0u, 0x2F7B40u, 0x2F7B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7B48u;
label_2f7b48:
    // 0x2f7b48: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2F7B48u;
    {
        const bool branch_taken_0x2f7b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7b48) {
            ctx->pc = 0x2F7BC4u;
            goto label_2f7bc4;
        }
    }
    ctx->pc = 0x2F7B50u;
    // 0x2f7b50: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x2f7b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x2f7b54: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2f7b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f7b58: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2f7b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2f7b5c: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2F7B5Cu;
    {
        const bool branch_taken_0x2f7b5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f7b5c) {
            ctx->pc = 0x2F7BC4u;
            goto label_2f7bc4;
        }
    }
    ctx->pc = 0x2F7B64u;
    // 0x2f7b64: 0x93a3009f  lbu         $v1, 0x9F($sp)
    ctx->pc = 0x2f7b64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x2f7b68: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f7b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f7b6c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F7B6Cu;
    {
        const bool branch_taken_0x2f7b6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F7B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7B6Cu;
        // 0x2f7b70: 0x24850020  addiu       $a1, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7b6c) {
            ctx->pc = 0x2F7B88u;
            goto label_2f7b88;
        }
    }
    ctx->pc = 0x2F7B74u;
    // 0x2f7b74: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f7b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f7b78: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f7b78u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f7b7c: 0x0  nop
    ctx->pc = 0x2f7b7cu;
    // NOP
    // 0x2f7b80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F7B80u;
    {
        const bool branch_taken_0x2f7b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7B80u;
        // 0x2f7b84: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7b80) {
            ctx->pc = 0x2F7B8Cu;
            goto label_2f7b8c;
        }
    }
    ctx->pc = 0x2F7B88u;
label_2f7b88:
    // 0x2f7b88: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f7b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f7b8c:
    // 0x2f7b8c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f7b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f7b90: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f7b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f7b94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f7b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f7b98: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f7b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f7b9c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f7b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f7ba0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f7ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f7ba4: 0x94430028  lhu         $v1, 0x28($v0)
    ctx->pc = 0x2f7ba4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x2f7ba8: 0x28622000  slti        $v0, $v1, 0x2000
    ctx->pc = 0x2f7ba8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x2f7bac: 0x144000b9  bnez        $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x2F7BACu;
    {
        const bool branch_taken_0x2f7bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f7bac) {
            ctx->pc = 0x2F7E94u;
            goto label_2f7e94;
        }
    }
    ctx->pc = 0x2F7BB4u;
    // 0x2f7bb4: 0x3401e001  ori         $at, $zero, 0xE001
    ctx->pc = 0x2f7bb4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57345);
    // 0x2f7bb8: 0x61082a  slt         $at, $v1, $at
    ctx->pc = 0x2f7bb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2f7bbc: 0x102000b5  beqz        $at, . + 4 + (0xB5 << 2)
    ctx->pc = 0x2F7BBCu;
    {
        const bool branch_taken_0x2f7bbc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7bbc) {
            ctx->pc = 0x2F7E94u;
            goto label_2f7e94;
        }
    }
    ctx->pc = 0x2F7BC4u;
label_2f7bc4:
    // 0x2f7bc4: 0xc7ac0098  lwc1        $f12, 0x98($sp)
    ctx->pc = 0x2f7bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2f7bc8: 0xc7ad0094  lwc1        $f13, 0x94($sp)
    ctx->pc = 0x2f7bc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2f7bcc: 0xc0c9104  jal         func_324410
    ctx->pc = 0x2F7BCCu;
    SET_GPR_U32(ctx, 31, 0x2F7BD4u);
    ctx->pc = 0x2F7BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7BCCu;
    // 0x2f7bd0: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324410u, 0x2F7BCCu, 0x2F7BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7BD4u;
label_2f7bd4:
    // 0x2f7bd4: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x2f7bd4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x2f7bd8: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x2f7bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2f7bdc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2f7bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2f7be0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f7be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f7be4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f7be4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f7be8: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x2f7be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x2f7bec: 0x8c83004c  lw          $v1, 0x4C($a0)
    ctx->pc = 0x2f7becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x2f7bf0: 0x546200be  bnel        $v1, $v0, . + 4 + (0xBE << 2)
    ctx->pc = 0x2F7BF0u;
    {
        const bool branch_taken_0x2f7bf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f7bf0) {
            ctx->pc = 0x2F7BF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F7BF0u;
            // 0x2f7bf4: 0x8c820050  lw          $v0, 0x50($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F7EECu;
            goto label_2f7eec;
        }
    }
    ctx->pc = 0x2F7BF8u;
label_2f7bf8:
    // 0x2f7bf8: 0x92840000  lbu         $a0, 0x0($s4)
    ctx->pc = 0x2f7bf8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2f7bfc: 0xc0bd118  jal         func_2F4460
    ctx->pc = 0x2F7BFCu;
    SET_GPR_U32(ctx, 31, 0x2F7C04u);
    ctx->pc = 0x2F7C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7BFCu;
    // 0x2f7c00: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4460u, 0x2F7BFCu, 0x2F7C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7C04u;
label_2f7c04:
    // 0x2f7c04: 0xc7a20098  lwc1        $f2, 0x98($sp)
    ctx->pc = 0x2f7c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2f7c08: 0xc6800028  lwc1        $f0, 0x28($s4)
    ctx->pc = 0x2f7c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7c0c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x2f7c0cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f7c10: 0x450000c6  bc1f        . + 4 + (0xC6 << 2)
    ctx->pc = 0x2F7C10u;
    {
        const bool branch_taken_0x2f7c10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F7C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7C10u;
        // 0x2f7c14: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7c10) {
            ctx->pc = 0x2F7F2Cu;
            goto label_2f7f2c;
        }
    }
    ctx->pc = 0x2F7C18u;
    // 0x2f7c18: 0xc681002c  lwc1        $f1, 0x2C($s4)
    ctx->pc = 0x2f7c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f7c1c: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x2f7c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7c20: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2f7c20u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2f7c24: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2f7c24u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2f7c28: 0xc6800034  lwc1        $f0, 0x34($s4)
    ctx->pc = 0x2f7c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7c2c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2f7c2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f7c30: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x2F7C30u;
    {
        const bool branch_taken_0x2f7c30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f7c30) {
            ctx->pc = 0x2F7C54u;
            goto label_2f7c54;
        }
    }
    ctx->pc = 0x2F7C38u;
    // 0x2f7c38: 0xe6820028  swc1        $f2, 0x28($s4)
    ctx->pc = 0x2f7c38u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 40), bits); }
    // 0x2f7c3c: 0x3c034520  lui         $v1, 0x4520
    ctx->pc = 0x2f7c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17696 << 16));
    // 0x2f7c40: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x2f7c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7c44: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x2f7c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x2f7c48: 0xe680002c  swc1        $f0, 0x2C($s4)
    ctx->pc = 0x2f7c48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 44), bits); }
    // 0x2f7c4c: 0xae830030  sw          $v1, 0x30($s4)
    ctx->pc = 0x2f7c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 3));
    // 0x2f7c50: 0xae820034  sw          $v0, 0x34($s4)
    ctx->pc = 0x2f7c50u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
label_2f7c54:
    // 0x2f7c54: 0xc681003c  lwc1        $f1, 0x3C($s4)
    ctx->pc = 0x2f7c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f7c58: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x2f7c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7c5c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2f7c5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f7c60: 0x450300be  bc1tl       . + 4 + (0xBE << 2)
    ctx->pc = 0x2F7C60u;
    {
        const bool branch_taken_0x2f7c60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f7c60) {
            ctx->pc = 0x2F7C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F7C60u;
            // 0x2f7c64: 0xc7a00098  lwc1        $f0, 0x98($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F7F5Cu;
            goto label_2f7f5c;
        }
    }
    ctx->pc = 0x2F7C68u;
    // 0x2f7c68: 0xc7a10098  lwc1        $f1, 0x98($sp)
    ctx->pc = 0x2f7c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f7c6c: 0xc6800038  lwc1        $f0, 0x38($s4)
    ctx->pc = 0x2f7c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7c70: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2f7c70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2f7c74: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x2f7c74u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x2f7c78: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x2f7c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x2f7c7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f7c7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f7c80: 0x0  nop
    ctx->pc = 0x2f7c80u;
    // NOP
    // 0x2f7c84: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x2f7c84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f7c88: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x2F7C88u;
    {
        const bool branch_taken_0x2f7c88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f7c88) {
            ctx->pc = 0x2F7C9Cu;
            goto label_2f7c9c;
        }
    }
    ctx->pc = 0x2F7C90u;
    // 0x2f7c90: 0xe6810038  swc1        $f1, 0x38($s4)
    ctx->pc = 0x2f7c90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 56), bits); }
    // 0x2f7c94: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x2f7c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7c98: 0xe680003c  swc1        $f0, 0x3C($s4)
    ctx->pc = 0x2f7c98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 60), bits); }
label_2f7c9c:
    // 0x2f7c9c: 0xc6810044  lwc1        $f1, 0x44($s4)
    ctx->pc = 0x2f7c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f7ca0: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x2f7ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7ca4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2f7ca4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f7ca8: 0x450200b0  bc1fl       . + 4 + (0xB0 << 2)
    ctx->pc = 0x2F7CA8u;
    {
        const bool branch_taken_0x2f7ca8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f7ca8) {
            ctx->pc = 0x2F7CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F7CA8u;
            // 0x2f7cac: 0xc7a00098  lwc1        $f0, 0x98($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F7F6Cu;
            goto label_2f7f6c;
        }
    }
    ctx->pc = 0x2F7CB0u;
    // 0x2f7cb0: 0xc7a10098  lwc1        $f1, 0x98($sp)
    ctx->pc = 0x2f7cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f7cb4: 0xc6800040  lwc1        $f0, 0x40($s4)
    ctx->pc = 0x2f7cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7cb8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2f7cb8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2f7cbc: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x2f7cbcu;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x2f7cc0: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x2f7cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x2f7cc4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f7cc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f7cc8: 0x0  nop
    ctx->pc = 0x2f7cc8u;
    // NOP
    // 0x2f7ccc: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x2f7cccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f7cd0: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x2F7CD0u;
    {
        const bool branch_taken_0x2f7cd0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f7cd0) {
            ctx->pc = 0x2F7CE4u;
            goto label_2f7ce4;
        }
    }
    ctx->pc = 0x2F7CD8u;
    // 0x2f7cd8: 0xe6810040  swc1        $f1, 0x40($s4)
    ctx->pc = 0x2f7cd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 64), bits); }
    // 0x2f7cdc: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x2f7cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7ce0: 0xe6800044  swc1        $f0, 0x44($s4)
    ctx->pc = 0x2f7ce0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 68), bits); }
label_2f7ce4:
    // 0x2f7ce4: 0xc0c5bfc  jal         func_316FF0
    ctx->pc = 0x2F7CE4u;
    SET_GPR_U32(ctx, 31, 0x2F7CECu);
    ctx->pc = 0x316FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FF0u, 0x2F7CE4u, 0x2F7CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7CECu;
label_2f7cec:
    // 0x2f7cec: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2F7CECu;
    {
        const bool branch_taken_0x2f7cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f7cec) {
            ctx->pc = 0x2F7D84u;
            goto label_2f7d84;
        }
    }
    ctx->pc = 0x2F7CF4u;
    // 0x2f7cf4: 0x52c0000b  beql        $s6, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2F7CF4u;
    {
        const bool branch_taken_0x2f7cf4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7cf4) {
            ctx->pc = 0x2F7CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F7CF4u;
            // 0x2f7cf8: 0xc7ac0098  lwc1        $f12, 0x98($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F7D24u;
            goto label_2f7d24;
        }
    }
    ctx->pc = 0x2F7CFCu;
    // 0x2f7cfc: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x2f7cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7d00: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x2f7d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x2f7d04: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2f7d04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2f7d08: 0xc7ad0094  lwc1        $f13, 0x94($sp)
    ctx->pc = 0x2f7d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2f7d0c: 0xc0c8fb4  jal         func_323ED0
    ctx->pc = 0x2F7D0Cu;
    SET_GPR_U32(ctx, 31, 0x2F7D14u);
    ctx->pc = 0x2F7D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7D0Cu;
    // 0x2f7d10: 0x46000b00  add.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x323ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323ED0u, 0x2F7D0Cu, 0x2F7D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7D14u;
label_2f7d14:
    // 0x2f7d14: 0x50400099  beql        $v0, $zero, . + 4 + (0x99 << 2)
    ctx->pc = 0x2F7D14u;
    {
        const bool branch_taken_0x2f7d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7d14) {
            ctx->pc = 0x2F7D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F7D14u;
            // 0x2f7d18: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F7F7Cu;
            goto label_2f7f7c;
        }
    }
    ctx->pc = 0x2F7D1Cu;
    // 0x2f7d1c: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x2F7D1Cu;
    {
        const bool branch_taken_0x2f7d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7D1Cu;
        // 0x2f7d20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7d1c) {
            ctx->pc = 0x2F800Cu;
            goto label_2f800c;
        }
    }
    ctx->pc = 0x2F7D24u;
label_2f7d24:
    // 0x2f7d24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2f7d24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7d28: 0xc7ad0094  lwc1        $f13, 0x94($sp)
    ctx->pc = 0x2f7d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2f7d2c: 0xc0bdde8  jal         func_2F77A0
    ctx->pc = 0x2F7D2Cu;
    SET_GPR_U32(ctx, 31, 0x2F7D34u);
    ctx->pc = 0x2F7D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7D2Cu;
    // 0x2f7d30: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F77A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F77A0u, 0x2F7D2Cu, 0x2F7D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7D34u;
label_2f7d34:
    // 0x2f7d34: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2F7D34u;
    {
        const bool branch_taken_0x2f7d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7d34) {
            ctx->pc = 0x2F7D84u;
            goto label_2f7d84;
        }
    }
    ctx->pc = 0x2F7D3Cu;
    // 0x2f7d3c: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x2f7d3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2f7d40: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2F7D40u;
    {
        const bool branch_taken_0x2f7d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f7d40) {
            ctx->pc = 0x2F7D84u;
            goto label_2f7d84;
        }
    }
    ctx->pc = 0x2F7D48u;
    // 0x2f7d48: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x2f7d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7d4c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2f7d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2f7d50: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2f7d50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2f7d54: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2f7d54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2f7d58: 0x34440014  ori         $a0, $v0, 0x14
    ctx->pc = 0x2f7d58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
    // 0x2f7d5c: 0x24a56ee0  addiu       $a1, $a1, 0x6EE0
    ctx->pc = 0x2f7d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28384));
    // 0x2f7d60: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x2f7d60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2f7d64: 0x24e72560  addiu       $a3, $a3, 0x2560
    ctx->pc = 0x2f7d64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9568));
    // 0x2f7d68: 0xe680001c  swc1        $f0, 0x1C($s4)
    ctx->pc = 0x2f7d68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 28), bits); }
    // 0x2f7d6c: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x2f7d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7d70: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2F7D70u;
    SET_GPR_U32(ctx, 31, 0x2F7D78u);
    ctx->pc = 0x2F7D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7D70u;
    // 0x2f7d74: 0xe6800020  swc1        $f0, 0x20($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2F7D70u, 0x2F7D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7D78u;
label_2f7d78:
    // 0x2f7d78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2f7d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7d7c: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x2F7D7Cu;
    SET_GPR_U32(ctx, 31, 0x2F7D84u);
    ctx->pc = 0x2F7D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7D7Cu;
    // 0x2f7d80: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x2F7D7Cu, 0x2F7D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7D84u;
label_2f7d84:
    // 0x2f7d84: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x2f7d84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
label_2f7d88:
    // 0x2f7d88: 0x54400095  bnel        $v0, $zero, . + 4 + (0x95 << 2)
    ctx->pc = 0x2F7D88u;
    {
        const bool branch_taken_0x2f7d88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f7d88) {
            ctx->pc = 0x2F7D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F7D88u;
            // 0x2f7d8c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F7FE0u;
            goto label_2f7fe0;
        }
    }
    ctx->pc = 0x2F7D90u;
label_2f7d90:
    // 0x2f7d90: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x2F7D90u;
    {
        const bool branch_taken_0x2f7d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7D90u;
        // 0x2f7d94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7d90) {
            ctx->pc = 0x2F800Cu;
            goto label_2f800c;
        }
    }
    ctx->pc = 0x2F7D98u;
label_2f7d98:
    // 0x2f7d98: 0xc0bcf40  jal         func_2F3D00
    ctx->pc = 0x2F7D98u;
    SET_GPR_U32(ctx, 31, 0x2F7DA0u);
    ctx->pc = 0x2F3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3D00u, 0x2F7D98u, 0x2F7DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7DA0u;
label_2f7da0:
    // 0x2f7da0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F7DA0u;
    {
        const bool branch_taken_0x2f7da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7da0) {
            ctx->pc = 0x2F7DB0u;
            goto label_2f7db0;
        }
    }
    ctx->pc = 0x2F7DA8u;
    // 0x2f7da8: 0x1000ff2c  b           . + 4 + (-0xD4 << 2)
    ctx->pc = 0x2F7DA8u;
    {
        const bool branch_taken_0x2f7da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7DA8u;
        // 0x2f7dac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7da8) {
            ctx->pc = 0x2F7A5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7a5c;
        }
    }
    ctx->pc = 0x2F7DB0u;
label_2f7db0:
    // 0x2f7db0: 0xc0bc978  jal         func_2F25E0
    ctx->pc = 0x2F7DB0u;
    SET_GPR_U32(ctx, 31, 0x2F7DB8u);
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x2F7DB0u, 0x2F7DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7DB8u;
label_2f7db8:
    // 0x2f7db8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F7DB8u;
    {
        const bool branch_taken_0x2f7db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f7db8) {
            ctx->pc = 0x2F7DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F7DB8u;
            // 0x2f7dbc: 0x27a4009f  addiu       $a0, $sp, 0x9F (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 159));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F7DC8u;
            goto label_2f7dc8;
        }
    }
    ctx->pc = 0x2F7DC0u;
    // 0x2f7dc0: 0x1000ff26  b           . + 4 + (-0xDA << 2)
    ctx->pc = 0x2F7DC0u;
    {
        const bool branch_taken_0x2f7dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7DC0u;
        // 0x2f7dc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7dc0) {
            ctx->pc = 0x2F7A5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7a5c;
        }
    }
    ctx->pc = 0x2F7DC8u;
label_2f7dc8:
    // 0x2f7dc8: 0xc0bcef0  jal         func_2F3BC0
    ctx->pc = 0x2F7DC8u;
    SET_GPR_U32(ctx, 31, 0x2F7DD0u);
    ctx->pc = 0x2F3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3BC0u, 0x2F7DC8u, 0x2F7DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7DD0u;
label_2f7dd0:
    // 0x2f7dd0: 0x5040ff22  beql        $v0, $zero, . + 4 + (-0xDE << 2)
    ctx->pc = 0x2F7DD0u;
    {
        const bool branch_taken_0x2f7dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7dd0) {
            ctx->pc = 0x2F7DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F7DD0u;
            // 0x2f7dd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F7A5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7a5c;
        }
    }
    ctx->pc = 0x2F7DD8u;
    // 0x2f7dd8: 0x1000ff20  b           . + 4 + (-0xE0 << 2)
    ctx->pc = 0x2F7DD8u;
    {
        const bool branch_taken_0x2f7dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7DD8u;
        // 0x2f7ddc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7dd8) {
            ctx->pc = 0x2F7A5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7a5c;
        }
    }
    ctx->pc = 0x2F7DE0u;
label_2f7de0:
    // 0x2f7de0: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2f7de0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2f7de4: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2f7de4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2f7de8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2f7de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7dec: 0x24a57900  addiu       $a1, $a1, 0x7900
    ctx->pc = 0x2f7decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30976));
    // 0x2f7df0: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2F7DF0u;
    SET_GPR_U32(ctx, 31, 0x2F7DF8u);
    ctx->pc = 0x2F7DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7DF0u;
    // 0x2f7df4: 0x24c62560  addiu       $a2, $a2, 0x2560 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2F7DF0u, 0x2F7DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7DF8u;
label_2f7df8:
    // 0x2f7df8: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x2F7DF8u;
    {
        const bool branch_taken_0x2f7df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7DF8u;
        // 0x2f7dfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7df8) {
            ctx->pc = 0x2F800Cu;
            goto label_2f800c;
        }
    }
    ctx->pc = 0x2F7E00u;
label_2f7e00:
    // 0x2f7e00: 0xc0bd114  jal         func_2F4450
    ctx->pc = 0x2F7E00u;
    SET_GPR_U32(ctx, 31, 0x2F7E08u);
    ctx->pc = 0x2F4450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4450u, 0x2F7E00u, 0x2F7E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7E08u;
label_2f7e08:
    // 0x2f7e08: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x2f7e08u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f7e0c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2f7e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f7e10:
    // 0x2f7e10: 0x27a40088  addiu       $a0, $sp, 0x88
    ctx->pc = 0x2f7e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2f7e14: 0x27a50084  addiu       $a1, $sp, 0x84
    ctx->pc = 0x2f7e14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x2f7e18: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x2F7E18u;
    SET_GPR_U32(ctx, 31, 0x2F7E20u);
    ctx->pc = 0x2F7E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7E18u;
    // 0x2f7e1c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x2F7E18u, 0x2F7E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7E20u;
label_2f7e20:
    // 0x2f7e20: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x2f7e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f7e24: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x2f7e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7e28: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2f7e28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2f7e2c: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x2f7e2cu;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x2f7e30: 0xc7a10098  lwc1        $f1, 0x98($sp)
    ctx->pc = 0x2f7e30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f7e34: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x2f7e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7e38: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2f7e38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f7e3c: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x2F7E3Cu;
    {
        const bool branch_taken_0x2f7e3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f7e3c) {
            ctx->pc = 0x2F7E78u;
            goto label_2f7e78;
        }
    }
    ctx->pc = 0x2F7E44u;
    // 0x2f7e44: 0x3c024570  lui         $v0, 0x4570
    ctx->pc = 0x2f7e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17776 << 16));
    // 0x2f7e48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f7e48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f7e4c: 0x0  nop
    ctx->pc = 0x2f7e4cu;
    // NOP
    // 0x2f7e50: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x2f7e50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f7e54: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x2F7E54u;
    {
        const bool branch_taken_0x2f7e54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f7e54) {
            ctx->pc = 0x2F7E78u;
            goto label_2f7e78;
        }
    }
    ctx->pc = 0x2F7E5Cu;
    // 0x2f7e5c: 0x3c024520  lui         $v0, 0x4520
    ctx->pc = 0x2f7e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17696 << 16));
    // 0x2f7e60: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f7e60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f7e64: 0x0  nop
    ctx->pc = 0x2f7e64u;
    // NOP
    // 0x2f7e68: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x2f7e68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f7e6c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2F7E6Cu;
    {
        const bool branch_taken_0x2f7e6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F7E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7E6Cu;
        // 0x2f7e70: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7e6c) {
            ctx->pc = 0x2F7E78u;
            goto label_2f7e78;
        }
    }
    ctx->pc = 0x2F7E74u;
    // 0x2f7e74: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2f7e74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2f7e78:
    // 0x2f7e78: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f7e78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2f7e7c: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x2f7e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2f7e80: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x2f7e80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2f7e84: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2F7E84u;
    {
        const bool branch_taken_0x2f7e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F7E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7E84u;
        // 0x2f7e88: 0x307300ff  andi        $s3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7e84) {
            ctx->pc = 0x2F7E10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7e10;
        }
    }
    ctx->pc = 0x2F7E8Cu;
    // 0x2f7e8c: 0x1000ff1f  b           . + 4 + (-0xE1 << 2)
    ctx->pc = 0x2F7E8Cu;
    {
        const bool branch_taken_0x2f7e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7E8Cu;
        // 0x2f7e90: 0x2511025  or          $v0, $s2, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7e8c) {
            ctx->pc = 0x2F7B0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7b0c;
        }
    }
    ctx->pc = 0x2F7E94u;
label_2f7e94:
    // 0x2f7e94: 0x90a30008  lbu         $v1, 0x8($a1)
    ctx->pc = 0x2f7e94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2f7e98: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x2f7e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2f7e9c: 0x5440ff49  bnel        $v0, $zero, . + 4 + (-0xB7 << 2)
    ctx->pc = 0x2F7E9Cu;
    {
        const bool branch_taken_0x2f7e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f7e9c) {
            ctx->pc = 0x2F7EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F7E9Cu;
            // 0x2f7ea0: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F7BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7bc4;
        }
    }
    ctx->pc = 0x2F7EA4u;
    // 0x2f7ea4: 0x317bc  dsll32      $v0, $v1, 30
    ctx->pc = 0x2f7ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 30));
    // 0x2f7ea8: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x2f7ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2f7eac: 0x5440ff45  bnel        $v0, $zero, . + 4 + (-0xBB << 2)
    ctx->pc = 0x2F7EACu;
    {
        const bool branch_taken_0x2f7eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f7eac) {
            ctx->pc = 0x2F7EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F7EACu;
            // 0x2f7eb0: 0x24160005  addiu       $s6, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F7BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7bc4;
        }
    }
    ctx->pc = 0x2F7EB4u;
    // 0x2f7eb4: 0x3173c  dsll32      $v0, $v1, 28
    ctx->pc = 0x2f7eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 28));
    // 0x2f7eb8: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x2f7eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2f7ebc: 0x5440ff41  bnel        $v0, $zero, . + 4 + (-0xBF << 2)
    ctx->pc = 0x2F7EBCu;
    {
        const bool branch_taken_0x2f7ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f7ebc) {
            ctx->pc = 0x2F7EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F7EBCu;
            // 0x2f7ec0: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F7BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7bc4;
        }
    }
    ctx->pc = 0x2F7EC4u;
    // 0x2f7ec4: 0x316fc  dsll32      $v0, $v1, 27
    ctx->pc = 0x2f7ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 27));
    // 0x2f7ec8: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x2f7ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2f7ecc: 0x5440ff3d  bnel        $v0, $zero, . + 4 + (-0xC3 << 2)
    ctx->pc = 0x2F7ECCu;
    {
        const bool branch_taken_0x2f7ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f7ecc) {
            ctx->pc = 0x2F7ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F7ECCu;
            // 0x2f7ed0: 0x24160003  addiu       $s6, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F7BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7bc4;
        }
    }
    ctx->pc = 0x2F7ED4u;
    // 0x2f7ed4: 0x3167c  dsll32      $v0, $v1, 25
    ctx->pc = 0x2f7ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 25));
    // 0x2f7ed8: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x2f7ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2f7edc: 0x1040ff39  beqz        $v0, . + 4 + (-0xC7 << 2)
    ctx->pc = 0x2F7EDCu;
    {
        const bool branch_taken_0x2f7edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7edc) {
            ctx->pc = 0x2F7BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7bc4;
        }
    }
    ctx->pc = 0x2F7EE4u;
    // 0x2f7ee4: 0x1000ff37  b           . + 4 + (-0xC9 << 2)
    ctx->pc = 0x2F7EE4u;
    {
        const bool branch_taken_0x2f7ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7EE4u;
        // 0x2f7ee8: 0x24160006  addiu       $s6, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7ee4) {
            ctx->pc = 0x2F7BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7bc4;
        }
    }
    ctx->pc = 0x2F7EECu;
label_2f7eec:
    // 0x2f7eec: 0xac820054  sw          $v0, 0x54($a0)
    ctx->pc = 0x2f7eecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 2));
    // 0x2f7ef0: 0x92830001  lbu         $v1, 0x1($s4)
    ctx->pc = 0x2f7ef0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x2f7ef4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2f7ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2f7ef8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f7ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f7efc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f7efcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f7f00: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x2f7f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2f7f04: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x2f7f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x2f7f08: 0xac620050  sw          $v0, 0x50($v1)
    ctx->pc = 0x2f7f08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 2));
    // 0x2f7f0c: 0x92830001  lbu         $v1, 0x1($s4)
    ctx->pc = 0x2f7f0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x2f7f10: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x2f7f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2f7f14: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2f7f14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2f7f18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f7f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f7f1c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f7f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f7f20: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x2f7f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2f7f24: 0x1000ff34  b           . + 4 + (-0xCC << 2)
    ctx->pc = 0x2F7F24u;
    {
        const bool branch_taken_0x2f7f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7F24u;
        // 0x2f7f28: 0xac44004c  sw          $a0, 0x4C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7f24) {
            ctx->pc = 0x2F7BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7bf8;
        }
    }
    ctx->pc = 0x2F7F2Cu;
label_2f7f2c:
    // 0x2f7f2c: 0xe6820028  swc1        $f2, 0x28($s4)
    ctx->pc = 0x2f7f2cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 40), bits); }
    // 0x2f7f30: 0x3c034520  lui         $v1, 0x4520
    ctx->pc = 0x2f7f30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17696 << 16));
    // 0x2f7f34: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x2f7f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7f38: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x2f7f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x2f7f3c: 0xe680002c  swc1        $f0, 0x2C($s4)
    ctx->pc = 0x2f7f3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 44), bits); }
    // 0x2f7f40: 0xae830030  sw          $v1, 0x30($s4)
    ctx->pc = 0x2f7f40u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 3));
    // 0x2f7f44: 0xae820034  sw          $v0, 0x34($s4)
    ctx->pc = 0x2f7f44u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
    // 0x2f7f48: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x2f7f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7f4c: 0xe6800014  swc1        $f0, 0x14($s4)
    ctx->pc = 0x2f7f4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
    // 0x2f7f50: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x2f7f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7f54: 0x1000ff3f  b           . + 4 + (-0xC1 << 2)
    ctx->pc = 0x2F7F54u;
    {
        const bool branch_taken_0x2f7f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7F54u;
        // 0x2f7f58: 0xe6800018  swc1        $f0, 0x18($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7f54) {
            ctx->pc = 0x2F7C54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7c54;
        }
    }
    ctx->pc = 0x2F7F5Cu;
label_2f7f5c:
    // 0x2f7f5c: 0xe6800038  swc1        $f0, 0x38($s4)
    ctx->pc = 0x2f7f5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 56), bits); }
    // 0x2f7f60: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x2f7f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7f64: 0x1000ff4d  b           . + 4 + (-0xB3 << 2)
    ctx->pc = 0x2F7F64u;
    {
        const bool branch_taken_0x2f7f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7F64u;
        // 0x2f7f68: 0xe680003c  swc1        $f0, 0x3C($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7f64) {
            ctx->pc = 0x2F7C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7c9c;
        }
    }
    ctx->pc = 0x2F7F6Cu;
label_2f7f6c:
    // 0x2f7f6c: 0xe6800040  swc1        $f0, 0x40($s4)
    ctx->pc = 0x2f7f6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 64), bits); }
    // 0x2f7f70: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x2f7f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7f74: 0x1000ff5b  b           . + 4 + (-0xA5 << 2)
    ctx->pc = 0x2F7F74u;
    {
        const bool branch_taken_0x2f7f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7F74u;
        // 0x2f7f78: 0xe6800044  swc1        $f0, 0x44($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 68), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7f74) {
            ctx->pc = 0x2F7CE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7ce4;
        }
    }
    ctx->pc = 0x2F7F7Cu;
label_2f7f7c:
    // 0x2f7f7c: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2f7f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2f7f80: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2f7f80u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2f7f84: 0x24a573e0  addiu       $a1, $a1, 0x73E0
    ctx->pc = 0x2f7f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29664));
    // 0x2f7f88: 0x3444002b  ori         $a0, $v0, 0x2B
    ctx->pc = 0x2f7f88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    // 0x2f7f8c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x2f7f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2f7f90: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2F7F90u;
    SET_GPR_U32(ctx, 31, 0x2F7F98u);
    ctx->pc = 0x2F7F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7F90u;
    // 0x2f7f94: 0x24e72560  addiu       $a3, $a3, 0x2560 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2F7F90u, 0x2F7F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7F98u;
label_2f7f98:
    // 0x2f7f98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f7f98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7f9c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2f7f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7fa0: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x2F7FA0u;
    SET_GPR_U32(ctx, 31, 0x2F7FA8u);
    ctx->pc = 0x2F7FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7FA0u;
    // 0x2f7fa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x2F7FA0u, 0x2F7FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7FA8u;
label_2f7fa8:
    // 0x2f7fa8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2f7fa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7fac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f7facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7fb0: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x2F7FB0u;
    SET_GPR_U32(ctx, 31, 0x2F7FB8u);
    ctx->pc = 0x2F7FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7FB0u;
    // 0x2f7fb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x2F7FB0u, 0x2F7FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7FB8u;
label_2f7fb8:
    // 0x2f7fb8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2f7fb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7fbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f7fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7fc0: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x2F7FC0u;
    SET_GPR_U32(ctx, 31, 0x2F7FC8u);
    ctx->pc = 0x2F7FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7FC0u;
    // 0x2f7fc4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x2F7FC0u, 0x2F7FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7FC8u;
label_2f7fc8:
    // 0x2f7fc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f7fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7fcc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2f7fccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7fd0: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x2F7FD0u;
    SET_GPR_U32(ctx, 31, 0x2F7FD8u);
    ctx->pc = 0x2F7FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7FD0u;
    // 0x2f7fd4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x2F7FD0u, 0x2F7FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7FD8u;
label_2f7fd8:
    // 0x2f7fd8: 0x1000ff6b  b           . + 4 + (-0x95 << 2)
    ctx->pc = 0x2F7FD8u;
    {
        const bool branch_taken_0x2f7fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7FD8u;
        // 0x2f7fdc: 0x92820005  lbu         $v0, 0x5($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7fd8) {
            ctx->pc = 0x2F7D88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7d88;
        }
    }
    ctx->pc = 0x2F7FE0u;
label_2f7fe0:
    // 0x2f7fe0: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x2F7FE0u;
    SET_GPR_U32(ctx, 31, 0x2F7FE8u);
    ctx->pc = 0x2F7FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7FE0u;
    // 0x2f7fe4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x2F7FE0u, 0x2F7FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7FE8u;
label_2f7fe8:
    // 0x2f7fe8: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2f7fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2f7fec: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2f7fecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2f7ff0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2f7ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7ff4: 0x24a57940  addiu       $a1, $a1, 0x7940
    ctx->pc = 0x2f7ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31040));
    // 0x2f7ff8: 0x24c62560  addiu       $a2, $a2, 0x2560
    ctx->pc = 0x2f7ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9568));
    // 0x2f7ffc: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2F7FFCu;
    SET_GPR_U32(ctx, 31, 0x2F8004u);
    ctx->pc = 0x2F8000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7FFCu;
    // 0x2f8000: 0xa2800005  sb          $zero, 0x5($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 5), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2F7FFCu, 0x2F8004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8004u;
label_2f8004:
    // 0x2f8004: 0x1000ff62  b           . + 4 + (-0x9E << 2)
    ctx->pc = 0x2F8004u;
    {
        const bool branch_taken_0x2f8004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f8004) {
            ctx->pc = 0x2F7D90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7d90;
        }
    }
    ctx->pc = 0x2F800Cu;
label_2f800c:
    // 0x2f800c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2f800cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2f8010: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2f8010u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2f8014: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2f8014u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2f8018: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2f8018u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f801c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f801cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f8020: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f8020u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f8024: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f8024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f8028: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f8028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f802c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F802Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F8030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F802Cu;
        // 0x2f8030: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F802Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F8034u;
    // 0x2f8034: 0x0  nop
    ctx->pc = 0x2f8034u;
    // NOP
    // 0x2f8038: 0x0  nop
    ctx->pc = 0x2f8038u;
    // NOP
    // 0x2f803c: 0x0  nop
    ctx->pc = 0x2f803cu;
    // NOP
    ctx->pc = 0x2f8040u;
}
