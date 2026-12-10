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

// Function: sub_00129920
// Address: 0x129920 - 0x129970
void sub_00129920_0x129920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129920_0x129920");
#endif

    switch (ctx->pc) {
        case 0x129940u: goto label_129940;
        case 0x129948u: goto label_129948;
        case 0x129950u: goto label_129950;
        case 0x129958u: goto label_129958;
        case 0x129964u: goto label_129964;
        default: break;
    }

    ctx->pc = 0x129920u;

    // 0x129920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x129920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x129924: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x129924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x129928: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x129928u;
    {
        const bool branch_taken_0x129928 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x12992Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129928u;
        // 0x12992c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129928) {
            ctx->pc = 0x129958u;
            goto label_129958;
        }
    }
    ctx->pc = 0x129930u;
    // 0x129930: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x129930u;
    {
        const bool branch_taken_0x129930 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x129930) {
            ctx->pc = 0x129934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x129930u;
            // 0x129934: 0x8f849aa8  lw          $a0, -0x6558($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941352)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x129940u;
            goto label_129940;
        }
    }
    ctx->pc = 0x129938u;
    // 0x129938: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x129938u;
    {
        const bool branch_taken_0x129938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129938u;
        // 0x12993c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129938) {
            ctx->pc = 0x129964u;
            goto label_129964;
        }
    }
    ctx->pc = 0x129940u;
label_129940:
    // 0x129940: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x129940u;
    SET_GPR_U32(ctx, 31, 0x129948u);
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x129940u, 0x129948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129948u;
label_129948:
    // 0x129948: 0xc0414e0  jal         func_105380
    ctx->pc = 0x129948u;
    SET_GPR_U32(ctx, 31, 0x129950u);
    ctx->pc = 0x12994Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129948u;
    // 0x12994c: 0x8f849aa8  lw          $a0, -0x6558($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941352)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x129948u, 0x129950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129950u;
label_129950:
    // 0x129950: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x129950u;
    {
        const bool branch_taken_0x129950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129950u;
        // 0x129954: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129950) {
            ctx->pc = 0x129964u;
            goto label_129964;
        }
    }
    ctx->pc = 0x129958u;
label_129958:
    // 0x129958: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x129958u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x12995c: 0xc04252a  jal         func_1094A8
    ctx->pc = 0x12995Cu;
    SET_GPR_U32(ctx, 31, 0x129964u);
    ctx->pc = 0x129960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12995Cu;
    // 0x129960: 0x2484b0e0  addiu       $a0, $a0, -0x4F20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1094A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1094A8u, 0x12995Cu, 0x129964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129964u;
label_129964:
    // 0x129964: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x129964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x129968: 0x3e00008  jr          $ra
    ctx->pc = 0x129968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12996Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129968u;
        // 0x12996c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129970u;
}
