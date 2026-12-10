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

// Function: sub_002874C0
// Address: 0x2874c0 - 0x287530
void sub_002874C0_0x2874c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002874C0_0x2874c0");
#endif

    ctx->pc = 0x2874c0u;

    // 0x2874c0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2874c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2874c4: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x2874c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x2874c8: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2874C8u;
    {
        const bool branch_taken_0x2874c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2874c8) {
            ctx->pc = 0x2874CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2874C8u;
            // 0x2874cc: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2874D4u;
            goto label_2874d4;
        }
    }
    ctx->pc = 0x2874D0u;
    // 0x2874d0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2874d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2874d4:
    // 0x2874d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2874d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2874d8: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2874D8u;
    {
        const bool branch_taken_0x2874d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2874d8) {
            ctx->pc = 0x2874DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2874D8u;
            // 0x2874dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2874E8u;
            goto label_2874e8;
        }
    }
    ctx->pc = 0x2874E0u;
    // 0x2874e0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2874e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2874e4: 0x24421d36  addiu       $v0, $v0, 0x1D36
    ctx->pc = 0x2874e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7478));
label_2874e8:
    // 0x2874e8: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2874E8u;
    {
        const bool branch_taken_0x2874e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2874e8) {
            ctx->pc = 0x2874ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2874E8u;
            // 0x2874ec: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2874F4u;
            goto label_2874f4;
        }
    }
    ctx->pc = 0x2874F0u;
    // 0x2874f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2874f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2874f4:
    // 0x2874f4: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2874F4u;
    {
        const bool branch_taken_0x2874f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2874f4) {
            ctx->pc = 0x2874F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2874F4u;
            // 0x2874f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287528u;
            goto label_287528;
        }
    }
    ctx->pc = 0x2874FCu;
    // 0x2874fc: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2874fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287500: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x287500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x287504: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287504u;
    {
        const bool branch_taken_0x287504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287504) {
            ctx->pc = 0x287508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287504u;
            // 0x287508: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287510u;
            goto label_287510;
        }
    }
    ctx->pc = 0x28750Cu;
    // 0x28750c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x28750cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_287510:
    // 0x287510: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x287510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x287514: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x287514u;
    {
        const bool branch_taken_0x287514 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x287514) {
            ctx->pc = 0x287518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287514u;
            // 0x287518: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287524u;
            goto label_287524;
        }
    }
    ctx->pc = 0x28751Cu;
    // 0x28751c: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28751cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287520: 0x24421d36  addiu       $v0, $v0, 0x1D36
    ctx->pc = 0x287520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7478));
label_287524:
    // 0x287524: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x287524u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
label_287528:
    // 0x287528: 0x3e00008  jr          $ra
    ctx->pc = 0x287528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x287530u;
}
