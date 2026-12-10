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

// Function: sub_002C1830
// Address: 0x2c1830 - 0x2c1850
void sub_002C1830_0x2c1830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C1830_0x2c1830");
#endif

    switch (ctx->pc) {
        case 0x2c1840u: goto label_2c1840;
        default: break;
    }

    ctx->pc = 0x2c1830u;

    // 0x2c1830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c1830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c1834: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c1834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c1838: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2C1838u;
    SET_GPR_U32(ctx, 31, 0x2C1840u);
    ctx->pc = 0x2C183Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1838u;
    // 0x2c183c: 0x8f84a030  lw          $a0, -0x5FD0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942768)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2C1838u, 0x2C1840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1840u;
label_2c1840:
    // 0x2c1840: 0xaf80a030  sw          $zero, -0x5FD0($gp)
    ctx->pc = 0x2c1840u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942768), GPR_U32(ctx, 0));
    // 0x2c1844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c1844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c1848: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1848u;
        // 0x2c184c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1850u;
}
