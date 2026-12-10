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

// Function: sub_00259DF0
// Address: 0x259df0 - 0x259e60
void sub_00259DF0_0x259df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259DF0_0x259df0");
#endif

    switch (ctx->pc) {
        case 0x259e18u: goto label_259e18;
        case 0x259e30u: goto label_259e30;
        case 0x259e38u: goto label_259e38;
        case 0x259e40u: goto label_259e40;
        case 0x259e48u: goto label_259e48;
        default: break;
    }

    ctx->pc = 0x259df0u;

    // 0x259df0: 0x3e00008  jr          $ra
    ctx->pc = 0x259DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DF0u;
        // 0x259df4: 0xaf849f50  sw          $a0, -0x60B0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942544), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259DF8u;
    // 0x259df8: 0x0  nop
    ctx->pc = 0x259df8u;
    // NOP
    // 0x259dfc: 0x0  nop
    ctx->pc = 0x259dfcu;
    // NOP
    // 0x259e00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x259e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x259e04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x259e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x259e08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x259e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x259e0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x259e0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259e10: 0xc0967a8  jal         func_259EA0
    ctx->pc = 0x259E10u;
    SET_GPR_U32(ctx, 31, 0x259E18u);
    ctx->pc = 0x259E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259E10u;
    // 0x259e14: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259EA0u, 0x259E10u, 0x259E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259E18u;
label_259e18:
    // 0x259e18: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x259e18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x259e1c: 0x1071000a  beq         $v1, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x259E1Cu;
    {
        const bool branch_taken_0x259e1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x259E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E1Cu;
        // 0x259e20: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259e1c) {
            ctx->pc = 0x259E48u;
            goto label_259e48;
        }
    }
    ctx->pc = 0x259E24u;
    // 0x259e24: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x259E24u;
    {
        const bool branch_taken_0x259e24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x259e24) {
            ctx->pc = 0x259E38u;
            goto label_259e38;
        }
    }
    ctx->pc = 0x259E2Cu;
    // 0x259e2c: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x259e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_259e30:
    // 0x259e30: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x259E30u;
    {
        const bool branch_taken_0x259e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E30u;
        // 0x259e34: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259e30) {
            ctx->pc = 0x259E4Cu;
            goto label_259e4c;
        }
    }
    ctx->pc = 0x259E38u;
label_259e38:
    // 0x259e38: 0xc099efc  jal         func_267BF0
    ctx->pc = 0x259E38u;
    SET_GPR_U32(ctx, 31, 0x259E40u);
    ctx->pc = 0x259E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259E38u;
    // 0x259e3c: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267BF0u, 0x259E38u, 0x259E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259E40u;
label_259e40:
    // 0x259e40: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x259E40u;
    {
        const bool branch_taken_0x259e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E40u;
        // 0x259e44: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259e40) {
            ctx->pc = 0x259E30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_259e30;
        }
    }
    ctx->pc = 0x259E48u;
label_259e48:
    // 0x259e48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x259e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_259e4c:
    // 0x259e4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x259e4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259e50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x259e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259e54: 0x3e00008  jr          $ra
    ctx->pc = 0x259E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E54u;
        // 0x259e58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259E5Cu;
    // 0x259e5c: 0x0  nop
    ctx->pc = 0x259e5cu;
    // NOP
    ctx->pc = 0x259e60u;
}
