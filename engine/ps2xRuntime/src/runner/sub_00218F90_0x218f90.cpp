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

// Function: sub_00218F90
// Address: 0x218f90 - 0x218ff0
void sub_00218F90_0x218f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218F90_0x218f90");
#endif

    switch (ctx->pc) {
        case 0x218fa4u: goto label_218fa4;
        case 0x218fc0u: goto label_218fc0;
        default: break;
    }

    ctx->pc = 0x218f90u;

    // 0x218f90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x218f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x218f94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x218f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x218f98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x218f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218f9c: 0xc086e6c  jal         func_21B9B0
    ctx->pc = 0x218F9Cu;
    SET_GPR_U32(ctx, 31, 0x218FA4u);
    ctx->pc = 0x218FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218F9Cu;
    // 0x218fa0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9B0u, 0x218F9Cu, 0x218FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218FA4u;
label_218fa4:
    // 0x218fa4: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x218FA4u;
    {
        const bool branch_taken_0x218fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x218fa4) {
            ctx->pc = 0x218FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218FA4u;
            // 0x218fa8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x218FD8u;
            goto label_218fd8;
        }
    }
    ctx->pc = 0x218FACu;
    // 0x218fac: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x218facu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x218fb0: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x218FB0u;
    {
        const bool branch_taken_0x218fb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x218fb0) {
            ctx->pc = 0x218FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218FB0u;
            // 0x218fb4: 0x1018c0  sll         $v1, $s0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x218FC0u;
            goto label_218fc0;
        }
    }
    ctx->pc = 0x218FB8u;
    // 0x218fb8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x218FB8u;
    {
        const bool branch_taken_0x218fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218FB8u;
        // 0x218fbc: 0x2442005c  addiu       $v0, $v0, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218fb8) {
            ctx->pc = 0x218FD8u;
            goto label_218fd8;
        }
    }
    ctx->pc = 0x218FC0u;
label_218fc0:
    // 0x218fc0: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x218fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x218fc4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x218fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x218fc8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x218fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x218fcc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x218fccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x218fd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x218fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218fd4: 0x2442005c  addiu       $v0, $v0, 0x5C
    ctx->pc = 0x218fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 92));
label_218fd8:
    // 0x218fd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x218fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218fdc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218fdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x218FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218FE0u;
        // 0x218fe4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218FE8u;
    // 0x218fe8: 0x0  nop
    ctx->pc = 0x218fe8u;
    // NOP
    // 0x218fec: 0x0  nop
    ctx->pc = 0x218fecu;
    // NOP
    ctx->pc = 0x218ff0u;
}
