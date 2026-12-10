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

// Function: sub_002AFF80
// Address: 0x2aff80 - 0x2b0360
void sub_002AFF80_0x2aff80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AFF80_0x2aff80");
#endif

    switch (ctx->pc) {
        case 0x2affccu: goto label_2affcc;
        case 0x2affd4u: goto label_2affd4;
        case 0x2affdcu: goto label_2affdc;
        case 0x2afff8u: goto label_2afff8;
        case 0x2b0000u: goto label_2b0000;
        case 0x2b0008u: goto label_2b0008;
        case 0x2b0018u: goto label_2b0018;
        case 0x2b0030u: goto label_2b0030;
        case 0x2b0094u: goto label_2b0094;
        case 0x2b00a0u: goto label_2b00a0;
        case 0x2b00b0u: goto label_2b00b0;
        case 0x2b00b4u: goto label_2b00b4;
        case 0x2b00c4u: goto label_2b00c4;
        case 0x2b00ccu: goto label_2b00cc;
        case 0x2b00d4u: goto label_2b00d4;
        case 0x2b00ecu: goto label_2b00ec;
        case 0x2b00f8u: goto label_2b00f8;
        case 0x2b0110u: goto label_2b0110;
        case 0x2b0118u: goto label_2b0118;
        case 0x2b0120u: goto label_2b0120;
        case 0x2b0148u: goto label_2b0148;
        case 0x2b01c4u: goto label_2b01c4;
        case 0x2b01ccu: goto label_2b01cc;
        case 0x2b01d4u: goto label_2b01d4;
        case 0x2b01f0u: goto label_2b01f0;
        case 0x2b01f8u: goto label_2b01f8;
        case 0x2b0200u: goto label_2b0200;
        case 0x2b0214u: goto label_2b0214;
        case 0x2b0230u: goto label_2b0230;
        case 0x2b028cu: goto label_2b028c;
        case 0x2b0298u: goto label_2b0298;
        case 0x2b02a8u: goto label_2b02a8;
        case 0x2b02acu: goto label_2b02ac;
        case 0x2b02bcu: goto label_2b02bc;
        case 0x2b02c4u: goto label_2b02c4;
        case 0x2b02ccu: goto label_2b02cc;
        case 0x2b02e4u: goto label_2b02e4;
        case 0x2b02f0u: goto label_2b02f0;
        case 0x2b0308u: goto label_2b0308;
        case 0x2b0310u: goto label_2b0310;
        case 0x2b0318u: goto label_2b0318;
        case 0x2b033cu: goto label_2b033c;
        default: break;
    }

    ctx->pc = 0x2aff80u;

    // 0x2aff80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2aff80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2aff84: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2aff84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2aff88: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2aff88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2aff8c: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x2aff8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2aff90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2aff90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2aff94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2aff94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2aff98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2aff98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2aff9c: 0xa382a013  sb          $v0, -0x5FED($gp)
    ctx->pc = 0x2aff9cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 2));
    // 0x2affa0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2affa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2affa4: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2affa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2affa8: 0xa386a011  sb          $a2, -0x5FEF($gp)
    ctx->pc = 0x2affa8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942737), (uint8_t)GPR_U32(ctx, 6));
    // 0x2affac: 0x2442b140  addiu       $v0, $v0, -0x4EC0
    ctx->pc = 0x2affacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947136));
    // 0x2affb0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2affb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2affb4: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x2affb4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2affb8: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x2affb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2affbc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AFFBCu;
    {
        const bool branch_taken_0x2affbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AFFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFFBCu;
        // 0x2affc0: 0xa384a012  sb          $a0, -0x5FEE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2affbc) {
            ctx->pc = 0x2AFFD4u;
            goto label_2affd4;
        }
    }
    ctx->pc = 0x2AFFC4u;
    // 0x2affc4: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2AFFC4u;
    SET_GPR_U32(ctx, 31, 0x2AFFCCu);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2AFFC4u, 0x2AFFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFFCCu;
