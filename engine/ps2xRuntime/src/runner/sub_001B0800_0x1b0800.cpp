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

// Function: sub_001B0800
// Address: 0x1b0800 - 0x1b0850
void sub_001B0800_0x1b0800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0800_0x1b0800");
#endif

    switch (ctx->pc) {
        case 0x1b0824u: goto label_1b0824;
        case 0x1b0834u: goto label_1b0834;
        default: break;
    }

    ctx->pc = 0x1b0800u;

    // 0x1b0800: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b0800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b0804: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b0804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b0808: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b0808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b080c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b080cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b0810: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b0810u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0814: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B0814u;
    {
        const bool branch_taken_0x1b0814 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0814u;
        // 0x1b0818: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0814) {
            ctx->pc = 0x1B0834u;
            goto label_1b0834;
        }
    }
    ctx->pc = 0x1B081Cu;
    // 0x1b081c: 0xc0792f4  jal         func_1E4BD0
    ctx->pc = 0x1B081Cu;
    SET_GPR_U32(ctx, 31, 0x1B0824u);
    ctx->pc = 0x1B0820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B081Cu;
    // 0x1b0820: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4BD0u, 0x1B081Cu, 0x1B0824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0824u;
label_1b0824:
    // 0x1b0824: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b0824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0828: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1b0828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b082c: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x1B082Cu;
    SET_GPR_U32(ctx, 31, 0x1B0834u);
    ctx->pc = 0x1B0830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B082Cu;
    // 0x1b0830: 0xe7b40038  swc1        $f20, 0x38($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x1B082Cu, 0x1B0834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0834u;
label_1b0834:
    // 0x1b0834: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b0834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b0838: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b0838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b083c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b083cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b0840: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0840u;
        // 0x1b0844: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0848u;
    // 0x1b0848: 0x0  nop
    ctx->pc = 0x1b0848u;
    // NOP
    // 0x1b084c: 0x0  nop
    ctx->pc = 0x1b084cu;
    // NOP
    ctx->pc = 0x1b0850u;
}
