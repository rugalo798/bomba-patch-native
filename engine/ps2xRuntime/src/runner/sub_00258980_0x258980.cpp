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

// Function: sub_00258980
// Address: 0x258980 - 0x258a00
void sub_00258980_0x258980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258980_0x258980");
#endif

    ctx->pc = 0x258980u;

    // 0x258980: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x258980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x258984: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x258984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x258988: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x258988u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x25898c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x25898Cu;
    {
        const bool branch_taken_0x25898c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x258990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25898Cu;
        // 0x258990: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25898c) {
            ctx->pc = 0x2589B0u;
            goto label_2589b0;
        }
    }
    ctx->pc = 0x258994u;
    // 0x258994: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x258994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x258998: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x258998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25899c: 0x9042cde0  lbu         $v0, -0x3220($v0)
    ctx->pc = 0x25899cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x56CDE0u));
    // 0x2589a0: 0x2463cdbc  addiu       $v1, $v1, -0x3244
    ctx->pc = 0x2589a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954428));
    // 0x2589a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2589a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2589a8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2589a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2589ac: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2589acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2589b0:
    // 0x2589b0: 0x38820004  xori        $v0, $a0, 0x4
    ctx->pc = 0x2589b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
    // 0x2589b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2589B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2589B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2589B4u;
        // 0x2589b8: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2589B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2589BCu;
    // 0x2589bc: 0x0  nop
    ctx->pc = 0x2589bcu;
    // NOP
    // 0x2589c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2589c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2589c4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2589c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2589c8: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x2589c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x2589cc: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2589CCu;
    {
        const bool branch_taken_0x2589cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2589D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2589CCu;
        // 0x2589d0: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2589cc) {
            ctx->pc = 0x2589F0u;
            goto label_2589f0;
        }
    }
    ctx->pc = 0x2589D4u;
    // 0x2589d4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2589d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2589d8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2589d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2589dc: 0x9042cde0  lbu         $v0, -0x3220($v0)
    ctx->pc = 0x2589dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x56CDE0u));
    // 0x2589e0: 0x2463cdbc  addiu       $v1, $v1, -0x3244
    ctx->pc = 0x2589e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954428));
    // 0x2589e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2589e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2589e8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2589e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2589ec: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2589ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2589f0:
    // 0x2589f0: 0x38820003  xori        $v0, $a0, 0x3
    ctx->pc = 0x2589f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)3);
    // 0x2589f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2589F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2589F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2589F4u;
        // 0x2589f8: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2589F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2589FCu;
    // 0x2589fc: 0x0  nop
    ctx->pc = 0x2589fcu;
    // NOP
    ctx->pc = 0x258a00u;
}
