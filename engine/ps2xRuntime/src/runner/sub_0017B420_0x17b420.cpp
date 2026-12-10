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

// Function: sub_0017B420
// Address: 0x17b420 - 0x17b460
void sub_0017B420_0x17b420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B420_0x17b420");
#endif

    switch (ctx->pc) {
        case 0x17b438u: goto label_17b438;
        case 0x17b44cu: goto label_17b44c;
        default: break;
    }

    ctx->pc = 0x17b420u;

    // 0x17b420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17b420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17b424: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x17b424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x17b428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17b428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17b42c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17b42cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17b430: 0xc05ec24  jal         func_17B090
    ctx->pc = 0x17B430u;
    SET_GPR_U32(ctx, 31, 0x17B438u);
    ctx->pc = 0x17B434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B430u;
    // 0x17b434: 0x24a5b320  addiu       $a1, $a1, -0x4CE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B090u, 0x17B430u, 0x17B438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B438u;
label_17b438:
    // 0x17b438: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17b438u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17b43c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17b43cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b440: 0x2484b510  addiu       $a0, $a0, -0x4AF0
    ctx->pc = 0x17b440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948112));
    // 0x17b444: 0xc051778  jal         func_145DE0
    ctx->pc = 0x17B444u;
    SET_GPR_U32(ctx, 31, 0x17B44Cu);
    ctx->pc = 0x17B448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B444u;
    // 0x17b448: 0xaf809b7c  sw          $zero, -0x6484($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941564), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145DE0u, 0x17B444u, 0x17B44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B44Cu;
label_17b44c:
    // 0x17b44c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17b44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b450: 0x3e00008  jr          $ra
    ctx->pc = 0x17B450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B450u;
        // 0x17b454: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B458u;
    // 0x17b458: 0x0  nop
    ctx->pc = 0x17b458u;
    // NOP
    // 0x17b45c: 0x0  nop
    ctx->pc = 0x17b45cu;
    // NOP
    ctx->pc = 0x17b460u;
}
