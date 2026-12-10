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

// Function: sub_001D5C40
// Address: 0x1d5c40 - 0x1d5ca0
void sub_001D5C40_0x1d5c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5C40_0x1d5c40");
#endif

    switch (ctx->pc) {
        case 0x1d5c5cu: goto label_1d5c5c;
        case 0x1d5c74u: goto label_1d5c74;
        case 0x1d5c8cu: goto label_1d5c8c;
        default: break;
    }

    ctx->pc = 0x1d5c40u;

    // 0x1d5c40: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D5C40u;
    {
        const bool branch_taken_0x1d5c40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5c40) {
            ctx->pc = 0x1D5C8Cu;
            goto label_1d5c8c;
        }
    }
    ctx->pc = 0x1D5C48u;
    // 0x1d5c48: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x1d5c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5c4c: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x1d5c4cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5c50: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1D5C50u;
    {
        const bool branch_taken_0x1d5c50 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5c50) {
            ctx->pc = 0x1D5C74u;
            goto label_1d5c74;
        }
    }
    ctx->pc = 0x1D5C58u;
    // 0x1d5c58: 0xe48c001c  swc1        $f12, 0x1C($a0)
    ctx->pc = 0x1d5c58u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
label_1d5c5c:
    // 0x1d5c5c: 0xe48d0020  swc1        $f13, 0x20($a0)
    ctx->pc = 0x1d5c5cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x1d5c60: 0x90830074  lbu         $v1, 0x74($a0)
    ctx->pc = 0x1d5c60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x1d5c64: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1d5c64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1d5c68: 0xa0830074  sb          $v1, 0x74($a0)
    ctx->pc = 0x1d5c68u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 116), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d5c6c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D5C6Cu;
    {
        const bool branch_taken_0x1d5c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5c6c) {
            ctx->pc = 0x1D5C8Cu;
            goto label_1d5c8c;
        }
    }
    ctx->pc = 0x1D5C74u;
label_1d5c74:
    // 0x1d5c74: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x1d5c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5c78: 0x460d0032  c.eq.s      $f0, $f13
    ctx->pc = 0x1d5c78u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5c7c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5C7Cu;
    {
        const bool branch_taken_0x1d5c7c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5c7c) {
            ctx->pc = 0x1D5C8Cu;
            goto label_1d5c8c;
        }
    }
    ctx->pc = 0x1D5C84u;
    // 0x1d5c84: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1D5C84u;
    {
        const bool branch_taken_0x1d5c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5C84u;
        // 0x1d5c88: 0xe48c001c  swc1        $f12, 0x1C($a0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5c84) {
            ctx->pc = 0x1D5C5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5c5c;
        }
    }
    ctx->pc = 0x1D5C8Cu;
label_1d5c8c:
    // 0x1d5c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5C94u;
    // 0x1d5c94: 0x0  nop
    ctx->pc = 0x1d5c94u;
    // NOP
    // 0x1d5c98: 0x0  nop
    ctx->pc = 0x1d5c98u;
    // NOP
    // 0x1d5c9c: 0x0  nop
    ctx->pc = 0x1d5c9cu;
    // NOP
    ctx->pc = 0x1d5ca0u;
}
