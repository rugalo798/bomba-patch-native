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

// Function: sub_00342B60
// Address: 0x342b60 - 0x343030
void sub_00342B60_0x342b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00342B60_0x342b60");
#endif

    switch (ctx->pc) {
        case 0x342bacu: goto label_342bac;
        case 0x342bb4u: goto label_342bb4;
        case 0x342bbcu: goto label_342bbc;
        case 0x342bccu: goto label_342bcc;
        case 0x342becu: goto label_342bec;
        case 0x342bf8u: goto label_342bf8;
        case 0x342c2cu: goto label_342c2c;
        case 0x342c44u: goto label_342c44;
        case 0x342c5cu: goto label_342c5c;
        case 0x342c68u: goto label_342c68;
        case 0x342cb8u: goto label_342cb8;
        case 0x342cd4u: goto label_342cd4;
        case 0x342ce4u: goto label_342ce4;
        case 0x342cf8u: goto label_342cf8;
        case 0x342d1cu: goto label_342d1c;
        case 0x342d34u: goto label_342d34;
        case 0x342d4cu: goto label_342d4c;
        case 0x342d70u: goto label_342d70;
        case 0x342dfcu: goto label_342dfc;
        case 0x342e18u: goto label_342e18;
        case 0x342e30u: goto label_342e30;
        case 0x342e3cu: goto label_342e3c;
        case 0x342e90u: goto label_342e90;
        case 0x342eacu: goto label_342eac;
        case 0x342ebcu: goto label_342ebc;
        case 0x342ef0u: goto label_342ef0;
        case 0x342f3cu: goto label_342f3c;
        case 0x342f58u: goto label_342f58;
        case 0x342f70u: goto label_342f70;
        case 0x342f7cu: goto label_342f7c;
        case 0x342fd0u: goto label_342fd0;
        case 0x342fecu: goto label_342fec;
        case 0x342ffcu: goto label_342ffc;
        default: break;
    }

    ctx->pc = 0x342b60u;

    // 0x342b60: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x342b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x342b64: 0x2783a1ec  addiu       $v1, $gp, -0x5E14
    ctx->pc = 0x342b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x342b68: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x342b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x342b6c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x342b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x342b70: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x342b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x342b74: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x342b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x342b78: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x342b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x342b7c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x342b7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342b80: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x342b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x342b84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x342b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x342b88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x342b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x342b8c: 0x8f84a1e8  lw          $a0, -0x5E18($gp)
    ctx->pc = 0x342b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342b90: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x342b90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x342b94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x342b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x342b98: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x342b98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x342b9c: 0x90830020  lbu         $v1, 0x20($a0)
    ctx->pc = 0x342b9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x342ba0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x342ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x342ba4: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x342BA4u;
    {
        const bool branch_taken_0x342ba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x342ba4) {
            ctx->pc = 0x342BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x342BA4u;
            // 0x342ba8: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x342BB4u;
            goto label_342bb4;
        }
    }
    ctx->pc = 0x342BACu;
label_342bac:
    // 0x342bac: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x342BACu;
    {
        const bool branch_taken_0x342bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342BACu;
        // 0x342bb0: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342bac) {
            ctx->pc = 0x342D4Cu;
            goto label_342d4c;
        }
    }
    ctx->pc = 0x342BB4u;
label_342bb4:
    // 0x342bb4: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x342BB4u;
    SET_GPR_U32(ctx, 31, 0x342BBCu);
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x342BB4u, 0x342BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342BBCu;
label_342bbc:
    // 0x342bbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x342bbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342bc0: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x342bc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x342bc4: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x342BC4u;
    {
        const bool branch_taken_0x342bc4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x342BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342BC4u;
        // 0x342bc8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342bc4) {
            ctx->pc = 0x342C08u;
            goto label_342c08;
        }
    }
    ctx->pc = 0x342BCCu;
label_342bcc:
    // 0x342bcc: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342bd0: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x342bd4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x342bd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x342bdc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342be0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x342be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342be4: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x342BE4u;
    SET_GPR_U32(ctx, 31, 0x342BECu);
    ctx->pc = 0x342BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342BE4u;
    // 0x342be8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x342BE4u, 0x342BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342BECu;
