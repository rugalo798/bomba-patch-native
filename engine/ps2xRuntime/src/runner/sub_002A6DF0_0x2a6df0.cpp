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

// Function: sub_002A6DF0
// Address: 0x2a6df0 - 0x2a6ea0
void sub_002A6DF0_0x2a6df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A6DF0_0x2a6df0");
#endif

    switch (ctx->pc) {
        case 0x2a6e18u: goto label_2a6e18;
        case 0x2a6e28u: goto label_2a6e28;
        case 0x2a6e30u: goto label_2a6e30;
        case 0x2a6e68u: goto label_2a6e68;
        case 0x2a6e8cu: goto label_2a6e8c;
        case 0x2a6e94u: goto label_2a6e94;
        default: break;
    }

    ctx->pc = 0x2a6df0u;

    // 0x2a6df0: 0x480000d  bltz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2A6DF0u;
    {
        const bool branch_taken_0x2a6df0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2a6df0) {
            ctx->pc = 0x2A6E28u;
            goto label_2a6e28;
        }
    }
    ctx->pc = 0x2A6DF8u;
    // 0x2a6df8: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2a6df8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a6dfc: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2A6DFCu;
    {
        const bool branch_taken_0x2a6dfc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6dfc) {
            ctx->pc = 0x2A6E28u;
            goto label_2a6e28;
        }
    }
    ctx->pc = 0x2A6E04u;
    // 0x2a6e04: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2a6e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a6e08: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a6e08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a6e0c: 0x24422410  addiu       $v0, $v0, 0x2410
    ctx->pc = 0x2a6e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9232));
    // 0x2a6e10: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2a6e10u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a6e14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2a6e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2a6e18:
    // 0x2a6e18: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A6E18u;
    {
        const bool branch_taken_0x2a6e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6e18) {
            ctx->pc = 0x2A6E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A6E18u;
            // 0x2a6e1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A6E30u;
            goto label_2a6e30;
        }
    }
    ctx->pc = 0x2A6E20u;
    // 0x2a6e20: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A6E20u;
    {
        const bool branch_taken_0x2a6e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6E20u;
        // 0x2a6e24: 0x90420005  lbu         $v0, 0x5($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6e20) {
            ctx->pc = 0x2A6E30u;
            goto label_2a6e30;
        }
    }
    ctx->pc = 0x2A6E28u;
label_2a6e28:
    // 0x2a6e28: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2A6E28u;
    {
        const bool branch_taken_0x2a6e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6E28u;
        // 0x2a6e2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6e28) {
            ctx->pc = 0x2A6E18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a6e18;
        }
    }
    ctx->pc = 0x2A6E30u;
label_2a6e30:
    // 0x2a6e30: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6E38u;
    // 0x2a6e38: 0x0  nop
    ctx->pc = 0x2a6e38u;
    // NOP
    // 0x2a6e3c: 0x0  nop
    ctx->pc = 0x2a6e3cu;
    // NOP
    // 0x2a6e40: 0x4800012  bltz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2A6E40u;
    {
        const bool branch_taken_0x2a6e40 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2a6e40) {
            ctx->pc = 0x2A6E8Cu;
            goto label_2a6e8c;
        }
    }
    ctx->pc = 0x2A6E48u;
    // 0x2a6e48: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2a6e48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a6e4c: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x2A6E4Cu;
    {
        const bool branch_taken_0x2a6e4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6e4c) {
            ctx->pc = 0x2A6E8Cu;
            goto label_2a6e8c;
        }
    }
    ctx->pc = 0x2A6E54u;
    // 0x2a6e54: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x2a6e54u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a6e58: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a6e58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a6e5c: 0x24632410  addiu       $v1, $v1, 0x2410
    ctx->pc = 0x2a6e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9232));
    // 0x2a6e60: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x2a6e60u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2a6e64: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2a6e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2a6e68:
    // 0x2a6e68: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A6E68u;
    {
        const bool branch_taken_0x2a6e68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6e68) {
            ctx->pc = 0x2A6E94u;
            goto label_2a6e94;
        }
    }
    ctx->pc = 0x2A6E70u;
    // 0x2a6e70: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2a6e70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2a6e74: 0x2861000b  slti        $at, $v1, 0xB
    ctx->pc = 0x2a6e74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2a6e78: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A6E78u;
    {
        const bool branch_taken_0x2a6e78 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a6e78) {
            ctx->pc = 0x2A6E84u;
            goto label_2a6e84;
        }
    }
    ctx->pc = 0x2A6E80u;
    // 0x2a6e80: 0x6405000a  daddiu      $a1, $zero, 0xA
    ctx->pc = 0x2a6e80u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)10);
label_2a6e84:
    // 0x2a6e84: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A6E84u;
    {
        const bool branch_taken_0x2a6e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6E84u;
        // 0x2a6e88: 0xa0850004  sb          $a1, 0x4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6e84) {
            ctx->pc = 0x2A6E94u;
            goto label_2a6e94;
        }
    }
    ctx->pc = 0x2A6E8Cu;
label_2a6e8c:
    // 0x2a6e8c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2A6E8Cu;
    {
        const bool branch_taken_0x2a6e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6E8Cu;
        // 0x2a6e90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6e8c) {
            ctx->pc = 0x2A6E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a6e68;
        }
    }
    ctx->pc = 0x2A6E94u;
label_2a6e94:
    // 0x2a6e94: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6E9Cu;
    // 0x2a6e9c: 0x0  nop
    ctx->pc = 0x2a6e9cu;
    // NOP
    ctx->pc = 0x2a6ea0u;
}
