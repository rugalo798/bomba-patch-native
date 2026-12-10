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

// Function: sub_0032CF70
// Address: 0x32cf70 - 0x32cfc0
void sub_0032CF70_0x32cf70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032CF70_0x32cf70");
#endif

    switch (ctx->pc) {
        case 0x32cf90u: goto label_32cf90;
        case 0x32cfa4u: goto label_32cfa4;
        default: break;
    }

    ctx->pc = 0x32cf70u;

    // 0x32cf70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32cf70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32cf74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32cf74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32cf78: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x32cf78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x32cf7c: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x32cf7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x32cf80: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32CF80u;
    {
        const bool branch_taken_0x32cf80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32cf80) {
            ctx->pc = 0x32CF90u;
            goto label_32cf90;
        }
    }
    ctx->pc = 0x32CF88u;
    // 0x32cf88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x32CF88u;
    {
        const bool branch_taken_0x32cf88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32CF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CF88u;
        // 0x32cf8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cf88) {
            ctx->pc = 0x32CFA8u;
            goto label_32cfa8;
        }
    }
    ctx->pc = 0x32CF90u;
label_32cf90:
    // 0x32cf90: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32cf90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32cf94: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x32cf94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x32cf98: 0x24a5d090  addiu       $a1, $a1, -0x2F70
    ctx->pc = 0x32cf98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955152));
    // 0x32cf9c: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x32CF9Cu;
    SET_GPR_U32(ctx, 31, 0x32CFA4u);
    ctx->pc = 0x32CFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CF9Cu;
    // 0x32cfa0: 0x24c66b18  addiu       $a2, $a2, 0x6B18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x32CF9Cu, 0x32CFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CFA4u;
label_32cfa4:
    // 0x32cfa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32cfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32cfa8:
    // 0x32cfa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32cfa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32cfac: 0x3e00008  jr          $ra
    ctx->pc = 0x32CFACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32CFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CFACu;
        // 0x32cfb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32CFACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32CFB4u;
    // 0x32cfb4: 0x0  nop
    ctx->pc = 0x32cfb4u;
    // NOP
    // 0x32cfb8: 0x0  nop
    ctx->pc = 0x32cfb8u;
    // NOP
    // 0x32cfbc: 0x0  nop
    ctx->pc = 0x32cfbcu;
    // NOP
    ctx->pc = 0x32cfc0u;
}
