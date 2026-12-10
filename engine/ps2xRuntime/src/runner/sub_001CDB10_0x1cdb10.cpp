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

// Function: sub_001CDB10
// Address: 0x1cdb10 - 0x1cdb60
void sub_001CDB10_0x1cdb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDB10_0x1cdb10");
#endif

    switch (ctx->pc) {
        case 0x1cdb2cu: goto label_1cdb2c;
        default: break;
    }

    ctx->pc = 0x1cdb10u;

    // 0x1cdb10: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CDB10u;
    {
        const bool branch_taken_0x1cdb10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdb10) {
            ctx->pc = 0x1CDB58u;
            goto label_1cdb58;
        }
    }
    ctx->pc = 0x1CDB18u;
    // 0x1cdb18: 0x4a20004  bltzl       $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CDB18u;
    {
        const bool branch_taken_0x1cdb18 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x1cdb18) {
            ctx->pc = 0x1CDB1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDB18u;
            // 0x1cdb1c: 0x53042  srl         $a2, $a1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDB2Cu;
            goto label_1cdb2c;
        }
    }
    ctx->pc = 0x1CDB20u;
    // 0x1cdb20: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1cdb20u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cdb24: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1CDB24u;
    {
        const bool branch_taken_0x1cdb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDB24u;
        // 0x1cdb28: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdb24) {
            ctx->pc = 0x1CDB44u;
            goto label_1cdb44;
        }
    }
    ctx->pc = 0x1CDB2Cu;
label_1cdb2c:
    // 0x1cdb2c: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x1cdb2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1cdb30: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x1cdb30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x1cdb34: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1cdb34u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cdb38: 0x0  nop
    ctx->pc = 0x1cdb38u;
    // NOP
    // 0x1cdb3c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cdb3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cdb40: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1cdb40u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1cdb44:
    // 0x1cdb44: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x1cdb44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x1cdb48: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cdb48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cdb4c: 0x0  nop
    ctx->pc = 0x1cdb4cu;
    // NOP
    // 0x1cdb50: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1cdb50u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1cdb54: 0xe4800068  swc1        $f0, 0x68($a0)
    ctx->pc = 0x1cdb54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 104), bits); }
label_1cdb58:
    // 0x1cdb58: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDB60u;
}
