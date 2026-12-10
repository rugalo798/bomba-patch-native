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

// Function: sub_001E57C0
// Address: 0x1e57c0 - 0x1e58a0
void sub_001E57C0_0x1e57c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E57C0_0x1e57c0");
#endif

    switch (ctx->pc) {
        case 0x1e57d4u: goto label_1e57d4;
        case 0x1e57f0u: goto label_1e57f0;
        case 0x1e57f4u: goto label_1e57f4;
        case 0x1e581cu: goto label_1e581c;
        case 0x1e5824u: goto label_1e5824;
        case 0x1e5838u: goto label_1e5838;
        case 0x1e5840u: goto label_1e5840;
        case 0x1e5870u: goto label_1e5870;
        case 0x1e5898u: goto label_1e5898;
        default: break;
    }

    ctx->pc = 0x1e57c0u;

    // 0x1e57c0: 0x1080001d  beqz        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1E57C0u;
    {
        const bool branch_taken_0x1e57c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e57c0) {
            ctx->pc = 0x1E5838u;
            goto label_1e5838;
        }
    }
    ctx->pc = 0x1E57C8u;
    // 0x1e57c8: 0x10a0001b  beqz        $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1E57C8u;
    {
        const bool branch_taken_0x1e57c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e57c8) {
            ctx->pc = 0x1E5838u;
            goto label_1e5838;
        }
    }
    ctx->pc = 0x1E57D0u;
    // 0x1e57d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e57d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e57d4:
    // 0x1e57d4: 0x10600030  beqz        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1E57D4u;
    {
        const bool branch_taken_0x1e57d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e57d4) {
            ctx->pc = 0x1E5898u;
            goto label_1e5898;
        }
    }
    ctx->pc = 0x1E57DCu;
    // 0x1e57dc: 0xc4810110  lwc1        $f1, 0x110($a0)
    ctx->pc = 0x1e57dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e57e0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1e57e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e57e4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e57e4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e57e8: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x1E57E8u;
    {
        const bool branch_taken_0x1e57e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e57e8) {
            ctx->pc = 0x1E5840u;
            goto label_1e5840;
        }
    }
    ctx->pc = 0x1E57F0u;
label_1e57f0:
    // 0x1e57f0: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x1e57f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_1e57f4:
    // 0x1e57f4: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x1e57f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e57f8: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x1e57f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e57fc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1e57fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e5800: 0xe4830110  swc1        $f3, 0x110($a0)
    ctx->pc = 0x1e5800u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 272), bits); }
    // 0x1e5804: 0xe4820114  swc1        $f2, 0x114($a0)
    ctx->pc = 0x1e5804u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 276), bits); }
    // 0x1e5808: 0xe4800118  swc1        $f0, 0x118($a0)
    ctx->pc = 0x1e5808u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 280), bits); }
    // 0x1e580c: 0xc4800110  lwc1        $f0, 0x110($a0)
    ctx->pc = 0x1e580cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5810: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5810u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5814: 0x45010016  bc1t        . + 4 + (0x16 << 2)
    ctx->pc = 0x1E5814u;
    {
        const bool branch_taken_0x1e5814 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5814) {
            ctx->pc = 0x1E5870u;
            goto label_1e5870;
        }
    }
    ctx->pc = 0x1E581Cu;
label_1e581c:
    // 0x1e581c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e581cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5820: 0xa0830120  sb          $v1, 0x120($a0)
    ctx->pc = 0x1e5820u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 288), (uint8_t)GPR_U32(ctx, 3));
label_1e5824:
    // 0x1e5824: 0x9083011e  lbu         $v1, 0x11E($a0)
    ctx->pc = 0x1e5824u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 286)));
    // 0x1e5828: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e5828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e582c: 0xa083011e  sb          $v1, 0x11E($a0)
    ctx->pc = 0x1e582cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 286), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e5830: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1E5830u;
    {
        const bool branch_taken_0x1e5830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5830) {
            ctx->pc = 0x1E5898u;
            goto label_1e5898;
        }
    }
    ctx->pc = 0x1E5838u;
label_1e5838:
    // 0x1e5838: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1E5838u;
    {
        const bool branch_taken_0x1e5838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5838u;
        // 0x1e583c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5838) {
            ctx->pc = 0x1E57D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e57d4;
        }
    }
    ctx->pc = 0x1E5840u;
label_1e5840:
    // 0x1e5840: 0xc4810114  lwc1        $f1, 0x114($a0)
    ctx->pc = 0x1e5840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5844: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1e5844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5848: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5848u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e584c: 0x4500ffe8  bc1f        . + 4 + (-0x18 << 2)
    ctx->pc = 0x1E584Cu;
    {
        const bool branch_taken_0x1e584c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e584c) {
            ctx->pc = 0x1E57F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e57f0;
        }
    }
    ctx->pc = 0x1E5854u;
    // 0x1e5854: 0xc4810118  lwc1        $f1, 0x118($a0)
    ctx->pc = 0x1e5854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5858: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x1e5858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e585c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e585cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5860: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x1E5860u;
    {
        const bool branch_taken_0x1e5860 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5860) {
            ctx->pc = 0x1E5898u;
            goto label_1e5898;
        }
    }
    ctx->pc = 0x1E5868u;
    // 0x1e5868: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1E5868u;
    {
        const bool branch_taken_0x1e5868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5868u;
        // 0x1e586c: 0xc4a30000  lwc1        $f3, 0x0($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5868) {
            ctx->pc = 0x1E57F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e57f4;
        }
    }
    ctx->pc = 0x1E5870u;
label_1e5870:
    // 0x1e5870: 0xc4800114  lwc1        $f0, 0x114($a0)
    ctx->pc = 0x1e5870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5874: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5874u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5878: 0x4500ffe8  bc1f        . + 4 + (-0x18 << 2)
    ctx->pc = 0x1E5878u;
    {
        const bool branch_taken_0x1e5878 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5878) {
            ctx->pc = 0x1E581Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e581c;
        }
    }
    ctx->pc = 0x1E5880u;
    // 0x1e5880: 0xc4800118  lwc1        $f0, 0x118($a0)
    ctx->pc = 0x1e5880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5884: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5884u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5888: 0x4500ffe4  bc1f        . + 4 + (-0x1C << 2)
    ctx->pc = 0x1E5888u;
    {
        const bool branch_taken_0x1e5888 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5888) {
            ctx->pc = 0x1E581Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e581c;
        }
    }
    ctx->pc = 0x1E5890u;
    // 0x1e5890: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1E5890u;
    {
        const bool branch_taken_0x1e5890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5890u;
        // 0x1e5894: 0xa0800120  sb          $zero, 0x120($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 288), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5890) {
            ctx->pc = 0x1E5824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5824;
        }
    }
    ctx->pc = 0x1E5898u;
label_1e5898:
    // 0x1e5898: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E58A0u;
}
