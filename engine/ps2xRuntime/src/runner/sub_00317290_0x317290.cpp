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

// Function: sub_00317290
// Address: 0x317290 - 0x3172c0
void sub_00317290_0x317290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00317290_0x317290");
#endif

    switch (ctx->pc) {
        case 0x3172acu: goto label_3172ac;
        default: break;
    }

    ctx->pc = 0x317290u;

    // 0x317290: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x317290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x317294: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x317294u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x317298: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x317298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31729c: 0x2484bbe0  addiu       $a0, $a0, -0x4420
    ctx->pc = 0x31729cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949856));
    // 0x3172a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3172a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3172a4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x3172A4u;
    SET_GPR_U32(ctx, 31, 0x3172ACu);
    ctx->pc = 0x3172A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3172A4u;
    // 0x3172a8: 0x24060017  addiu       $a2, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x3172A4u, 0x3172ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3172ACu;
label_3172ac:
    // 0x3172ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3172acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3172b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3172b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3172b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3172B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3172B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3172B4u;
        // 0x3172b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3172B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3172BCu;
    // 0x3172bc: 0x0  nop
    ctx->pc = 0x3172bcu;
    // NOP
    ctx->pc = 0x3172c0u;
}