label_342bec:
    // 0x342bec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x342becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342bf0: 0xc0736c4  jal         func_1CDB10
    ctx->pc = 0x342BF0u;
    SET_GPR_U32(ctx, 31, 0x342BF8u);
    ctx->pc = 0x342BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342BF0u;
    // 0x342bf4: 0x328500ff  andi        $a1, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB10u, 0x342BF0u, 0x342BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342BF8u;
label_342bf8:
    // 0x342bf8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x342bf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x342bfc: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x342bfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x342c00: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x342C00u;
    {
        const bool branch_taken_0x342c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x342c00) {
            ctx->pc = 0x342BCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342bcc;
        }
    }
    ctx->pc = 0x342C08u;
label_342c08:
    // 0x342c08: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342c0c: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x342c10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x342c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342c14: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342c14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x342c18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x342c1c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342c20: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x342c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x342c24: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x342C24u;
    SET_GPR_U32(ctx, 31, 0x342C2Cu);
    ctx->pc = 0x342C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342C24u;
    // 0x342c28: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x342C24u, 0x342C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342C2Cu;
label_342c2c:
    // 0x342c2c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x342C2Cu;
    {
        const bool branch_taken_0x342c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x342c2c) {
            ctx->pc = 0x342C38u;
            goto label_342c38;
        }
    }
    ctx->pc = 0x342C34u;
    // 0x342c34: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x342c34u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_342c38:
    // 0x342c38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342c3c: 0xc078fbc  jal         func_1E3EF0
    ctx->pc = 0x342C3Cu;
    SET_GPR_U32(ctx, 31, 0x342C44u);
    ctx->pc = 0x342C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342C3Cu;
    // 0x342c40: 0x328500ff  andi        $a1, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EF0u, 0x342C3Cu, 0x342C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342C44u;
label_342c44:
    // 0x342c44: 0x3c11003c  lui         $s1, 0x3C
    ctx->pc = 0x342c44u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)60 << 16));
    // 0x342c48: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x342c48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342c4c: 0x263175d0  addiu       $s1, $s1, 0x75D0
    ctx->pc = 0x342c4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 30160));
    // 0x342c50: 0x27b00084  addiu       $s0, $sp, 0x84
    ctx->pc = 0x342c50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x342c54: 0x27b50088  addiu       $s5, $sp, 0x88
    ctx->pc = 0x342c54u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x342c58: 0x27b6008c  addiu       $s6, $sp, 0x8C
    ctx->pc = 0x342c58u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
label_342c5c:
    // 0x342c5c: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x342c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x342c60: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x342C60u;
    {
        const bool branch_taken_0x342c60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x342C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342C60u;
        // 0x342c64: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342c60) {
            ctx->pc = 0x342C84u;
            goto label_342c84;
        }
    }
    ctx->pc = 0x342C68u;
label_342c68:
    // 0x342c68: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x342c68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x342c6c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x342c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x342c70: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x342c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x342c74: 0x0  nop
    ctx->pc = 0x342c74u;
    // NOP
    // 0x342c78: 0x0  nop
    ctx->pc = 0x342c78u;
    // NOP
    // 0x342c7c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x342C7Cu;
    {
        const bool branch_taken_0x342c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x342c7c) {
            ctx->pc = 0x342C68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342c68;
        }
    }
    ctx->pc = 0x342C84u;
label_342c84:
    // 0x342c84: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342c88: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x342c8c: 0xafb40080  sw          $s4, 0x80($sp)
    ctx->pc = 0x342c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 20));
    // 0x342c90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x342c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342c94: 0xae140000  sw          $s4, 0x0($s0)
    ctx->pc = 0x342c94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 20));
    // 0x342c98: 0xaeb40000  sw          $s4, 0x0($s5)
    ctx->pc = 0x342c98u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 20));
    // 0x342c9c: 0xaed40000  sw          $s4, 0x0($s6)
    ctx->pc = 0x342c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 20));
    // 0x342ca0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x342ca4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x342ca8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342cac: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x342cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x342cb0: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x342CB0u;
    SET_GPR_U32(ctx, 31, 0x342CB8u);
    ctx->pc = 0x342CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342CB0u;
    // 0x342cb4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x342CB0u, 0x342CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342CB8u;
