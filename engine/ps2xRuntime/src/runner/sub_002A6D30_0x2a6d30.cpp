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

// Function: sub_002A6D30
// Address: 0x2a6d30 - 0x2a6df0
void sub_002A6D30_0x2a6d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A6D30_0x2a6d30");
#endif

    switch (ctx->pc) {
        case 0x2a6d58u: goto label_2a6d58;
        case 0x2a6d68u: goto label_2a6d68;
        case 0x2a6d70u: goto label_2a6d70;
        case 0x2a6da8u: goto label_2a6da8;
        case 0x2a6dd8u: goto label_2a6dd8;
        case 0x2a6de0u: goto label_2a6de0;
        default: break;
    }

    ctx->pc = 0x2a6d30u;

    // 0x2a6d30: 0x480000d  bltz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2A6D30u;
    {
        const bool branch_taken_0x2a6d30 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2a6d30) {
            ctx->pc = 0x2A6D68u;
            goto label_2a6d68;
        }
    }
    ctx->pc = 0x2A6D38u;
    // 0x2a6d38: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2a6d38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a6d3c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2A6D3Cu;
    {
        const bool branch_taken_0x2a6d3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6d3c) {
            ctx->pc = 0x2A6D68u;
            goto label_2a6d68;
        }
    }
    ctx->pc = 0x2A6D44u;
    // 0x2a6d44: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2a6d44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a6d48: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a6d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a6d4c: 0x24422410  addiu       $v0, $v0, 0x2410
    ctx->pc = 0x2a6d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9232));
    // 0x2a6d50: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2a6d50u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a6d54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2a6d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2a6d58:
    // 0x2a6d58: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A6D58u;
    {
        const bool branch_taken_0x2a6d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6d58) {
            ctx->pc = 0x2A6D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A6D58u;
            // 0x2a6d5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A6D70u;
            goto label_2a6d70;
        }
    }
    ctx->pc = 0x2A6D60u;
    // 0x2a6d60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A6D60u;
    {
        const bool branch_taken_0x2a6d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6D60u;
        // 0x2a6d64: 0x90420006  lbu         $v0, 0x6($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6d60) {
            ctx->pc = 0x2A6D70u;
            goto label_2a6d70;
        }
    }
    ctx->pc = 0x2A6D68u;
label_2a6d68:
    // 0x2a6d68: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2A6D68u;
    {
        const bool branch_taken_0x2a6d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6D68u;
        // 0x2a6d6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6d68) {
            ctx->pc = 0x2A6D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a6d58;
        }
    }
    ctx->pc = 0x2A6D70u;
label_2a6d70:
    // 0x2a6d70: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6D78u;
    // 0x2a6d78: 0x0  nop
    ctx->pc = 0x2a6d78u;
    // NOP
    // 0x2a6d7c: 0x0  nop
    ctx->pc = 0x2a6d7cu;
    // NOP
    // 0x2a6d80: 0x4800015  bltz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2A6D80u;
    {
        const bool branch_taken_0x2a6d80 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2a6d80) {
            ctx->pc = 0x2A6DD8u;
            goto label_2a6dd8;
        }
    }
    ctx->pc = 0x2A6D88u;
    // 0x2a6d88: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2a6d88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a6d8c: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x2A6D8Cu;
    {
        const bool branch_taken_0x2a6d8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6d8c) {
            ctx->pc = 0x2A6DD8u;
            goto label_2a6dd8;
        }
    }
    ctx->pc = 0x2A6D94u;
    // 0x2a6d94: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x2a6d94u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a6d98: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a6d98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a6d9c: 0x24632410  addiu       $v1, $v1, 0x2410
    ctx->pc = 0x2a6d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9232));
    // 0x2a6da0: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x2a6da0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2a6da4: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x2a6da4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2a6da8:
    // 0x2a6da8: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x2A6DA8u;
    {
        const bool branch_taken_0x2a6da8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6da8) {
            ctx->pc = 0x2A6DE0u;
            goto label_2a6de0;
        }
    }
    ctx->pc = 0x2A6DB0u;
    // 0x2a6db0: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x2a6db0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2a6db4: 0x28810021  slti        $at, $a0, 0x21
    ctx->pc = 0x2a6db4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x2a6db8: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A6DB8u;
    {
        const bool branch_taken_0x2a6db8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a6db8) {
            ctx->pc = 0x2A6DD0u;
            goto label_2a6dd0;
        }
    }
    ctx->pc = 0x2A6DC0u;
    // 0x2a6dc0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2a6dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2a6dc4: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A6DC4u;
    {
        const bool branch_taken_0x2a6dc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a6dc4) {
            ctx->pc = 0x2A6DD0u;
            goto label_2a6dd0;
        }
    }
    ctx->pc = 0x2A6DCCu;
    // 0x2a6dcc: 0x6405001f  daddiu      $a1, $zero, 0x1F
    ctx->pc = 0x2a6dccu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)31);
label_2a6dd0:
    // 0x2a6dd0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A6DD0u;
    {
        const bool branch_taken_0x2a6dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6DD0u;
        // 0x2a6dd4: 0xa0c50005  sb          $a1, 0x5($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 5), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6dd0) {
            ctx->pc = 0x2A6DE0u;
            goto label_2a6de0;
        }
    }
    ctx->pc = 0x2A6DD8u;
label_2a6dd8:
    // 0x2a6dd8: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2A6DD8u;
    {
        const bool branch_taken_0x2a6dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6DD8u;
        // 0x2a6ddc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6dd8) {
            ctx->pc = 0x2A6DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a6da8;
        }
    }
    ctx->pc = 0x2A6DE0u;
label_2a6de0:
    // 0x2a6de0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6DE8u;
    // 0x2a6de8: 0x0  nop
    ctx->pc = 0x2a6de8u;
    // NOP
    // 0x2a6dec: 0x0  nop
    ctx->pc = 0x2a6decu;
    // NOP
    ctx->pc = 0x2a6df0u;
}
