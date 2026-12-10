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

// Function: sub_002312A0
// Address: 0x2312a0 - 0x231300
void sub_002312A0_0x2312a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002312A0_0x2312a0");
#endif

    switch (ctx->pc) {
        case 0x2312b0u: goto label_2312b0;
        case 0x2312c0u: goto label_2312c0;
        case 0x2312d0u: goto label_2312d0;
        case 0x2312e0u: goto label_2312e0;
        default: break;
    }

    ctx->pc = 0x2312a0u;

    // 0x2312a0: 0x93829d3c  lbu         $v0, -0x62C4($gp)
    ctx->pc = 0x2312a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942012)));
    // 0x2312a4: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x2312a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x2312a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2312A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2312ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2312A8u;
        // 0x2312ac: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2312A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2312B0u;
label_2312b0:
    // 0x2312b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2312b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2312b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2312b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2312b8: 0xc098720  jal         func_261C80
    ctx->pc = 0x2312B8u;
    SET_GPR_U32(ctx, 31, 0x2312C0u);
    ctx->pc = 0x261C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261C80u, 0x2312B8u, 0x2312C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2312C0u;
label_2312c0:
    // 0x2312c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2312c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2312c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2312c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2312c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2312C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2312CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2312C8u;
        // 0x2312cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2312C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2312D0u;
label_2312d0:
    // 0x2312d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2312d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2312d4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2312d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2312d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2312D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2312DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2312D8u;
        // 0x2312dc: 0xa064c2cd  sb          $a0, -0x3D33($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294951629), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2312D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2312E0u;
label_2312e0:
    // 0x2312e0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2312e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2312e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2312E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2312E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2312E4u;
        // 0x2312e8: 0x9042c2c3  lbu         $v0, -0x3D3D($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294951619)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2312E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2312ECu;
    // 0x2312ec: 0x0  nop
    ctx->pc = 0x2312ecu;
    // NOP
    // 0x2312f0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2312f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2312f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2312F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2312F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2312F4u;
        // 0x2312f8: 0x9042c2c2  lbu         $v0, -0x3D3E($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294951618)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2312F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2312FCu;
    // 0x2312fc: 0x0  nop
    ctx->pc = 0x2312fcu;
    // NOP
    ctx->pc = 0x231300u;
}
