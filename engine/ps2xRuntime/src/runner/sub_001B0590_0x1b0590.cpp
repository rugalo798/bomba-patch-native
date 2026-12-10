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

// Function: sub_001B0590
// Address: 0x1b0590 - 0x1b0600
void sub_001B0590_0x1b0590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0590_0x1b0590");
#endif

    switch (ctx->pc) {
        case 0x1b05b4u: goto label_1b05b4;
        case 0x1b05c0u: goto label_1b05c0;
        case 0x1b05d4u: goto label_1b05d4;
        case 0x1b05e0u: goto label_1b05e0;
        default: break;
    }

    ctx->pc = 0x1b0590u;

    // 0x1b0590: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b0590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b0594: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b0594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b0598: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b0598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b059c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b059cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b05a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b05a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b05a4: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B05A4u;
    {
        const bool branch_taken_0x1b05a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B05A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B05A4u;
        // 0x1b05a8: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b05a4) {
            ctx->pc = 0x1B05E8u;
            goto label_1b05e8;
        }
    }
    ctx->pc = 0x1B05ACu;
    // 0x1b05ac: 0xc076fbc  jal         func_1DBEF0
    ctx->pc = 0x1B05ACu;
    SET_GPR_U32(ctx, 31, 0x1B05B4u);
    ctx->pc = 0x1B05B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B05ACu;
    // 0x1b05b0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEF0u, 0x1B05ACu, 0x1B05B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B05B4u;
label_1b05b4:
    // 0x1b05b4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1b05b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b05b8: 0xc076fbc  jal         func_1DBEF0
    ctx->pc = 0x1B05B8u;
    SET_GPR_U32(ctx, 31, 0x1B05C0u);
    ctx->pc = 0x1B05BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B05B8u;
    // 0x1b05bc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEF0u, 0x1B05B8u, 0x1B05C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B05C0u;
label_1b05c0:
    // 0x1b05c0: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B05C0u;
    {
        const bool branch_taken_0x1b05c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b05c0) {
            ctx->pc = 0x1B05E8u;
            goto label_1b05e8;
        }
    }
    ctx->pc = 0x1B05C8u;
    // 0x1b05c8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b05c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b05cc: 0xc076fac  jal         func_1DBEB0
    ctx->pc = 0x1B05CCu;
    SET_GPR_U32(ctx, 31, 0x1B05D4u);
    ctx->pc = 0x1B05D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B05CCu;
    // 0x1b05d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEB0u, 0x1B05CCu, 0x1B05D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B05D4u;
label_1b05d4:
    // 0x1b05d4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1b05d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b05d8: 0xc076fac  jal         func_1DBEB0
    ctx->pc = 0x1B05D8u;
    SET_GPR_U32(ctx, 31, 0x1B05E0u);
    ctx->pc = 0x1B05DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B05D8u;
    // 0x1b05dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEB0u, 0x1B05D8u, 0x1B05E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B05E0u;
label_1b05e0:
    // 0x1b05e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b05e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b05e4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x1b05e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_1b05e8:
    // 0x1b05e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b05e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b05ec: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b05ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b05f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b05f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b05f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B05F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B05F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B05F4u;
        // 0x1b05f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B05F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B05FCu;
    // 0x1b05fc: 0x0  nop
    ctx->pc = 0x1b05fcu;
    // NOP
    ctx->pc = 0x1b0600u;
}
