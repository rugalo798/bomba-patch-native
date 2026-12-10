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

// Function: sub_0025F020
// Address: 0x25f020 - 0x25f0a0
void sub_0025F020_0x25f020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F020_0x25f020");
#endif

    switch (ctx->pc) {
        case 0x25f048u: goto label_25f048;
        case 0x25f058u: goto label_25f058;
        case 0x25f060u: goto label_25f060;
        case 0x25f074u: goto label_25f074;
        case 0x25f088u: goto label_25f088;
        default: break;
    }

    ctx->pc = 0x25f020u;

    // 0x25f020: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25f020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25f024: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f028: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25f028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25f02c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25f02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25f030: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25f030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25f034: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25f034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f038: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25f038u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25f03c: 0x8c4400cc  lw          $a0, 0xCC($v0)
    ctx->pc = 0x25f03cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 204)));
    // 0x25f040: 0xc317340  jal         func_C5CD00
    ctx->pc = 0x25F040u;
    SET_GPR_U32(ctx, 31, 0x25F048u);
    ctx->pc = 0x25F044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F040u;
    // 0x25f044: 0x84900010  lh          $s0, 0x10($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC5CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC5CD00u, 0x25F040u, 0x25F048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F048u;
label_25f048:
    // 0x25f048: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25f048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25f04c: 0x8c631270  lw          $v1, 0x1270($v1)
    ctx->pc = 0x25f04cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25f050: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25F050u;
    {
        const bool branch_taken_0x25f050 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F050u;
        // 0x25f054: 0xac6000cc  sw          $zero, 0xCC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 204), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f050) {
            ctx->pc = 0x25F060u;
            goto label_25f060;
        }
    }
    ctx->pc = 0x25F058u;
label_25f058:
    // 0x25f058: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x25F058u;
    {
        const bool branch_taken_0x25f058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F058u;
        // 0x25f05c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f058) {
            ctx->pc = 0x25F088u;
            goto label_25f088;
        }
    }
    ctx->pc = 0x25F060u;
label_25f060:
    // 0x25f060: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f064: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x25f064u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f068: 0x8c441270  lw          $a0, 0x1270($v0)
    ctx->pc = 0x25f068u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x391270u));
    // 0x25f06c: 0xc098378  jal         func_260DE0
    ctx->pc = 0x25F06Cu;
    SET_GPR_U32(ctx, 31, 0x25F074u);
    ctx->pc = 0x25F070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F06Cu;
    // 0x25f070: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260DE0u, 0x25F06Cu, 0x25F074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F074u;
label_25f074:
    // 0x25f074: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25f074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25f078: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x25f078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x25f07c: 0x8c631270  lw          $v1, 0x1270($v1)
    ctx->pc = 0x25f07cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25f080: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x25F080u;
    {
        const bool branch_taken_0x25f080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F080u;
        // 0x25f084: 0xa06400c3  sb          $a0, 0xC3($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 195), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f080) {
            ctx->pc = 0x25F058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f058;
        }
    }
    ctx->pc = 0x25F088u;
label_25f088:
    // 0x25f088: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25f088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f08c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25f08cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f090: 0x3e00008  jr          $ra
    ctx->pc = 0x25F090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F090u;
        // 0x25f094: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F098u;
    // 0x25f098: 0x0  nop
    ctx->pc = 0x25f098u;
    // NOP
    // 0x25f09c: 0x0  nop
    ctx->pc = 0x25f09cu;
    // NOP
    ctx->pc = 0x25f0a0u;
}
