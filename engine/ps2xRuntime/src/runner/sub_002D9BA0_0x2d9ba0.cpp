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

// Function: sub_002D9BA0
// Address: 0x2d9ba0 - 0x2d9bf0
void sub_002D9BA0_0x2d9ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D9BA0_0x2d9ba0");
#endif

    switch (ctx->pc) {
        case 0x2d9bccu: goto label_2d9bcc;
        case 0x2d9bd4u: goto label_2d9bd4;
        default: break;
    }

    ctx->pc = 0x2d9ba0u;

    // 0x2d9ba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d9ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d9ba4: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2D9BA4u;
    {
        const bool branch_taken_0x2d9ba4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9BA4u;
        // 0x2d9ba8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9ba4) {
            ctx->pc = 0x2D9BD4u;
            goto label_2d9bd4;
        }
    }
    ctx->pc = 0x2D9BACu;
    // 0x2d9bac: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x2d9bacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2d9bb0: 0x24850028  addiu       $a1, $a0, 0x28
    ctx->pc = 0x2d9bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x2d9bb4: 0x24860018  addiu       $a2, $a0, 0x18
    ctx->pc = 0x2d9bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x2d9bb8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2d9bb8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9bbc: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x2d9bbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9bc0: 0x240a0066  addiu       $t2, $zero, 0x66
    ctx->pc = 0x2d9bc0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x2d9bc4: 0xc0b6b64  jal         func_2DAD90
    ctx->pc = 0x2D9BC4u;
    SET_GPR_U32(ctx, 31, 0x2D9BCCu);
    ctx->pc = 0x2D9BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9BC4u;
    // 0x2d9bc8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DAD90u, 0x2D9BC4u, 0x2D9BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9BCCu;
label_2d9bcc:
    // 0x2d9bcc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D9BCCu;
    {
        const bool branch_taken_0x2d9bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9BCCu;
        // 0x2d9bd0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9bcc) {
            ctx->pc = 0x2D9BDCu;
            goto label_2d9bdc;
        }
    }
    ctx->pc = 0x2D9BD4u;
label_2d9bd4:
    // 0x2d9bd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d9bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d9bd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d9bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d9bdc:
    // 0x2d9bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x2D9BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D9BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9BDCu;
        // 0x2d9be0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D9BE4u;
    // 0x2d9be4: 0x0  nop
    ctx->pc = 0x2d9be4u;
    // NOP
    // 0x2d9be8: 0x0  nop
    ctx->pc = 0x2d9be8u;
    // NOP
    // 0x2d9bec: 0x0  nop
    ctx->pc = 0x2d9becu;
    // NOP
    ctx->pc = 0x2d9bf0u;
}
