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

// Function: sub_0029D4A0
// Address: 0x29d4a0 - 0x29d4f0
void sub_0029D4A0_0x29d4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029D4A0_0x29d4a0");
#endif

    switch (ctx->pc) {
        case 0x29d4d4u: goto label_29d4d4;
        case 0x29d4dcu: goto label_29d4dc;
        case 0x29d4e4u: goto label_29d4e4;
        default: break;
    }

    ctx->pc = 0x29d4a0u;

    // 0x29d4a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29d4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29d4a4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d4a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29d4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29d4ac: 0x802027  not         $a0, $a0
    ctx->pc = 0x29d4acu;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 4) | GPR_U64(ctx, 0)));
    // 0x29d4b0: 0x8c6313a0  lw          $v1, 0x13A0($v1)
    ctx->pc = 0x29d4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5024)));
    // 0x29d4b4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d4b8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x29d4b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x29d4bc: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x29d4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5024), GPR_U32(ctx, 3));
    // 0x29d4c0: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x29d4c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x29d4c4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x29D4C4u;
    {
        const bool branch_taken_0x29d4c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d4c4) {
            ctx->pc = 0x29D4C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29D4C4u;
            // 0x29d4c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29D4DCu;
            goto label_29d4dc;
        }
    }
    ctx->pc = 0x29D4CCu;
    // 0x29d4cc: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29D4CCu;
    SET_GPR_U32(ctx, 31, 0x29D4D4u);
    ctx->pc = 0x29D4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D4CCu;
    // 0x29d4d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29D4CCu, 0x29D4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D4D4u;
label_29d4d4:
    // 0x29d4d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x29D4D4u;
    {
        const bool branch_taken_0x29d4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D4D4u;
        // 0x29d4d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d4d4) {
            ctx->pc = 0x29D4E8u;
            goto label_29d4e8;
        }
    }
    ctx->pc = 0x29D4DCu;
label_29d4dc:
    // 0x29d4dc: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29D4DCu;
    SET_GPR_U32(ctx, 31, 0x29D4E4u);
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29D4DCu, 0x29D4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D4E4u;
label_29d4e4:
    // 0x29d4e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29d4e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_29d4e8:
    // 0x29d4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x29D4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29D4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D4E8u;
        // 0x29d4ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D4F0u;
}
