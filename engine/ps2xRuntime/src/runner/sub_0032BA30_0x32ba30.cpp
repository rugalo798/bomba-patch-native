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

// Function: sub_0032BA30
// Address: 0x32ba30 - 0x32bd80
void sub_0032BA30_0x32ba30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032BA30_0x32ba30");
#endif

    switch (ctx->pc) {
        case 0x32ba5cu: goto label_32ba5c;
        case 0x32ba64u: goto label_32ba64;
        case 0x32ba70u: goto label_32ba70;
        case 0x32ba80u: goto label_32ba80;
        case 0x32ba90u: goto label_32ba90;
        case 0x32baa0u: goto label_32baa0;
        case 0x32bac0u: goto label_32bac0;
        case 0x32bae0u: goto label_32bae0;
        case 0x32baf0u: goto label_32baf0;
        case 0x32bafcu: goto label_32bafc;
        case 0x32bb0cu: goto label_32bb0c;
        case 0x32bb20u: goto label_32bb20;
        case 0x32bb30u: goto label_32bb30;
        case 0x32bb3cu: goto label_32bb3c;
        case 0x32bb48u: goto label_32bb48;
        case 0x32bb50u: goto label_32bb50;
        case 0x32bb68u: goto label_32bb68;
        case 0x32bbb4u: goto label_32bbb4;
        case 0x32bbd4u: goto label_32bbd4;
        case 0x32bbe4u: goto label_32bbe4;
        case 0x32bc00u: goto label_32bc00;
        case 0x32bc08u: goto label_32bc08;
        case 0x32bc18u: goto label_32bc18;
        case 0x32bc20u: goto label_32bc20;
        case 0x32bc2cu: goto label_32bc2c;
        case 0x32bc34u: goto label_32bc34;
        case 0x32bc3cu: goto label_32bc3c;
        case 0x32bc50u: goto label_32bc50;
        case 0x32bc60u: goto label_32bc60;
        case 0x32bc70u: goto label_32bc70;
        case 0x32bc80u: goto label_32bc80;
        case 0x32bc90u: goto label_32bc90;
        case 0x32bc98u: goto label_32bc98;
        case 0x32bca0u: goto label_32bca0;
        case 0x32bca8u: goto label_32bca8;
        case 0x32bcd4u: goto label_32bcd4;
        case 0x32bce4u: goto label_32bce4;
        case 0x32bcf4u: goto label_32bcf4;
        case 0x32bd04u: goto label_32bd04;
        case 0x32bd14u: goto label_32bd14;
        case 0x32bd1cu: goto label_32bd1c;
        case 0x32bd34u: goto label_32bd34;
        case 0x32bd50u: goto label_32bd50;
        default: break;
    }

    ctx->pc = 0x32ba30u;

    // 0x32ba30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x32ba30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x32ba34: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x32ba34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x32ba38: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32ba38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32ba3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32ba3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x32ba40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32ba40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32ba44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32ba44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32ba48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32ba48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32ba4c: 0x8c92004c  lw          $s2, 0x4C($a0)
    ctx->pc = 0x32ba4cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x32ba50: 0x8c910050  lw          $s1, 0x50($a0)
    ctx->pc = 0x32ba50u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x32ba54: 0xc0c5afc  jal         func_316BF0
    ctx->pc = 0x32BA54u;
    SET_GPR_U32(ctx, 31, 0x32BA5Cu);
    ctx->pc = 0x32BA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BA54u;
    // 0x32ba58: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BF0u, 0x32BA54u, 0x32BA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BA5Cu;
label_32ba5c:
    // 0x32ba5c: 0xc0bceb0  jal         func_2F3AC0
    ctx->pc = 0x32BA5Cu;
    SET_GPR_U32(ctx, 31, 0x32BA64u);
    ctx->pc = 0x32BA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BA5Cu;
    // 0x32ba60: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3AC0u, 0x32BA5Cu, 0x32BA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BA64u;
label_32ba64:
    // 0x32ba64: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x32ba64u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32ba68: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x32BA68u;
    SET_GPR_U32(ctx, 31, 0x32BA70u);
    ctx->pc = 0x32BA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BA68u;
    // 0x32ba6c: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x32BA68u, 0x32BA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BA70u;