label_2affcc:
    // 0x2affcc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AFFCCu;
    {
        const bool branch_taken_0x2affcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFFCCu;
        // 0x2affd0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2affcc) {
            ctx->pc = 0x2AFFE0u;
            goto label_2affe0;
        }
    }
    ctx->pc = 0x2AFFD4u;
label_2affd4:
    // 0x2affd4: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2AFFD4u;
    SET_GPR_U32(ctx, 31, 0x2AFFDCu);
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2AFFD4u, 0x2AFFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFFDCu;
label_2affdc:
    // 0x2affdc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2affdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2affe0:
    // 0x2affe0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2affe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2affe4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2affe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2affe8: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AFFE8u;
    {
        const bool branch_taken_0x2affe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2affe8) {
            ctx->pc = 0x2AFFECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AFFE8u;
            // 0x2affec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B0000u;
            goto label_2b0000;
        }
    }
    ctx->pc = 0x2AFFF0u;
    // 0x2afff0: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2AFFF0u;
    SET_GPR_U32(ctx, 31, 0x2AFFF8u);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2AFFF0u, 0x2AFFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFFF8u;
label_2afff8:
    // 0x2afff8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AFFF8u;
    {
        const bool branch_taken_0x2afff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFFF8u;
        // 0x2afffc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afff8) {
            ctx->pc = 0x2B000Cu;
            goto label_2b000c;
        }
    }
    ctx->pc = 0x2B0000u;
label_2b0000:
    // 0x2b0000: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2B0000u;
    SET_GPR_U32(ctx, 31, 0x2B0008u);
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2B0000u, 0x2B0008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0008u;
label_2b0008:
    // 0x2b0008: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b0008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2b000c:
    // 0x2b000c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2b000cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0010: 0xc2f737c  jal         func_BDCDF0
    ctx->pc = 0x2B0010u;
    SET_GPR_U32(ctx, 31, 0x2B0018u);
    ctx->pc = 0x2B0014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0010u;
    // 0x2b0014: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCDF0u, 0x2B0010u, 0x2B0018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0018u;
label_2b0018:
    // 0x2b0018: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b0018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b001c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b001cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b0020: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b0020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0024: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b0024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0028: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0028u;
        // 0x2b002c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0030u;
label_2b0030:
    // 0x2b0030: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2b0030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2b0034: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b0034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b0038: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2b0038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2b003c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2b003cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0040: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b0040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b0044: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b0044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b0048: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2b0048u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b004c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b004cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b0050: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2b0050u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0054: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b0054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b0058: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2b0058u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b005c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b005cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b0060: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x2b0060u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0064: 0xa382a013  sb          $v0, -0x5FED($gp)
    ctx->pc = 0x2b0064u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b0068: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b0068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b006c: 0x1282002c  beq         $s4, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2B006Cu;
    {
        const bool branch_taken_0x2b006c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B0070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B006Cu;
        // 0x2b0070: 0xa386a010  sb          $a2, -0x5FF0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b006c) {
            ctx->pc = 0x2B0120u;
            goto label_2b0120;
        }
    }
    ctx->pc = 0x2B0074u;
    // 0x2b0074: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x2b0074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2b0078: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B0078u;
    {
        const bool branch_taken_0x2b0078 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b0078) {
            ctx->pc = 0x2B0094u;
            goto label_2b0094;
        }
    }
    ctx->pc = 0x2B0080u;
    // 0x2b0080: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x2b0080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2b0084: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B0084u;
    {
        const bool branch_taken_0x2b0084 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b0084) {
            ctx->pc = 0x2B0094u;
            goto label_2b0094;
        }
    }
    ctx->pc = 0x2B008Cu;
    // 0x2b008c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2B008Cu;
    {
        const bool branch_taken_0x2b008c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B008Cu;
        // 0x2b0090: 0xa383a012  sb          $v1, -0x5FEE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b008c) {
            ctx->pc = 0x2B0124u;
            goto label_2b0124;
        }
    }
    ctx->pc = 0x2B0094u;
