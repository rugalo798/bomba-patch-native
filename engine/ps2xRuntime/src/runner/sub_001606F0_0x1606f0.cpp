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

// Function: sub_001606F0
// Address: 0x1606f0 - 0x160718
void sub_001606F0_0x1606f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001606F0_0x1606f0");
#endif

    switch (ctx->pc) {
        case 0x1606f0u: goto label_1606f0;
        case 0x1606f4u: goto label_1606f4;
        case 0x1606f8u: goto label_1606f8;
        case 0x1606fcu: goto label_1606fc;
        case 0x160700u: goto label_160700;
        case 0x160704u: goto label_160704;
        case 0x160708u: goto label_160708;
        case 0x16070cu: goto label_16070c;
        case 0x160710u: goto label_160710;
        case 0x160714u: goto label_160714;
        default: break;
    }

    ctx->pc = 0x1606f0u;

label_1606f0:
    // 0x1606f0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1606f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_1606f4:
    // 0x1606f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1606f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1606f8:
    // 0x1606f8: 0x8c4273b8  lw          $v0, 0x73B8($v0)
    ctx->pc = 0x1606f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29624)));
label_1606fc:
    // 0x1606fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_160700:
    if (ctx->pc == 0x160700u) {
        ctx->pc = 0x160700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1606FCu;
        // 0x160700: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160704u;
        goto label_160704;
    }
    ctx->pc = 0x1606FCu;
    {
        const bool branch_taken_0x1606fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x160700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1606FCu;
        // 0x160700: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1606fc) {
            ctx->pc = 0x16070Cu;
            goto label_16070c;
        }
    }
    ctx->pc = 0x160704u;
label_160704:
    // 0x160704: 0x40f809  jalr        $v0
label_160708:
    if (ctx->pc == 0x160708u) {
        ctx->pc = 0x16070Cu;
        goto label_16070c;
    }
    ctx->pc = 0x160704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16070Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160704u, 0x16070Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16070Cu;
label_16070c:
    // 0x16070c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16070cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_160710:
    // 0x160710: 0x3e00008  jr          $ra
label_160714:
    if (ctx->pc == 0x160714u) {
        ctx->pc = 0x160714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160710u;
        // 0x160714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160718u;
        goto label_fallthrough_0x160710;
    }
    ctx->pc = 0x160710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160710u;
        // 0x160714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x160710:
    ctx->pc = 0x160718u;
}