label_32ba70:
    // 0x32ba70: 0x16000029  bnez        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x32BA70u;
    {
        const bool branch_taken_0x32ba70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x32ba70) {
            ctx->pc = 0x32BB18u;
            goto label_32bb18;
        }
    }
    ctx->pc = 0x32BA78u;
    // 0x32ba78: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x32BA78u;
    SET_GPR_U32(ctx, 31, 0x32BA80u);
    ctx->pc = 0x32BA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BA78u;
    // 0x32ba7c: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x32BA78u, 0x32BA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BA80u;
label_32ba80:
    // 0x32ba80: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x32BA80u;
    {
        const bool branch_taken_0x32ba80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ba80) {
            ctx->pc = 0x32BB18u;
            goto label_32bb18;
        }
    }
    ctx->pc = 0x32BA88u;
    // 0x32ba88: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x32BA88u;
    SET_GPR_U32(ctx, 31, 0x32BA90u);
    ctx->pc = 0x32BA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BA88u;
    // 0x32ba8c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x32BA88u, 0x32BA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BA90u;
label_32ba90:
    // 0x32ba90: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x32BA90u;
    {
        const bool branch_taken_0x32ba90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ba90) {
            ctx->pc = 0x32BB18u;
            goto label_32bb18;
        }
    }
    ctx->pc = 0x32BA98u;
    // 0x32ba98: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x32BA98u;
    SET_GPR_U32(ctx, 31, 0x32BAA0u);
    ctx->pc = 0x32BA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BA98u;
    // 0x32ba9c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x32BA98u, 0x32BAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BAA0u;
label_32baa0:
    // 0x32baa0: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x32BAA0u;
    {
        const bool branch_taken_0x32baa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32baa0) {
            ctx->pc = 0x32BB18u;
            goto label_32bb18;
        }
    }
    ctx->pc = 0x32BAA8u;
    // 0x32baa8: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x32baa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x32baac: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x32baacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x32bab0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x32BAB0u;
    {
        const bool branch_taken_0x32bab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32bab0) {
            ctx->pc = 0x32BB18u;
            goto label_32bb18;
        }
    }
    ctx->pc = 0x32BAB8u;
    // 0x32bab8: 0xc0caca0  jal         func_32B280
    ctx->pc = 0x32BAB8u;
    SET_GPR_U32(ctx, 31, 0x32BAC0u);
    ctx->pc = 0x32BABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BAB8u;
    // 0x32babc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B280u, 0x32BAB8u, 0x32BAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BAC0u;
label_32bac0:
    // 0x32bac0: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x32bac0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x32bac4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x32bac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x32bac8: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32bac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32bacc: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32baccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x32bad0: 0x24a598e0  addiu       $a1, $a1, -0x6720
    ctx->pc = 0x32bad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940896));
    // 0x32bad4: 0x3444002c  ori         $a0, $v0, 0x2C
    ctx->pc = 0x32bad4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)44);
    // 0x32bad8: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x32BAD8u;
    SET_GPR_U32(ctx, 31, 0x32BAE0u);
    ctx->pc = 0x32BADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BAD8u;
    // 0x32badc: 0x24e76aa0  addiu       $a3, $a3, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x32BAD8u, 0x32BAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BAE0u;
label_32bae0:
    // 0x32bae0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x32bae0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bae4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x32bae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bae8: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x32BAE8u;
    SET_GPR_U32(ctx, 31, 0x32BAF0u);
    ctx->pc = 0x32BAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BAE8u;
    // 0x32baec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x32BAE8u, 0x32BAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BAF0u;
label_32baf0:
    // 0x32baf0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32baf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32baf4: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x32BAF4u;
    SET_GPR_U32(ctx, 31, 0x32BAFCu);
    ctx->pc = 0x32BAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BAF4u;
    // 0x32baf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x32BAF4u, 0x32BAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BAFCu;
label_32bafc:
    // 0x32bafc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32bafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bb00: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32bb00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bb04: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x32BB04u;
    SET_GPR_U32(ctx, 31, 0x32BB0Cu);
    ctx->pc = 0x32BB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BB04u;
    // 0x32bb08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x32BB04u, 0x32BB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BB0Cu;