label_342cb8:
    // 0x342cb8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x342CB8u;
    {
        const bool branch_taken_0x342cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x342cb8) {
            ctx->pc = 0x342CC8u;
            goto label_342cc8;
        }
    }
    ctx->pc = 0x342CC0u;
    // 0x342cc0: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x342cc0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x342cc4: 0x0  nop
    ctx->pc = 0x342cc4u;
    // NOP
label_342cc8:
    // 0x342cc8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x342cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x342ccc: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x342CCCu;
    SET_GPR_U32(ctx, 31, 0x342CD4u);
    ctx->pc = 0x342CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342CCCu;
    // 0x342cd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x342CCCu, 0x342CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342CD4u;
label_342cd4:
    // 0x342cd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x342cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342cd8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x342cd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342cdc: 0xc0d068c  jal         func_341A30
    ctx->pc = 0x342CDCu;
    SET_GPR_U32(ctx, 31, 0x342CE4u);
    ctx->pc = 0x342CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342CDCu;
    // 0x342ce0: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x341A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x341A30u, 0x342CDCu, 0x342CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342CE4u;
label_342ce4:
    // 0x342ce4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x342ce4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x342ce8: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x342ce8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x342cec: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x342CECu;
    {
        const bool branch_taken_0x342cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x342CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342CECu;
        // 0x342cf0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342cec) {
            ctx->pc = 0x342C5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342c5c;
        }
    }
    ctx->pc = 0x342CF4u;
    // 0x342cf4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x342cf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_342cf8:
    // 0x342cf8: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342cfc: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x342d00: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x342d00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342d04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342d04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x342d08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x342d0c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342d10: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x342d10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x342d14: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x342D14u;
    SET_GPR_U32(ctx, 31, 0x342D1Cu);
    ctx->pc = 0x342D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342D14u;
    // 0x342d18: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x342D14u, 0x342D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342D1Cu;
label_342d1c:
    // 0x342d1c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x342D1Cu;
    {
        const bool branch_taken_0x342d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x342d1c) {
            ctx->pc = 0x342D28u;
            goto label_342d28;
        }
    }
    ctx->pc = 0x342D24u;
    // 0x342d24: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x342d24u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_342d28:
    // 0x342d28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342d2c: 0xc075644  jal         func_1D5910
    ctx->pc = 0x342D2Cu;
    SET_GPR_U32(ctx, 31, 0x342D34u);
    ctx->pc = 0x342D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342D2Cu;
    // 0x342d30: 0x328500ff  andi        $a1, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5910u, 0x342D2Cu, 0x342D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342D34u;
label_342d34:
    // 0x342d34: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x342d34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x342d38: 0x2a210005  slti        $at, $s1, 0x5
    ctx->pc = 0x342d38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x342d3c: 0x1420ffee  bnez        $at, . + 4 + (-0x12 << 2)
    ctx->pc = 0x342D3Cu;
    {
        const bool branch_taken_0x342d3c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x342d3c) {
            ctx->pc = 0x342CF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342cf8;
        }
    }
    ctx->pc = 0x342D44u;
    // 0x342d44: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x342D44u;
    {
        const bool branch_taken_0x342d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x342d44) {
            ctx->pc = 0x342BACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342bac;
        }
    }
    ctx->pc = 0x342D4Cu;
label_342d4c:
    // 0x342d4c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x342d4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x342d50: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x342d50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x342d54: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x342d54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x342d58: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x342d58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x342d5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x342d5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x342d60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x342d60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x342d64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x342d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x342d68: 0x3e00008  jr          $ra
    ctx->pc = 0x342D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x342D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342D68u;
        // 0x342d6c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x342D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x342D70u;
