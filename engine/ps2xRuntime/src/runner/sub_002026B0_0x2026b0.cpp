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

// Function: sub_002026B0
// Address: 0x2026b0 - 0x202750
void sub_002026B0_0x2026b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002026B0_0x2026b0");
#endif

    switch (ctx->pc) {
        case 0x2026ccu: goto label_2026cc;
        case 0x2026f0u: goto label_2026f0;
        case 0x202708u: goto label_202708;
        case 0x202710u: goto label_202710;
        case 0x202718u: goto label_202718;
        case 0x202720u: goto label_202720;
        case 0x202728u: goto label_202728;
        case 0x202734u: goto label_202734;
        case 0x20273cu: goto label_20273c;
        default: break;
    }

    ctx->pc = 0x2026b0u;

    // 0x2026b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2026b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2026b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2026b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2026b8: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x2026b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x2026bc: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2026BCu;
    {
        const bool branch_taken_0x2026bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2026bc) {
            ctx->pc = 0x20273Cu;
            goto label_20273c;
        }
    }
    ctx->pc = 0x2026C4u;
    // 0x2026c4: 0xc05e550  jal         func_179540
    ctx->pc = 0x2026C4u;
    SET_GPR_U32(ctx, 31, 0x2026CCu);
    ctx->pc = 0x179540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179540u, 0x2026C4u, 0x2026CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2026CCu;
label_2026cc:
    // 0x2026cc: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2026CCu;
    {
        const bool branch_taken_0x2026cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2026cc) {
            ctx->pc = 0x20273Cu;
            goto label_20273c;
        }
    }
    ctx->pc = 0x2026D4u;
    // 0x2026d4: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x2026d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x2026d8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2026d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2026dc: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x2026dcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2026e0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2026E0u;
    {
        const bool branch_taken_0x2026e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2026e0) {
            ctx->pc = 0x2026F0u;
            goto label_2026f0;
        }
    }
    ctx->pc = 0x2026E8u;
    // 0x2026e8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2026E8u;
    {
        const bool branch_taken_0x2026e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2026ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2026E8u;
        // 0x2026ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2026e8) {
            ctx->pc = 0x202740u;
            goto label_202740;
        }
    }
    ctx->pc = 0x2026F0u;
label_2026f0:
    // 0x2026f0: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x2026f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2026f4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2026f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2026f8: 0xa4820512  sh          $v0, 0x512($a0)
    ctx->pc = 0x2026f8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1298), (uint16_t)GPR_U32(ctx, 2));
    // 0x2026fc: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x2026fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x202700: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x202700u;
    SET_GPR_U32(ctx, 31, 0x202708u);
    ctx->pc = 0x202704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202700u;
    // 0x202704: 0x24440510  addiu       $a0, $v0, 0x510 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x202700u, 0x202708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202708u;
label_202708:
    // 0x202708: 0xc071448  jal         func_1C5120
    ctx->pc = 0x202708u;
    SET_GPR_U32(ctx, 31, 0x202710u);
    ctx->pc = 0x20270Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202708u;
    // 0x20270c: 0x24440060  addiu       $a0, $v0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x202708u, 0x202710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202710u;
label_202710:
    // 0x202710: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x202710u;
    SET_GPR_U32(ctx, 31, 0x202718u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x202710u, 0x202718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202718u;
label_202718:
    // 0x202718: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x202718u;
    SET_GPR_U32(ctx, 31, 0x202720u);
    ctx->pc = 0x20271Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202718u;
    // 0x20271c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x202718u, 0x202720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202720u;
label_202720:
    // 0x202720: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x202720u;
    SET_GPR_U32(ctx, 31, 0x202728u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x202720u, 0x202728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202728u;
label_202728:
    // 0x202728: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x202728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x20272c: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x20272Cu;
    SET_GPR_U32(ctx, 31, 0x202734u);
    ctx->pc = 0x202730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20272Cu;
    // 0x202730: 0x24440510  addiu       $a0, $v0, 0x510 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x20272Cu, 0x202734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202734u;
label_202734:
    // 0x202734: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x202734u;
    SET_GPR_U32(ctx, 31, 0x20273Cu);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x202734u, 0x20273Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20273Cu;
label_20273c:
    // 0x20273c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20273cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_202740:
    // 0x202740: 0x3e00008  jr          $ra
    ctx->pc = 0x202740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202740u;
        // 0x202744: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202748u;
    // 0x202748: 0x0  nop
    ctx->pc = 0x202748u;
    // NOP
    // 0x20274c: 0x0  nop
    ctx->pc = 0x20274cu;
    // NOP
    ctx->pc = 0x202750u;
}
