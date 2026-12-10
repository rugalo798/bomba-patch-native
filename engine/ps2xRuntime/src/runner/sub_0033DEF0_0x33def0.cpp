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

// Function: sub_0033DEF0
// Address: 0x33def0 - 0x33df60
void sub_0033DEF0_0x33def0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033DEF0_0x33def0");
#endif

    switch (ctx->pc) {
        case 0x33df18u: goto label_33df18;
        case 0x33df20u: goto label_33df20;
        case 0x33df44u: goto label_33df44;
        default: break;
    }

    ctx->pc = 0x33def0u;

    // 0x33def0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x33def0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x33def4: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33def4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33def8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33def8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33defc: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33defcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33df00: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33df00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33df04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33df04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33df08: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33df08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33df0c: 0x8c45026c  lw          $a1, 0x26C($v0)
    ctx->pc = 0x33df0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 620)));
    // 0x33df10: 0xc0b0e10  jal         func_2C3840
    ctx->pc = 0x33DF10u;
    SET_GPR_U32(ctx, 31, 0x33DF18u);
    ctx->pc = 0x33DF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DF10u;
    // 0x33df14: 0x24440264  addiu       $a0, $v0, 0x264 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3840u, 0x33DF10u, 0x33DF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DF18u;
label_33df18:
    // 0x33df18: 0xc0cfacc  jal         func_33EB30
    ctx->pc = 0x33DF18u;
    SET_GPR_U32(ctx, 31, 0x33DF20u);
    ctx->pc = 0x33EB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33EB30u, 0x33DF18u, 0x33DF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DF20u;
label_33df20:
    // 0x33df20: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33df20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33df24: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33df24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33df28: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x33df28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x33df2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x33df2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33df30: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33df30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33df34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33df34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33df38: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33df38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33df3c: 0xc0b0ed4  jal         func_2C3B50
    ctx->pc = 0x33DF3Cu;
    SET_GPR_U32(ctx, 31, 0x33DF44u);
    ctx->pc = 0x33DF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DF3Cu;
    // 0x33df40: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3B50u, 0x33DF3Cu, 0x33DF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DF44u;
label_33df44:
    // 0x33df44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33df44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33df48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33df48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33df4c: 0x3e00008  jr          $ra
    ctx->pc = 0x33DF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33DF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DF4Cu;
        // 0x33df50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33DF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33DF54u;
    // 0x33df54: 0x0  nop
    ctx->pc = 0x33df54u;
    // NOP
    // 0x33df58: 0x0  nop
    ctx->pc = 0x33df58u;
    // NOP
    // 0x33df5c: 0x0  nop
    ctx->pc = 0x33df5cu;
    // NOP
    ctx->pc = 0x33df60u;
}
