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

// Function: sub_0016FB38
// Address: 0x16fb38 - 0x16fbb0
void sub_0016FB38_0x16fb38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FB38_0x16fb38");
#endif

    switch (ctx->pc) {
        case 0x16fb68u: goto label_16fb68;
        default: break;
    }

    ctx->pc = 0x16fb38u;

    // 0x16fb38: 0x3c080037  lui         $t0, 0x37
    ctx->pc = 0x16fb38u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)55 << 16));
    // 0x16fb3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16fb3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fb40: 0x8d050310  lw          $a1, 0x310($t0)
    ctx->pc = 0x16fb40u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x370310u));
    // 0x16fb44: 0x18a00011  blez        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x16FB44u;
    {
        const bool branch_taken_0x16fb44 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x16FB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FB44u;
        // 0x16fb48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fb44) {
            ctx->pc = 0x16FB8Cu;
            goto label_16fb8c;
        }
    }
    ctx->pc = 0x16FB4Cu;
    // 0x16fb4c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16fb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16fb50: 0x24440370  addiu       $a0, $v0, 0x370
    ctx->pc = 0x16fb50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 880));
    // 0x16fb54: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x16fb54u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x370370u));
    // 0x16fb58: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x16FB58u;
    {
        const bool branch_taken_0x16fb58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16FB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FB58u;
        // 0x16fb5c: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fb58) {
            ctx->pc = 0x16FB8Cu;
            goto label_16fb8c;
        }
    }
    ctx->pc = 0x16FB60u;
    // 0x16fb60: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x16fb60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fb64: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x16fb64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16fb68:
    // 0x16fb68: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x16fb68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x16fb6c: 0x24a50018  addiu       $a1, $a1, 0x18
    ctx->pc = 0x16fb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x16fb70: 0xc7102a  slt         $v0, $a2, $a3
    ctx->pc = 0x16fb70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x16fb74: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16FB74u;
    {
        const bool branch_taken_0x16fb74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16FB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FB74u;
        // 0x16fb78: 0x24630018  addiu       $v1, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fb74) {
            ctx->pc = 0x16FB8Cu;
            goto label_16fb8c;
        }
    }
    ctx->pc = 0x16FB7Cu;
    // 0x16fb7c: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x16fb7cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16fb80: 0x0  nop
    ctx->pc = 0x16fb80u;
    // NOP
    // 0x16fb84: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x16FB84u;
    {
        const bool branch_taken_0x16fb84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16FB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FB84u;
        // 0x16fb88: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fb84) {
            ctx->pc = 0x16FB68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16fb68;
        }
    }
    ctx->pc = 0x16FB8Cu;
label_16fb8c:
    // 0x16fb8c: 0x8d030310  lw          $v1, 0x310($t0)
    ctx->pc = 0x16fb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 784)));
    // 0x16fb90: 0x10c30004  beq         $a2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16FB90u;
    {
        const bool branch_taken_0x16fb90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x16FB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FB90u;
        // 0x16fb94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fb90) {
            ctx->pc = 0x16FBA4u;
            goto label_16fba4;
        }
    }
    ctx->pc = 0x16FB98u;
    // 0x16fb98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16fb98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16fb9c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x16fb9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fba0: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x16fba0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_16fba4:
    // 0x16fba4: 0x3e00008  jr          $ra
    ctx->pc = 0x16FBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FBACu;
    // 0x16fbac: 0x0  nop
    ctx->pc = 0x16fbacu;
    // NOP
    ctx->pc = 0x16fbb0u;
}