label_342d70:
    // 0x342d70: 0x80d0574  j           func_3415D0
    ctx->pc = 0x342D70u;
    ctx->pc = 0x3415D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3415D0u, 0x342D70u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x342D78u;
    // 0x342d78: 0x0  nop
    ctx->pc = 0x342d78u;
    // NOP
    // 0x342d7c: 0x0  nop
    ctx->pc = 0x342d7cu;
    // NOP
    // 0x342d80: 0x80d0688  j           func_341A20
    ctx->pc = 0x342D80u;
    ctx->pc = 0x341A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x341A20u, 0x342D80u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x342D88u;
    // 0x342d88: 0x0  nop
    ctx->pc = 0x342d88u;
    // NOP
    // 0x342d8c: 0x0  nop
    ctx->pc = 0x342d8cu;
    // NOP
    // 0x342d90: 0x80b0e4c  j           func_2C3930
    ctx->pc = 0x342D90u;
    ctx->pc = 0x342D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342D90u;
    // 0x342d94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3930u, 0x342D90u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x342D98u;
    // 0x342d98: 0x0  nop
    ctx->pc = 0x342d98u;
    // NOP
    // 0x342d9c: 0x0  nop
    ctx->pc = 0x342d9cu;
    // NOP
    // 0x342da0: 0x80b0e4c  j           func_2C3930
    ctx->pc = 0x342DA0u;
    ctx->pc = 0x342DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342DA0u;
    // 0x342da4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3930u, 0x342DA0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x342DA8u;
    // 0x342da8: 0x0  nop
    ctx->pc = 0x342da8u;
    // NOP
    // 0x342dac: 0x0  nop
    ctx->pc = 0x342dacu;
    // NOP
    // 0x342db0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x342db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x342db4: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x342db8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x342db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x342dbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x342dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342dc0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x342dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x342dc4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x342dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x342dc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x342dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x342dcc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x342dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x342dd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x342dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x342dd4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x342dd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342dd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x342dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x342ddc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x342ddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342de0: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342de4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342de4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x342de8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x342dec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342df0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x342df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342df4: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x342DF4u;
    SET_GPR_U32(ctx, 31, 0x342DFCu);
    ctx->pc = 0x342DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342DF4u;
    // 0x342df8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x342DF4u, 0x342DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342DFCu;
label_342dfc:
    // 0x342dfc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x342dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342e00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x342e00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342e04: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x342e04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342e08: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x342e08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342e0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x342e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x342e10: 0xc0b9090  jal         func_2E4240
    ctx->pc = 0x342E10u;
    SET_GPR_U32(ctx, 31, 0x342E18u);
    ctx->pc = 0x342E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342E10u;
    // 0x342e14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E4240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E4240u, 0x342E10u, 0x342E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342E18u;
label_342e18:
    // 0x342e18: 0x3c12003c  lui         $s2, 0x3C
    ctx->pc = 0x342e18u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)60 << 16));
    // 0x342e1c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x342e1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342e20: 0x265275d0  addiu       $s2, $s2, 0x75D0
    ctx->pc = 0x342e20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 30160));
    // 0x342e24: 0x27b10074  addiu       $s1, $sp, 0x74
    ctx->pc = 0x342e24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x342e28: 0x27b00078  addiu       $s0, $sp, 0x78
    ctx->pc = 0x342e28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x342e2c: 0x27b5007c  addiu       $s5, $sp, 0x7C
    ctx->pc = 0x342e2cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_342e30:
    // 0x342e30: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x342e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x342e34: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x342E34u;
    {
        const bool branch_taken_0x342e34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x342E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342E34u;
        // 0x342e38: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342e34) {
            ctx->pc = 0x342E58u;
            goto label_342e58;
        }
    }
    ctx->pc = 0x342E3Cu;
