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

// Function: sub_00325060
// Address: 0x325060 - 0x3250a0
void sub_00325060_0x325060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00325060_0x325060");
#endif

    switch (ctx->pc) {
        case 0x32508cu: goto label_32508c;
        case 0x325094u: goto label_325094;
        default: break;
    }

    ctx->pc = 0x325060u;

    // 0x325060: 0x5080000c  beql        $a0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x325060u;
    {
        const bool branch_taken_0x325060 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x325060) {
            ctx->pc = 0x325064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x325060u;
            // 0x325064: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325094u;
            goto label_325094;
        }
    }
    ctx->pc = 0x325068u;
    // 0x325068: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x325068u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x32506c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x32506cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x325070: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x325070u;
    {
        const bool branch_taken_0x325070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x325070) {
            ctx->pc = 0x32508Cu;
            goto label_32508c;
        }
    }
    ctx->pc = 0x325078u;
    // 0x325078: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x325078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x32507c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32507Cu;
    {
        const bool branch_taken_0x32507c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32507c) {
            ctx->pc = 0x32508Cu;
            goto label_32508c;
        }
    }
    ctx->pc = 0x325084u;
    // 0x325084: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x325084u;
    {
        const bool branch_taken_0x325084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x325088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325084u;
        // 0x325088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325084) {
            ctx->pc = 0x325094u;
            goto label_325094;
        }
    }
    ctx->pc = 0x32508Cu;
label_32508c:
    // 0x32508c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x32508Cu;
    {
        const bool branch_taken_0x32508c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x325090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32508Cu;
        // 0x325090: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32508c) {
            ctx->pc = 0x325094u;
            goto label_325094;
        }
    }
    ctx->pc = 0x325094u;
label_325094:
    // 0x325094: 0x3e00008  jr          $ra
    ctx->pc = 0x325094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32509Cu;
    // 0x32509c: 0x0  nop
    ctx->pc = 0x32509cu;
    // NOP
    ctx->pc = 0x3250a0u;
}
