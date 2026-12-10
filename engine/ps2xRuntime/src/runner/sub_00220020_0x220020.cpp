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

// Function: sub_00220020
// Address: 0x220020 - 0x220060
void sub_00220020_0x220020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220020_0x220020");
#endif

    switch (ctx->pc) {
        case 0x220030u: goto label_220030;
        case 0x220040u: goto label_220040;
        default: break;
    }

    ctx->pc = 0x220020u;

    // 0x220020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x220020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x220024: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x220024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x220028: 0xc086efc  jal         func_21BBF0
    ctx->pc = 0x220028u;
    SET_GPR_U32(ctx, 31, 0x220030u);
    ctx->pc = 0x21BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BBF0u, 0x220028u, 0x220030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220030u;
label_220030:
    // 0x220030: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x220030u;
    {
        const bool branch_taken_0x220030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x220030) {
            ctx->pc = 0x220034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220030u;
            // 0x220034: 0x94420002  lhu         $v0, 0x2($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220040u;
            goto label_220040;
        }
    }
    ctx->pc = 0x220038u;
    // 0x220038: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x220038u;
    {
        const bool branch_taken_0x220038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22003Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220038u;
        // 0x22003c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220038) {
            ctx->pc = 0x220048u;
            goto label_220048;
        }
    }
    ctx->pc = 0x220040u;
label_220040:
    // 0x220040: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x220040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x220044: 0x2157e  dsrl32      $v0, $v0, 21
    ctx->pc = 0x220044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 21));
label_220048:
    // 0x220048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x220048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22004c: 0x3e00008  jr          $ra
    ctx->pc = 0x22004Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x220050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22004Cu;
        // 0x220050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22004Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220054u;
    // 0x220054: 0x0  nop
    ctx->pc = 0x220054u;
    // NOP
    // 0x220058: 0x0  nop
    ctx->pc = 0x220058u;
    // NOP
    // 0x22005c: 0x0  nop
    ctx->pc = 0x22005cu;
    // NOP
    ctx->pc = 0x220060u;
}
