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

// Function: sub_002FF3C0
// Address: 0x2ff3c0 - 0x2ff430
void sub_002FF3C0_0x2ff3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FF3C0_0x2ff3c0");
#endif

    switch (ctx->pc) {
        case 0x2ff3e4u: goto label_2ff3e4;
        case 0x2ff3f4u: goto label_2ff3f4;
        case 0x2ff410u: goto label_2ff410;
        default: break;
    }

    ctx->pc = 0x2ff3c0u;

    // 0x2ff3c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ff3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ff3c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ff3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ff3c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ff3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ff3cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ff3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ff3d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ff3d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff3d4: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x2ff3d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2ff3d8: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x2ff3d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ff3dc: 0xc0bcd1c  jal         func_2F3470
    ctx->pc = 0x2FF3DCu;
    SET_GPR_U32(ctx, 31, 0x2FF3E4u);
    ctx->pc = 0x2FF3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF3DCu;
    // 0x2ff3e0: 0x92050002  lbu         $a1, 0x2($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3470u, 0x2FF3DCu, 0x2FF3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF3E4u;
label_2ff3e4:
    // 0x2ff3e4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FF3E4u;
    {
        const bool branch_taken_0x2ff3e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ff3e4) {
            ctx->pc = 0x2FF3E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF3E4u;
            // 0x2ff3e8: 0x240200ab  addiu       $v0, $zero, 0xAB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF3F4u;
            goto label_2ff3f4;
        }
    }
    ctx->pc = 0x2FF3ECu;
    // 0x2ff3ec: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2FF3ECu;
    {
        const bool branch_taken_0x2ff3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF3ECu;
        // 0x2ff3f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff3ec) {
            ctx->pc = 0x2FF414u;
            goto label_2ff414;
        }
    }
    ctx->pc = 0x2FF3F4u;
label_2ff3f4:
    // 0x2ff3f4: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2ff3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2ff3f8: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2ff3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2ff3fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ff3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff400: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x2ff400u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ff404: 0x24a5f4c0  addiu       $a1, $a1, -0xB40
    ctx->pc = 0x2ff404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964416));
    // 0x2ff408: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2FF408u;
    SET_GPR_U32(ctx, 31, 0x2FF410u);
    ctx->pc = 0x2FF40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF408u;
    // 0x2ff40c: 0x24c62570  addiu       $a2, $a2, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2FF408u, 0x2FF410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF410u;
label_2ff410:
    // 0x2ff410: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ff410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ff414:
    // 0x2ff414: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ff414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ff418: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ff418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ff41c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ff41cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ff420: 0x3e00008  jr          $ra
    ctx->pc = 0x2FF420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF420u;
        // 0x2ff424: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FF428u;
    // 0x2ff428: 0x0  nop
    ctx->pc = 0x2ff428u;
    // NOP
    // 0x2ff42c: 0x0  nop
    ctx->pc = 0x2ff42cu;
    // NOP
    ctx->pc = 0x2ff430u;
}
