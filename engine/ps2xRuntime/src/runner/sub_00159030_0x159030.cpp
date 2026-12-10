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

// Function: sub_00159030
// Address: 0x159030 - 0x159068
void sub_00159030_0x159030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159030_0x159030");
#endif

    switch (ctx->pc) {
        case 0x159044u: goto label_159044;
        case 0x15904cu: goto label_15904c;
        case 0x159054u: goto label_159054;
        default: break;
    }

    ctx->pc = 0x159030u;

    // 0x159030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x159034: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x159034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x159038: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x159038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15903c: 0xc0565d4  jal         func_159750
    ctx->pc = 0x15903Cu;
    SET_GPR_U32(ctx, 31, 0x159044u);
    ctx->pc = 0x159040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15903Cu;
    // 0x159040: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x15903Cu, 0x159044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159044u;
label_159044:
    // 0x159044: 0xc05641a  jal         func_159068
    ctx->pc = 0x159044u;
    SET_GPR_U32(ctx, 31, 0x15904Cu);
    ctx->pc = 0x159048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159044u;
    // 0x159048: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159068u, 0x159044u, 0x15904Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15904Cu;
label_15904c:
    // 0x15904c: 0xc0565da  jal         func_159768
    ctx->pc = 0x15904Cu;
    SET_GPR_U32(ctx, 31, 0x159054u);
    ctx->pc = 0x159050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15904Cu;
    // 0x159050: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x15904Cu, 0x159054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159054u;
label_159054:
    // 0x159054: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x159054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159058: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x159058u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15905c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15905cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159060: 0x3e00008  jr          $ra
    ctx->pc = 0x159060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159060u;
        // 0x159064: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159068u;
}
