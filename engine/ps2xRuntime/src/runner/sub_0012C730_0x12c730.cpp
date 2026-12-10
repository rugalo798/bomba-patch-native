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

// Function: sub_0012C730
// Address: 0x12c730 - 0x12c790
void sub_0012C730_0x12c730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C730_0x12c730");
#endif

    ctx->pc = 0x12c730u;

    // 0x12c730: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x12c730u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x12c734: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x12c734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x12c738: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x12c738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c73c: 0xe48000a0  swc1        $f0, 0xA0($a0)
    ctx->pc = 0x12c73cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 160), bits); }
    // 0x12c740: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x12c740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c744: 0xe48000a4  swc1        $f0, 0xA4($a0)
    ctx->pc = 0x12c744u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 164), bits); }
    // 0x12c748: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x12c748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c74c: 0xe48000a8  swc1        $f0, 0xA8($a0)
    ctx->pc = 0x12c74cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 168), bits); }
    // 0x12c750: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x12c750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c754: 0xe48000b0  swc1        $f0, 0xB0($a0)
    ctx->pc = 0x12c754u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 176), bits); }
    // 0x12c758: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x12c758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c75c: 0xe48000b4  swc1        $f0, 0xB4($a0)
    ctx->pc = 0x12c75cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 180), bits); }
    // 0x12c760: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x12c760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c764: 0xe48000b8  swc1        $f0, 0xB8($a0)
    ctx->pc = 0x12c764u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 184), bits); }
    // 0x12c768: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x12c768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12c76c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x12c76cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c770: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x12c770u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x12c774: 0xe48000c8  swc1        $f0, 0xC8($a0)
    ctx->pc = 0x12c774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 200), bits); }
    // 0x12c778: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x12c778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c77c: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x12c77cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x12c780: 0x3e00008  jr          $ra
    ctx->pc = 0x12C780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C780u;
        // 0x12c784: 0xe48000cc  swc1        $f0, 0xCC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 204), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C788u;
    // 0x12c788: 0x0  nop
    ctx->pc = 0x12c788u;
    // NOP
    // 0x12c78c: 0x0  nop
    ctx->pc = 0x12c78cu;
    // NOP
    ctx->pc = 0x12c790u;
}
