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

// Function: sub_00318000
// Address: 0x318000 - 0x318060
void sub_00318000_0x318000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00318000_0x318000");
#endif

    switch (ctx->pc) {
        case 0x318030u: goto label_318030;
        default: break;
    }

    ctx->pc = 0x318000u;

    // 0x318000: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x318000u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x318004: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x318004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x318008: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x318008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x31800c: 0x24422da0  addiu       $v0, $v0, 0x2DA0
    ctx->pc = 0x31800cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11680));
    // 0x318010: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x318010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x318014: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x318014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x318018: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x318018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x31801c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x31801cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x318020: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x318020u;
    {
        const bool branch_taken_0x318020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x318020) {
            ctx->pc = 0x318030u;
            goto label_318030;
        }
    }
    ctx->pc = 0x318028u;
    // 0x318028: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x318028u;
    {
        const bool branch_taken_0x318028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31802Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318028u;
        // 0x31802c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318028) {
            ctx->pc = 0x318050u;
            goto label_318050;
        }
    }
    ctx->pc = 0x318030u;
label_318030:
    // 0x318030: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x318030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x318034: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x318034u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x318038: 0x24429240  addiu       $v0, $v0, -0x6DC0
    ctx->pc = 0x318038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939200));
    // 0x31803c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x31803cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x318040: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x318040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x318044: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x318044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x318048: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x318048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x31804c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x31804cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_318050:
    // 0x318050: 0x3e00008  jr          $ra
    ctx->pc = 0x318050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x318058u;
    // 0x318058: 0x0  nop
    ctx->pc = 0x318058u;
    // NOP
    // 0x31805c: 0x0  nop
    ctx->pc = 0x31805cu;
    // NOP
    ctx->pc = 0x318060u;
}