label_342e3c:
    // 0x342e3c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x342e3cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x342e40: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x342e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x342e44: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x342e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x342e48: 0x0  nop
    ctx->pc = 0x342e48u;
    // NOP
    // 0x342e4c: 0x0  nop
    ctx->pc = 0x342e4cu;
    // NOP
    // 0x342e50: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x342E50u;
    {
        const bool branch_taken_0x342e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x342e50) {
            ctx->pc = 0x342E3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342e3c;
        }
    }
    ctx->pc = 0x342E58u;
label_342e58:
    // 0x342e58: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x342e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x342e5c: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x342e60: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x342e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x342e64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x342e64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342e68: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x342e68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x342e6c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x342e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x342e70: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x342e70u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x342e74: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342e78: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342e78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x342e7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x342e80: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342e84: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x342e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x342e88: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x342E88u;
    SET_GPR_U32(ctx, 31, 0x342E90u);
    ctx->pc = 0x342E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342E88u;
    // 0x342e8c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x342E88u, 0x342E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342E90u;
label_342e90:
    // 0x342e90: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x342E90u;
    {
        const bool branch_taken_0x342e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x342e90) {
            ctx->pc = 0x342EA0u;
            goto label_342ea0;
        }
    }
    ctx->pc = 0x342E98u;
    // 0x342e98: 0x8c53000c  lw          $s3, 0xC($v0)
    ctx->pc = 0x342e98u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x342e9c: 0x0  nop
    ctx->pc = 0x342e9cu;
    // NOP
label_342ea0:
    // 0x342ea0: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x342ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x342ea4: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x342EA4u;
    SET_GPR_U32(ctx, 31, 0x342EACu);
    ctx->pc = 0x342EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342EA4u;
    // 0x342ea8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x342EA4u, 0x342EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342EACu;
label_342eac:
    // 0x342eac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x342eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342eb0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x342eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342eb4: 0xc0d068c  jal         func_341A30
    ctx->pc = 0x342EB4u;
    SET_GPR_U32(ctx, 31, 0x342EBCu);
    ctx->pc = 0x342EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342EB4u;
    // 0x342eb8: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x341A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x341A30u, 0x342EB4u, 0x342EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342EBCu;
label_342ebc:
    // 0x342ebc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x342ebcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x342ec0: 0x2e830002  sltiu       $v1, $s4, 0x2
    ctx->pc = 0x342ec0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x342ec4: 0x1460ffda  bnez        $v1, . + 4 + (-0x26 << 2)
    ctx->pc = 0x342EC4u;
    {
        const bool branch_taken_0x342ec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x342EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342EC4u;
        // 0x342ec8: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342ec4) {
            ctx->pc = 0x342E30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342e30;
        }
    }
    ctx->pc = 0x342ECCu;
    // 0x342ecc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x342eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x342ed0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x342ed0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x342ed4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x342ed4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x342ed8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x342ed8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x342edc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x342edcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x342ee0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x342ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x342ee4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x342ee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x342ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x342EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x342EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342EE8u;
        // 0x342eec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x342EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x342EF0u;
label_342ef0:
    // 0x342ef0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x342ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x342ef4: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x342ef8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x342ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x342efc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x342efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342f00: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x342f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x342f04: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x342f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x342f08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x342f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x342f0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x342f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x342f10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x342f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x342f14: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x342f14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342f18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x342f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x342f1c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x342f1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342f20: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342f24: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342f24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x342f28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x342f2c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342f30: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x342f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342f34: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x342F34u;
    SET_GPR_U32(ctx, 31, 0x342F3Cu);
    ctx->pc = 0x342F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342F34u;
    // 0x342f38: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x342F34u, 0x342F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342F3Cu;
label_342f3c:
    // 0x342f3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x342f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342f40: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x342f40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342f44: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x342f44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342f48: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x342f48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342f4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x342f4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342f50: 0xc0b9090  jal         func_2E4240
    ctx->pc = 0x342F50u;
    SET_GPR_U32(ctx, 31, 0x342F58u);
    ctx->pc = 0x342F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342F50u;
    // 0x342f54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E4240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E4240u, 0x342F50u, 0x342F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342F58u;
