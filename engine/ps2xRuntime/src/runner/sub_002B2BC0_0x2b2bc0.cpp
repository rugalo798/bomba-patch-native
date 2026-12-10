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

// Function: sub_002B2BC0
// Address: 0x2b2bc0 - 0x2b2ce0
void sub_002B2BC0_0x2b2bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B2BC0_0x2b2bc0");
#endif

    switch (ctx->pc) {
        case 0x2b2c04u: goto label_2b2c04;
        case 0x2b2c14u: goto label_2b2c14;
        case 0x2b2c1cu: goto label_2b2c1c;
        case 0x2b2c24u: goto label_2b2c24;
        case 0x2b2c3cu: goto label_2b2c3c;
        case 0x2b2c50u: goto label_2b2c50;
        case 0x2b2c6cu: goto label_2b2c6c;
        case 0x2b2c74u: goto label_2b2c74;
        case 0x2b2c7cu: goto label_2b2c7c;
        case 0x2b2c84u: goto label_2b2c84;
        case 0x2b2cacu: goto label_2b2cac;
        case 0x2b2cc0u: goto label_2b2cc0;
        default: break;
    }

    ctx->pc = 0x2b2bc0u;

    // 0x2b2bc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2b2bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2b2bc4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2b2bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2b2bc8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b2bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b2bcc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b2bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b2bd0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b2bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b2bd4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b2bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b2bd8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2b2bd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2bdc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b2bdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2be0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b2be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b2be4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2b2be4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2b2be8: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x2b2be8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b2bec: 0x31143  sra         $v0, $v1, 5
    ctx->pc = 0x2b2becu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2b2bf0: 0x3073001f  andi        $s3, $v1, 0x1F
    ctx->pc = 0x2b2bf0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2b2bf4: 0x30540001  andi        $s4, $v0, 0x1
    ctx->pc = 0x2b2bf4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2b2bf8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2b2bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2bfc: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2B2BFCu;
    SET_GPR_U32(ctx, 31, 0x2B2C04u);
    ctx->pc = 0x2B2C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2BFCu;
    // 0x2b2c00: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2B2BFCu, 0x2B2C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2C04u;
label_2b2c04:
    // 0x2b2c04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b2c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b2c08: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b2c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b2c0c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B2C0Cu;
    {
        const bool branch_taken_0x2b2c0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b2c0c) {
            ctx->pc = 0x2B2C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2C0Cu;
            // 0x2b2c10: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2C1Cu;
            goto label_2b2c1c;
        }
    }
    ctx->pc = 0x2B2C14u;
label_2b2c14:
    // 0x2b2c14: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2B2C14u;
    {
        const bool branch_taken_0x2b2c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2C14u;
        // 0x2b2c18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2c14) {
            ctx->pc = 0x2B2CC0u;
            goto label_2b2cc0;
        }
    }
    ctx->pc = 0x2B2C1Cu;
label_2b2c1c:
    // 0x2b2c1c: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2B2C1Cu;
    SET_GPR_U32(ctx, 31, 0x2B2C24u);
    ctx->pc = 0x2B2C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2C1Cu;
    // 0x2b2c20: 0x326500ff  andi        $a1, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2B2C1Cu, 0x2B2C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2C24u;
label_2b2c24:
    // 0x2b2c24: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b2c24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b2c28: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b2c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b2c2c: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B2C2Cu;
    {
        const bool branch_taken_0x2b2c2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b2c2c) {
            ctx->pc = 0x2B2C74u;
            goto label_2b2c74;
        }
    }
    ctx->pc = 0x2B2C34u;
    // 0x2b2c34: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b2c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b2c38: 0x52082b  sltu        $at, $v0, $s2
    ctx->pc = 0x2b2c38u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_2b2c3c:
    // 0x2b2c3c: 0x1420fff5  bnez        $at, . + 4 + (-0xB << 2)
    ctx->pc = 0x2B2C3Cu;
    {
        const bool branch_taken_0x2b2c3c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b2c3c) {
            ctx->pc = 0x2B2C14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b2c14;
        }
    }
    ctx->pc = 0x2B2C44u;
    // 0x2b2c44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b2c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2c48: 0xc0acb38  jal         func_2B2CE0
    ctx->pc = 0x2B2C48u;
    SET_GPR_U32(ctx, 31, 0x2B2C50u);
    ctx->pc = 0x2B2C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2C48u;
    // 0x2b2c4c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2CE0u, 0x2B2C48u, 0x2B2C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2C50u;