label_2b0094:
    // 0x2b0094: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2b0094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0098: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B0098u;
    SET_GPR_U32(ctx, 31, 0x2B00A0u);
    ctx->pc = 0x2B009Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0098u;
    // 0x2b009c: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B0098u, 0x2B00A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B00A0u;
label_2b00a0:
    // 0x2b00a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b00a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b00a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b00a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b00a8: 0x54450008  bnel        $v0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B00A8u;
    {
        const bool branch_taken_0x2b00a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b00a8) {
            ctx->pc = 0x2B00ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B00A8u;
            // 0x2b00ac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B00CCu;
            goto label_2b00cc;
        }
    }
    ctx->pc = 0x2B00B0u;
label_2b00b0:
    // 0x2b00b0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b00b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b00b4:
    // 0x2b00b4: 0x5202001a  beql        $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2B00B4u;
    {
        const bool branch_taken_0x2b00b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b00b4) {
            ctx->pc = 0x2B00B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B00B4u;
            // 0x2b00b8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B0120u;
            goto label_2b0120;
        }
    }
    ctx->pc = 0x2B00BCu;
    // 0x2b00bc: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B00BCu;
    SET_GPR_U32(ctx, 31, 0x2B00C4u);
    ctx->pc = 0x2B00C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B00BCu;
    // 0x2b00c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B00BCu, 0x2B00C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B00C4u;
label_2b00c4:
    // 0x2b00c4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2B00C4u;
    {
        const bool branch_taken_0x2b00c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B00C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B00C4u;
        // 0x2b00c8: 0x90430001  lbu         $v1, 0x1($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b00c4) {
            ctx->pc = 0x2B0120u;
            goto label_2b0120;
        }
    }
    ctx->pc = 0x2B00CCu;
label_2b00cc:
    // 0x2b00cc: 0xc2f74cc  jal         func_BDD330
    ctx->pc = 0x2B00CCu;
    SET_GPR_U32(ctx, 31, 0x2B00D4u);
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2B00CCu, 0x2B00D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B00D4u;
label_2b00d4:
    // 0x2b00d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b00d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b00d8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b00d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b00dc: 0x1602fff4  bne         $s0, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2B00DCu;
    {
        const bool branch_taken_0x2b00dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b00dc) {
            ctx->pc = 0x2B00B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b00b0;
        }
    }
    ctx->pc = 0x2B00E4u;
    // 0x2b00e4: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B00E4u;
    SET_GPR_U32(ctx, 31, 0x2B00ECu);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B00E4u, 0x2B00ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B00ECu;
label_2b00ec:
    // 0x2b00ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b00ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b00f0: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B00F0u;
    SET_GPR_U32(ctx, 31, 0x2B00F8u);
    ctx->pc = 0x2B00F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B00F0u;
    // 0x2b00f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B00F0u, 0x2B00F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B00F8u;
label_2b00f8:
    // 0x2b00f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b00f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b00fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b00fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b0100: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B0100u;
    {
        const bool branch_taken_0x2b0100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b0100) {
            ctx->pc = 0x2B0104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B0100u;
            // 0x2b0104: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B0110u;
            goto label_2b0110;
        }
    }
    ctx->pc = 0x2B0108u;
    // 0x2b0108: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2B0108u;
    {
        const bool branch_taken_0x2b0108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0108u;
        // 0x2b010c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0108) {
            ctx->pc = 0x2B00B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b00b4;
        }
    }
    ctx->pc = 0x2B0110u;
label_2b0110:
    // 0x2b0110: 0xc2f74e4  jal         func_BDD390
    ctx->pc = 0x2B0110u;
    SET_GPR_U32(ctx, 31, 0x2B0118u);
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2B0110u, 0x2B0118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0118u;
label_2b0118:
    // 0x2b0118: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2B0118u;
    {
        const bool branch_taken_0x2b0118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0118u;
        // 0x2b011c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0118) {
            ctx->pc = 0x2B00B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b00b0;
        }
    }
    ctx->pc = 0x2B0120u;