label_32bb0c:
    // 0x32bb0c: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x32bb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x32bb10: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x32bb10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x32bb14: 0xae620030  sw          $v0, 0x30($s3)
    ctx->pc = 0x32bb14u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 2));
label_32bb18:
    // 0x32bb18: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x32BB18u;
    SET_GPR_U32(ctx, 31, 0x32BB20u);
    ctx->pc = 0x32BB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BB18u;
    // 0x32bb1c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x32BB18u, 0x32BB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BB20u;
label_32bb20:
    // 0x32bb20: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x32BB20u;
    {
        const bool branch_taken_0x32bb20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32bb20) {
            ctx->pc = 0x32BB48u;
            goto label_32bb48;
        }
    }
    ctx->pc = 0x32BB28u;
    // 0x32bb28: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x32BB28u;
    SET_GPR_U32(ctx, 31, 0x32BB30u);
    ctx->pc = 0x32BB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BB28u;
    // 0x32bb2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x32BB28u, 0x32BB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BB30u;
label_32bb30:
    // 0x32bb30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x32bb30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bb34: 0xc0cadf4  jal         func_32B7D0
    ctx->pc = 0x32BB34u;
    SET_GPR_U32(ctx, 31, 0x32BB3Cu);
    ctx->pc = 0x32BB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BB34u;
    // 0x32bb38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B7D0u, 0x32BB34u, 0x32BB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BB3Cu;
label_32bb3c:
    // 0x32bb3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32bb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bb40: 0xc0cacf8  jal         func_32B3E0
    ctx->pc = 0x32BB40u;
    SET_GPR_U32(ctx, 31, 0x32BB48u);
    ctx->pc = 0x32BB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BB40u;
    // 0x32bb44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B3E0u, 0x32BB40u, 0x32BB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BB48u;
label_32bb48:
    // 0x32bb48: 0xc0bce74  jal         func_2F39D0
    ctx->pc = 0x32BB48u;
    SET_GPR_U32(ctx, 31, 0x32BB50u);
    ctx->pc = 0x2F39D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F39D0u, 0x32BB48u, 0x32BB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BB50u;
label_32bb50:
    // 0x32bb50: 0x54400031  bnel        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x32BB50u;
    {
        const bool branch_taken_0x32bb50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32bb50) {
            ctx->pc = 0x32BB54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32BB50u;
            // 0x32bb54: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32BC18u;
            goto label_32bc18;
        }
    }
    ctx->pc = 0x32BB58u;
    // 0x32bb58: 0x26640038  addiu       $a0, $s3, 0x38
    ctx->pc = 0x32bb58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    // 0x32bb5c: 0x27a50068  addiu       $a1, $sp, 0x68
    ctx->pc = 0x32bb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x32bb60: 0xc0ce4a8  jal         func_3392A0
    ctx->pc = 0x32BB60u;
    SET_GPR_U32(ctx, 31, 0x32BB68u);
    ctx->pc = 0x32BB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BB60u;
    // 0x32bb64: 0x27a6006c  addiu       $a2, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3392A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3392A0u, 0x32BB60u, 0x32BB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BB68u;
