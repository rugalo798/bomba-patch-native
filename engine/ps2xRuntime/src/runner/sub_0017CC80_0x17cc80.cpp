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

// Function: sub_0017CC80
// Address: 0x17cc80 - 0x17ccc0
void sub_0017CC80_0x17cc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017CC80_0x17cc80");
#endif

    switch (ctx->pc) {
        case 0x17ccb4u: goto label_17ccb4;
        default: break;
    }

    ctx->pc = 0x17cc80u;

    // 0x17cc80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17cc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17cc84: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17cc84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17cc88: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17cc88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17cc8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17cc8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17cc90: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17cc90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17cc94: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x17cc94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x17cc98: 0x8c63f9b8  lw          $v1, -0x648($v1)
    ctx->pc = 0x17cc98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294965688)));
    // 0x17cc9c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17cc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17cca0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x17cca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17cca4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17CCA4u;
    {
        const bool branch_taken_0x17cca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cca4) {
            ctx->pc = 0x17CCB4u;
            goto label_17ccb4;
        }
    }
    ctx->pc = 0x17CCACu;
    // 0x17ccac: 0xc05f5c8  jal         func_17D720
    ctx->pc = 0x17CCACu;
    SET_GPR_U32(ctx, 31, 0x17CCB4u);
    ctx->pc = 0x17D720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D720u, 0x17CCACu, 0x17CCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CCB4u;
label_17ccb4:
    // 0x17ccb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17ccb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17ccb8: 0x3e00008  jr          $ra
    ctx->pc = 0x17CCB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17CCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CCB8u;
        // 0x17ccbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17CCB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17CCC0u;
}
