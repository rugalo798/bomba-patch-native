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

// Function: sub_0015F590
// Address: 0x15f590 - 0x15f5c8
void sub_0015F590_0x15f590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F590_0x15f590");
#endif

    switch (ctx->pc) {
        case 0x15f5a4u: goto label_15f5a4;
        case 0x15f5acu: goto label_15f5ac;
        case 0x15f5b4u: goto label_15f5b4;
        default: break;
    }

    ctx->pc = 0x15f590u;

    // 0x15f590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15f590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15f594: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f598: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15f598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15f59c: 0xc057848  jal         func_15E120
    ctx->pc = 0x15F59Cu;
    SET_GPR_U32(ctx, 31, 0x15F5A4u);
    ctx->pc = 0x15F5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F59Cu;
    // 0x15f5a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15F59Cu, 0x15F5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F5A4u;
label_15f5a4:
    // 0x15f5a4: 0xc057d72  jal         func_15F5C8
    ctx->pc = 0x15F5A4u;
    SET_GPR_U32(ctx, 31, 0x15F5ACu);
    ctx->pc = 0x15F5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F5A4u;
    // 0x15f5a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F5C8u, 0x15F5A4u, 0x15F5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F5ACu;
label_15f5ac:
    // 0x15f5ac: 0xc05784a  jal         func_15E128
    ctx->pc = 0x15F5ACu;
    SET_GPR_U32(ctx, 31, 0x15F5B4u);
    ctx->pc = 0x15F5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F5ACu;
    // 0x15f5b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E128u, 0x15F5ACu, 0x15F5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F5B4u;
label_15f5b4:
    // 0x15f5b4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15f5b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f5b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15f5b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f5bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f5bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f5c0: 0x3e00008  jr          $ra
    ctx->pc = 0x15F5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F5C0u;
        // 0x15f5c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F5C8u;
}
