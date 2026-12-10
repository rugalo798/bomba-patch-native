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

// Function: sub_001DB4F0
// Address: 0x1db4f0 - 0x1db5a0
void sub_001DB4F0_0x1db4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB4F0_0x1db4f0");
#endif

    ctx->pc = 0x1db4f0u;

    // 0x1db4f0: 0x10800026  beqz        $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1DB4F0u;
    {
        const bool branch_taken_0x1db4f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db4f0) {
            ctx->pc = 0x1DB58Cu;
            goto label_1db58c;
        }
    }
    ctx->pc = 0x1DB4F8u;
    // 0x1db4f8: 0x10a00024  beqz        $a1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1DB4F8u;
    {
        const bool branch_taken_0x1db4f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db4f8) {
            ctx->pc = 0x1DB58Cu;
            goto label_1db58c;
        }
    }
    ctx->pc = 0x1DB500u;
    // 0x1db500: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1db500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db504: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1db504u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1db508: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x1db508u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x1db50c: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1db50cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db510: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x1db510u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x1db514: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x1db514u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x1db518: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x1db518u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
    // 0x1db51c: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x1db51cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1db520: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x1db520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db524: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1db524u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1db528: 0xe4800020  swc1        $f0, 0x20($a0)
    ctx->pc = 0x1db528u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x1db52c: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x1db52cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db530: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x1db530u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x1db534: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x1db534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db538: 0xe4800028  swc1        $f0, 0x28($a0)
    ctx->pc = 0x1db538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x1db53c: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x1db53cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db540: 0xe480002c  swc1        $f0, 0x2C($a0)
    ctx->pc = 0x1db540u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
    // 0x1db544: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x1db544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db548: 0xe4800030  swc1        $f0, 0x30($a0)
    ctx->pc = 0x1db548u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x1db54c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1db54cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1db550: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1db550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db554: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1db554u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1db558: 0xe4800034  swc1        $f0, 0x34($a0)
    ctx->pc = 0x1db558u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x1db55c: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x1db55cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db560: 0xe4800038  swc1        $f0, 0x38($a0)
    ctx->pc = 0x1db560u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
    // 0x1db564: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x1db564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db568: 0xe480003c  swc1        $f0, 0x3C($a0)
    ctx->pc = 0x1db568u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
    // 0x1db56c: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x1db56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db570: 0xe4800040  swc1        $f0, 0x40($a0)
    ctx->pc = 0x1db570u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 64), bits); }
    // 0x1db574: 0xc4800034  lwc1        $f0, 0x34($a0)
    ctx->pc = 0x1db574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db578: 0xe4800044  swc1        $f0, 0x44($a0)
    ctx->pc = 0x1db578u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 68), bits); }
    // 0x1db57c: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x1db57cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db580: 0xe4800048  swc1        $f0, 0x48($a0)
    ctx->pc = 0x1db580u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 72), bits); }
    // 0x1db584: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x1db584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db588: 0xe480004c  swc1        $f0, 0x4C($a0)
    ctx->pc = 0x1db588u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 76), bits); }
label_1db58c:
    // 0x1db58c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB594u;
    // 0x1db594: 0x0  nop
    ctx->pc = 0x1db594u;
    // NOP
    // 0x1db598: 0x0  nop
    ctx->pc = 0x1db598u;
    // NOP
    // 0x1db59c: 0x0  nop
    ctx->pc = 0x1db59cu;
    // NOP
    ctx->pc = 0x1db5a0u;
}
