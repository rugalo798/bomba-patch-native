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

// Function: sub_00161698
// Address: 0x161698 - 0x1616d0
void sub_00161698_0x161698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161698_0x161698");
#endif

    switch (ctx->pc) {
        case 0x1616acu: goto label_1616ac;
        case 0x1616b4u: goto label_1616b4;
        case 0x1616bcu: goto label_1616bc;
        default: break;
    }

    ctx->pc = 0x161698u;

    // 0x161698: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16169c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16169cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1616a0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1616a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1616a4: 0xc0554a6  jal         func_155298
    ctx->pc = 0x1616A4u;
    SET_GPR_U32(ctx, 31, 0x1616ACu);
    ctx->pc = 0x1616A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1616A4u;
    // 0x1616a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x1616A4u, 0x1616ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1616ACu;
label_1616ac:
    // 0x1616ac: 0xc0585b4  jal         func_1616D0
    ctx->pc = 0x1616ACu;
    SET_GPR_U32(ctx, 31, 0x1616B4u);
    ctx->pc = 0x1616B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1616ACu;
    // 0x1616b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1616D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1616D0u, 0x1616ACu, 0x1616B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1616B4u;
label_1616b4:
    // 0x1616b4: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x1616B4u;
    SET_GPR_U32(ctx, 31, 0x1616BCu);
    ctx->pc = 0x1616B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1616B4u;
    // 0x1616b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x1616B4u, 0x1616BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1616BCu;
label_1616bc:
    // 0x1616bc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1616bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1616c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1616c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1616c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1616c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1616c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1616C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1616CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1616C8u;
        // 0x1616cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1616C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1616D0u;
}
