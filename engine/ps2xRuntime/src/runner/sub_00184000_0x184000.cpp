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

// Function: sub_00184000
// Address: 0x184000 - 0x184090
void sub_00184000_0x184000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184000_0x184000");
#endif

    switch (ctx->pc) {
        case 0x184014u: goto label_184014;
        case 0x184040u: goto label_184040;
        case 0x184054u: goto label_184054;
        case 0x184060u: goto label_184060;
        case 0x184074u: goto label_184074;
        default: break;
    }

    ctx->pc = 0x184000u;

    // 0x184000: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x184000u;
    {
        const bool branch_taken_0x184000 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x184000) {
            ctx->pc = 0x184014u;
            goto label_184014;
        }
    }
    ctx->pc = 0x184008u;
    // 0x184008: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18400c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18400Cu;
    {
        const bool branch_taken_0x18400c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18400Cu;
        // 0x184010: 0x9042f9c9  lbu         $v0, -0x637($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294965705)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18400c) {
            ctx->pc = 0x18401Cu;
            goto label_18401c;
        }
    }
    ctx->pc = 0x184014u;
label_184014:
    // 0x184014: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x184018: 0x9042f9c8  lbu         $v0, -0x638($v0)
    ctx->pc = 0x184018u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9C8u));
label_18401c:
    // 0x18401c: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x18401Cu;
    {
        const bool branch_taken_0x18401c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18401c) {
            ctx->pc = 0x184020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18401Cu;
            // 0x184020: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x184080u;
            goto label_184080;
        }
    }
    ctx->pc = 0x184024u;
    // 0x184024: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x184024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184028: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x184028u;
    {
        const bool branch_taken_0x184028 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x184028) {
            ctx->pc = 0x184060u;
            goto label_184060;
        }
    }
    ctx->pc = 0x184030u;
    // 0x184030: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x184030u;
    {
        const bool branch_taken_0x184030 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x184030) {
            ctx->pc = 0x184040u;
            goto label_184040;
        }
    }
    ctx->pc = 0x184038u;
    // 0x184038: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x184038u;
    {
        const bool branch_taken_0x184038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184038u;
        // 0x18403c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184038) {
            ctx->pc = 0x184080u;
            goto label_184080;
        }
    }
    ctx->pc = 0x184040u;
label_184040:
    // 0x184040: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x184040u;
    {
        const bool branch_taken_0x184040 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x184040) {
            ctx->pc = 0x184054u;
            goto label_184054;
        }
    }
    ctx->pc = 0x184048u;
    // 0x184048: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18404c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x18404Cu;
    {
        const bool branch_taken_0x18404c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18404Cu;
        // 0x184050: 0x8c43fb20  lw          $v1, -0x4E0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966048)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18404c) {
            ctx->pc = 0x18407Cu;
            goto label_18407c;
        }
    }
    ctx->pc = 0x184054u;
label_184054:
    // 0x184054: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x184058: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x184058u;
    {
        const bool branch_taken_0x184058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184058u;
        // 0x18405c: 0x8c43fb24  lw          $v1, -0x4DC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966052)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184058) {
            ctx->pc = 0x18407Cu;
            goto label_18407c;
        }
    }
    ctx->pc = 0x184060u;
label_184060:
    // 0x184060: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x184060u;
    {
        const bool branch_taken_0x184060 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x184060) {
            ctx->pc = 0x184074u;
            goto label_184074;
        }
    }
    ctx->pc = 0x184068u;
    // 0x184068: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18406c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18406Cu;
    {
        const bool branch_taken_0x18406c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18406Cu;
        // 0x184070: 0x8c43fb28  lw          $v1, -0x4D8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966056)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18406c) {
            ctx->pc = 0x18407Cu;
            goto label_18407c;
        }
    }
    ctx->pc = 0x184074u;
label_184074:
    // 0x184074: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x184078: 0x8c43fb2c  lw          $v1, -0x4D4($v0)
    ctx->pc = 0x184078u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFB2Cu));
label_18407c:
    // 0x18407c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x18407cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_184080:
    // 0x184080: 0x3e00008  jr          $ra
    ctx->pc = 0x184080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184088u;
    // 0x184088: 0x0  nop
    ctx->pc = 0x184088u;
    // NOP
    // 0x18408c: 0x0  nop
    ctx->pc = 0x18408cu;
    // NOP
    ctx->pc = 0x184090u;
}