label_2b2c50:
    // 0x2b2c50: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x2b2c50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b2c54: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b2c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b2c58: 0x10c2ffee  beq         $a2, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2B2C58u;
    {
        const bool branch_taken_0x2b2c58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b2c58) {
            ctx->pc = 0x2B2C14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b2c14;
        }
    }
    ctx->pc = 0x2B2C60u;
    // 0x2b2c60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b2c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2c64: 0xc0acaa8  jal         func_2B2AA0
    ctx->pc = 0x2B2C64u;
    SET_GPR_U32(ctx, 31, 0x2B2C6Cu);
    ctx->pc = 0x2B2C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2C64u;
    // 0x2b2c68: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2AA0u, 0x2B2C64u, 0x2B2C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2C6Cu;
label_2b2c6c:
    // 0x2b2c6c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2B2C6Cu;
    {
        const bool branch_taken_0x2b2c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2C6Cu;
        // 0x2b2c70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2c6c) {
            ctx->pc = 0x2B2C14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b2c14;
        }
    }
    ctx->pc = 0x2B2C74u;
label_2b2c74:
    // 0x2b2c74: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B2C74u;
    SET_GPR_U32(ctx, 31, 0x2B2C7Cu);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B2C74u, 0x2B2C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2C7Cu;
label_2b2c7c:
    // 0x2b2c7c: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B2C7Cu;
    SET_GPR_U32(ctx, 31, 0x2B2C84u);
    ctx->pc = 0x2B2C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2C7Cu;
    // 0x2b2c80: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B2C7Cu, 0x2B2C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2C84u;
label_2b2c84:
    // 0x2b2c84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b2c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2c88: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b2c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b2c8c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b2c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b2c90: 0xa383a013  sb          $v1, -0x5FED($gp)
    ctx->pc = 0x2b2c90u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b2c94: 0x8c46b118  lw          $a2, -0x4EE8($v0)
    ctx->pc = 0x2b2c94u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3BB118u));
    // 0x2b2c98: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2b2c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2c9c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b2c9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b2ca0: 0xa391a010  sb          $s1, -0x5FF0($gp)
    ctx->pc = 0x2b2ca0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 17));
    // 0x2b2ca4: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2B2CA4u;
    SET_GPR_U32(ctx, 31, 0x2B2CACu);
    ctx->pc = 0x2B2CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2CA4u;
    // 0x2b2ca8: 0xa380a012  sb          $zero, -0x5FEE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2B2CA4u, 0x2B2CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2CACu;
label_2b2cac:
    // 0x2b2cac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b2cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b2cb0: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B2CB0u;
    {
        const bool branch_taken_0x2b2cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b2cb0) {
            ctx->pc = 0x2B2CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2CB0u;
            // 0x2b2cb4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2CB8u;
            goto label_2b2cb8;
        }
    }
    ctx->pc = 0x2B2CB8u;
label_2b2cb8:
    // 0x2b2cb8: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x2B2CB8u;
    {
        const bool branch_taken_0x2b2cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2CB8u;
        // 0x2b2cbc: 0x52082b  sltu        $at, $v0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2cb8) {
            ctx->pc = 0x2B2C3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b2c3c;
        }
    }
    ctx->pc = 0x2B2CC0u;
label_2b2cc0:
    // 0x2b2cc0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2b2cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b2cc4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b2cc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b2cc8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b2cc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b2ccc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b2cccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b2cd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b2cd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b2cd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b2cd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b2cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B2CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B2CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2CD8u;
        // 0x2b2cdc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2CE0u;
}
