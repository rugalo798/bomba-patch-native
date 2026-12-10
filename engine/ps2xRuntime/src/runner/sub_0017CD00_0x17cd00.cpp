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

// Function: sub_0017CD00
// Address: 0x17cd00 - 0x17cd40
void sub_0017CD00_0x17cd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017CD00_0x17cd00");
#endif

    switch (ctx->pc) {
        case 0x17cd34u: goto label_17cd34;
        default: break;
    }

    ctx->pc = 0x17cd00u;

    // 0x17cd00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17cd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17cd04: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17cd04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17cd08: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17cd08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17cd0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17cd0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17cd10: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17cd10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17cd14: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x17cd14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x17cd18: 0x8c63f9b8  lw          $v1, -0x648($v1)
    ctx->pc = 0x17cd18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294965688)));
    // 0x17cd1c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17cd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17cd20: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x17cd20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17cd24: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17CD24u;
    {
        const bool branch_taken_0x17cd24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cd24) {
            ctx->pc = 0x17CD34u;
            goto label_17cd34;
        }
    }
    ctx->pc = 0x17CD2Cu;
    // 0x17cd2c: 0xc05f620  jal         func_17D880
    ctx->pc = 0x17CD2Cu;
    SET_GPR_U32(ctx, 31, 0x17CD34u);
    ctx->pc = 0x17D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D880u, 0x17CD2Cu, 0x17CD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CD34u;
label_17cd34:
    // 0x17cd34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17cd34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17cd38: 0x3e00008  jr          $ra
    ctx->pc = 0x17CD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17CD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CD38u;
        // 0x17cd3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17CD38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17CD40u;
}
