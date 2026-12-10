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

// Function: sub_0024BA90
// Address: 0x24ba90 - 0x24bae0
void sub_0024BA90_0x24ba90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024BA90_0x24ba90");
#endif

    switch (ctx->pc) {
        case 0x24ba90u: goto label_24ba90;
        case 0x24ba94u: goto label_24ba94;
        case 0x24ba98u: goto label_24ba98;
        case 0x24ba9cu: goto label_24ba9c;
        case 0x24baa0u: goto label_24baa0;
        case 0x24baa4u: goto label_24baa4;
        case 0x24baa8u: goto label_24baa8;
        case 0x24baacu: goto label_24baac;
        case 0x24bab0u: goto label_24bab0;
        case 0x24bab4u: goto label_24bab4;
        case 0x24bab8u: goto label_24bab8;
        case 0x24babcu: goto label_24babc;
        case 0x24bac0u: goto label_24bac0;
        case 0x24bac4u: goto label_24bac4;
        case 0x24bac8u: goto label_24bac8;
        case 0x24baccu: goto label_24bacc;
        case 0x24bad0u: goto label_24bad0;
        case 0x24bad4u: goto label_24bad4;
        case 0x24bad8u: goto label_24bad8;
        case 0x24badcu: goto label_24badc;
        default: break;
    }

    ctx->pc = 0x24ba90u;

label_24ba90:
    // 0x24ba90: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ba90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24ba94:
    // 0x24ba94: 0x3e00008  jr          $ra
label_24ba98:
    if (ctx->pc == 0x24BA98u) {
        ctx->pc = 0x24BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BA94u;
        // 0x24ba98: 0x2442c0d0  addiu       $v0, $v0, -0x3F30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24BA9Cu;
        goto label_24ba9c;
    }
    ctx->pc = 0x24BA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BA94u;
        // 0x24ba98: 0x2442c0d0  addiu       $v0, $v0, -0x3F30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951120));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BA9Cu;
label_24ba9c:
    // 0x24ba9c: 0x0  nop
    ctx->pc = 0x24ba9cu;
    // NOP
label_24baa0:
    // 0x24baa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24baa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24baa4:
    // 0x24baa4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24baa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24baa8:
    // 0x24baa8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x24baa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_24baac:
    // 0x24baac: 0x2463c784  addiu       $v1, $v1, -0x387C
    ctx->pc = 0x24baacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952836));
label_24bab0:
    // 0x24bab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24bab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_24bab4:
    // 0x24bab4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24bab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_24bab8:
    // 0x24bab8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x24bab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_24babc:
    // 0x24babc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_24bac0:
    if (ctx->pc == 0x24BAC0u) {
        ctx->pc = 0x24BAC4u;
        goto label_24bac4;
    }
    ctx->pc = 0x24BABCu;
    {
        const bool branch_taken_0x24babc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24babc) {
            ctx->pc = 0x24BACCu;
            goto label_24bacc;
        }
    }
    ctx->pc = 0x24BAC4u;
label_24bac4:
    // 0x24bac4: 0x60f809  jalr        $v1
label_24bac8:
    if (ctx->pc == 0x24BAC8u) {
        ctx->pc = 0x24BACCu;
        goto label_24bacc;
    }
    ctx->pc = 0x24BAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x24BACCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BAC4u, 0x24BACCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24BACCu;
label_24bacc:
    // 0x24bacc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24baccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24bad0:
    // 0x24bad0: 0x3e00008  jr          $ra
label_24bad4:
    if (ctx->pc == 0x24BAD4u) {
        ctx->pc = 0x24BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BAD0u;
        // 0x24bad4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24BAD8u;
        goto label_24bad8;
    }
    ctx->pc = 0x24BAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BAD0u;
        // 0x24bad4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BAD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BAD8u;
label_24bad8:
    // 0x24bad8: 0x0  nop
    ctx->pc = 0x24bad8u;
    // NOP
label_24badc:
    // 0x24badc: 0x0  nop
    ctx->pc = 0x24badcu;
    // NOP
    ctx->pc = 0x24bae0u;
}
