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

// Function: sub_002C37C0
// Address: 0x2c37c0 - 0x2c3840
void sub_002C37C0_0x2c37c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C37C0_0x2c37c0");
#endif

    switch (ctx->pc) {
        case 0x2c37ecu: goto label_2c37ec;
        default: break;
    }

    ctx->pc = 0x2c37c0u;

    // 0x2c37c0: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2C37C0u;
    {
        const bool branch_taken_0x2c37c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C37C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C37C0u;
        // 0x2c37c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c37c0) {
            ctx->pc = 0x2C37F0u;
            goto label_2c37f0;
        }
    }
    ctx->pc = 0x2C37C8u;
    // 0x2c37c8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2c37c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c37cc: 0x18600008  blez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C37CCu;
    {
        const bool branch_taken_0x2c37cc = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2c37cc) {
            ctx->pc = 0x2C37F0u;
            goto label_2c37f0;
        }
    }
    ctx->pc = 0x2C37D4u;
    // 0x2c37d4: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x2c37d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2c37d8: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x2c37d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2c37dc: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C37DCu;
    {
        const bool branch_taken_0x2c37dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c37dc) {
            ctx->pc = 0x2C37E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C37DCu;
            // 0x2c37e0: 0x24a30001  addiu       $v1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C37ECu;
            goto label_2c37ec;
        }
    }
    ctx->pc = 0x2C37E4u;
    // 0x2c37e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C37E4u;
    {
        const bool branch_taken_0x2c37e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C37E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C37E4u;
        // 0x2c37e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c37e4) {
            ctx->pc = 0x2C37F0u;
            goto label_2c37f0;
        }
    }
    ctx->pc = 0x2C37ECu;
label_2c37ec:
    // 0x2c37ec: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x2c37ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_2c37f0:
    // 0x2c37f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C37F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C37F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C37F8u;
    // 0x2c37f8: 0x0  nop
    ctx->pc = 0x2c37f8u;
    // NOP
    // 0x2c37fc: 0x0  nop
    ctx->pc = 0x2c37fcu;
    // NOP
    // 0x2c3800: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C3800u;
    {
        const bool branch_taken_0x2c3800 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3800) {
            ctx->pc = 0x2C3814u;
            goto label_2c3814;
        }
    }
    ctx->pc = 0x2C3808u;
    // 0x2c3808: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c3808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c380c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2c380cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x2c3810: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x2c3810u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_2c3814:
    // 0x2c3814: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C381Cu;
    // 0x2c381c: 0x0  nop
    ctx->pc = 0x2c381cu;
    // NOP
    // 0x2c3820: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C3820u;
    {
        const bool branch_taken_0x2c3820 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3820) {
            ctx->pc = 0x2C3830u;
            goto label_2c3830;
        }
    }
    ctx->pc = 0x2C3828u;
    // 0x2c3828: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2c3828u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2c382c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x2c382cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_2c3830:
    // 0x2c3830: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3838u;
    // 0x2c3838: 0x0  nop
    ctx->pc = 0x2c3838u;
    // NOP
    // 0x2c383c: 0x0  nop
    ctx->pc = 0x2c383cu;
    // NOP
    ctx->pc = 0x2c3840u;
}
