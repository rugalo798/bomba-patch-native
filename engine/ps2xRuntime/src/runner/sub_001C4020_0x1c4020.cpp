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

// Function: sub_001C4020
// Address: 0x1c4020 - 0x1c4090
void sub_001C4020_0x1c4020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4020_0x1c4020");
#endif

    switch (ctx->pc) {
        case 0x1c4030u: goto label_1c4030;
        case 0x1c4040u: goto label_1c4040;
        case 0x1c4054u: goto label_1c4054;
        default: break;
    }

    ctx->pc = 0x1c4020u;

    // 0x1c4020: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1c4020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1c4024: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4024u;
        // 0x1c4028: 0xac600800  sw          $zero, 0x800($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 2048), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C402Cu;
    // 0x1c402c: 0x0  nop
    ctx->pc = 0x1c402cu;
    // NOP
label_1c4030:
    // 0x1c4030: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c4030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c4034: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c4034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c4038: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x1C4038u;
    SET_GPR_U32(ctx, 31, 0x1C4040u);
    ctx->pc = 0x1C403Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4038u;
    // 0x1c403c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x1C4038u, 0x1C4040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4040u;
label_1c4040:
    // 0x1c4040: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c4040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c4044: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1c4044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1c4048: 0x24424620  addiu       $v0, $v0, 0x4620
    ctx->pc = 0x1c4048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17952));
    // 0x1c404c: 0xc070fbc  jal         func_1C3EF0
    ctx->pc = 0x1C404Cu;
    SET_GPR_U32(ctx, 31, 0x1C4054u);
    ctx->pc = 0x1C4050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C404Cu;
    // 0x1c4050: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EF0u, 0x1C404Cu, 0x1C4054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4054u;
label_1c4054:
    // 0x1c4054: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1c4054u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c4058: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1c4058u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1c405c: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x1c405cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1c4060: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1c4060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c4064: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c4064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c4068: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1c4068u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c406c: 0x0  nop
    ctx->pc = 0x1c406cu;
    // NOP
    // 0x1c4070: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1c4070u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1c4074: 0xe4609534  swc1        $f0, -0x6ACC($v1)
    ctx->pc = 0x1c4074u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x509534u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x509534u, _value); } while (0); }
    // 0x1c4078: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c4078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c407c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c407cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4080: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4080u;
        // 0x1c4084: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4088u;
    // 0x1c4088: 0x0  nop
    ctx->pc = 0x1c4088u;
    // NOP
    // 0x1c408c: 0x0  nop
    ctx->pc = 0x1c408cu;
    // NOP
    ctx->pc = 0x1c4090u;
}
