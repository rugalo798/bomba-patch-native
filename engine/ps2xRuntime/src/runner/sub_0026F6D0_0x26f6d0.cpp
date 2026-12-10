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

// Function: sub_0026F6D0
// Address: 0x26f6d0 - 0x26f730
void sub_0026F6D0_0x26f6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026F6D0_0x26f6d0");
#endif

    switch (ctx->pc) {
        case 0x26f6dcu: goto label_26f6dc;
        case 0x26f6e8u: goto label_26f6e8;
        case 0x26f70cu: goto label_26f70c;
        default: break;
    }

    ctx->pc = 0x26f6d0u;

    // 0x26f6d0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26f6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26f6d4: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26F6D4u;
    {
        const bool branch_taken_0x26f6d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x26F6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F6D4u;
        // 0x26f6d8: 0xac64f5d0  sw          $a0, -0xA30($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294964688), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f6d4) {
            ctx->pc = 0x26F6E8u;
            goto label_26f6e8;
        }
    }
    ctx->pc = 0x26F6DCu;
label_26f6dc:
    // 0x26f6dc: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26f6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26f6e0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x26F6E0u;
    {
        const bool branch_taken_0x26f6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F6E0u;
        // 0x26f6e4: 0xac60f5e0  sw          $zero, -0xA20($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294964704), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f6e0) {
            ctx->pc = 0x26F70Cu;
            goto label_26f70c;
        }
    }
    ctx->pc = 0x26F6E8u;
label_26f6e8:
    // 0x26f6e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26f6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26f6ec: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26f6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26f6f0: 0xac64f5d4  sw          $a0, -0xA2C($v1)
    ctx->pc = 0x26f6f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x57F5D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x57F5D4u, _value); } while (0);
    // 0x26f6f4: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26f6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26f6f8: 0xac64f5d8  sw          $a0, -0xA28($v1)
    ctx->pc = 0x26f6f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x57F5D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x57F5D8u, _value); } while (0);
    // 0x26f6fc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x26f6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x26f700: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26f700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26f704: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x26F704u;
    {
        const bool branch_taken_0x26f704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F704u;
        // 0x26f708: 0xac64f5dc  sw          $a0, -0xA24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294964700), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f704) {
            ctx->pc = 0x26F6DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26f6dc;
        }
    }
    ctx->pc = 0x26F70Cu;
label_26f70c:
    // 0x26f70c: 0x3e00008  jr          $ra
    ctx->pc = 0x26F70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F714u;
    // 0x26f714: 0x0  nop
    ctx->pc = 0x26f714u;
    // NOP
    // 0x26f718: 0x0  nop
    ctx->pc = 0x26f718u;
    // NOP
    // 0x26f71c: 0x0  nop
    ctx->pc = 0x26f71cu;
    // NOP
    // 0x26f720: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x26f720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x26f724: 0x3e00008  jr          $ra
    ctx->pc = 0x26F724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F724u;
        // 0x26f728: 0x2442f5d0  addiu       $v0, $v0, -0xA30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964688));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F72Cu;
    // 0x26f72c: 0x0  nop
    ctx->pc = 0x26f72cu;
    // NOP
    ctx->pc = 0x26f730u;
}
