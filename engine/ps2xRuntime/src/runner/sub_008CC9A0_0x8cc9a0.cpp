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

// Function: sub_008CC9A0
// Address: 0x8cc9a0 - 0x8ccdc0
void sub_008CC9A0_0x8cc9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CC9A0_0x8cc9a0");
#endif

    switch (ctx->pc) {
        case 0x8cc9acu: goto label_8cc9ac;
        case 0x8cc9c0u: goto label_8cc9c0;
        default: break;
    }

    ctx->pc = 0x8cc9a0u;

    // 0x8cc9a0: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8cc9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8cc9a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8cc9a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc9a8: 0x2484ec40  addiu       $a0, $a0, -0x13C0
    ctx->pc = 0x8cc9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962240));
label_8cc9ac:
    // 0x8cc9ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8cc9acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc9b0: 0x28c10004  slti        $at, $a2, 0x4
    ctx->pc = 0x8cc9b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x8cc9b4: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x8CC9B4u;
    {
        const bool branch_taken_0x8cc9b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc9b4) {
            ctx->pc = 0x8CC9E0u;
            goto label_8cc9e0;
        }
    }
    ctx->pc = 0x8CC9BCu;
    // 0x8cc9bc: 0x0  nop
    ctx->pc = 0x8cc9bcu;
    // NOP
label_8cc9c0:
    // 0x8cc9c0: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x8cc9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8cc9c4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x8cc9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x8cc9c8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x8cc9c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x8cc9cc: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x8cc9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x8cc9d0: 0x28c30004  slti        $v1, $a2, 0x4
    ctx->pc = 0x8cc9d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x8cc9d4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8CC9D4u;
    {
        const bool branch_taken_0x8cc9d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc9d4) {
            ctx->pc = 0x8CC9C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc9c0;
        }
    }
    ctx->pc = 0x8CC9DCu;
    // 0x8cc9dc: 0x0  nop
    ctx->pc = 0x8cc9dcu;
    // NOP
