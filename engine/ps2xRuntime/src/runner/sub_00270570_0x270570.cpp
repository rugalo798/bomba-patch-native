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

// Function: sub_00270570
// Address: 0x270570 - 0x2705d0
void sub_00270570_0x270570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00270570_0x270570");
#endif

    switch (ctx->pc) {
        case 0x2705b4u: goto label_2705b4;
        case 0x2705bcu: goto label_2705bc;
        default: break;
    }

    ctx->pc = 0x270570u;

    // 0x270570: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x270570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x270574: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x270574u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x270578: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x270578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27057c: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x27057cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x270580: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x270580u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x270584: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x270584u;
    {
        const bool branch_taken_0x270584 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x270584) {
            ctx->pc = 0x2705B4u;
            goto label_2705b4;
        }
    }
    ctx->pc = 0x27058Cu;
    // 0x27058c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x27058cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x270590: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x270590u;
    {
        const bool branch_taken_0x270590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x270590) {
            ctx->pc = 0x2705BCu;
            goto label_2705bc;
        }
    }
    ctx->pc = 0x270598u;
    // 0x270598: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x270598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27059c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x27059cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2705a0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x2705A0u;
    {
        const bool branch_taken_0x2705a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2705A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2705A0u;
        // 0x2705a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2705a0) {
            ctx->pc = 0x2705C0u;
            goto label_2705c0;
        }
    }
    ctx->pc = 0x2705A8u;
    // 0x2705a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2705a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2705ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2705ACu;
    {
        const bool branch_taken_0x2705ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2705ac) {
            ctx->pc = 0x2705C0u;
            goto label_2705c0;
        }
    }
    ctx->pc = 0x2705B4u;
label_2705b4:
    // 0x2705b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2705B4u;
    {
        const bool branch_taken_0x2705b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2705B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2705B4u;
        // 0x2705b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2705b4) {
            ctx->pc = 0x2705C0u;
            goto label_2705c0;
        }
    }
    ctx->pc = 0x2705BCu;
label_2705bc:
    // 0x2705bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2705bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2705c0:
    // 0x2705c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2705C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2705C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2705C8u;
    // 0x2705c8: 0x0  nop
    ctx->pc = 0x2705c8u;
    // NOP
    // 0x2705cc: 0x0  nop
    ctx->pc = 0x2705ccu;
    // NOP
    ctx->pc = 0x2705d0u;
}
