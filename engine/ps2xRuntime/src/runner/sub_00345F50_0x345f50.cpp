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

// Function: sub_00345F50
// Address: 0x345f50 - 0x345fb0
void sub_00345F50_0x345f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00345F50_0x345f50");
#endif

    switch (ctx->pc) {
        case 0x345f78u: goto label_345f78;
        case 0x345f84u: goto label_345f84;
        case 0x345f90u: goto label_345f90;
        default: break;
    }

    ctx->pc = 0x345f50u;

    // 0x345f50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x345f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x345f54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x345f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x345f58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x345f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x345f5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x345f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x345f60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x345f60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345f64: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x345F64u;
    {
        const bool branch_taken_0x345f64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x345F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345F64u;
        // 0x345f68: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345f64) {
            ctx->pc = 0x345F90u;
            goto label_345f90;
        }
    }
    ctx->pc = 0x345F6Cu;
    // 0x345f6c: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x345f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x345f70: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x345F70u;
    SET_GPR_U32(ctx, 31, 0x345F78u);
    ctx->pc = 0x345F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345F70u;
    // 0x345f74: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x345F70u, 0x345F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345F78u;
label_345f78:
    // 0x345f78: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x345f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x345f7c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x345F7Cu;
    SET_GPR_U32(ctx, 31, 0x345F84u);
    ctx->pc = 0x345F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345F7Cu;
    // 0x345f80: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x345F7Cu, 0x345F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345F84u;
label_345f84:
    // 0x345f84: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x345f84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x345f88: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x345F88u;
    SET_GPR_U32(ctx, 31, 0x345F90u);
    ctx->pc = 0x345F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345F88u;
    // 0x345f8c: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x345F88u, 0x345F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345F90u;
label_345f90:
    // 0x345f90: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x345f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x345f94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x345f94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x345f98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x345f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x345f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x345F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x345FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345F9Cu;
        // 0x345fa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345FA4u;
    // 0x345fa4: 0x0  nop
    ctx->pc = 0x345fa4u;
    // NOP
    // 0x345fa8: 0x0  nop
    ctx->pc = 0x345fa8u;
    // NOP
    // 0x345fac: 0x0  nop
    ctx->pc = 0x345facu;
    // NOP
    ctx->pc = 0x345fb0u;
}
