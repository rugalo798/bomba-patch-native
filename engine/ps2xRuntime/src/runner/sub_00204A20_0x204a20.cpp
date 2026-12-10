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

// Function: sub_00204A20
// Address: 0x204a20 - 0x204be0
void sub_00204A20_0x204a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204A20_0x204a20");
#endif

    switch (ctx->pc) {
        case 0x204a48u: goto label_204a48;
        case 0x204a50u: goto label_204a50;
        case 0x204a74u: goto label_204a74;
        case 0x204a7cu: goto label_204a7c;
        case 0x204aa8u: goto label_204aa8;
        case 0x204ac8u: goto label_204ac8;
        case 0x204ae4u: goto label_204ae4;
        case 0x204aecu: goto label_204aec;
        case 0x204b00u: goto label_204b00;
        case 0x204b0cu: goto label_204b0c;
        case 0x204b18u: goto label_204b18;
        case 0x204b20u: goto label_204b20;
        case 0x204b58u: goto label_204b58;
        case 0x204b64u: goto label_204b64;
        case 0x204b88u: goto label_204b88;
        case 0x204b90u: goto label_204b90;
        case 0x204bb4u: goto label_204bb4;
        case 0x204bbcu: goto label_204bbc;
        default: break;
    }

    ctx->pc = 0x204a20u;

    // 0x204a20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x204a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x204a24: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x204a24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x204a28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x204a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x204a2c: 0x64040004  daddiu      $a0, $zero, 0x4
    ctx->pc = 0x204a2cu;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x204a30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x204a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x204a34: 0x246374f0  addiu       $v1, $v1, 0x74F0
    ctx->pc = 0x204a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29936));
    // 0x204a38: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x204a38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x204a3c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x204a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x204a40: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x204A40u;
    {
        const bool branch_taken_0x204a40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x204a40) {
            ctx->pc = 0x204A50u;
            goto label_204a50;
        }
    }
    ctx->pc = 0x204A48u;
label_204a48:
    // 0x204a48: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x204A48u;
    {
        const bool branch_taken_0x204a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204A48u;
        // 0x204a4c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204a48) {
            ctx->pc = 0x204A7Cu;
            goto label_204a7c;
        }
    }
    ctx->pc = 0x204A50u;
label_204a50:
    // 0x204a50: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x204a50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x204a54: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x204a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x204a58: 0x2484b620  addiu       $a0, $a0, -0x49E0
    ctx->pc = 0x204a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948384));
    // 0x204a5c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x204a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x204a60: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x204a60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204a64: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x204a64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204a68: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x204a68u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204a6c: 0xc08112c  jal         func_2044B0
    ctx->pc = 0x204A6Cu;
    SET_GPR_U32(ctx, 31, 0x204A74u);
    ctx->pc = 0x204A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204A6Cu;
    // 0x204a70: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2044B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2044B0u, 0x204A6Cu, 0x204A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204A74u;
label_204a74:
    // 0x204a74: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x204A74u;
    {
        const bool branch_taken_0x204a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204A74u;
        // 0x204a78: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204a74) {
            ctx->pc = 0x204A48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204a48;
        }
    }
    ctx->pc = 0x204A7Cu;
label_204a7c:
    // 0x204a7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x204a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204a80: 0x3e00008  jr          $ra
    ctx->pc = 0x204A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204A80u;
        // 0x204a84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204A88u;
    // 0x204a88: 0x0  nop
    ctx->pc = 0x204a88u;
    // NOP
    // 0x204a8c: 0x0  nop
    ctx->pc = 0x204a8cu;
    // NOP
    // 0x204a90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x204a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x204a94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x204a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x204a98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x204a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x204a9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x204a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x204aa0: 0xc0812f8  jal         func_204BE0
    ctx->pc = 0x204AA0u;
    SET_GPR_U32(ctx, 31, 0x204AA8u);
    ctx->pc = 0x204AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204AA0u;
    // 0x204aa4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204BE0u, 0x204AA0u, 0x204AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204AA8u;
label_204aa8:
    // 0x204aa8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x204aa8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204aac: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x204aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x204ab0: 0x244274f0  addiu       $v0, $v0, 0x74F0
    ctx->pc = 0x204ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29936));
    // 0x204ab4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x204ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x204ab8: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x204ab8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x204abc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x204abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x204ac0: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x204AC0u;
    {
        const bool branch_taken_0x204ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x204ac0) {
            ctx->pc = 0x204B64u;
            goto label_204b64;
        }
    }
    ctx->pc = 0x204AC8u;
label_204ac8:
    // 0x204ac8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x204ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x204acc: 0x64030004  daddiu      $v1, $zero, 0x4
    ctx->pc = 0x204accu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x204ad0: 0x244274f0  addiu       $v0, $v0, 0x74F0
    ctx->pc = 0x204ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29936));
    // 0x204ad4: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x204ad4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x204ad8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x204ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x204adc: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x204ADCu;
    {
        const bool branch_taken_0x204adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x204adc) {
            ctx->pc = 0x204B90u;
            goto label_204b90;
        }
    }
    ctx->pc = 0x204AE4u;
label_204ae4:
    // 0x204ae4: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x204AE4u;
    SET_GPR_U32(ctx, 31, 0x204AECu);
    ctx->pc = 0x204AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204AE4u;
    // 0x204ae8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x204AE4u, 0x204AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204AECu;
