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

// Function: sub_001606A0
// Address: 0x1606a0 - 0x1606c8
void sub_001606A0_0x1606a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001606A0_0x1606a0");
#endif

    switch (ctx->pc) {
        case 0x1606a0u: goto label_1606a0;
        case 0x1606a4u: goto label_1606a4;
        case 0x1606a8u: goto label_1606a8;
        case 0x1606acu: goto label_1606ac;
        case 0x1606b0u: goto label_1606b0;
        case 0x1606b4u: goto label_1606b4;
        case 0x1606b8u: goto label_1606b8;
        case 0x1606bcu: goto label_1606bc;
        case 0x1606c0u: goto label_1606c0;
        case 0x1606c4u: goto label_1606c4;
        default: break;
    }

    ctx->pc = 0x1606a0u;

label_1606a0:
    // 0x1606a0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1606a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_1606a4:
    // 0x1606a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1606a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1606a8:
    // 0x1606a8: 0x8c4273ac  lw          $v0, 0x73AC($v0)
    ctx->pc = 0x1606a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29612)));
label_1606ac:
    // 0x1606ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1606b0:
    if (ctx->pc == 0x1606B0u) {
        ctx->pc = 0x1606B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1606ACu;
        // 0x1606b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1606B4u;
        goto label_1606b4;
    }
    ctx->pc = 0x1606ACu;
    {
        const bool branch_taken_0x1606ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1606B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1606ACu;
        // 0x1606b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1606ac) {
            ctx->pc = 0x1606BCu;
            goto label_1606bc;
        }
    }
    ctx->pc = 0x1606B4u;
label_1606b4:
    // 0x1606b4: 0x40f809  jalr        $v0
label_1606b8:
    if (ctx->pc == 0x1606B8u) {
        ctx->pc = 0x1606BCu;
        goto label_1606bc;
    }
    ctx->pc = 0x1606B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1606BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1606B4u, 0x1606BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1606BCu;
label_1606bc:
    // 0x1606bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1606bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1606c0:
    // 0x1606c0: 0x3e00008  jr          $ra
label_1606c4:
    if (ctx->pc == 0x1606C4u) {
        ctx->pc = 0x1606C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1606C0u;
        // 0x1606c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1606C8u;
        goto label_fallthrough_0x1606c0;
    }
    ctx->pc = 0x1606C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1606C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1606C0u;
        // 0x1606c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1606C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1606c0:
    ctx->pc = 0x1606C8u;
}
