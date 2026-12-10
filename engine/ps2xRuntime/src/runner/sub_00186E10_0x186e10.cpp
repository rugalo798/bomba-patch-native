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

// Function: sub_00186E10
// Address: 0x186e10 - 0x186ea0
void sub_00186E10_0x186e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186E10_0x186e10");
#endif

    switch (ctx->pc) {
        case 0x186e38u: goto label_186e38;
        case 0x186e50u: goto label_186e50;
        case 0x186e58u: goto label_186e58;
        case 0x186e60u: goto label_186e60;
        case 0x186e70u: goto label_186e70;
        case 0x186e78u: goto label_186e78;
        case 0x186e88u: goto label_186e88;
        default: break;
    }

    ctx->pc = 0x186e10u;

    // 0x186e10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x186e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x186e14: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x186e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x186e18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x186e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x186e1c: 0x8c63fbb0  lw          $v1, -0x450($v1)
    ctx->pc = 0x186e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB0u));
    // 0x186e20: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x186E20u;
    {
        const bool branch_taken_0x186e20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x186e20) {
            ctx->pc = 0x186E88u;
            goto label_186e88;
        }
    }
    ctx->pc = 0x186E28u;
    // 0x186e28: 0x9064000a  lbu         $a0, 0xA($v1)
    ctx->pc = 0x186e28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x186e2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x186e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x186e30: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x186E30u;
    {
        const bool branch_taken_0x186e30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x186e30) {
            ctx->pc = 0x186E58u;
            goto label_186e58;
        }
    }
    ctx->pc = 0x186E38u;
label_186e38:
    // 0x186e38: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x186e38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x186e3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x186e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x186e40: 0x8c63fbb0  lw          $v1, -0x450($v1)
    ctx->pc = 0x186e40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB0u));
    // 0x186e44: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x186e44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x186e48: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x186E48u;
    {
        const bool branch_taken_0x186e48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x186e48) {
            ctx->pc = 0x186E70u;
            goto label_186e70;
        }
    }
    ctx->pc = 0x186E50u;
label_186e50:
    // 0x186e50: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x186E50u;
    {
        const bool branch_taken_0x186e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186E50u;
        // 0x186e54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186e50) {
            ctx->pc = 0x186E8Cu;
            goto label_186e8c;
        }
    }
    ctx->pc = 0x186E58u;
label_186e58:
    // 0x186e58: 0xc061c48  jal         func_187120
    ctx->pc = 0x186E58u;
    SET_GPR_U32(ctx, 31, 0x186E60u);
    ctx->pc = 0x187120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187120u, 0x186E58u, 0x186E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186E60u;
label_186e60:
    // 0x186e60: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x186e60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x186e64: 0x8c63fbb0  lw          $v1, -0x450($v1)
    ctx->pc = 0x186e64u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB0u));
    // 0x186e68: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x186E68u;
    {
        const bool branch_taken_0x186e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186E68u;
        // 0x186e6c: 0xa060000a  sb          $zero, 0xA($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186e68) {
            ctx->pc = 0x186E38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186e38;
        }
    }
    ctx->pc = 0x186E70u;
label_186e70:
    // 0x186e70: 0xc061bcc  jal         func_186F30
    ctx->pc = 0x186E70u;
    SET_GPR_U32(ctx, 31, 0x186E78u);
    ctx->pc = 0x186F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186F30u, 0x186E70u, 0x186E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186E78u;
label_186e78:
    // 0x186e78: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x186e78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x186e7c: 0x8c63fbb0  lw          $v1, -0x450($v1)
    ctx->pc = 0x186e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB0u));
    // 0x186e80: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x186E80u;
    {
        const bool branch_taken_0x186e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186E80u;
        // 0x186e84: 0xa0600006  sb          $zero, 0x6($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186e80) {
            ctx->pc = 0x186E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186e50;
        }
    }
    ctx->pc = 0x186E88u;
label_186e88:
    // 0x186e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x186e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_186e8c:
    // 0x186e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x186E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186E8Cu;
        // 0x186e90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186E94u;
    // 0x186e94: 0x0  nop
    ctx->pc = 0x186e94u;
    // NOP
    // 0x186e98: 0x0  nop
    ctx->pc = 0x186e98u;
    // NOP
    // 0x186e9c: 0x0  nop
    ctx->pc = 0x186e9cu;
    // NOP
    ctx->pc = 0x186ea0u;
}
