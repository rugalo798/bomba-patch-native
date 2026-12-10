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

// Function: sub_001EA3E0
// Address: 0x1ea3e0 - 0x1ea430
void sub_001EA3E0_0x1ea3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA3E0_0x1ea3e0");
#endif

    switch (ctx->pc) {
        case 0x1ea418u: goto label_1ea418;
        default: break;
    }

    ctx->pc = 0x1ea3e0u;

    // 0x1ea3e0: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1EA3E0u;
    {
        const bool branch_taken_0x1ea3e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea3e0) {
            ctx->pc = 0x1EA418u;
            goto label_1ea418;
        }
    }
    ctx->pc = 0x1EA3E8u;
    // 0x1ea3e8: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x1EA3E8u;
    {
        const bool branch_taken_0x1ea3e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea3e8) {
            ctx->pc = 0x1EA418u;
            goto label_1ea418;
        }
    }
    ctx->pc = 0x1EA3F0u;
    // 0x1ea3f0: 0xc4830008  lwc1        $f3, 0x8($a0)
    ctx->pc = 0x1ea3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1ea3f4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1ea3f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea3f8: 0xc482000c  lwc1        $f2, 0xC($a0)
    ctx->pc = 0x1ea3f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ea3fc: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x1ea3fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea400: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x1ea400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea404: 0xe4a30000  swc1        $f3, 0x0($a1)
    ctx->pc = 0x1ea404u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1ea408: 0xe4a20004  swc1        $f2, 0x4($a1)
    ctx->pc = 0x1ea408u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x1ea40c: 0xe4a10008  swc1        $f1, 0x8($a1)
    ctx->pc = 0x1ea40cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x1ea410: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EA410u;
    {
        const bool branch_taken_0x1ea410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA410u;
        // 0x1ea414: 0xe4a0000c  swc1        $f0, 0xC($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea410) {
            ctx->pc = 0x1EA41Cu;
            goto label_1ea41c;
        }
    }
    ctx->pc = 0x1EA418u;
label_1ea418:
    // 0x1ea418: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ea418u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ea41c:
    // 0x1ea41c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA424u;
    // 0x1ea424: 0x0  nop
    ctx->pc = 0x1ea424u;
    // NOP
    // 0x1ea428: 0x0  nop
    ctx->pc = 0x1ea428u;
    // NOP
    // 0x1ea42c: 0x0  nop
    ctx->pc = 0x1ea42cu;
    // NOP
    ctx->pc = 0x1ea430u;
}
