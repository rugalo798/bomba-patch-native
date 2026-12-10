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

// Function: sub_00218F40
// Address: 0x218f40 - 0x218f90
void sub_00218F40_0x218f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218F40_0x218f40");
#endif

    switch (ctx->pc) {
        case 0x218f54u: goto label_218f54;
        case 0x218f68u: goto label_218f68;
        default: break;
    }

    ctx->pc = 0x218f40u;

    // 0x218f40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x218f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x218f44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x218f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x218f48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x218f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218f4c: 0xc086e6c  jal         func_21B9B0
    ctx->pc = 0x218F4Cu;
    SET_GPR_U32(ctx, 31, 0x218F54u);
    ctx->pc = 0x218F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218F4Cu;
    // 0x218f50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9B0u, 0x218F4Cu, 0x218F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F54u;
label_218f54:
    // 0x218f54: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x218f54u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x218f58: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x218F58u;
    {
        const bool branch_taken_0x218f58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x218f58) {
            ctx->pc = 0x218F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218F58u;
            // 0x218f5c: 0x101840  sll         $v1, $s0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x218F68u;
            goto label_218f68;
        }
    }
    ctx->pc = 0x218F60u;
    // 0x218f60: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x218F60u;
    {
        const bool branch_taken_0x218f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F60u;
        // 0x218f64: 0x2442020c  addiu       $v0, $v0, 0x20C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 524));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218f60) {
            ctx->pc = 0x218F78u;
            goto label_218f78;
        }
    }
    ctx->pc = 0x218F68u;
label_218f68:
    // 0x218f68: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x218f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x218f6c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x218f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x218f70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x218f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218f74: 0x2442020c  addiu       $v0, $v0, 0x20C
    ctx->pc = 0x218f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 524));
label_218f78:
    // 0x218f78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x218f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218f7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218f80: 0x3e00008  jr          $ra
    ctx->pc = 0x218F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F80u;
        // 0x218f84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218F88u;
    // 0x218f88: 0x0  nop
    ctx->pc = 0x218f88u;
    // NOP
    // 0x218f8c: 0x0  nop
    ctx->pc = 0x218f8cu;
    // NOP
    ctx->pc = 0x218f90u;
}
