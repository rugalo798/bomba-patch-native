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

// Function: sub_00255030
// Address: 0x255030 - 0x255070
void sub_00255030_0x255030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255030_0x255030");
#endif

    switch (ctx->pc) {
        case 0x25504cu: goto label_25504c;
        case 0x25505cu: goto label_25505c;
        default: break;
    }

    ctx->pc = 0x255030u;

    // 0x255030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x255030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x255034: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x255034u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x255038: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x255038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25503c: 0x2484cc80  addiu       $a0, $a0, -0x3380
    ctx->pc = 0x25503cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954112));
    // 0x255040: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x255040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255044: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x255044u;
    SET_GPR_U32(ctx, 31, 0x25504Cu);
    ctx->pc = 0x255048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255044u;
    // 0x255048: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x255044u, 0x25504Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25504Cu;
label_25504c:
    // 0x25504c: 0x3c050025  lui         $a1, 0x25
    ctx->pc = 0x25504cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)37 << 16));
    // 0x255050: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x255050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255054: 0xc094e7c  jal         func_2539F0
    ctx->pc = 0x255054u;
    SET_GPR_U32(ctx, 31, 0x25505Cu);
    ctx->pc = 0x255058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255054u;
    // 0x255058: 0x24a54d30  addiu       $a1, $a1, 0x4D30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539F0u, 0x255054u, 0x25505Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25505Cu;
label_25505c:
    // 0x25505c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25505cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255060: 0x3e00008  jr          $ra
    ctx->pc = 0x255060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255060u;
        // 0x255064: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255068u;
    // 0x255068: 0x0  nop
    ctx->pc = 0x255068u;
    // NOP
    // 0x25506c: 0x0  nop
    ctx->pc = 0x25506cu;
    // NOP
    ctx->pc = 0x255070u;
}
