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

// Function: sub_0024EE70
// Address: 0x24ee70 - 0x24eed0
void sub_0024EE70_0x24ee70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024EE70_0x24ee70");
#endif

    switch (ctx->pc) {
        case 0x24ee70u: goto label_24ee70;
        case 0x24ee74u: goto label_24ee74;
        case 0x24ee78u: goto label_24ee78;
        case 0x24ee7cu: goto label_24ee7c;
        case 0x24ee80u: goto label_24ee80;
        case 0x24ee84u: goto label_24ee84;
        case 0x24ee88u: goto label_24ee88;
        case 0x24ee8cu: goto label_24ee8c;
        case 0x24ee90u: goto label_24ee90;
        case 0x24ee94u: goto label_24ee94;
        case 0x24ee98u: goto label_24ee98;
        case 0x24ee9cu: goto label_24ee9c;
        case 0x24eea0u: goto label_24eea0;
        case 0x24eea4u: goto label_24eea4;
        case 0x24eea8u: goto label_24eea8;
        case 0x24eeacu: goto label_24eeac;
        case 0x24eeb0u: goto label_24eeb0;
        case 0x24eeb4u: goto label_24eeb4;
        case 0x24eeb8u: goto label_24eeb8;
        case 0x24eebcu: goto label_24eebc;
        case 0x24eec0u: goto label_24eec0;
        case 0x24eec4u: goto label_24eec4;
        case 0x24eec8u: goto label_24eec8;
        case 0x24eeccu: goto label_24eecc;
        default: break;
    }

    ctx->pc = 0x24ee70u;

label_24ee70:
    // 0x24ee70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24ee70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24ee74:
    // 0x24ee74: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ee74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24ee78:
    // 0x24ee78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24ee78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_24ee7c:
    // 0x24ee7c: 0x8c63c960  lw          $v1, -0x36A0($v1)
    ctx->pc = 0x24ee7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953312)));
label_24ee80:
    // 0x24ee80: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_24ee84:
    if (ctx->pc == 0x24EE84u) {
        ctx->pc = 0x24EE88u;
        goto label_24ee88;
    }
    ctx->pc = 0x24EE80u;
    {
        const bool branch_taken_0x24ee80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ee80) {
            ctx->pc = 0x24EE90u;
            goto label_24ee90;
        }
    }
    ctx->pc = 0x24EE88u;
label_24ee88:
    // 0x24ee88: 0x1000000c  b           . + 4 + (0xC << 2)
label_24ee8c:
    if (ctx->pc == 0x24EE8Cu) {
        ctx->pc = 0x24EE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE88u;
        // 0x24ee8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24EE90u;
        goto label_24ee90;
    }
    ctx->pc = 0x24EE88u;
    {
        const bool branch_taken_0x24ee88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE88u;
        // 0x24ee8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ee88) {
            ctx->pc = 0x24EEBCu;
            goto label_24eebc;
        }
    }
    ctx->pc = 0x24EE90u;
label_24ee90:
    // 0x24ee90: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ee90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24ee94:
    // 0x24ee94: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x24ee94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
label_24ee98:
    // 0x24ee98: 0x9042c96c  lbu         $v0, -0x3694($v0)
    ctx->pc = 0x24ee98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953324)));
label_24ee9c:
    // 0x24ee9c: 0x2463d830  addiu       $v1, $v1, -0x27D0
    ctx->pc = 0x24ee9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957104));
label_24eea0:
    // 0x24eea0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24eea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_24eea4:
    // 0x24eea4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x24eea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_24eea8:
    // 0x24eea8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x24eea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24eeac:
    // 0x24eeac: 0x40f809  jalr        $v0
label_24eeb0:
    if (ctx->pc == 0x24EEB0u) {
        ctx->pc = 0x24EEB4u;
        goto label_24eeb4;
    }
    ctx->pc = 0x24EEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24EEB4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EEACu, 0x24EEB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24EEB4u;
label_24eeb4:
    // 0x24eeb4: 0x1000fff4  b           . + 4 + (-0xC << 2)
label_24eeb8:
    if (ctx->pc == 0x24EEB8u) {
        ctx->pc = 0x24EEBCu;
        goto label_24eebc;
    }
    ctx->pc = 0x24EEB4u;
    {
        const bool branch_taken_0x24eeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24eeb4) {
            ctx->pc = 0x24EE88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ee88;
        }
    }
    ctx->pc = 0x24EEBCu;
label_24eebc:
    // 0x24eebc: 0x3e00008  jr          $ra
label_24eec0:
    if (ctx->pc == 0x24EEC0u) {
        ctx->pc = 0x24EEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EEBCu;
        // 0x24eec0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24EEC4u;
        goto label_24eec4;
    }
    ctx->pc = 0x24EEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EEBCu;
        // 0x24eec0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EEC4u;
label_24eec4:
    // 0x24eec4: 0x0  nop
    ctx->pc = 0x24eec4u;
    // NOP
label_24eec8:
    // 0x24eec8: 0x0  nop
    ctx->pc = 0x24eec8u;
    // NOP
label_24eecc:
    // 0x24eecc: 0x0  nop
    ctx->pc = 0x24eeccu;
    // NOP
    ctx->pc = 0x24eed0u;
}
