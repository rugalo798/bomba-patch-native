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

// Function: sub_0015F660
// Address: 0x15f660 - 0x15f6a0
void sub_0015F660_0x15f660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F660_0x15f660");
#endif

    switch (ctx->pc) {
        case 0x15f668u: goto label_15f668;
        case 0x15f67cu: goto label_15f67c;
        case 0x15f684u: goto label_15f684;
        case 0x15f68cu: goto label_15f68c;
        default: break;
    }

    ctx->pc = 0x15f660u;

    // 0x15f660: 0x3e00008  jr          $ra
    ctx->pc = 0x15F660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F660u;
        // 0x15f664: 0xa0850044  sb          $a1, 0x44($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 68), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F668u;
label_15f668:
    // 0x15f668: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15f668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15f66c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f66cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f670: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15f670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15f674: 0xc057848  jal         func_15E120
    ctx->pc = 0x15F674u;
    SET_GPR_U32(ctx, 31, 0x15F67Cu);
    ctx->pc = 0x15F678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F674u;
    // 0x15f678: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15F674u, 0x15F67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F67Cu;
label_15f67c:
    // 0x15f67c: 0xc057da8  jal         func_15F6A0
    ctx->pc = 0x15F67Cu;
    SET_GPR_U32(ctx, 31, 0x15F684u);
    ctx->pc = 0x15F680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F67Cu;
    // 0x15f680: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F6A0u, 0x15F67Cu, 0x15F684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F684u;
label_15f684:
    // 0x15f684: 0xc05784a  jal         func_15E128
    ctx->pc = 0x15F684u;
    SET_GPR_U32(ctx, 31, 0x15F68Cu);
    ctx->pc = 0x15F688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F684u;
    // 0x15f688: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E128u, 0x15F684u, 0x15F68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F68Cu;
label_15f68c:
    // 0x15f68c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15f68cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f690: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15f690u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f694: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f694u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f698: 0x3e00008  jr          $ra
    ctx->pc = 0x15F698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F698u;
        // 0x15f69c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F6A0u;
}
