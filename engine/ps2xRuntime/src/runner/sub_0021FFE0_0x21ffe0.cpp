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

// Function: sub_0021FFE0
// Address: 0x21ffe0 - 0x220020
void sub_0021FFE0_0x21ffe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021FFE0_0x21ffe0");
#endif

    switch (ctx->pc) {
        case 0x21fff0u: goto label_21fff0;
        case 0x220000u: goto label_220000;
        default: break;
    }

    ctx->pc = 0x21ffe0u;

    // 0x21ffe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21ffe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21ffe4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21ffe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21ffe8: 0xc086efc  jal         func_21BBF0
    ctx->pc = 0x21FFE8u;
    SET_GPR_U32(ctx, 31, 0x21FFF0u);
    ctx->pc = 0x21BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BBF0u, 0x21FFE8u, 0x21FFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FFF0u;
label_21fff0:
    // 0x21fff0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FFF0u;
    {
        const bool branch_taken_0x21fff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21fff0) {
            ctx->pc = 0x21FFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FFF0u;
            // 0x21fff4: 0x8042000c  lb          $v0, 0xC($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220000u;
            goto label_220000;
        }
    }
    ctx->pc = 0x21FFF8u;
    // 0x21fff8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21FFF8u;
    {
        const bool branch_taken_0x21fff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FFF8u;
        // 0x21fffc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fff8) {
            ctx->pc = 0x220008u;
            goto label_220008;
        }
    }
    ctx->pc = 0x220000u;
label_220000:
    // 0x220000: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x220000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x220004: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x220004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_220008:
    // 0x220008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x220008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22000c: 0x3e00008  jr          $ra
    ctx->pc = 0x22000Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x220010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22000Cu;
        // 0x220010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22000Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220014u;
    // 0x220014: 0x0  nop
    ctx->pc = 0x220014u;
    // NOP
    // 0x220018: 0x0  nop
    ctx->pc = 0x220018u;
    // NOP
    // 0x22001c: 0x0  nop
    ctx->pc = 0x22001cu;
    // NOP
    ctx->pc = 0x220020u;
}