label_32bb68:
    // 0x32bb68: 0x54400034  bnel        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x32BB68u;
    {
        const bool branch_taken_0x32bb68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32bb68) {
            ctx->pc = 0x32BB6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32BB68u;
            // 0x32bb6c: 0x8fa40068  lw          $a0, 0x68($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32BC3Cu;
            goto label_32bc3c;
        }
    }
    ctx->pc = 0x32BB70u;
    // 0x32bb70: 0x8e620034  lw          $v0, 0x34($s3)
    ctx->pc = 0x32bb70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x32bb74: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x32BB74u;
    {
        const bool branch_taken_0x32bb74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32bb74) {
            ctx->pc = 0x32BC00u;
            goto label_32bc00;
        }
    }
    ctx->pc = 0x32BB7Cu;
    // 0x32bb7c: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x32BB7Cu;
    {
        const bool branch_taken_0x32bb7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x32bb7c) {
            ctx->pc = 0x32BC00u;
            goto label_32bc00;
        }
    }
    ctx->pc = 0x32BB84u;
    // 0x32bb84: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x32bb84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x32bb88: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x32bb88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32bb8c: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x32BB8Cu;
    {
        const bool branch_taken_0x32bb8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x32bb8c) {
            ctx->pc = 0x32BC00u;
            goto label_32bc00;
        }
    }
    ctx->pc = 0x32BB94u;
    // 0x32bb94: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x32bb94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x32bb98: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x32BB98u;
    {
        const bool branch_taken_0x32bb98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x32bb98) {
            ctx->pc = 0x32BB9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32BB98u;
            // 0x32bb9c: 0x24020029  addiu       $v0, $zero, 0x29 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32BBB4u;
            goto label_32bbb4;
        }
    }
    ctx->pc = 0x32BBA0u;
    // 0x32bba0: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x32bba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x32bba4: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32bba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32bba8: 0x24a581c0  addiu       $a1, $a1, -0x7E40
    ctx->pc = 0x32bba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934976));
    // 0x32bbac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x32BBACu;
    {
        const bool branch_taken_0x32bbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BBACu;
        // 0x32bbb0: 0xae620034  sw          $v0, 0x34($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bbac) {
            ctx->pc = 0x32BBC0u;
            goto label_32bbc0;
        }
    }
    ctx->pc = 0x32BBB4u;
label_32bbb4:
    // 0x32bbb4: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32bbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32bbb8: 0x24a58dd0  addiu       $a1, $a1, -0x7230
    ctx->pc = 0x32bbb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938064));
    // 0x32bbbc: 0xae620034  sw          $v0, 0x34($s3)
    ctx->pc = 0x32bbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 2));
label_32bbc0:
    // 0x32bbc0: 0x8e640034  lw          $a0, 0x34($s3)
    ctx->pc = 0x32bbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x32bbc4: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32bbc4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x32bbc8: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x32bbc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x32bbcc: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x32BBCCu;
    SET_GPR_U32(ctx, 31, 0x32BBD4u);
    ctx->pc = 0x32BBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BBCCu;
    // 0x32bbd0: 0x24e76aa0  addiu       $a3, $a3, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x32BBCCu, 0x32BBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BBD4u;
label_32bbd4:
    // 0x32bbd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32bbd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bbd8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x32bbd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bbdc: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x32BBDCu;
    SET_GPR_U32(ctx, 31, 0x32BBE4u);
    ctx->pc = 0x32BBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BBDCu;
    // 0x32bbe0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x32BBDCu, 0x32BBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BBE4u;
label_32bbe4:
    // 0x32bbe4: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x32bbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x32bbe8: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x32bbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x32bbec: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32BBECu;
    {
        const bool branch_taken_0x32bbec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32bbec) {
            ctx->pc = 0x32BC00u;
            goto label_32bc00;
        }
    }
    ctx->pc = 0x32BBF4u;
    // 0x32bbf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32bbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bbf8: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x32BBF8u;
    SET_GPR_U32(ctx, 31, 0x32BC00u);
    ctx->pc = 0x32BBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BBF8u;
    // 0x32bbfc: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x32BBF8u, 0x32BC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BC00u;
label_32bc00:
    // 0x32bc00: 0xc0bcf2c  jal         func_2F3CB0
    ctx->pc = 0x32BC00u;
    SET_GPR_U32(ctx, 31, 0x32BC08u);
    ctx->pc = 0x2F3CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3CB0u, 0x32BC00u, 0x32BC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BC08u;
label_32bc08:
    // 0x32bc08: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x32BC08u;
    {
        const bool branch_taken_0x32bc08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32bc08) {
            ctx->pc = 0x32BC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32BC08u;
            // 0x32bc0c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32BC98u;
            goto label_32bc98;
        }
    }
    ctx->pc = 0x32BC10u;
    // 0x32bc10: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x32BC10u;
    {
        const bool branch_taken_0x32bc10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BC10u;
        // 0x32bc14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bc10) {
            ctx->pc = 0x32BD54u;
            goto label_32bd54;
        }
    }
    ctx->pc = 0x32BC18u;
label_32bc18:
    // 0x32bc18: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x32BC18u;
    SET_GPR_U32(ctx, 31, 0x32BC20u);
    ctx->pc = 0x32BC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BC18u;
    // 0x32bc1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x32BC18u, 0x32BC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BC20u;
