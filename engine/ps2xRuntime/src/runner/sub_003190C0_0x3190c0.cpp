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

// Function: sub_003190C0
// Address: 0x3190c0 - 0x319120
void sub_003190C0_0x3190c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003190C0_0x3190c0");
#endif

    ctx->pc = 0x3190c0u;

    // 0x3190c0: 0x3c0245d0  lui         $v0, 0x45D0
    ctx->pc = 0x3190c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17872 << 16));
    // 0x3190c4: 0x3443c800  ori         $v1, $v0, 0xC800
    ctx->pc = 0x3190c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x3190c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x3190c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3190cc: 0x0  nop
    ctx->pc = 0x3190ccu;
    // NOP
    // 0x3190d0: 0x46006836  c.le.s      $f13, $f0
    ctx->pc = 0x3190d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3190d4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x3190D4u;
    {
        const bool branch_taken_0x3190d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x3190D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3190D4u;
        // 0x3190d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3190d4) {
            ctx->pc = 0x3190E0u;
            goto label_3190e0;
        }
    }
    ctx->pc = 0x3190DCu;
    // 0x3190dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3190dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3190e0:
    // 0x3190e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3190E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3190E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3190E8u;
    // 0x3190e8: 0x0  nop
    ctx->pc = 0x3190e8u;
    // NOP
    // 0x3190ec: 0x0  nop
    ctx->pc = 0x3190ecu;
    // NOP
    // 0x3190f0: 0x3c0245f8  lui         $v0, 0x45F8
    ctx->pc = 0x3190f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17912 << 16));
    // 0x3190f4: 0x3443c800  ori         $v1, $v0, 0xC800
    ctx->pc = 0x3190f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x3190f8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x3190f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3190fc: 0x0  nop
    ctx->pc = 0x3190fcu;
    // NOP
    // 0x319100: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x319100u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x319104: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x319104u;
    {
        const bool branch_taken_0x319104 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x319108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319104u;
        // 0x319108: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319104) {
            ctx->pc = 0x319110u;
            goto label_319110;
        }
    }
    ctx->pc = 0x31910Cu;
    // 0x31910c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31910cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_319110:
    // 0x319110: 0x3e00008  jr          $ra
    ctx->pc = 0x319110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x319118u;
    // 0x319118: 0x0  nop
    ctx->pc = 0x319118u;
    // NOP
    // 0x31911c: 0x0  nop
    ctx->pc = 0x31911cu;
    // NOP
    ctx->pc = 0x319120u;
}
