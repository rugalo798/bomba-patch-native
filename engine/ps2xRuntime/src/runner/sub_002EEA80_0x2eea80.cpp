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

// Function: sub_002EEA80
// Address: 0x2eea80 - 0x2eeaf0
void sub_002EEA80_0x2eea80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EEA80_0x2eea80");
#endif

    switch (ctx->pc) {
        case 0x2eea9cu: goto label_2eea9c;
        case 0x2eeaa4u: goto label_2eeaa4;
        case 0x2eeab0u: goto label_2eeab0;
        case 0x2eeab8u: goto label_2eeab8;
        case 0x2eead0u: goto label_2eead0;
        case 0x2eead8u: goto label_2eead8;
        default: break;
    }

    ctx->pc = 0x2eea80u;

    // 0x2eea80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2eea80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2eea84: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2eea84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2eea88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2eea88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2eea8c: 0x24846250  addiu       $a0, $a0, 0x6250
    ctx->pc = 0x2eea8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25168));
    // 0x2eea90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2eea90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eea94: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2EEA94u;
    SET_GPR_U32(ctx, 31, 0x2EEA9Cu);
    ctx->pc = 0x2EEA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EEA94u;
    // 0x2eea98: 0x2406005c  addiu       $a2, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2EEA94u, 0x2EEA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EEA9Cu;
label_2eea9c:
    // 0x2eea9c: 0xc092ea4  jal         func_24BA90
    ctx->pc = 0x2EEA9Cu;
    SET_GPR_U32(ctx, 31, 0x2EEAA4u);
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2EEA9Cu, 0x2EEAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EEAA4u;
label_2eeaa4:
    // 0x2eeaa4: 0x90420622  lbu         $v0, 0x622($v0)
    ctx->pc = 0x2eeaa4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1570)));
    // 0x2eeaa8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EEAA8u;
    {
        const bool branch_taken_0x2eeaa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eeaa8) {
            ctx->pc = 0x2EEAB8u;
            goto label_2eeab8;
        }
    }
    ctx->pc = 0x2EEAB0u;
label_2eeab0:
    // 0x2eeab0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2EEAB0u;
    {
        const bool branch_taken_0x2eeab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEAB0u;
        // 0x2eeab4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eeab0) {
            ctx->pc = 0x2EEAD8u;
            goto label_2eead8;
        }
    }
    ctx->pc = 0x2EEAB8u;
label_2eeab8:
    // 0x2eeab8: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2eeab8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2eeabc: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2eeabcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2eeac0: 0x2484e900  addiu       $a0, $a0, -0x1700
    ctx->pc = 0x2eeac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961408));
    // 0x2eeac4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2eeac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2eeac8: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EEAC8u;
    SET_GPR_U32(ctx, 31, 0x2EEAD0u);
    ctx->pc = 0x2EEACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EEAC8u;
    // 0x2eeacc: 0x24c66250  addiu       $a2, $a2, 0x6250 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EEAC8u, 0x2EEAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EEAD0u;
label_2eead0:
    // 0x2eead0: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2EEAD0u;
    {
        const bool branch_taken_0x2eead0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eead0) {
            ctx->pc = 0x2EEAB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eeab0;
        }
    }
    ctx->pc = 0x2EEAD8u;
label_2eead8:
    // 0x2eead8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2eead8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2eeadc: 0x3e00008  jr          $ra
    ctx->pc = 0x2EEADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EEAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEADCu;
        // 0x2eeae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EEAE4u;
    // 0x2eeae4: 0x0  nop
    ctx->pc = 0x2eeae4u;
    // NOP
    // 0x2eeae8: 0x0  nop
    ctx->pc = 0x2eeae8u;
    // NOP
    // 0x2eeaec: 0x0  nop
    ctx->pc = 0x2eeaecu;
    // NOP
    ctx->pc = 0x2eeaf0u;
}
