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

// Function: sub_00200000
// Address: 0x200000 - 0x200030
void sub_00200000_0x200000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200000_0x200000");
#endif

    ctx->pc = 0x200000u;

    // 0x200000: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x200000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x200004: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x200004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x200008: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x200008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20000c: 0x8c62178c  lw          $v0, 0x178C($v1)
    ctx->pc = 0x20000cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6028)));
    // 0x200010: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x200010u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x200014: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x200014u;
    {
        const bool branch_taken_0x200014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x200014) {
            ctx->pc = 0x200018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200014u;
            // 0x200018: 0x94622fd8  lhu         $v0, 0x2FD8($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12248)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200028u;
            goto label_200028;
        }
    }
    ctx->pc = 0x20001Cu;
    // 0x20001c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20001cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x200020: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x200020u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x200024: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x200024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_200028:
    // 0x200028: 0x3e00008  jr          $ra
    ctx->pc = 0x200028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200028u;
        // 0x20002c: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200030u;
}
