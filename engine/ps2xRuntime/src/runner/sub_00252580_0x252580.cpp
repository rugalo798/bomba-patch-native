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

// Function: sub_00252580
// Address: 0x252580 - 0x2525c0
void sub_00252580_0x252580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252580_0x252580");
#endif

    switch (ctx->pc) {
        case 0x25259cu: goto label_25259c;
        case 0x2525acu: goto label_2525ac;
        default: break;
    }

    ctx->pc = 0x252580u;

    // 0x252580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x252584: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x252584u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x252588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25258c: 0x2484c9d0  addiu       $a0, $a0, -0x3630
    ctx->pc = 0x25258cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953424));
    // 0x252590: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x252590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252594: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x252594u;
    SET_GPR_U32(ctx, 31, 0x25259Cu);
    ctx->pc = 0x252598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252594u;
    // 0x252598: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x252594u, 0x25259Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25259Cu;
label_25259c:
    // 0x25259c: 0x3c050025  lui         $a1, 0x25
    ctx->pc = 0x25259cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)37 << 16));
    // 0x2525a0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2525a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2525a4: 0xc094e7c  jal         func_2539F0
    ctx->pc = 0x2525A4u;
    SET_GPR_U32(ctx, 31, 0x2525ACu);
    ctx->pc = 0x2525A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2525A4u;
    // 0x2525a8: 0x24a523a0  addiu       $a1, $a1, 0x23A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539F0u, 0x2525A4u, 0x2525ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2525ACu;
label_2525ac:
    // 0x2525ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2525acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2525b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2525B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2525B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2525B0u;
        // 0x2525b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2525B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2525B8u;
    // 0x2525b8: 0x0  nop
    ctx->pc = 0x2525b8u;
    // NOP
    // 0x2525bc: 0x0  nop
    ctx->pc = 0x2525bcu;
    // NOP
    ctx->pc = 0x2525c0u;
}