label_342f58:
    // 0x342f58: 0x3c12003c  lui         $s2, 0x3C
    ctx->pc = 0x342f58u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)60 << 16));
    // 0x342f5c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x342f5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342f60: 0x265275d0  addiu       $s2, $s2, 0x75D0
    ctx->pc = 0x342f60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 30160));
    // 0x342f64: 0x27b10074  addiu       $s1, $sp, 0x74
    ctx->pc = 0x342f64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x342f68: 0x27b00078  addiu       $s0, $sp, 0x78
    ctx->pc = 0x342f68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x342f6c: 0x27b5007c  addiu       $s5, $sp, 0x7C
    ctx->pc = 0x342f6cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_342f70:
    // 0x342f70: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x342f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x342f74: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x342F74u;
    {
        const bool branch_taken_0x342f74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x342F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342F74u;
        // 0x342f78: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342f74) {
            ctx->pc = 0x342F98u;
            goto label_342f98;
        }
    }
    ctx->pc = 0x342F7Cu;
label_342f7c:
    // 0x342f7c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x342f7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x342f80: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x342f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x342f84: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x342f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x342f88: 0x0  nop
    ctx->pc = 0x342f88u;
    // NOP
    // 0x342f8c: 0x0  nop
    ctx->pc = 0x342f8cu;
    // NOP
    // 0x342f90: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x342F90u;
    {
        const bool branch_taken_0x342f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x342f90) {
            ctx->pc = 0x342F7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342f7c;
        }
    }
    ctx->pc = 0x342F98u;
label_342f98:
    // 0x342f98: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x342f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x342f9c: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x342fa0: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x342fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x342fa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x342fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342fa8: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x342fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x342fac: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x342facu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x342fb0: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x342fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x342fb4: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342fb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x342fbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x342fc0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342fc4: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x342fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x342fc8: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x342FC8u;
    SET_GPR_U32(ctx, 31, 0x342FD0u);
    ctx->pc = 0x342FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342FC8u;
    // 0x342fcc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x342FC8u, 0x342FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342FD0u;
label_342fd0:
    // 0x342fd0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x342FD0u;
    {
        const bool branch_taken_0x342fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x342fd0) {
            ctx->pc = 0x342FE0u;
            goto label_342fe0;
        }
    }
    ctx->pc = 0x342FD8u;
    // 0x342fd8: 0x8c53000c  lw          $s3, 0xC($v0)
    ctx->pc = 0x342fd8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x342fdc: 0x0  nop
    ctx->pc = 0x342fdcu;
    // NOP
label_342fe0:
    // 0x342fe0: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x342fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x342fe4: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x342FE4u;
    SET_GPR_U32(ctx, 31, 0x342FECu);
    ctx->pc = 0x342FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342FE4u;
    // 0x342fe8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x342FE4u, 0x342FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342FECu;
label_342fec:
    // 0x342fec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x342fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342ff0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x342ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342ff4: 0xc0d068c  jal         func_341A30
    ctx->pc = 0x342FF4u;
    SET_GPR_U32(ctx, 31, 0x342FFCu);
    ctx->pc = 0x342FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342FF4u;
    // 0x342ff8: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x341A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x341A30u, 0x342FF4u, 0x342FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342FFCu;
label_342ffc:
    // 0x342ffc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x342ffcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x343000: 0x2e830002  sltiu       $v1, $s4, 0x2
    ctx->pc = 0x343000u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x343004: 0x1460ffda  bnez        $v1, . + 4 + (-0x26 << 2)
    ctx->pc = 0x343004u;
    {
        const bool branch_taken_0x343004 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x343008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343004u;
        // 0x343008: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343004) {
            ctx->pc = 0x342F70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342f70;
        }
    }
    ctx->pc = 0x34300Cu;
    // 0x34300c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x34300cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x343010: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x343010u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x343014: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x343014u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x343018: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x343018u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34301c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34301cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x343020: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x343020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x343024: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x343024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x343028: 0x3e00008  jr          $ra
    ctx->pc = 0x343028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343028u;
        // 0x34302c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x343030u;
}
