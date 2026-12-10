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

// Function: sub_0017CEE0
// Address: 0x17cee0 - 0x17cf20
void sub_0017CEE0_0x17cee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017CEE0_0x17cee0");
#endif

    switch (ctx->pc) {
        case 0x17cf14u: goto label_17cf14;
        default: break;
    }

    ctx->pc = 0x17cee0u;

    // 0x17cee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17cee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17cee4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17cee4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17cee8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17cee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17ceec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17ceecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17cef0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17cef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17cef4: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x17cef4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x17cef8: 0x8c63f9b8  lw          $v1, -0x648($v1)
    ctx->pc = 0x17cef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294965688)));
    // 0x17cefc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17cefcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17cf00: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x17cf00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17cf04: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17CF04u;
    {
        const bool branch_taken_0x17cf04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cf04) {
            ctx->pc = 0x17CF14u;
            goto label_17cf14;
        }
    }
    ctx->pc = 0x17CF0Cu;
    // 0x17cf0c: 0xc05f68c  jal         func_17DA30
    ctx->pc = 0x17CF0Cu;
    SET_GPR_U32(ctx, 31, 0x17CF14u);
    ctx->pc = 0x17DA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DA30u, 0x17CF0Cu, 0x17CF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CF14u;
label_17cf14:
    // 0x17cf14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17cf14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17cf18: 0x3e00008  jr          $ra
    ctx->pc = 0x17CF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CF18u;
        // 0x17cf1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17CF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17CF20u;
}
