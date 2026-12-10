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

// Function: sub_00224A50
// Address: 0x224a50 - 0x224b60
void sub_00224A50_0x224a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224A50_0x224a50");
#endif

    switch (ctx->pc) {
        case 0x224aa4u: goto label_224aa4;
        case 0x224aacu: goto label_224aac;
        case 0x224ab4u: goto label_224ab4;
        case 0x224abcu: goto label_224abc;
        case 0x224ad4u: goto label_224ad4;
        case 0x224b20u: goto label_224b20;
        default: break;
    }

    ctx->pc = 0x224a50u;

    // 0x224a50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x224a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x224a54: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x224a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x224a58: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x224a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x224a5c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x224a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x224a60: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x224a60u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224a64: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x224a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x224a68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x224a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x224a6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x224a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x224a70: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x224a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x224a74: 0x2450000c  addiu       $s0, $v0, 0xC
    ctx->pc = 0x224a74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x224a78: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x224A78u;
    {
        const bool branch_taken_0x224a78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x224A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224A78u;
        // 0x224a7c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224a78) {
            ctx->pc = 0x224AA4u;
            goto label_224aa4;
        }
    }
    ctx->pc = 0x224A80u;
    // 0x224a80: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x224a80u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x224a84: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x224a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x224a88: 0x5242002a  beql        $s2, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x224A88u;
    {
        const bool branch_taken_0x224a88 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x224a88) {
            ctx->pc = 0x224A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224A88u;
            // 0x224a8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x224B34u;
            goto label_224b34;
        }
    }
    ctx->pc = 0x224A90u;
    // 0x224a90: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x224a90u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x224a94: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x224A94u;
    {
        const bool branch_taken_0x224a94 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x224a94) {
            ctx->pc = 0x224AACu;
            goto label_224aac;
        }
    }
    ctx->pc = 0x224A9Cu;
    // 0x224a9c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x224A9Cu;
    {
        const bool branch_taken_0x224a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224A9Cu;
        // 0x224aa0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224a9c) {
            ctx->pc = 0x224B34u;
            goto label_224b34;
        }
    }
    ctx->pc = 0x224AA4u;
label_224aa4:
    // 0x224aa4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x224AA4u;
    {
        const bool branch_taken_0x224aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224AA4u;
        // 0x224aa8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224aa4) {
            ctx->pc = 0x224B34u;
            goto label_224b34;
        }
    }
    ctx->pc = 0x224AACu;
label_224aac:
    // 0x224aac: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x224AACu;
    SET_GPR_U32(ctx, 31, 0x224AB4u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x224AACu, 0x224AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224AB4u;
label_224ab4:
    // 0x224ab4: 0xc089cc0  jal         func_227300
    ctx->pc = 0x224AB4u;
    SET_GPR_U32(ctx, 31, 0x224ABCu);
    ctx->pc = 0x224AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224AB4u;
    // 0x224ab8: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x227300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227300u, 0x224AB4u, 0x224ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224ABCu;
label_224abc:
    // 0x224abc: 0x97859d24  lhu         $a1, -0x62DC($gp)
    ctx->pc = 0x224abcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941988)));
    // 0x224ac0: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x224ac0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x224ac4: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x224AC4u;
    {
        const bool branch_taken_0x224ac4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x224AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224AC4u;
        // 0x224ac8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224ac4) {
            ctx->pc = 0x224B30u;
            goto label_224b30;
        }
    }
    ctx->pc = 0x224ACCu;
    // 0x224acc: 0x3c060052  lui         $a2, 0x52
    ctx->pc = 0x224accu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)82 << 16));
    // 0x224ad0: 0x24c6a210  addiu       $a2, $a2, -0x5DF0
    ctx->pc = 0x224ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943248));
label_224ad4:
    // 0x224ad4: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x224ad4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x224ad8: 0x3282ffff  andi        $v0, $s4, 0xFFFF
    ctx->pc = 0x224ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x224adc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x224adcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x224ae0: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x224ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x224ae4: 0x94831558  lhu         $v1, 0x1558($a0)
    ctx->pc = 0x224ae4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 5464)));
    // 0x224ae8: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x224AE8u;
    {
        const bool branch_taken_0x224ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x224ae8) {
            ctx->pc = 0x224B00u;
            goto label_224b00;
        }
    }
    ctx->pc = 0x224AF0u;
    // 0x224af0: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x224af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x224af4: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x224af4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224af8: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x224af8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x224afc: 0x0  nop
    ctx->pc = 0x224afcu;
    // NOP
label_224b00:
    // 0x224b00: 0x90821554  lbu         $v0, 0x1554($a0)
    ctx->pc = 0x224b00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5460)));
    // 0x224b04: 0x16420006  bne         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x224B04u;
    {
        const bool branch_taken_0x224b04 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x224b04) {
            ctx->pc = 0x224B20u;
            goto label_224b20;
        }
    }
    ctx->pc = 0x224B0Cu;
    // 0x224b0c: 0x94821552  lhu         $v0, 0x1552($a0)
    ctx->pc = 0x224b0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 5458)));
    // 0x224b10: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x224B10u;
    {
        const bool branch_taken_0x224b10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x224b10) {
            ctx->pc = 0x224B20u;
            goto label_224b20;
        }
    }
    ctx->pc = 0x224B18u;
    // 0x224b18: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x224B18u;
    {
        const bool branch_taken_0x224b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B18u;
        // 0x224b1c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224b18) {
            ctx->pc = 0x224B34u;
            goto label_224b34;
        }
    }
    ctx->pc = 0x224B20u;
label_224b20:
    // 0x224b20: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x224b20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x224b24: 0xe5102a  slt         $v0, $a3, $a1
    ctx->pc = 0x224b24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x224b28: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x224B28u;
    {
        const bool branch_taken_0x224b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x224B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B28u;
        // 0x224b2c: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224b28) {
            ctx->pc = 0x224AD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_224ad4;
        }
    }
    ctx->pc = 0x224B30u;
label_224b30:
    // 0x224b30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x224b30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_224b34:
    // 0x224b34: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x224b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x224b38: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x224b38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224b3c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x224b3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x224b40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x224b40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x224b44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x224b44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x224b48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x224b48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x224B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B4Cu;
        // 0x224b50: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224B54u;
    // 0x224b54: 0x0  nop
    ctx->pc = 0x224b54u;
    // NOP
    // 0x224b58: 0x0  nop
    ctx->pc = 0x224b58u;
    // NOP
    // 0x224b5c: 0x0  nop
    ctx->pc = 0x224b5cu;
    // NOP
    ctx->pc = 0x224b60u;
}
