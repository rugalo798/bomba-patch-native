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

// Function: sub_002DFF90
// Address: 0x2dff90 - 0x2e0010
void sub_002DFF90_0x2dff90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DFF90_0x2dff90");
#endif

    switch (ctx->pc) {
        case 0x2dffb0u: goto label_2dffb0;
        case 0x2dffdcu: goto label_2dffdc;
        case 0x2dfff8u: goto label_2dfff8;
        case 0x2e0000u: goto label_2e0000;
        default: break;
    }

    ctx->pc = 0x2dff90u;

    // 0x2dff90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2dff90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2dff94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2dff94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2dff98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2dff98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2dff9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2dff9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dffa0: 0x52000017  beql        $s0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x2DFFA0u;
    {
        const bool branch_taken_0x2dffa0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dffa0) {
            ctx->pc = 0x2DFFA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DFFA0u;
            // 0x2dffa4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0000u;
            goto label_2e0000;
        }
    }
    ctx->pc = 0x2DFFA8u;
    // 0x2dffa8: 0xc0b65e0  jal         func_2D9780
    ctx->pc = 0x2DFFA8u;
    SET_GPR_U32(ctx, 31, 0x2DFFB0u);
    ctx->pc = 0x2DFFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFFA8u;
    // 0x2dffac: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9780u, 0x2DFFA8u, 0x2DFFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFFB0u;
label_2dffb0:
    // 0x2dffb0: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x2DFFB0u;
    {
        const bool branch_taken_0x2dffb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dffb0) {
            ctx->pc = 0x2DFFB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DFFB0u;
            // 0x2dffb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0000u;
            goto label_2e0000;
        }
    }
    ctx->pc = 0x2DFFB8u;
    // 0x2dffb8: 0xc602000c  lwc1        $f2, 0xC($s0)
    ctx->pc = 0x2dffb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2dffbc: 0x3c0241b0  lui         $v0, 0x41B0
    ctx->pc = 0x2dffbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16816 << 16));
    // 0x2dffc0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2dffc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2dffc4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2dffc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dffc8: 0x0  nop
    ctx->pc = 0x2dffc8u;
    // NOP
    // 0x2dffcc: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2dffccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2dffd0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2dffd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dffd4: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x2DFFD4u;
    {
        const bool branch_taken_0x2dffd4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DFFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFFD4u;
        // 0x2dffd8: 0xe601000c  swc1        $f1, 0xC($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dffd4) {
            ctx->pc = 0x2DFFF8u;
            goto label_2dfff8;
        }
    }
    ctx->pc = 0x2DFFDCu;
label_2dffdc:
    // 0x2dffdc: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x2dffdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dffe0: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x2dffe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dffe4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x2dffe4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dffe8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2DFFE8u;
    {
        const bool branch_taken_0x2dffe8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dffe8) {
            ctx->pc = 0x2DFFECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DFFE8u;
            // 0x2dffec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0000u;
            goto label_2e0000;
        }
    }
    ctx->pc = 0x2DFFF0u;
    // 0x2dfff0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2DFFF0u;
    {
        const bool branch_taken_0x2dfff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFFF0u;
        // 0x2dfff4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfff0) {
            ctx->pc = 0x2E0000u;
            goto label_2e0000;
        }
    }
    ctx->pc = 0x2DFFF8u;
label_2dfff8:
    // 0x2dfff8: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2DFFF8u;
    {
        const bool branch_taken_0x2dfff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFFF8u;
        // 0x2dfffc: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfff8) {
            ctx->pc = 0x2DFFDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dffdc;
        }
    }
    ctx->pc = 0x2E0000u;
label_2e0000:
    // 0x2e0000: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e0000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e0004: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e0004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e0008: 0x3e00008  jr          $ra
    ctx->pc = 0x2E0008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0008u;
        // 0x2e000c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E0010u;
}