label_2b0120:
    // 0x2b0120: 0xa383a012  sb          $v1, -0x5FEE($gp)
    ctx->pc = 0x2b0120u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 3));
label_2b0124:
    // 0x2b0124: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b0124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b0128: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2b0128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2b012c: 0x2442b090  addiu       $v0, $v0, -0x4F70
    ctx->pc = 0x2b012cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946960));
    // 0x2b0130: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b0130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b0134: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2b0134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0138: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2b0138u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b013c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2b013cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0140: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2B0140u;
    SET_GPR_U32(ctx, 31, 0x2B0148u);
    ctx->pc = 0x2B0144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0140u;
    // 0x2b0144: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2B0140u, 0x2B0148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0148u;
label_2b0148:
    // 0x2b0148: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2b0148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b014c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b014cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b0150: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b0150u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b0154: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b0154u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b0158: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b0158u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b015c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b015cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0160: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0160u;
        // 0x2b0164: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0168u;
    // 0x2b0168: 0x0  nop
    ctx->pc = 0x2b0168u;
    // NOP
    // 0x2b016c: 0x0  nop
    ctx->pc = 0x2b016cu;
    // NOP
    // 0x2b0170: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b0170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b0174: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b0174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b0178: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2b0178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2b017c: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x2b017cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2b0180: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b0180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b0184: 0x2442b090  addiu       $v0, $v0, -0x4F70
    ctx->pc = 0x2b0184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946960));
    // 0x2b0188: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b0188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b018c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b018cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b0190: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b0190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b0194: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2b0194u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0198: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b0198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b019c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2b019cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b01a0: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2b01a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b01a4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x2b01a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b01a8: 0xa386a010  sb          $a2, -0x5FF0($gp)
    ctx->pc = 0x2b01a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 6));
    // 0x2b01ac: 0xa384a012  sb          $a0, -0x5FEE($gp)
    ctx->pc = 0x2b01acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 4));
    // 0x2b01b0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x2b01b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b01b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B01B4u;
    {
        const bool branch_taken_0x2b01b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B01B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B01B4u;
        // 0x2b01b8: 0xa385a013  sb          $a1, -0x5FED($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b01b4) {
            ctx->pc = 0x2B01CCu;
            goto label_2b01cc;
        }
    }
    ctx->pc = 0x2B01BCu;
    // 0x2b01bc: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B01BCu;
    SET_GPR_U32(ctx, 31, 0x2B01C4u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B01BCu, 0x2B01C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B01C4u;
label_2b01c4:
    // 0x2b01c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B01C4u;
    {
        const bool branch_taken_0x2b01c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B01C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B01C4u;
        // 0x2b01c8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b01c4) {
            ctx->pc = 0x2B01D8u;
            goto label_2b01d8;
        }
    }
    ctx->pc = 0x2B01CCu;
label_2b01cc:
    // 0x2b01cc: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2B01CCu;
    SET_GPR_U32(ctx, 31, 0x2B01D4u);
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2B01CCu, 0x2B01D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B01D4u;
label_2b01d4:
    // 0x2b01d4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b01d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b01d8:
    // 0x2b01d8: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x2b01d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2b01dc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b01dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b01e0: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B01E0u;
    {
        const bool branch_taken_0x2b01e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b01e0) {
            ctx->pc = 0x2B01E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B01E0u;
            // 0x2b01e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B01F8u;
            goto label_2b01f8;
        }
    }
    ctx->pc = 0x2B01E8u;
    // 0x2b01e8: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B01E8u;
    SET_GPR_U32(ctx, 31, 0x2B01F0u);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B01E8u, 0x2B01F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B01F0u;
label_2b01f0:
    // 0x2b01f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B01F0u;
    {
        const bool branch_taken_0x2b01f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B01F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B01F0u;
        // 0x2b01f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b01f0) {
            ctx->pc = 0x2B0204u;
            goto label_2b0204;
        }
    }
    ctx->pc = 0x2B01F8u;
