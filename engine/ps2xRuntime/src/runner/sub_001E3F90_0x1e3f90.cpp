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

// Function: sub_001E3F90
// Address: 0x1e3f90 - 0x1e4030
void sub_001E3F90_0x1e3f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3F90_0x1e3f90");
#endif

    switch (ctx->pc) {
        case 0x1e3fccu: goto label_1e3fcc;
        case 0x1e3fd8u: goto label_1e3fd8;
        case 0x1e3ff0u: goto label_1e3ff0;
        case 0x1e3ffcu: goto label_1e3ffc;
        case 0x1e4008u: goto label_1e4008;
        default: break;
    }

    ctx->pc = 0x1e3f90u;

    // 0x1e3f90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e3f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e3f94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e3f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e3f98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e3f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e3f9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e3f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e3fa0: 0x1080001d  beqz        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1E3FA0u;
    {
        const bool branch_taken_0x1e3fa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3FA0u;
        // 0x1e3fa4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3fa0) {
            ctx->pc = 0x1E4018u;
            goto label_1e4018;
        }
    }
    ctx->pc = 0x1E3FA8u;
    // 0x1e3fa8: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1E3FA8u;
    {
        const bool branch_taken_0x1e3fa8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3fa8) {
            ctx->pc = 0x1E4018u;
            goto label_1e4018;
        }
    }
    ctx->pc = 0x1E3FB0u;
    // 0x1e3fb0: 0x8c850010  lw          $a1, 0x10($a0)
    ctx->pc = 0x1e3fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e3fb4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1e3fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e3fb8: 0x10a3000d  beq         $a1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1E3FB8u;
    {
        const bool branch_taken_0x1e3fb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e3fb8) {
            ctx->pc = 0x1E3FF0u;
            goto label_1e3ff0;
        }
    }
    ctx->pc = 0x1E3FC0u;
    // 0x1e3fc0: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1e3fc0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e3fc4: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E3FC4u;
    {
        const bool branch_taken_0x1e3fc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3fc4) {
            ctx->pc = 0x1E4018u;
            goto label_1e4018;
        }
    }
    ctx->pc = 0x1E3FCCu;
label_1e3fcc:
    // 0x1e3fcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e3fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3fd0: 0xc079510  jal         func_1E5440
    ctx->pc = 0x1E3FD0u;
    SET_GPR_U32(ctx, 31, 0x1E3FD8u);
    ctx->pc = 0x1E3FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3FD0u;
    // 0x1e3fd4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5440u, 0x1E3FD0u, 0x1E3FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3FD8u;
label_1e3fd8:
    // 0x1e3fd8: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x1e3fd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1e3fdc: 0x0  nop
    ctx->pc = 0x1e3fdcu;
    // NOP
    // 0x1e3fe0: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E3FE0u;
    {
        const bool branch_taken_0x1e3fe0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3fe0) {
            ctx->pc = 0x1E3FCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3fcc;
        }
    }
    ctx->pc = 0x1E3FE8u;
    // 0x1e3fe8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E3FE8u;
    {
        const bool branch_taken_0x1e3fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3fe8) {
            ctx->pc = 0x1E4018u;
            goto label_1e4018;
        }
    }
    ctx->pc = 0x1E3FF0u;
label_1e3ff0:
    // 0x1e3ff0: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1e3ff0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e3ff4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E3FF4u;
    {
        const bool branch_taken_0x1e3ff4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3ff4) {
            ctx->pc = 0x1E4018u;
            goto label_1e4018;
        }
    }
    ctx->pc = 0x1E3FFCu;
label_1e3ffc:
    // 0x1e3ffc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e3ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4000: 0xc078e2c  jal         func_1E38B0
    ctx->pc = 0x1E4000u;
    SET_GPR_U32(ctx, 31, 0x1E4008u);
    ctx->pc = 0x1E4004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4000u;
    // 0x1e4004: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E38B0u, 0x1E4000u, 0x1E4008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4008u;
label_1e4008:
    // 0x1e4008: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x1e4008u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1e400c: 0x0  nop
    ctx->pc = 0x1e400cu;
    // NOP
    // 0x1e4010: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E4010u;
    {
        const bool branch_taken_0x1e4010 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4010) {
            ctx->pc = 0x1E3FFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3ffc;
        }
    }
    ctx->pc = 0x1E4018u;
label_1e4018:
    // 0x1e4018: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e4018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e401c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e401cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e4020: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e4020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4024: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4024u;
        // 0x1e4028: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E402Cu;
    // 0x1e402c: 0x0  nop
    ctx->pc = 0x1e402cu;
    // NOP
    ctx->pc = 0x1e4030u;
}