label_8cc9e0:
    // 0x8cc9e0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8cc9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8cc9e4: 0x28a30008  slti        $v1, $a1, 0x8
    ctx->pc = 0x8cc9e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x8cc9e8: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x8CC9E8u;
    {
        const bool branch_taken_0x8cc9e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC9E8u;
        // 0x8cc9ec: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc9e8) {
            ctx->pc = 0x8CC9ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc9ac;
        }
    }
    ctx->pc = 0x8CC9F0u;
    // 0x8cc9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x8CC9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CC9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CC9F8u;
    // 0x8cc9f8: 0x0  nop
    ctx->pc = 0x8cc9f8u;
    // NOP
    // 0x8cc9fc: 0x0  nop
    ctx->pc = 0x8cc9fcu;
    // NOP
    // 0x8cca00: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cca00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cca04: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x8cca04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8cca08: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x8cca08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x8cca0c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x8cca0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8cca10: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x8cca10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8cca14: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x8cca14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8cca18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cca18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cca1c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8cca1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8cca20: 0xa22004  sllv        $a0, $v0, $a1
    ctx->pc = 0x8cca20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x8cca24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8cca24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cca28: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8cca28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x8cca2c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CCA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CCA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCA2Cu;
        // 0x8cca30: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CCA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CCA34u;
    // 0x8cca34: 0x0  nop
    ctx->pc = 0x8cca34u;
    // NOP
    // 0x8cca38: 0x0  nop
    ctx->pc = 0x8cca38u;
    // NOP
    // 0x8cca3c: 0x0  nop
    ctx->pc = 0x8cca3cu;
    // NOP
    // 0x8cca40: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cca40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cca44: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x8cca44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8cca48: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x8cca48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x8cca4c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x8cca4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8cca50: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x8cca50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8cca54: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x8cca54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8cca58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cca58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cca5c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8cca5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8cca60: 0xa22004  sllv        $a0, $v0, $a1
    ctx->pc = 0x8cca60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x8cca64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8cca64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cca68: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8cca68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x8cca6c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CCA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CCA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCA6Cu;
        // 0x8cca70: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CCA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CCA74u;
    // 0x8cca74: 0x0  nop
    ctx->pc = 0x8cca74u;
    // NOP
    // 0x8cca78: 0x0  nop
    ctx->pc = 0x8cca78u;
    // NOP
    // 0x8cca7c: 0x0  nop
    ctx->pc = 0x8cca7cu;
    // NOP
    // 0x8cca80: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cca80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cca84: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x8cca84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8cca88: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x8cca88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x8cca8c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x8cca8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8cca90: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x8cca90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8cca94: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x8cca94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8cca98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cca98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cca9c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8cca9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ccaa0: 0xa22004  sllv        $a0, $v0, $a1
    ctx->pc = 0x8ccaa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x8ccaa4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8ccaa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccaa8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8ccaa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x8ccaac: 0x3e00008  jr          $ra
    ctx->pc = 0x8CCAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CCAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCAACu;
        // 0x8ccab0: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CCAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CCAB4u;
    // 0x8ccab4: 0x0  nop
    ctx->pc = 0x8ccab4u;
    // NOP
    // 0x8ccab8: 0x0  nop
    ctx->pc = 0x8ccab8u;
    // NOP
    // 0x8ccabc: 0x0  nop
    ctx->pc = 0x8ccabcu;
    // NOP
    // 0x8ccac0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8ccac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8ccac4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x8ccac4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8ccac8: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x8ccac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x8ccacc: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x8ccaccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8ccad0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x8ccad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8ccad4: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x8ccad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8ccad8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8ccad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ccadc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8ccadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ccae0: 0xa22004  sllv        $a0, $v0, $a1
    ctx->pc = 0x8ccae0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x8ccae4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8ccae4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccae8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8ccae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x8ccaec: 0x3e00008  jr          $ra
    ctx->pc = 0x8CCAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CCAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCAECu;
        // 0x8ccaf0: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CCAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CCAF4u;
    // 0x8ccaf4: 0x0  nop
    ctx->pc = 0x8ccaf4u;
    // NOP
    // 0x8ccaf8: 0x0  nop
    ctx->pc = 0x8ccaf8u;
    // NOP
    // 0x8ccafc: 0x0  nop
    ctx->pc = 0x8ccafcu;
    // NOP
    // 0x8ccb00: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8ccb00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8ccb04: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x8ccb04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8ccb08: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x8ccb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x8ccb0c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x8ccb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8ccb10: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x8ccb10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8ccb14: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x8ccb14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8ccb18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8ccb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ccb1c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8ccb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ccb20: 0xa22004  sllv        $a0, $v0, $a1
    ctx->pc = 0x8ccb20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x8ccb24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8ccb24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccb28: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8ccb28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x8ccb2c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CCB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CCB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCB2Cu;
        // 0x8ccb30: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CCB2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CCB34u;
    // 0x8ccb34: 0x0  nop
    ctx->pc = 0x8ccb34u;
    // NOP
    // 0x8ccb38: 0x0  nop
    ctx->pc = 0x8ccb38u;
    // NOP
    // 0x8ccb3c: 0x0  nop
    ctx->pc = 0x8ccb3cu;
    // NOP
    // 0x8ccb40: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8ccb40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8ccb44: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x8ccb44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8ccb48: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x8ccb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x8ccb4c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x8ccb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8ccb50: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x8ccb50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8ccb54: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x8ccb54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8ccb58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8ccb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ccb5c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8ccb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ccb60: 0xa22004  sllv        $a0, $v0, $a1
    ctx->pc = 0x8ccb60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x8ccb64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8ccb64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccb68: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8ccb68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x8ccb6c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CCB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CCB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCB6Cu;
        // 0x8ccb70: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CCB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CCB74u;
    // 0x8ccb74: 0x0  nop
    ctx->pc = 0x8ccb74u;
    // NOP
    // 0x8ccb78: 0x0  nop
    ctx->pc = 0x8ccb78u;
    // NOP
    // 0x8ccb7c: 0x0  nop
    ctx->pc = 0x8ccb7cu;
    // NOP
    // 0x8ccb80: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8ccb80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8ccb84: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x8ccb84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8ccb88: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x8ccb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x8ccb8c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x8ccb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8ccb90: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x8ccb90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8ccb94: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x8ccb94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8ccb98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8ccb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ccb9c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8ccb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ccba0: 0xa22004  sllv        $a0, $v0, $a1
    ctx->pc = 0x8ccba0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x8ccba4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8ccba4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccba8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8ccba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x8ccbac: 0x3e00008  jr          $ra
    ctx->pc = 0x8CCBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CCBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCBACu;
        // 0x8ccbb0: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CCBACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CCBB4u;
    // 0x8ccbb4: 0x0  nop
    ctx->pc = 0x8ccbb4u;
    // NOP
    // 0x8ccbb8: 0x0  nop
    ctx->pc = 0x8ccbb8u;
    // NOP
    // 0x8ccbbc: 0x0  nop
    ctx->pc = 0x8ccbbcu;
    // NOP
    // 0x8ccbc0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8ccbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8ccbc4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x8ccbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8ccbc8: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x8ccbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x8ccbcc: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x8ccbccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8ccbd0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x8ccbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8ccbd4: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x8ccbd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8ccbd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8ccbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ccbdc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8ccbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ccbe0: 0xa22004  sllv        $a0, $v0, $a1
    ctx->pc = 0x8ccbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x8ccbe4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8ccbe4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccbe8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8ccbe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x8ccbec: 0x3e00008  jr          $ra
    ctx->pc = 0x8CCBECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CCBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCBECu;
        // 0x8ccbf0: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CCBECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CCBF4u;
    // 0x8ccbf4: 0x0  nop
    ctx->pc = 0x8ccbf4u;
    // NOP
    // 0x8ccbf8: 0x0  nop
    ctx->pc = 0x8ccbf8u;
    // NOP
    // 0x8ccbfc: 0x0  nop
    ctx->pc = 0x8ccbfcu;
    // NOP
    // 0x8ccc00: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8ccc00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8ccc04: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x8ccc04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8ccc08: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x8ccc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x8ccc0c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x8ccc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8ccc10: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x8ccc10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8ccc14: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x8ccc14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8ccc18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8ccc18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ccc1c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8ccc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ccc20: 0xa22004  sllv        $a0, $v0, $a1
    ctx->pc = 0x8ccc20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x8ccc24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8ccc24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccc28: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8ccc28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x8ccc2c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CCC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CCC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCC2Cu;
        // 0x8ccc30: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CCC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CCC34u;
    // 0x8ccc34: 0x0  nop
    ctx->pc = 0x8ccc34u;
    // NOP
    // 0x8ccc38: 0x0  nop
    ctx->pc = 0x8ccc38u;
    // NOP
    // 0x8ccc3c: 0x0  nop
    ctx->pc = 0x8ccc3cu;
    // NOP
    // 0x8ccc40: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8ccc40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8ccc44: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x8ccc44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8ccc48: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x8ccc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x8ccc4c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x8ccc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8ccc50: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x8ccc50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8ccc54: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x8ccc54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8ccc58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8ccc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ccc5c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8ccc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ccc60: 0xa22004  sllv        $a0, $v0, $a1
    ctx->pc = 0x8ccc60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x8ccc64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8ccc64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccc68: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8ccc68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x8ccc6c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CCC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CCC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCC6Cu;
        // 0x8ccc70: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CCC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CCC74u;
    // 0x8ccc74: 0x0  nop
    ctx->pc = 0x8ccc74u;
    // NOP
    // 0x8ccc78: 0x0  nop
    ctx->pc = 0x8ccc78u;
    // NOP
    // 0x8ccc7c: 0x0  nop
    ctx->pc = 0x8ccc7cu;
    // NOP
    // 0x8ccc80: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8ccc80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8ccc84: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x8ccc84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8ccc88: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x8ccc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x8ccc8c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x8ccc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8ccc90: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x8ccc90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8ccc94: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x8ccc94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8ccc98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8ccc98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ccc9c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8ccc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ccca0: 0xa22004  sllv        $a0, $v0, $a1
    ctx->pc = 0x8ccca0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x8ccca4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8ccca4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccca8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8ccca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x8cccac: 0x3e00008  jr          $ra
    ctx->pc = 0x8CCCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CCCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCCACu;
        // 0x8cccb0: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CCCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CCCB4u;
    // 0x8cccb4: 0x0  nop
    ctx->pc = 0x8cccb4u;
    // NOP
    // 0x8cccb8: 0x0  nop
    ctx->pc = 0x8cccb8u;
    // NOP
    // 0x8cccbc: 0x0  nop
    ctx->pc = 0x8cccbcu;
    // NOP
    // 0x8cccc0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cccc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cccc4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x8cccc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8cccc8: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x8cccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x8ccccc: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x8cccccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8cccd0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x8cccd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8cccd4: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x8cccd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8cccd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cccd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cccdc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8cccdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ccce0: 0xa22004  sllv        $a0, $v0, $a1
    ctx->pc = 0x8ccce0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x8ccce4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8ccce4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccce8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8ccce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x8cccec: 0x3e00008  jr          $ra
    ctx->pc = 0x8CCCECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CCCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCCECu;
        // 0x8cccf0: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CCCECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CCCF4u;
    // 0x8cccf4: 0x0  nop
    ctx->pc = 0x8cccf4u;
    // NOP
    // 0x8cccf8: 0x0  nop
    ctx->pc = 0x8cccf8u;
    // NOP
    // 0x8cccfc: 0x0  nop
    ctx->pc = 0x8cccfcu;
    // NOP
    // 0x8ccd00: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8ccd00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8ccd04: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x8ccd04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8ccd08: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x8ccd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x8ccd0c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x8ccd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8ccd10: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x8ccd10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8ccd14: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x8ccd14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8ccd18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8ccd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ccd1c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8ccd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ccd20: 0xa22004  sllv        $a0, $v0, $a1
    ctx->pc = 0x8ccd20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x8ccd24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8ccd24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccd28: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8ccd28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x8ccd2c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CCD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CCD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCD2Cu;
        // 0x8ccd30: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CCD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CCD34u;
    // 0x8ccd34: 0x0  nop
    ctx->pc = 0x8ccd34u;
    // NOP
    // 0x8ccd38: 0x0  nop
    ctx->pc = 0x8ccd38u;
    // NOP
    // 0x8ccd3c: 0x0  nop
    ctx->pc = 0x8ccd3cu;
    // NOP
    // 0x8ccd40: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8ccd40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8ccd44: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x8ccd44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8ccd48: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x8ccd48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x8ccd4c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x8ccd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8ccd50: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x8ccd50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8ccd54: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x8ccd54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8ccd58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8ccd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ccd5c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8ccd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ccd60: 0xa22004  sllv        $a0, $v0, $a1
    ctx->pc = 0x8ccd60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x8ccd64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8ccd64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccd68: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8ccd68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x8ccd6c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CCD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CCD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCD6Cu;
        // 0x8ccd70: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CCD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CCD74u;
    // 0x8ccd74: 0x0  nop
    ctx->pc = 0x8ccd74u;
    // NOP
    // 0x8ccd78: 0x0  nop
    ctx->pc = 0x8ccd78u;
    // NOP
    // 0x8ccd7c: 0x0  nop
    ctx->pc = 0x8ccd7cu;
    // NOP
    // 0x8ccd80: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8ccd80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8ccd84: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x8ccd84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8ccd88: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x8ccd88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x8ccd8c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x8ccd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8ccd90: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x8ccd90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8ccd94: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x8ccd94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8ccd98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8ccd98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ccd9c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8ccd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ccda0: 0xa22004  sllv        $a0, $v0, $a1
    ctx->pc = 0x8ccda0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x8ccda4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8ccda4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccda8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8ccda8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x8ccdac: 0x3e00008  jr          $ra
    ctx->pc = 0x8CCDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CCDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCDACu;
        // 0x8ccdb0: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CCDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CCDB4u;
    // 0x8ccdb4: 0x0  nop
    ctx->pc = 0x8ccdb4u;
    // NOP
    // 0x8ccdb8: 0x0  nop
    ctx->pc = 0x8ccdb8u;
    // NOP
    // 0x8ccdbc: 0x0  nop
    ctx->pc = 0x8ccdbcu;
    // NOP
    ctx->pc = 0x8ccdc0u;
}
