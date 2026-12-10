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

// Function: sub_0019FB90
// Address: 0x19fb90 - 0x19fbf0
void sub_0019FB90_0x19fb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FB90_0x19fb90");
#endif

    switch (ctx->pc) {
        case 0x19fbacu: goto label_19fbac;
        case 0x19fbc8u: goto label_19fbc8;
        case 0x19fbd0u: goto label_19fbd0;
        case 0x19fbdcu: goto label_19fbdc;
        case 0x19fbe8u: goto label_19fbe8;
        default: break;
    }

    ctx->pc = 0x19fb90u;

    // 0x19fb90: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19fb90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fb94: 0x0  nop
    ctx->pc = 0x19fb94u;
    // NOP
    // 0x19fb98: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x19fb98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19fb9c: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x19FB9Cu;
    {
        const bool branch_taken_0x19fb9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19fb9c) {
            ctx->pc = 0x19FBD0u;
            goto label_19fbd0;
        }
    }
    ctx->pc = 0x19FBA4u;
    // 0x19fba4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19fba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19fba8: 0xe46c00a8  swc1        $f12, 0xA8($v1)
    ctx->pc = 0x19fba8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5000A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5000A8u, _value); } while (0); }
label_19fbac:
    // 0x19fbac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19fbacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fbb0: 0x0  nop
    ctx->pc = 0x19fbb0u;
    // NOP
    // 0x19fbb4: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x19fbb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19fbb8: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x19FBB8u;
    {
        const bool branch_taken_0x19fbb8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19fbb8) {
            ctx->pc = 0x19FBDCu;
            goto label_19fbdc;
        }
    }
    ctx->pc = 0x19FBC0u;
    // 0x19fbc0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19fbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19fbc4: 0xe46d00ac  swc1        $f13, 0xAC($v1)
    ctx->pc = 0x19fbc4u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5000ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5000ACu, _value); } while (0); }
label_19fbc8:
    // 0x19fbc8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x19FBC8u;
    {
        const bool branch_taken_0x19fbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fbc8) {
            ctx->pc = 0x19FBE8u;
            goto label_19fbe8;
        }
    }
    ctx->pc = 0x19FBD0u;
label_19fbd0:
    // 0x19fbd0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19fbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19fbd4: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x19FBD4u;
    {
        const bool branch_taken_0x19fbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FBD4u;
        // 0x19fbd8: 0xe46000a8  swc1        $f0, 0xA8($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fbd4) {
            ctx->pc = 0x19FBACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fbac;
        }
    }
    ctx->pc = 0x19FBDCu;
label_19fbdc:
    // 0x19fbdc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19fbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19fbe0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x19FBE0u;
    {
        const bool branch_taken_0x19fbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FBE0u;
        // 0x19fbe4: 0xe46000ac  swc1        $f0, 0xAC($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fbe0) {
            ctx->pc = 0x19FBC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fbc8;
        }
    }
    ctx->pc = 0x19FBE8u;
label_19fbe8:
    // 0x19fbe8: 0x3e00008  jr          $ra
    ctx->pc = 0x19FBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FBE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FBF0u;
}
