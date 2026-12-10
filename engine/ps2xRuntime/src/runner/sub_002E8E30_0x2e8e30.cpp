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

// Function: sub_002E8E30
// Address: 0x2e8e30 - 0x2e8f10
void sub_002E8E30_0x2e8e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E8E30_0x2e8e30");
#endif

    switch (ctx->pc) {
        case 0x2e8e80u: goto label_2e8e80;
        case 0x2e8e90u: goto label_2e8e90;
        case 0x2e8e98u: goto label_2e8e98;
        case 0x2e8eacu: goto label_2e8eac;
        case 0x2e8ec4u: goto label_2e8ec4;
        case 0x2e8edcu: goto label_2e8edc;
        case 0x2e8eecu: goto label_2e8eec;
        default: break;
    }

    ctx->pc = 0x2e8e30u;

    // 0x2e8e30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e8e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e8e34: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e8e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e8e38: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e8e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e8e3c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e8e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e8e40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e8e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e8e44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e8e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e8e48: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e8e48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e8e4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e8e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e8e50: 0x9042e780  lbu         $v0, -0x1880($v0)
    ctx->pc = 0x2e8e50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7E780u));
    // 0x2e8e54: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2e8e54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e8e58: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E8E58u;
    {
        const bool branch_taken_0x2e8e58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E8E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8E58u;
        // 0x2e8e5c: 0x64110001  daddiu      $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8e58) {
            ctx->pc = 0x2E8E64u;
            goto label_2e8e64;
        }
    }
    ctx->pc = 0x2E8E60u;
    // 0x2e8e60: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2e8e60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e8e64:
    // 0x2e8e64: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2e8e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e8e68: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2e8e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2e8e6c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E8E6Cu;
    {
        const bool branch_taken_0x2e8e6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e8e6c) {
            ctx->pc = 0x2E8E90u;
            goto label_2e8e90;
        }
    }
    ctx->pc = 0x2E8E74u;
    // 0x2e8e74: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2e8e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2e8e78: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E8E78u;
    {
        const bool branch_taken_0x2e8e78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e8e78) {
            ctx->pc = 0x2E8E90u;
            goto label_2e8e90;
        }
    }
    ctx->pc = 0x2E8E80u;
label_2e8e80:
    // 0x2e8e80: 0x56200010  bnel        $s1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x2E8E80u;
    {
        const bool branch_taken_0x2e8e80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8e80) {
            ctx->pc = 0x2E8E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8E80u;
            // 0x2e8e84: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8EC4u;
            goto label_2e8ec4;
        }
    }
    ctx->pc = 0x2E8E88u;
    // 0x2e8e88: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2E8E88u;
    {
        const bool branch_taken_0x2e8e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8E88u;
        // 0x2e8e8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8e88) {
            ctx->pc = 0x2E8EF0u;
            goto label_2e8ef0;
        }
    }
    ctx->pc = 0x2E8E90u;
label_2e8e90:
    // 0x2e8e90: 0xc2e4e9c  jal         func_B93A70
    ctx->pc = 0x2E8E90u;
    SET_GPR_U32(ctx, 31, 0x2E8E98u);
    ctx->pc = 0xB93A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB93A70u, 0x2E8E90u, 0x2E8E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8E98u;
label_2e8e98:
    // 0x2e8e98: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E8E98u;
    {
        const bool branch_taken_0x2e8e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8e98) {
            ctx->pc = 0x2E8EA4u;
            goto label_2e8ea4;
        }
    }
    ctx->pc = 0x2E8EA0u;
    // 0x2e8ea0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2e8ea0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e8ea4:
    // 0x2e8ea4: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E8EA4u;
    SET_GPR_U32(ctx, 31, 0x2E8EACu);
    ctx->pc = 0x2E8EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8EA4u;
    // 0x2e8ea8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E8EA4u, 0x2E8EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8EACu;
label_2e8eac:
    // 0x2e8eac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e8eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e8eb0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2e8eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2e8eb4: 0x1462fff2  bne         $v1, $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2E8EB4u;
    {
        const bool branch_taken_0x2e8eb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e8eb4) {
            ctx->pc = 0x2E8E80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e8e80;
        }
    }
    ctx->pc = 0x2E8EBCu;
    // 0x2e8ebc: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2E8EBCu;
    {
        const bool branch_taken_0x2e8ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8EBCu;
        // 0x2e8ec0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8ebc) {
            ctx->pc = 0x2E8E80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e8e80;
        }
    }
    ctx->pc = 0x2E8EC4u;
label_2e8ec4:
    // 0x2e8ec4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e8ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e8ec8: 0x24426f20  addiu       $v0, $v0, 0x6F20
    ctx->pc = 0x2e8ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28448));
    // 0x2e8ecc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e8eccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e8ed0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e8ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e8ed4: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E8ED4u;
    SET_GPR_U32(ctx, 31, 0x2E8EDCu);
    ctx->pc = 0x2E8ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8ED4u;
    // 0x2e8ed8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E8ED4u, 0x2E8EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8EDCu;
label_2e8edc:
    // 0x2e8edc: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e8edcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e8ee0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e8ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e8ee4: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E8EE4u;
    SET_GPR_U32(ctx, 31, 0x2E8EECu);
    ctx->pc = 0x2E8EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8EE4u;
    // 0x2e8ee8: 0x24a59070  addiu       $a1, $a1, -0x6F90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E8EE4u, 0x2E8EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8EECu;
label_2e8eec:
    // 0x2e8eec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e8eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e8ef0:
    // 0x2e8ef0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e8ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e8ef4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e8ef4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e8ef8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e8ef8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e8efc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e8efcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e8f00: 0x3e00008  jr          $ra
    ctx->pc = 0x2E8F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E8F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8F00u;
        // 0x2e8f04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E8F08u;
    // 0x2e8f08: 0x0  nop
    ctx->pc = 0x2e8f08u;
    // NOP
    // 0x2e8f0c: 0x0  nop
    ctx->pc = 0x2e8f0cu;
    // NOP
    ctx->pc = 0x2e8f10u;
}
