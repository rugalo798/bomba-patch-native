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

// Function: sub_00345F00
// Address: 0x345f00 - 0x345f50
void sub_00345F00_0x345f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00345F00_0x345f00");
#endif

    switch (ctx->pc) {
        case 0x345f20u: goto label_345f20;
        case 0x345f34u: goto label_345f34;
        default: break;
    }

    ctx->pc = 0x345f00u;

    // 0x345f00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x345f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x345f04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x345f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x345f08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x345f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x345f0c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x345f0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x345f10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x345f10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345f14: 0x8c840024  lw          $a0, 0x24($a0)
    ctx->pc = 0x345f14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x345f18: 0xc073738  jal         func_1CDCE0
    ctx->pc = 0x345F18u;
    SET_GPR_U32(ctx, 31, 0x345F20u);
    ctx->pc = 0x345F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345F18u;
    // 0x345f1c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCE0u, 0x345F18u, 0x345F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345F20u;
label_345f20:
    // 0x345f20: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x345f20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x345f24: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x345F24u;
    {
        const bool branch_taken_0x345f24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x345f24) {
            ctx->pc = 0x345F34u;
            goto label_345f34;
        }
    }
    ctx->pc = 0x345F2Cu;
    // 0x345f2c: 0xc073738  jal         func_1CDCE0
    ctx->pc = 0x345F2Cu;
    SET_GPR_U32(ctx, 31, 0x345F34u);
    ctx->pc = 0x345F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345F2Cu;
    // 0x345f30: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCE0u, 0x345F2Cu, 0x345F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345F34u;
label_345f34:
    // 0x345f34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x345f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x345f38: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x345f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x345f3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x345f3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x345f40: 0x3e00008  jr          $ra
    ctx->pc = 0x345F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x345F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345F40u;
        // 0x345f44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345F48u;
    // 0x345f48: 0x0  nop
    ctx->pc = 0x345f48u;
    // NOP
    // 0x345f4c: 0x0  nop
    ctx->pc = 0x345f4cu;
    // NOP
    ctx->pc = 0x345f50u;
}
