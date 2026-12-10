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

// Function: sub_0015F430
// Address: 0x15f430 - 0x15f480
void sub_0015F430_0x15f430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F430_0x15f430");
#endif

    switch (ctx->pc) {
        case 0x15f448u: goto label_15f448;
        case 0x15f45cu: goto label_15f45c;
        case 0x15f464u: goto label_15f464;
        case 0x15f46cu: goto label_15f46c;
        default: break;
    }

    ctx->pc = 0x15f430u;

    // 0x15f430: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x15f430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x15f434: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15f434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f438: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x15f438u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x15f43c: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x15f43cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x15f440: 0x3e00008  jr          $ra
    ctx->pc = 0x15F440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F440u;
        // 0x15f444: 0xacc50000  sw          $a1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F448u;
label_15f448:
    // 0x15f448: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15f448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15f44c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f44cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f450: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15f450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15f454: 0xc057848  jal         func_15E120
    ctx->pc = 0x15F454u;
    SET_GPR_U32(ctx, 31, 0x15F45Cu);
    ctx->pc = 0x15F458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F454u;
    // 0x15f458: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15F454u, 0x15F45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F45Cu;
label_15f45c:
    // 0x15f45c: 0xc057d20  jal         func_15F480
    ctx->pc = 0x15F45Cu;
    SET_GPR_U32(ctx, 31, 0x15F464u);
    ctx->pc = 0x15F460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F45Cu;
    // 0x15f460: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F480u, 0x15F45Cu, 0x15F464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F464u;
label_15f464:
    // 0x15f464: 0xc05784a  jal         func_15E128
    ctx->pc = 0x15F464u;
    SET_GPR_U32(ctx, 31, 0x15F46Cu);
    ctx->pc = 0x15F468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F464u;
    // 0x15f468: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E128u, 0x15F464u, 0x15F46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F46Cu;
label_15f46c:
    // 0x15f46c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15f46cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f470: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15f470u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f474: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f474u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f478: 0x3e00008  jr          $ra
    ctx->pc = 0x15F478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F478u;
        // 0x15f47c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F480u;
}
