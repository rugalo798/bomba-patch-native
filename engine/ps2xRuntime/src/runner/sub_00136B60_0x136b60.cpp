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

// Function: sub_00136B60
// Address: 0x136b60 - 0x136be0
void sub_00136B60_0x136b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136B60_0x136b60");
#endif

    switch (ctx->pc) {
        case 0x136ba0u: goto label_136ba0;
        case 0x136ba8u: goto label_136ba8;
        case 0x136bbcu: goto label_136bbc;
        case 0x136bd4u: goto label_136bd4;
        default: break;
    }

    ctx->pc = 0x136b60u;

    // 0x136b60: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136b60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136b64: 0x0  nop
    ctx->pc = 0x136b64u;
    // NOP
    // 0x136b68: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x136b68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136b6c: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x136B6Cu;
    {
        const bool branch_taken_0x136b6c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x136b6c) {
            ctx->pc = 0x136BA8u;
            goto label_136ba8;
        }
    }
    ctx->pc = 0x136B74u;
    // 0x136b74: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x136b74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x136b78: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x136b78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136b7c: 0x0  nop
    ctx->pc = 0x136b7cu;
    // NOP
    // 0x136b80: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x136b80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136b84: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x136B84u;
    {
        const bool branch_taken_0x136b84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x136b84) {
            ctx->pc = 0x136BBCu;
            goto label_136bbc;
        }
    }
    ctx->pc = 0x136B8Cu;
    // 0x136b8c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136b90: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x136b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x136b94: 0xe46ccbd8  swc1        $f12, -0x3428($v1)
    ctx->pc = 0x136b94u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DCBD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBD8u, _value); } while (0); }
    // 0x136b98: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136b98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136b9c: 0xac64cbd4  sw          $a0, -0x342C($v1)
    ctx->pc = 0x136b9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DCBD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBD4u, _value); } while (0);
label_136ba0:
    // 0x136ba0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x136BA0u;
    {
        const bool branch_taken_0x136ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x136ba0) {
            ctx->pc = 0x136BD4u;
            goto label_136bd4;
        }
    }
    ctx->pc = 0x136BA8u;
label_136ba8:
    // 0x136ba8: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x136ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x136bac: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136bb0: 0xe480cbd8  swc1        $f0, -0x3428($a0)
    ctx->pc = 0x136bb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DCBD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBD8u, _value); } while (0); }
    // 0x136bb4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x136BB4u;
    {
        const bool branch_taken_0x136bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x136BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136BB4u;
        // 0x136bb8: 0xac60cbd4  sw          $zero, -0x342C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953940), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136bb4) {
            ctx->pc = 0x136BA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136ba0;
        }
    }
    ctx->pc = 0x136BBCu;
label_136bbc:
    // 0x136bbc: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136bc0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x136bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x136bc4: 0xe460cbd8  swc1        $f0, -0x3428($v1)
    ctx->pc = 0x136bc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DCBD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBD8u, _value); } while (0); }
    // 0x136bc8: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136bcc: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x136BCCu;
    {
        const bool branch_taken_0x136bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x136BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136BCCu;
        // 0x136bd0: 0xac64cbd4  sw          $a0, -0x342C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953940), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136bcc) {
            ctx->pc = 0x136BA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136ba0;
        }
    }
    ctx->pc = 0x136BD4u;
label_136bd4:
    // 0x136bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x136BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136BDCu;
    // 0x136bdc: 0x0  nop
    ctx->pc = 0x136bdcu;
    // NOP
    ctx->pc = 0x136be0u;
}