label_32bc20:
    // 0x32bc20: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x32bc20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x32bc24: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x32BC24u;
    SET_GPR_U32(ctx, 31, 0x32BC2Cu);
    ctx->pc = 0x32BC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BC24u;
    // 0x32bc28: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x32BC24u, 0x32BC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BC2Cu;
label_32bc2c:
    // 0x32bc2c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x32BC2Cu;
    SET_GPR_U32(ctx, 31, 0x32BC34u);
    ctx->pc = 0x32BC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BC2Cu;
    // 0x32bc30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x32BC2Cu, 0x32BC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BC34u;
label_32bc34:
    // 0x32bc34: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x32BC34u;
    {
        const bool branch_taken_0x32bc34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BC34u;
        // 0x32bc38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bc34) {
            ctx->pc = 0x32BD54u;
            goto label_32bd54;
        }
    }
    ctx->pc = 0x32BC3Cu;
label_32bc3c:
    // 0x32bc3c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32bc3cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x32bc40: 0x8fa5006c  lw          $a1, 0x6C($sp)
    ctx->pc = 0x32bc40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x32bc44: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x32bc44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x32bc48: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x32BC48u;
    SET_GPR_U32(ctx, 31, 0x32BC50u);
    ctx->pc = 0x32BC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BC48u;
    // 0x32bc4c: 0x24e76aa0  addiu       $a3, $a3, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x32BC48u, 0x32BC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BC50u;
label_32bc50:
    // 0x32bc50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32bc50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bc54: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x32bc54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bc58: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x32BC58u;
    SET_GPR_U32(ctx, 31, 0x32BC60u);
    ctx->pc = 0x32BC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BC58u;
    // 0x32bc5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x32BC58u, 0x32BC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BC60u;
label_32bc60:
    // 0x32bc60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32bc60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bc64: 0x26650038  addiu       $a1, $s3, 0x38
    ctx->pc = 0x32bc64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    // 0x32bc68: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x32BC68u;
    SET_GPR_U32(ctx, 31, 0x32BC70u);
    ctx->pc = 0x32BC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BC68u;
    // 0x32bc6c: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x32BC68u, 0x32BC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BC70u;
label_32bc70:
    // 0x32bc70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32bc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bc74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32bc74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bc78: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x32BC78u;
    SET_GPR_U32(ctx, 31, 0x32BC80u);
    ctx->pc = 0x32BC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BC78u;
    // 0x32bc7c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x32BC78u, 0x32BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BC80u;
label_32bc80:
    // 0x32bc80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32bc80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bc84: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x32bc84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32bc88: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x32BC88u;
    SET_GPR_U32(ctx, 31, 0x32BC90u);
    ctx->pc = 0x32BC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BC88u;
    // 0x32bc8c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x32BC88u, 0x32BC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BC90u;
label_32bc90:
    // 0x32bc90: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x32BC90u;
    {
        const bool branch_taken_0x32bc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32bc90) {
            ctx->pc = 0x32BC00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32bc00;
        }
    }
    ctx->pc = 0x32BC98u;
label_32bc98:
    // 0x32bc98: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x32BC98u;
    SET_GPR_U32(ctx, 31, 0x32BCA0u);
    ctx->pc = 0x32BC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BC98u;
    // 0x32bc9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x32BC98u, 0x32BCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BCA0u;
label_32bca0:
    // 0x32bca0: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x32BCA0u;
    SET_GPR_U32(ctx, 31, 0x32BCA8u);
    ctx->pc = 0x32BCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BCA0u;
    // 0x32bca4: 0x24040029  addiu       $a0, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x32BCA0u, 0x32BCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BCA8u;
