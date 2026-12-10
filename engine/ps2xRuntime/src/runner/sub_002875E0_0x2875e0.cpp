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

// Function: sub_002875E0
// Address: 0x2875e0 - 0x287660
void sub_002875E0_0x2875e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002875E0_0x2875e0");
#endif

    switch (ctx->pc) {
        case 0x287610u: goto label_287610;
        case 0x287640u: goto label_287640;
        default: break;
    }

    ctx->pc = 0x2875e0u;

    // 0x2875e0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2875e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2875e4: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x2875e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x2875e8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2875E8u;
    {
        const bool branch_taken_0x2875e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2875e8) {
            ctx->pc = 0x2875ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2875E8u;
            // 0x2875ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287614u;
            goto label_287614;
        }
    }
    ctx->pc = 0x2875F0u;
    // 0x2875f0: 0x4800007  bltz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2875F0u;
    {
        const bool branch_taken_0x2875f0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2875f0) {
            ctx->pc = 0x287610u;
            goto label_287610;
        }
    }
    ctx->pc = 0x2875F8u;
    // 0x2875f8: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2875f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2875fc: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2875FCu;
    {
        const bool branch_taken_0x2875fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2875fc) {
            ctx->pc = 0x287610u;
            goto label_287610;
        }
    }
    ctx->pc = 0x287604u;
    // 0x287604: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x287604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x287608: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x287608u;
    {
        const bool branch_taken_0x287608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287608u;
        // 0x28760c: 0x9042013e  lbu         $v0, 0x13E($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 318)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287608) {
            ctx->pc = 0x287614u;
            goto label_287614;
        }
    }
    ctx->pc = 0x287610u;
label_287610:
    // 0x287610: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x287610u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_287614:
    // 0x287614: 0x3e00008  jr          $ra
    ctx->pc = 0x287614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28761Cu;
    // 0x28761c: 0x0  nop
    ctx->pc = 0x28761cu;
    // NOP
    // 0x287620: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x287620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287624: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x287624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x287628: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287628u;
    {
        const bool branch_taken_0x287628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287628) {
            ctx->pc = 0x28762Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287628u;
            // 0x28762c: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287634u;
            goto label_287634;
        }
    }
    ctx->pc = 0x287630u;
    // 0x287630: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x287630u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_287634:
    // 0x287634: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x287634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x287638: 0x3e00008  jr          $ra
    ctx->pc = 0x287638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28763Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287638u;
        // 0x28763c: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x287640u;
label_287640:
    // 0x287640: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x287640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287644: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x287644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x287648: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287648u;
    {
        const bool branch_taken_0x287648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287648) {
            ctx->pc = 0x28764Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287648u;
            // 0x28764c: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287654u;
            goto label_287654;
        }
    }
    ctx->pc = 0x287650u;
    // 0x287650: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x287650u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_287654:
    // 0x287654: 0x3e00008  jr          $ra
    ctx->pc = 0x287654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28765Cu;
    // 0x28765c: 0x0  nop
    ctx->pc = 0x28765cu;
    // NOP
    ctx->pc = 0x287660u;
}
