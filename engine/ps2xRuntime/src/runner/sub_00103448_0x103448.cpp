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

// Function: sub_00103448
// Address: 0x103448 - 0x1034a0
void sub_00103448_0x103448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103448_0x103448");
#endif

    switch (ctx->pc) {
        case 0x103464u: goto label_103464;
        default: break;
    }

    ctx->pc = 0x103448u;

    // 0x103448: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x103448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10344c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10344cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x103450: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x103450u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103454: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x103454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x103458: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x103458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10345c: 0xc040cba  jal         func_1032E8
    ctx->pc = 0x10345Cu;
    SET_GPR_U32(ctx, 31, 0x103464u);
    ctx->pc = 0x103460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10345Cu;
    // 0x103460: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032E8u, 0x10345Cu, 0x103464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103464u;
label_103464:
    // 0x103464: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x103464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x103468: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x103468u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10346c: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x10346cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x103470: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x103470u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x103474: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x103474u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
    // 0x103478: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x103478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x10347c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x10347cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x103480: 0x24820004  addiu       $v0, $a0, 0x4
    ctx->pc = 0x103480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x103484: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x103484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x103488: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x103488u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x10348c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10348cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x103490: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x103490u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x103494: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x103494u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x103498: 0x3e00008  jr          $ra
    ctx->pc = 0x103498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103498u;
        // 0x10349c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1034A0u;
}
