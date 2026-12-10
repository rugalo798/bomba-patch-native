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

// Function: sub_00159880
// Address: 0x159880 - 0x1598d0
void sub_00159880_0x159880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159880_0x159880");
#endif

    switch (ctx->pc) {
        case 0x1598acu: goto label_1598ac;
        case 0x1598b4u: goto label_1598b4;
        case 0x1598bcu: goto label_1598bc;
        default: break;
    }

    ctx->pc = 0x159880u;

    // 0x159880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x159884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x159884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x159888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x159888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15988c: 0x80565e0  j           func_159780
    ctx->pc = 0x15988Cu;
    ctx->pc = 0x159890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15988Cu;
    // 0x159890: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159780u;
    sub_00159780_0x159780(rdram, ctx, runtime); return;
    ctx->pc = 0x159894u;
    // 0x159894: 0x0  nop
    ctx->pc = 0x159894u;
    // NOP
    // 0x159898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15989c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15989cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1598a0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1598a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1598a4: 0xc0554a6  jal         func_155298
    ctx->pc = 0x1598A4u;
    SET_GPR_U32(ctx, 31, 0x1598ACu);
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x1598A4u, 0x1598ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1598ACu;
label_1598ac:
    // 0x1598ac: 0xc056634  jal         func_1598D0
    ctx->pc = 0x1598ACu;
    SET_GPR_U32(ctx, 31, 0x1598B4u);
    ctx->pc = 0x1598D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1598D0u, 0x1598ACu, 0x1598B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1598B4u;
label_1598b4:
    // 0x1598b4: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x1598B4u;
    SET_GPR_U32(ctx, 31, 0x1598BCu);
    ctx->pc = 0x1598B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1598B4u;
    // 0x1598b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x1598B4u, 0x1598BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1598BCu;
label_1598bc:
    // 0x1598bc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1598bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1598c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1598c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1598c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1598c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1598c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1598C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1598CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1598C8u;
        // 0x1598cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1598C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1598D0u;
}
