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

// Function: sub_0033CAF0
// Address: 0x33caf0 - 0x33cb50
void sub_0033CAF0_0x33caf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033CAF0_0x33caf0");
#endif

    switch (ctx->pc) {
        case 0x33cb10u: goto label_33cb10;
        case 0x33cb1cu: goto label_33cb1c;
        case 0x33cb28u: goto label_33cb28;
        default: break;
    }

    ctx->pc = 0x33caf0u;

    // 0x33caf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x33caf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x33caf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33caf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33caf8: 0x8f83a1dc  lw          $v1, -0x5E24($gp)
    ctx->pc = 0x33caf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33cafc: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x33CAFCu;
    {
        const bool branch_taken_0x33cafc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x33cafc) {
            ctx->pc = 0x33CB3Cu;
            goto label_33cb3c;
        }
    }
    ctx->pc = 0x33CB04u;
    // 0x33cb04: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x33cb04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x33cb08: 0xc06d378  jal         func_1B4DE0
    ctx->pc = 0x33CB08u;
    SET_GPR_U32(ctx, 31, 0x33CB10u);
    ctx->pc = 0x33CB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CB08u;
    // 0x33cb0c: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4DE0u, 0x33CB08u, 0x33CB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CB10u;
label_33cb10:
    // 0x33cb10: 0x8f82a1dc  lw          $v0, -0x5E24($gp)
    ctx->pc = 0x33cb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33cb14: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x33CB14u;
    SET_GPR_U32(ctx, 31, 0x33CB1Cu);
    ctx->pc = 0x33CB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CB14u;
    // 0x33cb18: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x33CB14u, 0x33CB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CB1Cu;
label_33cb1c:
    // 0x33cb1c: 0x8f82a1dc  lw          $v0, -0x5E24($gp)
    ctx->pc = 0x33cb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33cb20: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x33CB20u;
    SET_GPR_U32(ctx, 31, 0x33CB28u);
    ctx->pc = 0x33CB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CB20u;
    // 0x33cb24: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x33CB20u, 0x33CB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CB28u;
label_33cb28:
    // 0x33cb28: 0x8f83a1dc  lw          $v1, -0x5E24($gp)
    ctx->pc = 0x33cb28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33cb2c: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x33cb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x33cb30: 0x8f83a1dc  lw          $v1, -0x5E24($gp)
    ctx->pc = 0x33cb30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33cb34: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x33cb34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x33cb38: 0xaf80a1dc  sw          $zero, -0x5E24($gp)
    ctx->pc = 0x33cb38u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943196), GPR_U32(ctx, 0));
label_33cb3c:
    // 0x33cb3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33cb3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33cb40: 0x3e00008  jr          $ra
    ctx->pc = 0x33CB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33CB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB40u;
        // 0x33cb44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33CB48u;
    // 0x33cb48: 0x0  nop
    ctx->pc = 0x33cb48u;
    // NOP
    // 0x33cb4c: 0x0  nop
    ctx->pc = 0x33cb4cu;
    // NOP
    ctx->pc = 0x33cb50u;
}
