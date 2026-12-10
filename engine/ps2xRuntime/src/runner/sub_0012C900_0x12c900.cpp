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

// Function: sub_0012C900
// Address: 0x12c900 - 0x12c970
void sub_0012C900_0x12c900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C900_0x12c900");
#endif

    ctx->pc = 0x12c900u;

    // 0x12c900: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x12c900u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x12c904: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x12c904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x12c908: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12c908u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12c90c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x12c90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x12c910: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x12c910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c914: 0xe4800080  swc1        $f0, 0x80($a0)
    ctx->pc = 0x12c914u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 128), bits); }
    // 0x12c918: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x12c918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c91c: 0xe4800084  swc1        $f0, 0x84($a0)
    ctx->pc = 0x12c91cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 132), bits); }
    // 0x12c920: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x12c920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c924: 0xe4800088  swc1        $f0, 0x88($a0)
    ctx->pc = 0x12c924u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 136), bits); }
    // 0x12c928: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x12c928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c92c: 0xe480008c  swc1        $f0, 0x8C($a0)
    ctx->pc = 0x12c92cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 140), bits); }
    // 0x12c930: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x12c930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c934: 0xe4800090  swc1        $f0, 0x90($a0)
    ctx->pc = 0x12c934u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 144), bits); }
    // 0x12c938: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x12c938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c93c: 0xe4800094  swc1        $f0, 0x94($a0)
    ctx->pc = 0x12c93cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 148), bits); }
    // 0x12c940: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x12c940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c944: 0xe4800098  swc1        $f0, 0x98($a0)
    ctx->pc = 0x12c944u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 152), bits); }
    // 0x12c948: 0xc4600024  lwc1        $f0, 0x24($v1)
    ctx->pc = 0x12c948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c94c: 0xe480009c  swc1        $f0, 0x9C($a0)
    ctx->pc = 0x12c94cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 156), bits); }
    // 0x12c950: 0xc4610014  lwc1        $f1, 0x14($v1)
    ctx->pc = 0x12c950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12c954: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x12c954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c958: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x12c958u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x12c95c: 0xe48000c0  swc1        $f0, 0xC0($a0)
    ctx->pc = 0x12c95cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 192), bits); }
    // 0x12c960: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x12c960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c964: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x12c964u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x12c968: 0x3e00008  jr          $ra
    ctx->pc = 0x12C968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C968u;
        // 0x12c96c: 0xe48000c4  swc1        $f0, 0xC4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 196), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C970u;
}
