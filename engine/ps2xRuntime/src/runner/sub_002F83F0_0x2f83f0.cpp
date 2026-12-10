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

// Function: sub_002F83F0
// Address: 0x2f83f0 - 0x2f8430
void sub_002F83F0_0x2f83f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F83F0_0x2f83f0");
#endif

    ctx->pc = 0x2f83f0u;

    // 0x2f83f0: 0x24021fff  addiu       $v0, $zero, 0x1FFF
    ctx->pc = 0x2f83f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x2f83f4: 0x50a2000b  beql        $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2F83F4u;
    {
        const bool branch_taken_0x2f83f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f83f4) {
            ctx->pc = 0x2F83F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F83F4u;
            // 0x2f83f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F8424u;
            goto label_2f8424;
        }
    }
    ctx->pc = 0x2F83FCu;
    // 0x2f83fc: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x2f83fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2f8400: 0x30a6001f  andi        $a2, $a1, 0x1F
    ctx->pc = 0x2f8400u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x2f8404: 0x51943  sra         $v1, $a1, 5
    ctx->pc = 0x2f8404u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 5));
    // 0x2f8408: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f8408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f840c: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2f840cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f8410: 0xc21804  sllv        $v1, $v0, $a2
    ctx->pc = 0x2f8410u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x2f8414: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x2f8414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2f8418: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2f8418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f841c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f841cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2f8420: 0xc21007  srav        $v0, $v0, $a2
    ctx->pc = 0x2f8420u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
label_2f8424:
    // 0x2f8424: 0x3e00008  jr          $ra
    ctx->pc = 0x2F8424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F8424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F842Cu;
    // 0x2f842c: 0x0  nop
    ctx->pc = 0x2f842cu;
    // NOP
    ctx->pc = 0x2f8430u;
}
