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

// Function: sub_00133CF0
// Address: 0x133cf0 - 0x133d20
void sub_00133CF0_0x133cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133CF0_0x133cf0");
#endif

    switch (ctx->pc) {
        case 0x133d0cu: goto label_133d0c;
        default: break;
    }

    ctx->pc = 0x133cf0u;

    // 0x133cf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x133cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x133cf4: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x133cf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x133cf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x133cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x133cfc: 0x3421cdc0  ori         $at, $at, 0xCDC0
    ctx->pc = 0x133cfcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52672);
    // 0x133d00: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x133d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x133d04: 0xc04cbc4  jal         func_132F10
    ctx->pc = 0x133D04u;
    SET_GPR_U32(ctx, 31, 0x133D0Cu);
    ctx->pc = 0x133D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D04u;
    // 0x133d08: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132F10u, 0x133D04u, 0x133D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D0Cu;
label_133d0c:
    // 0x133d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x133d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133d10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x133d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x133d14: 0x3e00008  jr          $ra
    ctx->pc = 0x133D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133D14u;
        // 0x133d18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133D1Cu;
    // 0x133d1c: 0x0  nop
    ctx->pc = 0x133d1cu;
    // NOP
    ctx->pc = 0x133d20u;
}
