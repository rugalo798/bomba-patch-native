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

// Function: sub_002DBA30
// Address: 0x2dba30 - 0x2dbaa0
void sub_002DBA30_0x2dba30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DBA30_0x2dba30");
#endif

    switch (ctx->pc) {
        case 0x2dba68u: goto label_2dba68;
        case 0x2dba70u: goto label_2dba70;
        case 0x2dba78u: goto label_2dba78;
        case 0x2dba80u: goto label_2dba80;
        case 0x2dba8cu: goto label_2dba8c;
        default: break;
    }

    ctx->pc = 0x2dba30u;

    // 0x2dba30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2dba30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2dba34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2dba34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2dba38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2dba38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2dba3c: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x2dba3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x2dba40: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2DBA40u;
    {
        const bool branch_taken_0x2dba40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBA40u;
        // 0x2dba44: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dba40) {
            ctx->pc = 0x2DBA8Cu;
            goto label_2dba8c;
        }
    }
    ctx->pc = 0x2DBA48u;
    // 0x2dba48: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2dba48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2dba4c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2dba4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dba50: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2DBA50u;
    {
        const bool branch_taken_0x2dba50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2dba50) {
            ctx->pc = 0x2DBA54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBA50u;
            // 0x2dba54: 0x8c840020  lw          $a0, 0x20($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBA78u;
            goto label_2dba78;
        }
    }
    ctx->pc = 0x2DBA58u;
    // 0x2dba58: 0x50700003  beql        $v1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DBA58u;
    {
        const bool branch_taken_0x2dba58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x2dba58) {
            ctx->pc = 0x2DBA5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBA58u;
            // 0x2dba5c: 0x8c840020  lw          $a0, 0x20($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBA68u;
            goto label_2dba68;
        }
    }
    ctx->pc = 0x2DBA60u;
    // 0x2dba60: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2DBA60u;
    {
        const bool branch_taken_0x2dba60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBA60u;
        // 0x2dba64: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dba60) {
            ctx->pc = 0x2DBA80u;
            goto label_2dba80;
        }
    }
    ctx->pc = 0x2DBA68u;
label_2dba68:
    // 0x2dba68: 0xc079fe0  jal         func_1E7F80
    ctx->pc = 0x2DBA68u;
    SET_GPR_U32(ctx, 31, 0x2DBA70u);
    ctx->pc = 0x1E7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F80u, 0x2DBA68u, 0x2DBA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBA70u;
label_2dba70:
    // 0x2dba70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2DBA70u;
    {
        const bool branch_taken_0x2dba70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBA70u;
        // 0x2dba74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dba70) {
            ctx->pc = 0x2DBA84u;
            goto label_2dba84;
        }
    }
    ctx->pc = 0x2DBA78u;
label_2dba78:
    // 0x2dba78: 0xc079510  jal         func_1E5440
    ctx->pc = 0x2DBA78u;
    SET_GPR_U32(ctx, 31, 0x2DBA80u);
    ctx->pc = 0x1E5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5440u, 0x2DBA78u, 0x2DBA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBA80u;
label_2dba80:
    // 0x2dba80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2dba80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dba84:
    // 0x2dba84: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2DBA84u;
    {
        const bool branch_taken_0x2dba84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBA84u;
        // 0x2dba88: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dba84) {
            ctx->pc = 0x2DBA94u;
            goto label_2dba94;
        }
    }
    ctx->pc = 0x2DBA8Cu;
label_2dba8c:
    // 0x2dba8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2dba8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dba90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2dba90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2dba94:
    // 0x2dba94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2dba94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2dba98: 0x3e00008  jr          $ra
    ctx->pc = 0x2DBA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DBA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBA98u;
        // 0x2dba9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DBAA0u;
}
