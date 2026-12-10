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

// Function: sub_0010F488
// Address: 0x10f488 - 0x10f4f8
void sub_0010F488_0x10f488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F488_0x10f488");
#endif

    switch (ctx->pc) {
        case 0x10f4c4u: goto label_10f4c4;
        case 0x10f4d4u: goto label_10f4d4;
        case 0x10f4e8u: goto label_10f4e8;
        default: break;
    }

    ctx->pc = 0x10f488u;

    // 0x10f488: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x10f488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x10f48c: 0x3c05003a  lui         $a1, 0x3A
    ctx->pc = 0x10f48cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)58 << 16));
    // 0x10f490: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x10f490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x10f494: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x10f494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10f498: 0x24426d50  addiu       $v0, $v0, 0x6D50
    ctx->pc = 0x10f498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27984));
    // 0x10f49c: 0x24a56d60  addiu       $a1, $a1, 0x6D60
    ctx->pc = 0x10f49cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28000));
    // 0x10f4a0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x10f4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x10f4a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10f4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f4a8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x10f4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x10f4ac: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x10f4acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x10f4b0: 0xafa50034  sw          $a1, 0x34($sp)
    ctx->pc = 0x10f4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 5));
    // 0x10f4b4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x10f4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x10f4b8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x10f4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x10f4bc: 0xc0414d8  jal         func_105360
    ctx->pc = 0x10F4BCu;
    SET_GPR_U32(ctx, 31, 0x10F4C4u);
    ctx->pc = 0x10F4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F4BCu;
    // 0x10f4c0: 0xafa30024  sw          $v1, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x10F4BCu, 0x10F4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F4C4u;
label_10f4c4:
    // 0x10f4c4: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x10f4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x10f4c8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x10f4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x10f4cc: 0xc0414d8  jal         func_105360
    ctx->pc = 0x10F4CCu;
    SET_GPR_U32(ctx, 31, 0x10F4D4u);
    ctx->pc = 0x10F4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F4CCu;
    // 0x10f4d0: 0xac6242a0  sw          $v0, 0x42A0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 17056), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x10F4CCu, 0x10F4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F4D4u;
label_10f4d4:
    // 0x10f4d4: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x10f4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x10f4d8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x10f4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10f4dc: 0xac6242a4  sw          $v0, 0x42A4($v1)
    ctx->pc = 0x10f4dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3542A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3542A4u, _value); } while (0);
    // 0x10f4e0: 0x3e00008  jr          $ra
    ctx->pc = 0x10F4E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F4E0u;
        // 0x10f4e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F4E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F4E8u;
label_10f4e8:
    // 0x10f4e8: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x10f4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x10f4ec: 0x3e00008  jr          $ra
    ctx->pc = 0x10F4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F4ECu;
        // 0x10f4f0: 0x8c6242a4  lw          $v0, 0x42A4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17060)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F4ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F4F4u;
    // 0x10f4f4: 0x0  nop
    ctx->pc = 0x10f4f4u;
    // NOP
    ctx->pc = 0x10f4f8u;
}
