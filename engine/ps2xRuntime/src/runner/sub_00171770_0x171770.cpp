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

// Function: sub_00171770
// Address: 0x171770 - 0x1717d8
void sub_00171770_0x171770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171770_0x171770");
#endif

    switch (ctx->pc) {
        case 0x1717a8u: goto label_1717a8;
        default: break;
    }

    ctx->pc = 0x171770u;

    // 0x171770: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x171770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x171774: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x171774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x171778: 0x24633698  addiu       $v1, $v1, 0x3698
    ctx->pc = 0x171778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13976));
    // 0x17177c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x17177cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x373698u));
    // 0x171780: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x171780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x171784: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x171784u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x373698u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x373698u, _value); } while (0);
    // 0x171788: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x171788u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x373698u));
    // 0x17178c: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17178Cu;
    {
        const bool branch_taken_0x17178c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x171790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17178Cu;
        // 0x171790: 0x3c020037  lui         $v0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17178c) {
            ctx->pc = 0x17179Cu;
            goto label_17179c;
        }
    }
    ctx->pc = 0x171794u;
    // 0x171794: 0x24423690  addiu       $v0, $v0, 0x3690
    ctx->pc = 0x171794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13968));
    // 0x171798: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x171798u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_17179c:
    // 0x17179c: 0x3e00008  jr          $ra
    ctx->pc = 0x17179Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17179Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1717A4u;
    // 0x1717a4: 0x0  nop
    ctx->pc = 0x1717a4u;
    // NOP
label_1717a8:
    // 0x1717a8: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1717a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x1717ac: 0x24423698  addiu       $v0, $v0, 0x3698
    ctx->pc = 0x1717acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13976));
    // 0x1717b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1717b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x373698u));
    // 0x1717b4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1717b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1717b8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1717b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x373698u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x373698u, _value); } while (0);
    // 0x1717bc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1717bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x373698u));
    // 0x1717c0: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1717C0u;
    {
        const bool branch_taken_0x1717c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1717C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1717C0u;
        // 0x1717c4: 0x3c020037  lui         $v0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1717c0) {
            ctx->pc = 0x1717D0u;
            goto label_1717d0;
        }
    }
    ctx->pc = 0x1717C8u;
    // 0x1717c8: 0x24423690  addiu       $v0, $v0, 0x3690
    ctx->pc = 0x1717c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13968));
    // 0x1717cc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1717ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1717d0:
    // 0x1717d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1717D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1717D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1717D8u;
}
