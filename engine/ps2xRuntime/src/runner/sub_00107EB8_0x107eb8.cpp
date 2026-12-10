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

// Function: sub_00107EB8
// Address: 0x107eb8 - 0x107ee0
void sub_00107EB8_0x107eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00107EB8_0x107eb8");
#endif

    switch (ctx->pc) {
        case 0x107ed0u: goto label_107ed0;
        default: break;
    }

    ctx->pc = 0x107eb8u;

    // 0x107eb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x107eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x107ebc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x107ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107ec0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x107EC0u;
    {
        const bool branch_taken_0x107ec0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x107EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107EC0u;
        // 0x107ec4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107ec0) {
            ctx->pc = 0x107ED0u;
            goto label_107ed0;
        }
    }
    ctx->pc = 0x107EC8u;
    // 0x107ec8: 0xc041b7e  jal         func_106DF8
    ctx->pc = 0x107EC8u;
    SET_GPR_U32(ctx, 31, 0x107ED0u);
    ctx->pc = 0x106DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106DF8u, 0x107EC8u, 0x107ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107ED0u;
label_107ed0:
    // 0x107ed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x107ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x107ed4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x107ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x107ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x107ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107ED8u;
        // 0x107edc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107EE0u;
}
