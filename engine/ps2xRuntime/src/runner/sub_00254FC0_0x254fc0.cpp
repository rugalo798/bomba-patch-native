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

// Function: sub_00254FC0
// Address: 0x254fc0 - 0x255030
void sub_00254FC0_0x254fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00254FC0_0x254fc0");
#endif

    switch (ctx->pc) {
        case 0x254fdcu: goto label_254fdc;
        case 0x254fe4u: goto label_254fe4;
        case 0x254fecu: goto label_254fec;
        case 0x255008u: goto label_255008;
        case 0x25501cu: goto label_25501c;
        default: break;
    }

    ctx->pc = 0x254fc0u;

    // 0x254fc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x254fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x254fc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x254fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x254fc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x254fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x254fcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x254fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x254fd0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x254fd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254fd4: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x254fd4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x254fd8: 0x2610cc80  addiu       $s0, $s0, -0x3380
    ctx->pc = 0x254fd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954112));
label_254fdc:
    // 0x254fdc: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x254FDCu;
    SET_GPR_U32(ctx, 31, 0x254FE4u);
    ctx->pc = 0x254FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254FDCu;
    // 0x254fe0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x254FDCu, 0x254FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254FE4u;
label_254fe4:
    // 0x254fe4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x254FE4u;
    SET_GPR_U32(ctx, 31, 0x254FECu);
    ctx->pc = 0x254FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254FE4u;
    // 0x254fe8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x254FE4u, 0x254FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254FECu;
label_254fec:
    // 0x254fec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x254fecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x254ff0: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x254ff0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x254ff4: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x254FF4u;
    {
        const bool branch_taken_0x254ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x254FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254FF4u;
        // 0x254ff8: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254ff4) {
            ctx->pc = 0x254FDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254fdc;
        }
    }
    ctx->pc = 0x254FFCu;
    // 0x254ffc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x254ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255000: 0xc094e7c  jal         func_2539F0
    ctx->pc = 0x255000u;
    SET_GPR_U32(ctx, 31, 0x255008u);
    ctx->pc = 0x255004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255000u;
    // 0x255004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539F0u, 0x255000u, 0x255008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255008u;
label_255008:
    // 0x255008: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x255008u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25500c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25500cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255010: 0x2484cc80  addiu       $a0, $a0, -0x3380
    ctx->pc = 0x255010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954112));
    // 0x255014: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x255014u;
    SET_GPR_U32(ctx, 31, 0x25501Cu);
    ctx->pc = 0x255018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255014u;
    // 0x255018: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x255014u, 0x25501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25501Cu;
label_25501c:
    // 0x25501c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25501cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x255020: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x255020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x255024: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x255024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255028: 0x3e00008  jr          $ra
    ctx->pc = 0x255028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25502Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255028u;
        // 0x25502c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255030u;
}
