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

// Function: sub_00109218
// Address: 0x109218 - 0x1092a8
void sub_00109218_0x109218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109218_0x109218");
#endif

    switch (ctx->pc) {
        case 0x109234u: goto label_109234;
        case 0x10929cu: goto label_10929c;
        default: break;
    }

    ctx->pc = 0x109218u;

    // 0x109218: 0x8c850034  lw          $a1, 0x34($a0)
    ctx->pc = 0x109218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x10921c: 0x8ca60040  lw          $a2, 0x40($a1)
    ctx->pc = 0x10921cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x109220: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x109220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x109224: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x109224u;
    {
        const bool branch_taken_0x109224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x109224) {
            ctx->pc = 0x109228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x109224u;
            // 0x109228: 0x8cc20010  lw          $v0, 0x10($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x109234u;
            goto label_109234;
        }
    }
    ctx->pc = 0x10922Cu;
    // 0x10922c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10922Cu;
    {
        const bool branch_taken_0x10922c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10922Cu;
        // 0x109230: 0xacc5000c  sw          $a1, 0xC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10922c) {
            ctx->pc = 0x109238u;
            goto label_109238;
        }
    }
    ctx->pc = 0x109234u;
label_109234:
    // 0x109234: 0xac45003c  sw          $a1, 0x3C($v0)
    ctx->pc = 0x109234u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 5));
label_109238:
    // 0x109238: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x109238u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x10923c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x10923cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x109240: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x109240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x109244: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x109244u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x109248: 0xaca3001c  sw          $v1, 0x1C($a1)
    ctx->pc = 0x109248u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 3));
    // 0x10924c: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x10924cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x109250: 0xaca20024  sw          $v0, 0x24($a1)
    ctx->pc = 0x109250u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 2));
    // 0x109254: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x109254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x109258: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x109258u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
    // 0x10925c: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x10925cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x109260: 0xaca20028  sw          $v0, 0x28($a1)
    ctx->pc = 0x109260u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 2));
    // 0x109264: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x109264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x109268: 0xaca3002c  sw          $v1, 0x2C($a1)
    ctx->pc = 0x109268u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 3));
    // 0x10926c: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x10926cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x109270: 0xaca20030  sw          $v0, 0x30($a1)
    ctx->pc = 0x109270u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 2));
    // 0x109274: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x109274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x109278: 0xaca30034  sw          $v1, 0x34($a1)
    ctx->pc = 0x109278u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 3));
    // 0x10927c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x10927cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x109280: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x109280u;
    {
        const bool branch_taken_0x109280 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x109280) {
            ctx->pc = 0x10929Cu;
            goto label_10929c;
        }
    }
    ctx->pc = 0x109288u;
    // 0x109288: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x109288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x10928c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10928Cu;
    {
        const bool branch_taken_0x10928c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10928c) {
            ctx->pc = 0x10929Cu;
            goto label_10929c;
        }
    }
    ctx->pc = 0x109294u;
    // 0x109294: 0x804188a  j           func_106228
    ctx->pc = 0x109294u;
    ctx->pc = 0x106228u;
    sub_00106228_0x106228(rdram, ctx, runtime); return;
    ctx->pc = 0x10929Cu;
label_10929c:
    // 0x10929c: 0x3e00008  jr          $ra
    ctx->pc = 0x10929Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10929Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1092A4u;
    // 0x1092a4: 0x0  nop
    ctx->pc = 0x1092a4u;
    // NOP
    ctx->pc = 0x1092a8u;
}
