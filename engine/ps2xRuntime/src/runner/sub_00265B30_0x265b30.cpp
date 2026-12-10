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

// Function: sub_00265B30
// Address: 0x265b30 - 0x265b70
void sub_00265B30_0x265b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00265B30_0x265b30");
#endif

    switch (ctx->pc) {
        case 0x265b4cu: goto label_265b4c;
        case 0x265b54u: goto label_265b54;
        case 0x265b5cu: goto label_265b5c;
        case 0x265b64u: goto label_265b64;
        default: break;
    }

    ctx->pc = 0x265b30u;

    // 0x265b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x265b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x265b34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x265b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x265b38: 0x93839f74  lbu         $v1, -0x608C($gp)
    ctx->pc = 0x265b38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942580)));
    // 0x265b3c: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x265B3Cu;
    {
        const bool branch_taken_0x265b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x265b3c) {
            ctx->pc = 0x265B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265B3Cu;
            // 0x265b40: 0x90840000  lbu         $a0, 0x0($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265B54u;
            goto label_265b54;
        }
    }
    ctx->pc = 0x265B44u;
    // 0x265b44: 0x788300e0  lq          $v1, 0xE0($a0)
    ctx->pc = 0x265b44u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 224)));
    // 0x265b48: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x265b48u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
label_265b4c:
    // 0x265b4c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x265B4Cu;
    {
        const bool branch_taken_0x265b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B4Cu;
        // 0x265b50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265b4c) {
            ctx->pc = 0x265B64u;
            goto label_265b64;
        }
    }
    ctx->pc = 0x265B54u;
label_265b54:
    // 0x265b54: 0xc2620a4  jal         func_988290
    ctx->pc = 0x265B54u;
    SET_GPR_U32(ctx, 31, 0x265B5Cu);
    ctx->pc = 0x988290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988290u, 0x265B54u, 0x265B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265B5Cu;
label_265b5c:
    // 0x265b5c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x265B5Cu;
    {
        const bool branch_taken_0x265b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x265b5c) {
            ctx->pc = 0x265B4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265b4c;
        }
    }
    ctx->pc = 0x265B64u;
label_265b64:
    // 0x265b64: 0x3e00008  jr          $ra
    ctx->pc = 0x265B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B64u;
        // 0x265b68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265B6Cu;
    // 0x265b6c: 0x0  nop
    ctx->pc = 0x265b6cu;
    // NOP
    ctx->pc = 0x265b70u;
}
