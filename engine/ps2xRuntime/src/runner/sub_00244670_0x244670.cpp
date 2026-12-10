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

// Function: sub_00244670
// Address: 0x244670 - 0x2446b0
void sub_00244670_0x244670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244670_0x244670");
#endif

    switch (ctx->pc) {
        case 0x244670u: goto label_244670;
        case 0x244674u: goto label_244674;
        case 0x244678u: goto label_244678;
        case 0x24467cu: goto label_24467c;
        case 0x244680u: goto label_244680;
        case 0x244684u: goto label_244684;
        case 0x244688u: goto label_244688;
        case 0x24468cu: goto label_24468c;
        case 0x244690u: goto label_244690;
        case 0x244694u: goto label_244694;
        case 0x244698u: goto label_244698;
        case 0x24469cu: goto label_24469c;
        case 0x2446a0u: goto label_2446a0;
        case 0x2446a4u: goto label_2446a4;
        case 0x2446a8u: goto label_2446a8;
        case 0x2446acu: goto label_2446ac;
        default: break;
    }

    ctx->pc = 0x244670u;

label_244670:
    // 0x244670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_244674:
    // 0x244674: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x244674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
label_244678:
    // 0x244678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_24467c:
    // 0x24467c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x24467cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
label_244680:
    // 0x244680: 0x8c42c904  lw          $v0, -0x36FC($v0)
    ctx->pc = 0x244680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953220)));
label_244684:
    // 0x244684: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_244688:
    if (ctx->pc == 0x244688u) {
        ctx->pc = 0x244688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244684u;
        // 0x244688: 0x2463c900  addiu       $v1, $v1, -0x3700 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24468Cu;
        goto label_24468c;
    }
    ctx->pc = 0x244684u;
    {
        const bool branch_taken_0x244684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x244688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244684u;
        // 0x244688: 0x2463c900  addiu       $v1, $v1, -0x3700 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244684) {
            ctx->pc = 0x2446A0u;
            goto label_2446a0;
        }
    }
    ctx->pc = 0x24468Cu;
label_24468c:
    // 0x24468c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x24468cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_244690:
    // 0x244690: 0x40f809  jalr        $v0
label_244694:
    if (ctx->pc == 0x244694u) {
        ctx->pc = 0x244698u;
        goto label_244698;
    }
    ctx->pc = 0x244690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x244698u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244690u, 0x244698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244698u;
label_244698:
    // 0x244698: 0x10000003  b           . + 4 + (0x3 << 2)
label_24469c:
    if (ctx->pc == 0x24469Cu) {
        ctx->pc = 0x24469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244698u;
        // 0x24469c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2446A0u;
        goto label_2446a0;
    }
    ctx->pc = 0x244698u;
    {
        const bool branch_taken_0x244698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244698u;
        // 0x24469c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244698) {
            ctx->pc = 0x2446A8u;
            goto label_2446a8;
        }
    }
    ctx->pc = 0x2446A0u;
label_2446a0:
    // 0x2446a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2446a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2446a4:
    // 0x2446a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2446a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2446a8:
    // 0x2446a8: 0x3e00008  jr          $ra
label_2446ac:
    if (ctx->pc == 0x2446ACu) {
        ctx->pc = 0x2446ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446A8u;
        // 0x2446ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2446B0u;
        goto label_fallthrough_0x2446a8;
    }
    ctx->pc = 0x2446A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2446ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446A8u;
        // 0x2446ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2446A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2446a8:
    ctx->pc = 0x2446B0u;
}
