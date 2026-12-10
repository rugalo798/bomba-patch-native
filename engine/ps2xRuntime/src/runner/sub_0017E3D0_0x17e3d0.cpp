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

// Function: sub_0017E3D0
// Address: 0x17e3d0 - 0x17e410
void sub_0017E3D0_0x17e3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E3D0_0x17e3d0");
#endif

    switch (ctx->pc) {
        case 0x17e3e4u: goto label_17e3e4;
        case 0x17e3f0u: goto label_17e3f0;
        case 0x17e3fcu: goto label_17e3fc;
        default: break;
    }

    ctx->pc = 0x17e3d0u;

    // 0x17e3d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17e3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17e3d4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17e3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17e3d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17e3d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17e3dc: 0xc05f4e4  jal         func_17D390
    ctx->pc = 0x17E3DCu;
    SET_GPR_U32(ctx, 31, 0x17E3E4u);
    ctx->pc = 0x17E3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E3DCu;
    // 0x17e3e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D390u, 0x17E3DCu, 0x17E3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E3E4u;
label_17e3e4:
    // 0x17e3e4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x17e3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17e3e8: 0xc05f4e4  jal         func_17D390
    ctx->pc = 0x17E3E8u;
    SET_GPR_U32(ctx, 31, 0x17E3F0u);
    ctx->pc = 0x17E3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E3E8u;
    // 0x17e3ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D390u, 0x17E3E8u, 0x17E3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E3F0u;
label_17e3f0:
    // 0x17e3f0: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x17e3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x17e3f4: 0xc05f4e4  jal         func_17D390
    ctx->pc = 0x17E3F4u;
    SET_GPR_U32(ctx, 31, 0x17E3FCu);
    ctx->pc = 0x17E3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E3F4u;
    // 0x17e3f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D390u, 0x17E3F4u, 0x17E3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E3FCu;
label_17e3fc:
    // 0x17e3fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17e3fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17e400: 0x3e00008  jr          $ra
    ctx->pc = 0x17E400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17E404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E400u;
        // 0x17e404: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E408u;
    // 0x17e408: 0x0  nop
    ctx->pc = 0x17e408u;
    // NOP
    // 0x17e40c: 0x0  nop
    ctx->pc = 0x17e40cu;
    // NOP
    ctx->pc = 0x17e410u;
}