label_2b01f8:
    // 0x2b01f8: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2B01F8u;
    SET_GPR_U32(ctx, 31, 0x2B0200u);
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2B01F8u, 0x2B0200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0200u;
label_2b0200:
    // 0x2b0200: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b0200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2b0204:
    // 0x2b0204: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b0204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0208: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2b0208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b020c: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2B020Cu;
    SET_GPR_U32(ctx, 31, 0x2B0214u);
    ctx->pc = 0x2B0210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B020Cu;
    // 0x2b0210: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2B020Cu, 0x2B0214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0214u;
label_2b0214:
    // 0x2b0214: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2b0214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b0218: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b0218u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b021c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b021cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b0220: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b0220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0224: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b0224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0228: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0228u;
        // 0x2b022c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0230u;
label_2b0230:
    // 0x2b0230: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b0230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b0234: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b0234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b0238: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2b0238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2b023c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2b023cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0240: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b0240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b0244: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b0244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b0248: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2b0248u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b024c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b024cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b0250: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2b0250u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0254: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b0254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b0258: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2b0258u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b025c: 0xa382a013  sb          $v0, -0x5FED($gp)
    ctx->pc = 0x2b025cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b0260: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b0260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b0264: 0x1262002c  beq         $s3, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2B0264u;
    {
        const bool branch_taken_0x2b0264 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B0268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0264u;
        // 0x2b0268: 0xa386a010  sb          $a2, -0x5FF0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0264) {
            ctx->pc = 0x2B0318u;
            goto label_2b0318;
        }
    }
    ctx->pc = 0x2B026Cu;
    // 0x2b026c: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x2b026cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2b0270: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B0270u;
    {
        const bool branch_taken_0x2b0270 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b0270) {
            ctx->pc = 0x2B028Cu;
            goto label_2b028c;
        }
    }
    ctx->pc = 0x2B0278u;
    // 0x2b0278: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x2b0278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2b027c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B027Cu;
    {
        const bool branch_taken_0x2b027c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b027c) {
            ctx->pc = 0x2B028Cu;
            goto label_2b028c;
        }
    }
    ctx->pc = 0x2B0284u;
    // 0x2b0284: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2B0284u;
    {
        const bool branch_taken_0x2b0284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0284u;
        // 0x2b0288: 0xa383a012  sb          $v1, -0x5FEE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0284) {
            ctx->pc = 0x2B031Cu;
            goto label_2b031c;
        }
    }
    ctx->pc = 0x2B028Cu;
label_2b028c:
    // 0x2b028c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b028cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0290: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B0290u;
    SET_GPR_U32(ctx, 31, 0x2B0298u);
    ctx->pc = 0x2B0294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0290u;
    // 0x2b0294: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B0290u, 0x2B0298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0298u;
label_2b0298:
    // 0x2b0298: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b0298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b029c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b029cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b02a0: 0x54450008  bnel        $v0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B02A0u;
    {
        const bool branch_taken_0x2b02a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b02a0) {
            ctx->pc = 0x2B02A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B02A0u;
            // 0x2b02a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B02C4u;
            goto label_2b02c4;
        }
    }
    ctx->pc = 0x2B02A8u;
label_2b02a8:
    // 0x2b02a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b02a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b02ac:
    // 0x2b02ac: 0x5202001a  beql        $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2B02ACu;
    {
        const bool branch_taken_0x2b02ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b02ac) {
            ctx->pc = 0x2B02B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B02ACu;
            // 0x2b02b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B0318u;
            goto label_2b0318;
        }
    }
    ctx->pc = 0x2B02B4u;
    // 0x2b02b4: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B02B4u;
    SET_GPR_U32(ctx, 31, 0x2B02BCu);
    ctx->pc = 0x2B02B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B02B4u;
    // 0x2b02b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B02B4u, 0x2B02BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B02BCu;