label_32bca8:
    // 0x32bca8: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x32bca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x32bcac: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x32bcacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x32bcb0: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x32BCB0u;
    {
        const bool branch_taken_0x32bcb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32bcb0) {
            ctx->pc = 0x32BD14u;
            goto label_32bd14;
        }
    }
    ctx->pc = 0x32BCB8u;
    // 0x32bcb8: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x32bcb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x32bcbc: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32bcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32bcc0: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32bcc0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x32bcc4: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x32bcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x32bcc8: 0x24a58440  addiu       $a1, $a1, -0x7BC0
    ctx->pc = 0x32bcc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935616));
    // 0x32bccc: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x32BCCCu;
    SET_GPR_U32(ctx, 31, 0x32BCD4u);
    ctx->pc = 0x32BCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BCCCu;
    // 0x32bcd0: 0x24e76aa0  addiu       $a3, $a3, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x32BCCCu, 0x32BCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BCD4u;
label_32bcd4:
    // 0x32bcd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32bcd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bcd8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x32bcd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bcdc: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x32BCDCu;
    SET_GPR_U32(ctx, 31, 0x32BCE4u);
    ctx->pc = 0x32BCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BCDCu;
    // 0x32bce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x32BCDCu, 0x32BCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BCE4u;
label_32bce4:
    // 0x32bce4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32bce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bce8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32bce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bcec: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x32BCECu;
    SET_GPR_U32(ctx, 31, 0x32BCF4u);
    ctx->pc = 0x32BCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BCECu;
    // 0x32bcf0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x32BCECu, 0x32BCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BCF4u;
label_32bcf4:
    // 0x32bcf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32bcf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bcf8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x32bcf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32bcfc: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x32BCFCu;
    SET_GPR_U32(ctx, 31, 0x32BD04u);
    ctx->pc = 0x32BD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BCFCu;
    // 0x32bd00: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x32BCFCu, 0x32BD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BD04u;
label_32bd04:
    // 0x32bd04: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x32bd04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32bd08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32bd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bd0c: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x32BD0Cu;
    SET_GPR_U32(ctx, 31, 0x32BD14u);
    ctx->pc = 0x32BD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BD0Cu;
    // 0x32bd10: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x32BD0Cu, 0x32BD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BD14u;
label_32bd14:
    // 0x32bd14: 0xc0c96c8  jal         func_325B20
    ctx->pc = 0x32BD14u;
    SET_GPR_U32(ctx, 31, 0x32BD1Cu);
    ctx->pc = 0x325B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325B20u, 0x32BD14u, 0x32BD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BD1Cu;
label_32bd1c:
    // 0x32bd1c: 0xae600038  sw          $zero, 0x38($s3)
    ctx->pc = 0x32bd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 56), GPR_U32(ctx, 0));
    // 0x32bd20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32bd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bd24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x32bd24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32bd28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32bd28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bd2c: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x32BD2Cu;
    SET_GPR_U32(ctx, 31, 0x32BD34u);
    ctx->pc = 0x32BD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BD2Cu;
    // 0x32bd30: 0xae600034  sw          $zero, 0x34($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x32BD2Cu, 0x32BD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BD34u;
label_32bd34:
    // 0x32bd34: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32bd34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32bd38: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x32bd38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x32bd3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32bd3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bd40: 0x24a5bed0  addiu       $a1, $a1, -0x4130
    ctx->pc = 0x32bd40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950608));
    // 0x32bd44: 0x24c66aa0  addiu       $a2, $a2, 0x6AA0
    ctx->pc = 0x32bd44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27296));
    // 0x32bd48: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x32BD48u;
    SET_GPR_U32(ctx, 31, 0x32BD50u);
    ctx->pc = 0x32BD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BD48u;
    // 0x32bd4c: 0xae400034  sw          $zero, 0x34($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x32BD48u, 0x32BD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BD50u;
label_32bd50:
    // 0x32bd50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32bd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32bd54:
    // 0x32bd54: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x32bd54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32bd58: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32bd58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32bd5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32bd5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32bd60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32bd60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32bd64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32bd64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32bd68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32bd68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32bd6c: 0x3e00008  jr          $ra
    ctx->pc = 0x32BD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BD6Cu;
        // 0x32bd70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32BD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32BD74u;
    // 0x32bd74: 0x0  nop
    ctx->pc = 0x32bd74u;
    // NOP
    // 0x32bd78: 0x0  nop
    ctx->pc = 0x32bd78u;
    // NOP
    // 0x32bd7c: 0x0  nop
    ctx->pc = 0x32bd7cu;
    // NOP
    ctx->pc = 0x32bd80u;
}
