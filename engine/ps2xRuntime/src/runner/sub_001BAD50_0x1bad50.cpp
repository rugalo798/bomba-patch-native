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

// Function: sub_001BAD50
// Address: 0x1bad50 - 0x1badc0
void sub_001BAD50_0x1bad50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BAD50_0x1bad50");
#endif

    switch (ctx->pc) {
        case 0x1bad80u: goto label_1bad80;
        case 0x1bad88u: goto label_1bad88;
        default: break;
    }

    ctx->pc = 0x1bad50u;

    // 0x1bad50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bad50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bad54: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1bad54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1bad58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bad58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bad5c: 0x8c44adec  lw          $a0, -0x5214($v0)
    ctx->pc = 0x1bad5cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x37ADECu));
    // 0x1bad60: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1bad60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bad64: 0x50820012  beql        $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BAD64u;
    {
        const bool branch_taken_0x1bad64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bad64) {
            ctx->pc = 0x1BAD68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAD64u;
            // 0x1bad68: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BADB0u;
            goto label_1badb0;
        }
    }
    ctx->pc = 0x1BAD6Cu;
    // 0x1bad6c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1bad6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1bad70: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BAD70u;
    {
        const bool branch_taken_0x1bad70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bad70) {
            ctx->pc = 0x1BAD80u;
            goto label_1bad80;
        }
    }
    ctx->pc = 0x1BAD78u;
    // 0x1bad78: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1BAD78u;
    {
        const bool branch_taken_0x1bad78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAD78u;
        // 0x1bad7c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bad78) {
            ctx->pc = 0x1BADB4u;
            goto label_1badb4;
        }
    }
    ctx->pc = 0x1BAD80u;
label_1bad80:
    // 0x1bad80: 0xc0b0d88  jal         func_2C3620
    ctx->pc = 0x1BAD80u;
    SET_GPR_U32(ctx, 31, 0x1BAD88u);
    ctx->pc = 0x2C3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3620u, 0x1BAD80u, 0x1BAD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAD88u;
label_1bad88:
    // 0x1bad88: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1bad88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1bad8c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1bad8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bad90: 0x90631609  lbu         $v1, 0x1609($v1)
    ctx->pc = 0x1bad90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x1bad94: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BAD94u;
    {
        const bool branch_taken_0x1bad94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bad94) {
            ctx->pc = 0x1BAD98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAD94u;
            // 0x1bad98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BADB0u;
            goto label_1badb0;
        }
    }
    ctx->pc = 0x1BAD9Cu;
    // 0x1bad9c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1bad9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1bada0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1bada0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bada4: 0x9063192c  lbu         $v1, 0x192C($v1)
    ctx->pc = 0x1bada4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57192Cu));
    // 0x1bada8: 0x54640001  bnel        $v1, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BADA8u;
    {
        const bool branch_taken_0x1bada8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1bada8) {
            ctx->pc = 0x1BADACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BADA8u;
            // 0x1badac: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BADB0u;
            goto label_1badb0;
        }
    }
    ctx->pc = 0x1BADB0u;
label_1badb0:
    // 0x1badb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1badb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1badb4:
    // 0x1badb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BADB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BADB4u;
        // 0x1badb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BADB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BADBCu;
    // 0x1badbc: 0x0  nop
    ctx->pc = 0x1badbcu;
    // NOP
    ctx->pc = 0x1badc0u;
}
