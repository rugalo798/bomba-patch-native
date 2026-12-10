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

// Function: sub_00145E70
// Address: 0x145e70 - 0x145eb0
void sub_00145E70_0x145e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145E70_0x145e70");
#endif

    switch (ctx->pc) {
        case 0x145e8cu: goto label_145e8c;
        case 0x145e98u: goto label_145e98;
        default: break;
    }

    ctx->pc = 0x145e70u;

    // 0x145e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x145e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x145e74: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x145e74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x145e78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x145e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x145e7c: 0x2484cec0  addiu       $a0, $a0, -0x3140
    ctx->pc = 0x145e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954688));
    // 0x145e80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x145e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145e84: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x145E84u;
    SET_GPR_U32(ctx, 31, 0x145E8Cu);
    ctx->pc = 0x145E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145E84u;
    // 0x145e88: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x145E84u, 0x145E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145E8Cu;
label_145e8c:
    // 0x145e8c: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x145e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x145e90: 0xc04071e  jal         func_101C78
    ctx->pc = 0x145E90u;
    SET_GPR_U32(ctx, 31, 0x145E98u);
    ctx->pc = 0x145E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145E90u;
    // 0x145e94: 0x24845eb0  addiu       $a0, $a0, 0x5EB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101C78u, 0x145E90u, 0x145E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145E98u;
label_145e98:
    // 0x145e98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x145e98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x145E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145E9Cu;
        // 0x145ea0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145EA4u;
    // 0x145ea4: 0x0  nop
    ctx->pc = 0x145ea4u;
    // NOP
    // 0x145ea8: 0x0  nop
    ctx->pc = 0x145ea8u;
    // NOP
    // 0x145eac: 0x0  nop
    ctx->pc = 0x145eacu;
    // NOP
    ctx->pc = 0x145eb0u;
}
