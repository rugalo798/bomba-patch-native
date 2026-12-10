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

// Function: sub_002876E0
// Address: 0x2876e0 - 0x287760
void sub_002876E0_0x2876e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002876E0_0x2876e0");
#endif

    switch (ctx->pc) {
        case 0x2876f8u: goto label_2876f8;
        case 0x287748u: goto label_287748;
        default: break;
    }

    ctx->pc = 0x2876e0u;

    // 0x2876e0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2876e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2876e4: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x2876e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x2876e8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2876E8u;
    {
        const bool branch_taken_0x2876e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2876e8) {
            ctx->pc = 0x2876ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2876E8u;
            // 0x2876ec: 0x90420001  lbu         $v0, 0x1($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2876F8u;
            goto label_2876f8;
        }
    }
    ctx->pc = 0x2876F0u;
    // 0x2876f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2876F0u;
    {
        const bool branch_taken_0x2876f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2876F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2876F0u;
        // 0x2876f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2876f0) {
            ctx->pc = 0x287700u;
            goto label_287700;
        }
    }
    ctx->pc = 0x2876F8u;
label_2876f8:
    // 0x2876f8: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x2876f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x2876fc: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2876fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_287700:
    // 0x287700: 0x3e00008  jr          $ra
    ctx->pc = 0x287700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x287708u;
    // 0x287708: 0x0  nop
    ctx->pc = 0x287708u;
    // NOP
    // 0x28770c: 0x0  nop
    ctx->pc = 0x28770cu;
    // NOP
    // 0x287710: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x287710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287714: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x287714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x287718: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x287718u;
    {
        const bool branch_taken_0x287718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x287718) {
            ctx->pc = 0x28771Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287718u;
            // 0x28771c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28774Cu;
            goto label_28774c;
        }
    }
    ctx->pc = 0x287720u;
    // 0x287720: 0x4800009  bltz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x287720u;
    {
        const bool branch_taken_0x287720 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x287720) {
            ctx->pc = 0x287748u;
            goto label_287748;
        }
    }
    ctx->pc = 0x287728u;
    // 0x287728: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x287728u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x28772c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x28772Cu;
    {
        const bool branch_taken_0x28772c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28772c) {
            ctx->pc = 0x287748u;
            goto label_287748;
        }
    }
    ctx->pc = 0x287734u;
    // 0x287734: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x287734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x287738: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x287738u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x28773c: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x28773cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x287740: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x287740u;
    {
        const bool branch_taken_0x287740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287740u;
        // 0x287744: 0x30420007  andi        $v0, $v0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x287740) {
            ctx->pc = 0x28774Cu;
            goto label_28774c;
        }
    }
    ctx->pc = 0x287748u;
label_287748:
    // 0x287748: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x287748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_28774c:
    // 0x28774c: 0x3e00008  jr          $ra
    ctx->pc = 0x28774Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28774Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x287754u;
    // 0x287754: 0x0  nop
    ctx->pc = 0x287754u;
    // NOP
    // 0x287758: 0x0  nop
    ctx->pc = 0x287758u;
    // NOP
    // 0x28775c: 0x0  nop
    ctx->pc = 0x28775cu;
    // NOP
    ctx->pc = 0x287760u;
}