label_204aec:
    // 0x204aec: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x204aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x204af0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x204AF0u;
    {
        const bool branch_taken_0x204af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x204af0) {
            ctx->pc = 0x204B00u;
            goto label_204b00;
        }
    }
    ctx->pc = 0x204AF8u;
    // 0x204af8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x204AF8u;
    {
        const bool branch_taken_0x204af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204AF8u;
        // 0x204afc: 0x3c11003b  lui         $s1, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204af8) {
            ctx->pc = 0x204B0Cu;
            goto label_204b0c;
        }
    }
    ctx->pc = 0x204B00u;
label_204b00:
    // 0x204b00: 0x3c11003b  lui         $s1, 0x3B
    ctx->pc = 0x204b00u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)59 << 16));
    // 0x204b04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x204B04u;
    {
        const bool branch_taken_0x204b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204B04u;
        // 0x204b08: 0x26315fb0  addiu       $s1, $s1, 0x5FB0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204b04) {
            ctx->pc = 0x204B10u;
            goto label_204b10;
        }
    }
    ctx->pc = 0x204B0Cu;
label_204b0c:
    // 0x204b0c: 0x26315fc0  addiu       $s1, $s1, 0x5FC0
    ctx->pc = 0x204b0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24512));
label_204b10:
    // 0x204b10: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x204b10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204b14: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x204b14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_204b18:
    // 0x204b18: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x204B18u;
    SET_GPR_U32(ctx, 31, 0x204B20u);
    ctx->pc = 0x204B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204B18u;
    // 0x204b1c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x204B18u, 0x204B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204B20u;
label_204b20:
    // 0x204b20: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x204b20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x204b24: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x204b24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x204b28: 0x2a420003  slti        $v0, $s2, 0x3
    ctx->pc = 0x204b28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x204b2c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x204b2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x204b30: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x204B30u;
    {
        const bool branch_taken_0x204b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204B30u;
        // 0x204b34: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204b30) {
            ctx->pc = 0x204B18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204b18;
        }
    }
    ctx->pc = 0x204B38u;
    // 0x204b38: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x204b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x204b3c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x204b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x204b40: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x204b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x204b44: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x204b44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204b48: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x204b48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204b4c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x204b4cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204b50: 0xc08112c  jal         func_2044B0
    ctx->pc = 0x204B50u;
    SET_GPR_U32(ctx, 31, 0x204B58u);
    ctx->pc = 0x204B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204B50u;
    // 0x204b54: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2044B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2044B0u, 0x204B50u, 0x204B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204B58u;
label_204b58:
    // 0x204b58: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x204b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x204b5c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x204B5Cu;
    {
        const bool branch_taken_0x204b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204B5Cu;
        // 0x204b60: 0xac6274f8  sw          $v0, 0x74F8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29944), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204b5c) {
            ctx->pc = 0x204BBCu;
            goto label_204bbc;
        }
    }
    ctx->pc = 0x204B64u;
label_204b64:
    // 0x204b64: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x204b64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x204b68: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x204b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x204b6c: 0x2484b620  addiu       $a0, $a0, -0x49E0
    ctx->pc = 0x204b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948384));
    // 0x204b70: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x204b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x204b74: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x204b74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204b78: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x204b78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204b7c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x204b7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204b80: 0xc08112c  jal         func_2044B0
    ctx->pc = 0x204B80u;
    SET_GPR_U32(ctx, 31, 0x204B88u);
    ctx->pc = 0x204B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204B80u;
    // 0x204b84: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2044B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2044B0u, 0x204B80u, 0x204B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204B88u;
label_204b88:
    // 0x204b88: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x204B88u;
    {
        const bool branch_taken_0x204b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204B88u;
        // 0x204b8c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204b88) {
            ctx->pc = 0x204AC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204ac8;
        }
    }
    ctx->pc = 0x204B90u;
label_204b90:
    // 0x204b90: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x204b90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x204b94: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x204b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x204b98: 0x2484b620  addiu       $a0, $a0, -0x49E0
    ctx->pc = 0x204b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948384));
    // 0x204b9c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x204b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x204ba0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x204ba0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204ba4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x204ba4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204ba8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x204ba8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204bac: 0xc08112c  jal         func_2044B0
    ctx->pc = 0x204BACu;
    SET_GPR_U32(ctx, 31, 0x204BB4u);
    ctx->pc = 0x204BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204BACu;
    // 0x204bb0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2044B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2044B0u, 0x204BACu, 0x204BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204BB4u;
label_204bb4:
    // 0x204bb4: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x204BB4u;
    {
        const bool branch_taken_0x204bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204BB4u;
        // 0x204bb8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204bb4) {
            ctx->pc = 0x204AE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204ae4;
        }
    }
    ctx->pc = 0x204BBCu;
label_204bbc:
    // 0x204bbc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x204bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x204bc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x204bc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x204bc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x204bc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204bc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x204bc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x204BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204BCCu;
        // 0x204bd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204BD4u;
    // 0x204bd4: 0x0  nop
    ctx->pc = 0x204bd4u;
    // NOP
    // 0x204bd8: 0x0  nop
    ctx->pc = 0x204bd8u;
    // NOP
    // 0x204bdc: 0x0  nop
    ctx->pc = 0x204bdcu;
    // NOP
    ctx->pc = 0x204be0u;
}
