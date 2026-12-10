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

// Function: sub_002CB8F0
// Address: 0x2cb8f0 - 0x2cb930
void sub_002CB8F0_0x2cb8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CB8F0_0x2cb8f0");
#endif

    switch (ctx->pc) {
        case 0x2cb904u: goto label_2cb904;
        default: break;
    }

    ctx->pc = 0x2cb8f0u;

    // 0x2cb8f0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x2cb8f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cb8f4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CB8F4u;
    {
        const bool branch_taken_0x2cb8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cb8f4) {
            ctx->pc = 0x2CB8F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB8F4u;
            // 0x2cb8f8: 0xc4830004  lwc1        $f3, 0x4($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB904u;
            goto label_2cb904;
        }
    }
    ctx->pc = 0x2CB8FCu;
    // 0x2cb8fc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2CB8FCu;
    {
        const bool branch_taken_0x2cb8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB8FCu;
        // 0x2cb900: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb8fc) {
            ctx->pc = 0x2CB924u;
            goto label_2cb924;
        }
    }
    ctx->pc = 0x2CB904u;
label_2cb904:
    // 0x2cb904: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2cb904u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb908: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x2cb908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2cb90c: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x2cb90cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2cb910: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x2cb910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cb914: 0xe4a30000  swc1        $f3, 0x0($a1)
    ctx->pc = 0x2cb914u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x2cb918: 0xe4a20004  swc1        $f2, 0x4($a1)
    ctx->pc = 0x2cb918u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x2cb91c: 0xe4a10008  swc1        $f1, 0x8($a1)
    ctx->pc = 0x2cb91cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x2cb920: 0xe4a0000c  swc1        $f0, 0xC($a1)
    ctx->pc = 0x2cb920u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
label_2cb924:
    // 0x2cb924: 0x3e00008  jr          $ra
    ctx->pc = 0x2CB924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CB924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CB92Cu;
    // 0x2cb92c: 0x0  nop
    ctx->pc = 0x2cb92cu;
    // NOP
    ctx->pc = 0x2cb930u;
}
