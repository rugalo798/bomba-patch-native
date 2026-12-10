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

// Function: sub_0029DFE0
// Address: 0x29dfe0 - 0x29e050
void sub_0029DFE0_0x29dfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029DFE0_0x29dfe0");
#endif

    switch (ctx->pc) {
        case 0x29e028u: goto label_29e028;
        case 0x29e030u: goto label_29e030;
        case 0x29e03cu: goto label_29e03c;
        default: break;
    }

    ctx->pc = 0x29dfe0u;

    // 0x29dfe0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29dfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dfe4: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x29dfe4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x29dfe8: 0xe46d13c0  swc1        $f13, 0x13C0($v1)
    ctx->pc = 0x29dfe8u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C13C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13C0u, _value); } while (0); }
    // 0x29dfec: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29dfecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29dff0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29dff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dff4: 0x2405ffe0  addiu       $a1, $zero, -0x20
    ctx->pc = 0x29dff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x29dff8: 0x946613b6  lhu         $a2, 0x13B6($v1)
    ctx->pc = 0x29dff8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x5C13B6u));
    // 0x29dffc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29dffcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29e000: 0xe48c13bc  swc1        $f12, 0x13BC($a0)
    ctx->pc = 0x29e000u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C13BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13BCu, _value); } while (0); }
    // 0x29e004: 0x30e4001f  andi        $a0, $a3, 0x1F
    ctx->pc = 0x29e004u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
    // 0x29e008: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x29e008u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29e00c: 0xc52824  and         $a1, $a2, $a1
    ctx->pc = 0x29e00cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x29e010: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e014: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x29e014u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x29e018: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x29E018u;
    {
        const bool branch_taken_0x29e018 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E018u;
        // 0x29e01c: 0xa46413b6  sh          $a0, 0x13B6($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 5046), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e018) {
            ctx->pc = 0x29E030u;
            goto label_29e030;
        }
    }
    ctx->pc = 0x29E020u;
    // 0x29e020: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x29E020u;
    {
        const bool branch_taken_0x29e020 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x29e020) {
            ctx->pc = 0x29E030u;
            goto label_29e030;
        }
    }
    ctx->pc = 0x29E028u;
label_29e028:
    // 0x29e028: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x29E028u;
    {
        const bool branch_taken_0x29e028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29e028) {
            ctx->pc = 0x29E03Cu;
            goto label_29e03c;
        }
    }
    ctx->pc = 0x29E030u;
label_29e030:
    // 0x29e030: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e034: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x29E034u;
    {
        const bool branch_taken_0x29e034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E034u;
        // 0x29e038: 0xac6013b8  sw          $zero, 0x13B8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 5048), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e034) {
            ctx->pc = 0x29E028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29e028;
        }
    }
    ctx->pc = 0x29E03Cu;
label_29e03c:
    // 0x29e03c: 0x3e00008  jr          $ra
    ctx->pc = 0x29E03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E044u;
    // 0x29e044: 0x0  nop
    ctx->pc = 0x29e044u;
    // NOP
    // 0x29e048: 0x0  nop
    ctx->pc = 0x29e048u;
    // NOP
    // 0x29e04c: 0x0  nop
    ctx->pc = 0x29e04cu;
    // NOP
    ctx->pc = 0x29e050u;
}
