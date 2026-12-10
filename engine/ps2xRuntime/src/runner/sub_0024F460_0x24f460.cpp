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

// Function: sub_0024F460
// Address: 0x24f460 - 0x24f4d0
void sub_0024F460_0x24f460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F460_0x24f460");
#endif

    switch (ctx->pc) {
        case 0x24f470u: goto label_24f470;
        case 0x24f4b4u: goto label_24f4b4;
        case 0x24f4bcu: goto label_24f4bc;
        case 0x24f4c4u: goto label_24f4c4;
        default: break;
    }

    ctx->pc = 0x24f460u;

    // 0x24f460: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24f460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24f464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24f464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24f468: 0xc09562c  jal         func_2558B0
    ctx->pc = 0x24F468u;
    SET_GPR_U32(ctx, 31, 0x24F470u);
    ctx->pc = 0x24F46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F468u;
    // 0x24f46c: 0x27a4001c  addiu       $a0, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2558B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2558B0u, 0x24F468u, 0x24F470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F470u;
label_24f470:
    // 0x24f470: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f474: 0x8444c974  lh          $a0, -0x368C($v0)
    ctx->pc = 0x24f474u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56C974u));
    // 0x24f478: 0x4800010  bltz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x24F478u;
    {
        const bool branch_taken_0x24f478 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x24f478) {
            ctx->pc = 0x24F4BCu;
            goto label_24f4bc;
        }
    }
    ctx->pc = 0x24F480u;
    // 0x24f480: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f484: 0x8443c976  lh          $v1, -0x368A($v0)
    ctx->pc = 0x24f484u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56C976u));
    // 0x24f488: 0x460000c  bltz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x24F488u;
    {
        const bool branch_taken_0x24f488 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x24f488) {
            ctx->pc = 0x24F4BCu;
            goto label_24f4bc;
        }
    }
    ctx->pc = 0x24F490u;
    // 0x24f490: 0x87a2001c  lh          $v0, 0x1C($sp)
    ctx->pc = 0x24f490u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x24f494: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x24f494u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x24f498: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x24F498u;
    {
        const bool branch_taken_0x24f498 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f498) {
            ctx->pc = 0x24F4BCu;
            goto label_24f4bc;
        }
    }
    ctx->pc = 0x24F4A0u;
    // 0x24f4a0: 0x87a2001e  lh          $v0, 0x1E($sp)
    ctx->pc = 0x24f4a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x24f4a4: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x24f4a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x24f4a8: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x24F4A8u;
    {
        const bool branch_taken_0x24f4a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f4a8) {
            ctx->pc = 0x24F4BCu;
            goto label_24f4bc;
        }
    }
    ctx->pc = 0x24F4B0u;
    // 0x24f4b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24f4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24f4b4:
    // 0x24f4b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24F4B4u;
    {
        const bool branch_taken_0x24f4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F4B4u;
        // 0x24f4b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f4b4) {
            ctx->pc = 0x24F4C4u;
            goto label_24f4c4;
        }
    }
    ctx->pc = 0x24F4BCu;
label_24f4bc:
    // 0x24f4bc: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x24F4BCu;
    {
        const bool branch_taken_0x24f4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F4BCu;
        // 0x24f4c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f4bc) {
            ctx->pc = 0x24F4B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f4b4;
        }
    }
    ctx->pc = 0x24F4C4u;
label_24f4c4:
    // 0x24f4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x24F4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F4C4u;
        // 0x24f4c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F4CCu;
    // 0x24f4cc: 0x0  nop
    ctx->pc = 0x24f4ccu;
    // NOP
    ctx->pc = 0x24f4d0u;
}
