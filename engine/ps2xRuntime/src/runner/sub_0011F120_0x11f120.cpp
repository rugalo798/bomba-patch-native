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

// Function: sub_0011F120
// Address: 0x11f120 - 0x11f180
void sub_0011F120_0x11f120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F120_0x11f120");
#endif

    ctx->pc = 0x11f120u;

    // 0x11f120: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x11f120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11f124: 0x3c04007f  lui         $a0, 0x7F
    ctx->pc = 0x11f124u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)127 << 16));
    // 0x11f128: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x11f128u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x11f12c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x11f12cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f130: 0x315c2  srl         $v0, $v1, 23
    ctx->pc = 0x11f130u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 23));
    // 0x11f134: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x11f134u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x11f138: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x11f138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x11f13c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x11f13cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x11f140: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x11f140u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
    // 0x11f144: 0x2445ff81  addiu       $a1, $v0, -0x7F
    ctx->pc = 0x11f144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967169));
    // 0x11f148: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11F148u;
    {
        const bool branch_taken_0x11f148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F148u;
        // 0x11f14c: 0x321c0  sll         $a0, $v1, 7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f148) {
            ctx->pc = 0x11F160u;
            goto label_11f160;
        }
    }
    ctx->pc = 0x11F150u;
    // 0x11f150: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11f150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11f154: 0x3e00008  jr          $ra
    ctx->pc = 0x11F154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F154u;
        // 0x11f158: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F15Cu;
    // 0x11f15c: 0x0  nop
    ctx->pc = 0x11f15cu;
    // NOP
label_11f160:
    // 0x11f160: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x11f160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x11f164: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x11f164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11f168: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x11f168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x11f16c: 0xacc50008  sw          $a1, 0x8($a2)
    ctx->pc = 0x11f16cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 5));
    // 0x11f170: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x11f170u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x11f174: 0x3e00008  jr          $ra
    ctx->pc = 0x11F174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F174u;
        // 0x11f178: 0xacc2000c  sw          $v0, 0xC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F17Cu;
    // 0x11f17c: 0x0  nop
    ctx->pc = 0x11f17cu;
    // NOP
    ctx->pc = 0x11f180u;
}
