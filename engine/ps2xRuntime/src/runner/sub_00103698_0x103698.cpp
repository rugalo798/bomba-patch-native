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

// Function: sub_00103698
// Address: 0x103698 - 0x1036f0
void sub_00103698_0x103698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103698_0x103698");
#endif

    switch (ctx->pc) {
        case 0x1036b4u: goto label_1036b4;
        default: break;
    }

    ctx->pc = 0x103698u;

    // 0x103698: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x103698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10369c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10369cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1036a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1036a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1036a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1036a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1036a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1036a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1036ac: 0xc040d38  jal         func_1034E0
    ctx->pc = 0x1036ACu;
    SET_GPR_U32(ctx, 31, 0x1036B4u);
    ctx->pc = 0x1036B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1036ACu;
    // 0x1036b0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034E0u, 0x1036ACu, 0x1036B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1036B4u;
label_1036b4:
    // 0x1036b4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1036b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1036b8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x1036b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x1036bc: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x1036bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x1036c0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x1036c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x1036c4: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x1036c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
    // 0x1036c8: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1036c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1036cc: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x1036ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x1036d0: 0x24820004  addiu       $v0, $a0, 0x4
    ctx->pc = 0x1036d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1036d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1036d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1036d8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1036d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1036dc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1036dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1036e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1036e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1036e4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1036e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1036e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1036E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1036ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1036E8u;
        // 0x1036ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1036E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1036F0u;
}
