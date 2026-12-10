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

// Function: sub_0013CEE0
// Address: 0x13cee0 - 0x13cf50
void sub_0013CEE0_0x13cee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013CEE0_0x13cee0");
#endif

    switch (ctx->pc) {
        case 0x13cef8u: goto label_13cef8;
        case 0x13cf1cu: goto label_13cf1c;
        default: break;
    }

    ctx->pc = 0x13cee0u;

    // 0x13cee0: 0x8f829b04  lw          $v0, -0x64FC($gp)
    ctx->pc = 0x13cee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941444)));
    // 0x13cee4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13CEE4u;
    {
        const bool branch_taken_0x13cee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13cee4) {
            ctx->pc = 0x13CEF8u;
            goto label_13cef8;
        }
    }
    ctx->pc = 0x13CEECu;
    // 0x13ceec: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x13ceecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13cef0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x13CEF0u;
    {
        const bool branch_taken_0x13cef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CEF0u;
        // 0x13cef4: 0x24428bc0  addiu       $v0, $v0, -0x7440 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cef0) {
            ctx->pc = 0x13CF44u;
            goto label_13cf44;
        }
    }
    ctx->pc = 0x13CEF8u;
label_13cef8:
    // 0x13cef8: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13cef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13cefc: 0x8c42da38  lw          $v0, -0x25C8($v0)
    ctx->pc = 0x13cefcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DDA38u));
    // 0x13cf00: 0x21602  srl         $v0, $v0, 24
    ctx->pc = 0x13cf00u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 24));
    // 0x13cf04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13cf04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13cf08: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13CF08u;
    {
        const bool branch_taken_0x13cf08 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x13cf08) {
            ctx->pc = 0x13CF0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13CF08u;
            // 0x13cf0c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13CF1Cu;
            goto label_13cf1c;
        }
    }
    ctx->pc = 0x13CF10u;
    // 0x13cf10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13cf10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cf14: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x13CF14u;
    {
        const bool branch_taken_0x13cf14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CF14u;
        // 0x13cf18: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cf14) {
            ctx->pc = 0x13CF34u;
            goto label_13cf34;
        }
    }
    ctx->pc = 0x13CF1Cu;
label_13cf1c:
    // 0x13cf1c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x13cf1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x13cf20: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x13cf20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13cf24: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13cf24u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cf28: 0x0  nop
    ctx->pc = 0x13cf28u;
    // NOP
    // 0x13cf2c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13cf2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13cf30: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x13cf30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_13cf34:
    // 0x13cf34: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x13cf34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x13cf38: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x13cf38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13cf3c: 0x24428bd0  addiu       $v0, $v0, -0x7430
    ctx->pc = 0x13cf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937552));
    // 0x13cf40: 0xe4608bd4  swc1        $f0, -0x742C($v1)
    ctx->pc = 0x13cf40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x358BD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x358BD4u, _value); } while (0); }
label_13cf44:
    // 0x13cf44: 0x3e00008  jr          $ra
    ctx->pc = 0x13CF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13CF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13CF4Cu;
    // 0x13cf4c: 0x0  nop
    ctx->pc = 0x13cf4cu;
    // NOP
    ctx->pc = 0x13cf50u;
}
