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

// Function: sub_00287450
// Address: 0x287450 - 0x2874c0
void sub_00287450_0x287450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00287450_0x287450");
#endif

    ctx->pc = 0x287450u;

    // 0x287450: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x287450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287454: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x287454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x287458: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287458u;
    {
        const bool branch_taken_0x287458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287458) {
            ctx->pc = 0x28745Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287458u;
            // 0x28745c: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287464u;
            goto label_287464;
        }
    }
    ctx->pc = 0x287460u;
    // 0x287460: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x287460u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_287464:
    // 0x287464: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x287464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x287468: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x287468u;
    {
        const bool branch_taken_0x287468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x287468) {
            ctx->pc = 0x28746Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287468u;
            // 0x28746c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287478u;
            goto label_287478;
        }
    }
    ctx->pc = 0x287470u;
    // 0x287470: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x287470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287474: 0x24421d36  addiu       $v0, $v0, 0x1D36
    ctx->pc = 0x287474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7478));
label_287478:
    // 0x287478: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287478u;
    {
        const bool branch_taken_0x287478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287478) {
            ctx->pc = 0x28747Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287478u;
            // 0x28747c: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287484u;
            goto label_287484;
        }
    }
    ctx->pc = 0x287480u;
    // 0x287480: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x287480u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_287484:
    // 0x287484: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x287484u;
    {
        const bool branch_taken_0x287484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x287484) {
            ctx->pc = 0x287488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287484u;
            // 0x287488: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2874B8u;
            goto label_2874b8;
        }
    }
    ctx->pc = 0x28748Cu;
    // 0x28748c: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28748cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287490: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x287490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x287494: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287494u;
    {
        const bool branch_taken_0x287494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287494) {
            ctx->pc = 0x287498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287494u;
            // 0x287498: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2874A0u;
            goto label_2874a0;
        }
    }
    ctx->pc = 0x28749Cu;
    // 0x28749c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x28749cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2874a0:
    // 0x2874a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2874a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2874a4: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2874A4u;
    {
        const bool branch_taken_0x2874a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2874a4) {
            ctx->pc = 0x2874A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2874A4u;
            // 0x2874a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2874B4u;
            goto label_2874b4;
        }
    }
    ctx->pc = 0x2874ACu;
    // 0x2874ac: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2874acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2874b0: 0x24421d36  addiu       $v0, $v0, 0x1D36
    ctx->pc = 0x2874b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7478));
label_2874b4:
    // 0x2874b4: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x2874b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
label_2874b8:
    // 0x2874b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2874B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2874B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2874C0u;
}
