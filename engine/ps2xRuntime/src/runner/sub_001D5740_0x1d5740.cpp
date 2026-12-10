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

// Function: sub_001D5740
// Address: 0x1d5740 - 0x1d57e0
void sub_001D5740_0x1d5740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5740_0x1d5740");
#endif

    switch (ctx->pc) {
        case 0x1d5764u: goto label_1d5764;
        case 0x1d5784u: goto label_1d5784;
        case 0x1d57a0u: goto label_1d57a0;
        case 0x1d57b8u: goto label_1d57b8;
        case 0x1d57c0u: goto label_1d57c0;
        case 0x1d57d8u: goto label_1d57d8;
        default: break;
    }

    ctx->pc = 0x1d5740u;

    // 0x1d5740: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D5740u;
    {
        const bool branch_taken_0x1d5740 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5740) {
            ctx->pc = 0x1D5798u;
            goto label_1d5798;
        }
    }
    ctx->pc = 0x1D5748u;
    // 0x1d5748: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D5748u;
    {
        const bool branch_taken_0x1d5748 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5748) {
            ctx->pc = 0x1D5798u;
            goto label_1d5798;
        }
    }
    ctx->pc = 0x1D5750u;
    // 0x1d5750: 0xc481002c  lwc1        $f1, 0x2C($a0)
    ctx->pc = 0x1d5750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5754: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1d5754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5758: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d5758u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d575c: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x1D575Cu;
    {
        const bool branch_taken_0x1d575c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d575c) {
            ctx->pc = 0x1D5784u;
            goto label_1d5784;
        }
    }
    ctx->pc = 0x1D5764u;
label_1d5764:
    // 0x1d5764: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x1d5764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5768: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1d5768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d576c: 0xe481002c  swc1        $f1, 0x2C($a0)
    ctx->pc = 0x1d576cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
    // 0x1d5770: 0xe4800030  swc1        $f0, 0x30($a0)
    ctx->pc = 0x1d5770u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x1d5774: 0x90830074  lbu         $v1, 0x74($a0)
    ctx->pc = 0x1d5774u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x1d5778: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1d5778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1d577c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D577Cu;
    {
        const bool branch_taken_0x1d577c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D577Cu;
        // 0x1d5780: 0xa0830074  sb          $v1, 0x74($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 116), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d577c) {
            ctx->pc = 0x1D5798u;
            goto label_1d5798;
        }
    }
    ctx->pc = 0x1D5784u;
label_1d5784:
    // 0x1d5784: 0xc4810030  lwc1        $f1, 0x30($a0)
    ctx->pc = 0x1d5784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5788: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1d5788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d578c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d578cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5790: 0x4500fff4  bc1f        . + 4 + (-0xC << 2)
    ctx->pc = 0x1D5790u;
    {
        const bool branch_taken_0x1d5790 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5790) {
            ctx->pc = 0x1D5764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5764;
        }
    }
    ctx->pc = 0x1D5798u;
label_1d5798:
    // 0x1d5798: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D57A0u;
label_1d57a0:
    // 0x1d57a0: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D57A0u;
    {
        const bool branch_taken_0x1d57a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d57a0) {
            ctx->pc = 0x1D57D8u;
            goto label_1d57d8;
        }
    }
    ctx->pc = 0x1D57A8u;
    // 0x1d57a8: 0x90850075  lbu         $a1, 0x75($a0)
    ctx->pc = 0x1d57a8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 117)));
    // 0x1d57ac: 0x30a30010  andi        $v1, $a1, 0x10
    ctx->pc = 0x1d57acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x1d57b0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D57B0u;
    {
        const bool branch_taken_0x1d57b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d57b0) {
            ctx->pc = 0x1D57C0u;
            goto label_1d57c0;
        }
    }
    ctx->pc = 0x1D57B8u;
label_1d57b8:
    // 0x1d57b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D57B8u;
    {
        const bool branch_taken_0x1d57b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d57b8) {
            ctx->pc = 0x1D57D8u;
            goto label_1d57d8;
        }
    }
    ctx->pc = 0x1D57C0u;
label_1d57c0:
    // 0x1d57c0: 0x30a300ef  andi        $v1, $a1, 0xEF
    ctx->pc = 0x1d57c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)239);
    // 0x1d57c4: 0xa0830075  sb          $v1, 0x75($a0)
    ctx->pc = 0x1d57c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 117), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d57c8: 0x90830074  lbu         $v1, 0x74($a0)
    ctx->pc = 0x1d57c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x1d57cc: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1d57ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1d57d0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D57D0u;
    {
        const bool branch_taken_0x1d57d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D57D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D57D0u;
        // 0x1d57d4: 0xa0830074  sb          $v1, 0x74($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 116), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d57d0) {
            ctx->pc = 0x1D57B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d57b8;
        }
    }
    ctx->pc = 0x1D57D8u;
label_1d57d8:
    // 0x1d57d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D57D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D57D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D57E0u;
}
