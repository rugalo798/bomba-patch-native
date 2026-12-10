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

// Function: sub_0014F500
// Address: 0x14f500 - 0x14f530
void sub_0014F500_0x14f500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F500_0x14f500");
#endif

    switch (ctx->pc) {
        case 0x14f510u: goto label_14f510;
        case 0x14f51cu: goto label_14f51c;
        default: break;
    }

    ctx->pc = 0x14f500u;

    // 0x14f500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14f500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14f504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14f504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14f508: 0xc053e70  jal         func_14F9C0
    ctx->pc = 0x14F508u;
    SET_GPR_U32(ctx, 31, 0x14F510u);
    ctx->pc = 0x14F9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9C0u, 0x14F508u, 0x14F510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F510u;
label_14f510:
    // 0x14f510: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14f510u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14f514: 0xc053e2c  jal         func_14F8B0
    ctx->pc = 0x14F514u;
    SET_GPR_U32(ctx, 31, 0x14F51Cu);
    ctx->pc = 0x14F518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F514u;
    // 0x14f518: 0x2484f530  addiu       $a0, $a0, -0xAD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F8B0u, 0x14F514u, 0x14F51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F51Cu;
label_14f51c:
    // 0x14f51c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14f51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14f520: 0x3e00008  jr          $ra
    ctx->pc = 0x14F520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F520u;
        // 0x14f524: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F528u;
    // 0x14f528: 0x0  nop
    ctx->pc = 0x14f528u;
    // NOP
    // 0x14f52c: 0x0  nop
    ctx->pc = 0x14f52cu;
    // NOP
    ctx->pc = 0x14f530u;
}
