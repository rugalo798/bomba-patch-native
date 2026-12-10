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

// Function: sub_001CE140
// Address: 0x1ce140 - 0x1ce1c0
void sub_001CE140_0x1ce140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE140_0x1ce140");
#endif

    switch (ctx->pc) {
        case 0x1ce164u: goto label_1ce164;
        case 0x1ce168u: goto label_1ce168;
        case 0x1ce180u: goto label_1ce180;
        case 0x1ce1b0u: goto label_1ce1b0;
        default: break;
    }

    ctx->pc = 0x1ce140u;

    // 0x1ce140: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1CE140u;
    {
        const bool branch_taken_0x1ce140 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce140) {
            ctx->pc = 0x1CE1B0u;
            goto label_1ce1b0;
        }
    }
    ctx->pc = 0x1CE148u;
    // 0x1ce148: 0x10a00019  beqz        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1CE148u;
    {
        const bool branch_taken_0x1ce148 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce148) {
            ctx->pc = 0x1CE1B0u;
            goto label_1ce1b0;
        }
    }
    ctx->pc = 0x1CE150u;
    // 0x1ce150: 0xc4810070  lwc1        $f1, 0x70($a0)
    ctx->pc = 0x1ce150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ce154: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1ce154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ce158: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1ce158u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ce15c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE15Cu;
    {
        const bool branch_taken_0x1ce15c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ce15c) {
            ctx->pc = 0x1CE180u;
            goto label_1ce180;
        }
    }
    ctx->pc = 0x1CE164u;
label_1ce164:
    // 0x1ce164: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x1ce164u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_1ce168:
    // 0x1ce168: 0x7c830070  sq          $v1, 0x70($a0)
    ctx->pc = 0x1ce168u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 112), GPR_VEC(ctx, 3));
    // 0x1ce16c: 0x908300a6  lbu         $v1, 0xA6($a0)
    ctx->pc = 0x1ce16cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 166)));
    // 0x1ce170: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1ce170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1ce174: 0xa08300a6  sb          $v1, 0xA6($a0)
    ctx->pc = 0x1ce174u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 166), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ce178: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1CE178u;
    {
        const bool branch_taken_0x1ce178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce178) {
            ctx->pc = 0x1CE1B0u;
            goto label_1ce1b0;
        }
    }
    ctx->pc = 0x1CE180u;
label_1ce180:
    // 0x1ce180: 0xc4810074  lwc1        $f1, 0x74($a0)
    ctx->pc = 0x1ce180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ce184: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1ce184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ce188: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1ce188u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ce18c: 0x4500fff5  bc1f        . + 4 + (-0xB << 2)
    ctx->pc = 0x1CE18Cu;
    {
        const bool branch_taken_0x1ce18c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ce18c) {
            ctx->pc = 0x1CE164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce164;
        }
    }
    ctx->pc = 0x1CE194u;
    // 0x1ce194: 0xc4810078  lwc1        $f1, 0x78($a0)
    ctx->pc = 0x1ce194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ce198: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x1ce198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ce19c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1ce19cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ce1a0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1CE1A0u;
    {
        const bool branch_taken_0x1ce1a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ce1a0) {
            ctx->pc = 0x1CE1B0u;
            goto label_1ce1b0;
        }
    }
    ctx->pc = 0x1CE1A8u;
    // 0x1ce1a8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1CE1A8u;
    {
        const bool branch_taken_0x1ce1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE1A8u;
        // 0x1ce1ac: 0x78a30000  lq          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce1a8) {
            ctx->pc = 0x1CE168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce168;
        }
    }
    ctx->pc = 0x1CE1B0u;
label_1ce1b0:
    // 0x1ce1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE1B8u;
    // 0x1ce1b8: 0x0  nop
    ctx->pc = 0x1ce1b8u;
    // NOP
    // 0x1ce1bc: 0x0  nop
    ctx->pc = 0x1ce1bcu;
    // NOP
    ctx->pc = 0x1ce1c0u;
}
