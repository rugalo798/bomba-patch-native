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

// Function: sub_0017CCC0
// Address: 0x17ccc0 - 0x17cd00
void sub_0017CCC0_0x17ccc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017CCC0_0x17ccc0");
#endif

    switch (ctx->pc) {
        case 0x17ccf4u: goto label_17ccf4;
        default: break;
    }

    ctx->pc = 0x17ccc0u;

    // 0x17ccc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17ccc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17ccc4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17ccc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17ccc8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17ccc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17cccc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17ccccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17ccd0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17ccd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17ccd4: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x17ccd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x17ccd8: 0x8c63f9b8  lw          $v1, -0x648($v1)
    ctx->pc = 0x17ccd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294965688)));
    // 0x17ccdc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17ccdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17cce0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x17cce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17cce4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17CCE4u;
    {
        const bool branch_taken_0x17cce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cce4) {
            ctx->pc = 0x17CCF4u;
            goto label_17ccf4;
        }
    }
    ctx->pc = 0x17CCECu;
    // 0x17ccec: 0xc05f5f8  jal         func_17D7E0
    ctx->pc = 0x17CCECu;
    SET_GPR_U32(ctx, 31, 0x17CCF4u);
    ctx->pc = 0x17D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D7E0u, 0x17CCECu, 0x17CCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CCF4u;
label_17ccf4:
    // 0x17ccf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17ccf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17ccf8: 0x3e00008  jr          $ra
    ctx->pc = 0x17CCF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17CCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CCF8u;
        // 0x17ccfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17CCF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17CD00u;
}
