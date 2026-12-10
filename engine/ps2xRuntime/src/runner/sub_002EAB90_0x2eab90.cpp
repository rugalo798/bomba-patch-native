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

// Function: sub_002EAB90
// Address: 0x2eab90 - 0x2eac10
void sub_002EAB90_0x2eab90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EAB90_0x2eab90");
#endif

    switch (ctx->pc) {
        case 0x2eaba8u: goto label_2eaba8;
        case 0x2eabbcu: goto label_2eabbc;
        case 0x2eabccu: goto label_2eabcc;
        case 0x2eabd4u: goto label_2eabd4;
        case 0x2eabe4u: goto label_2eabe4;
        case 0x2eabf4u: goto label_2eabf4;
        default: break;
    }

    ctx->pc = 0x2eab90u;

    // 0x2eab90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2eab90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2eab94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2eab94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2eab98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2eab98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2eab9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2eab9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eaba0: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2EABA0u;
    SET_GPR_U32(ctx, 31, 0x2EABA8u);
    ctx->pc = 0x2EABA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EABA0u;
    // 0x2eaba4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2EABA0u, 0x2EABA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EABA8u;
label_2eaba8:
    // 0x2eaba8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2eaba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2eabac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2eabacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2eabb0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EABB0u;
    {
        const bool branch_taken_0x2eabb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eabb0) {
            ctx->pc = 0x2EABCCu;
            goto label_2eabcc;
        }
    }
    ctx->pc = 0x2EABB8u;
    // 0x2eabb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2eabb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2eabbc:
    // 0x2eabbc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2EABBCu;
    {
        const bool branch_taken_0x2eabbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eabbc) {
            ctx->pc = 0x2EABE4u;
            goto label_2eabe4;
        }
    }
    ctx->pc = 0x2EABC4u;
    // 0x2eabc4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2EABC4u;
    {
        const bool branch_taken_0x2eabc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EABC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EABC4u;
        // 0x2eabc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eabc4) {
            ctx->pc = 0x2EABF8u;
            goto label_2eabf8;
        }
    }
    ctx->pc = 0x2EABCCu;
label_2eabcc:
    // 0x2eabcc: 0xc2e922c  jal         func_BA48B0
    ctx->pc = 0x2EABCCu;
    SET_GPR_U32(ctx, 31, 0x2EABD4u);
    ctx->pc = 0xBA48B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA48B0u, 0x2EABCCu, 0x2EABD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EABD4u;
label_2eabd4:
    // 0x2eabd4: 0x5040fff9  beql        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2EABD4u;
    {
        const bool branch_taken_0x2eabd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eabd4) {
            ctx->pc = 0x2EABD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EABD4u;
            // 0x2eabd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EABBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eabbc;
        }
    }
    ctx->pc = 0x2EABDCu;
    // 0x2eabdc: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2EABDCu;
    {
        const bool branch_taken_0x2eabdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EABDCu;
        // 0x2eabe0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eabdc) {
            ctx->pc = 0x2EABBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eabbc;
        }
    }
    ctx->pc = 0x2EABE4u;
label_2eabe4:
    // 0x2eabe4: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2eabe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2eabe8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2eabe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eabec: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EABECu;
    SET_GPR_U32(ctx, 31, 0x2EABF4u);
    ctx->pc = 0x2EABF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EABECu;
    // 0x2eabf0: 0x24a5acf0  addiu       $a1, $a1, -0x5310 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EABECu, 0x2EABF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EABF4u;
label_2eabf4:
    // 0x2eabf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2eabf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2eabf8:
    // 0x2eabf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2eabf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2eabfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2eabfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2eac00: 0x3e00008  jr          $ra
    ctx->pc = 0x2EAC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EAC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAC00u;
        // 0x2eac04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAC00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EAC08u;
    // 0x2eac08: 0x0  nop
    ctx->pc = 0x2eac08u;
    // NOP
    // 0x2eac0c: 0x0  nop
    ctx->pc = 0x2eac0cu;
    // NOP
    ctx->pc = 0x2eac10u;
}