label_2b02bc:
    // 0x2b02bc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2B02BCu;
    {
        const bool branch_taken_0x2b02bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B02C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B02BCu;
        // 0x2b02c0: 0x90430001  lbu         $v1, 0x1($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b02bc) {
            ctx->pc = 0x2B0318u;
            goto label_2b0318;
        }
    }
    ctx->pc = 0x2B02C4u;
label_2b02c4:
    // 0x2b02c4: 0xc2f74cc  jal         func_BDD330
    ctx->pc = 0x2B02C4u;
    SET_GPR_U32(ctx, 31, 0x2B02CCu);
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2B02C4u, 0x2B02CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B02CCu;
label_2b02cc:
    // 0x2b02cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b02ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b02d0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b02d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b02d4: 0x1602fff4  bne         $s0, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2B02D4u;
    {
        const bool branch_taken_0x2b02d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b02d4) {
            ctx->pc = 0x2B02A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b02a8;
        }
    }
    ctx->pc = 0x2B02DCu;
    // 0x2b02dc: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B02DCu;
    SET_GPR_U32(ctx, 31, 0x2B02E4u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B02DCu, 0x2B02E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B02E4u;
label_2b02e4:
    // 0x2b02e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b02e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b02e8: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B02E8u;
    SET_GPR_U32(ctx, 31, 0x2B02F0u);
    ctx->pc = 0x2B02ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B02E8u;
    // 0x2b02ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B02E8u, 0x2B02F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B02F0u;
label_2b02f0:
    // 0x2b02f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b02f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b02f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b02f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b02f8: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B02F8u;
    {
        const bool branch_taken_0x2b02f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b02f8) {
            ctx->pc = 0x2B02FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B02F8u;
            // 0x2b02fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B0308u;
            goto label_2b0308;
        }
    }
    ctx->pc = 0x2B0300u;
    // 0x2b0300: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2B0300u;
    {
        const bool branch_taken_0x2b0300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0300u;
        // 0x2b0304: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0300) {
            ctx->pc = 0x2B02ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b02ac;
        }
    }
    ctx->pc = 0x2B0308u;
label_2b0308:
    // 0x2b0308: 0xc2f74e4  jal         func_BDD390
    ctx->pc = 0x2B0308u;
    SET_GPR_U32(ctx, 31, 0x2B0310u);
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2B0308u, 0x2B0310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0310u;
label_2b0310:
    // 0x2b0310: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2B0310u;
    {
        const bool branch_taken_0x2b0310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0310u;
        // 0x2b0314: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0310) {
            ctx->pc = 0x2B02A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b02a8;
        }
    }
    ctx->pc = 0x2B0318u;
label_2b0318:
    // 0x2b0318: 0xa383a012  sb          $v1, -0x5FEE($gp)
    ctx->pc = 0x2b0318u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 3));
label_2b031c:
    // 0x2b031c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b031cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b0320: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2b0320u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2b0324: 0x2442b090  addiu       $v0, $v0, -0x4F70
    ctx->pc = 0x2b0324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946960));
    // 0x2b0328: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b0328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b032c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b032cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0330: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2b0330u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b0334: 0xc2f737c  jal         func_BDCDF0
    ctx->pc = 0x2B0334u;
    SET_GPR_U32(ctx, 31, 0x2B033Cu);
    ctx->pc = 0x2B0338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0334u;
    // 0x2b0338: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCDF0u, 0x2B0334u, 0x2B033Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B033Cu;
label_2b033c:
    // 0x2b033c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2b033cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b0340: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b0340u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b0344: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b0344u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b0348: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b0348u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b034c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b034cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0350: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0350u;
        // 0x2b0354: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0358u;
    // 0x2b0358: 0x0  nop
    ctx->pc = 0x2b0358u;
    // NOP
    // 0x2b035c: 0x0  nop
    ctx->pc = 0x2b035cu;
    // NOP
    ctx->pc = 0x2b0360u;
}
