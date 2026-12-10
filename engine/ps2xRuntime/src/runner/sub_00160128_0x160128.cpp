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

// Function: sub_00160128
// Address: 0x160128 - 0x160178
void sub_00160128_0x160128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160128_0x160128");
#endif

    switch (ctx->pc) {
        case 0x160154u: goto label_160154;
        case 0x16015cu: goto label_16015c;
        case 0x160164u: goto label_160164;
        default: break;
    }

    ctx->pc = 0x160128u;

    // 0x160128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x160128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16012c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16012cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x160130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x160130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160134: 0x8057286  j           func_15CA18
    ctx->pc = 0x160134u;
    ctx->pc = 0x160138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160134u;
    // 0x160138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CA18u, 0x160134u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16013Cu;
    // 0x16013c: 0x0  nop
    ctx->pc = 0x16013cu;
    // NOP
    // 0x160140: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x160140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x160144: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x160144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x160148: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x160148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16014c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x16014Cu;
    SET_GPR_U32(ctx, 31, 0x160154u);
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x16014Cu, 0x160154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160154u;
label_160154:
    // 0x160154: 0xc05805e  jal         func_160178
    ctx->pc = 0x160154u;
    SET_GPR_U32(ctx, 31, 0x16015Cu);
    ctx->pc = 0x160178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160178u, 0x160154u, 0x16015Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16015Cu;
label_16015c:
    // 0x16015c: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x16015Cu;
    SET_GPR_U32(ctx, 31, 0x160164u);
    ctx->pc = 0x160160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16015Cu;
    // 0x160160: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x16015Cu, 0x160164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160164u;
label_160164:
    // 0x160164: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x160164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x160168: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x160168u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16016c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16016cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160170: 0x3e00008  jr          $ra
    ctx->pc = 0x160170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160170u;
        // 0x160174: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160178u;
}
