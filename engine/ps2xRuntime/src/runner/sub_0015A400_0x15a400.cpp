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

// Function: sub_0015A400
// Address: 0x15a400 - 0x15a498
void sub_0015A400_0x15a400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A400_0x15a400");
#endif

    switch (ctx->pc) {
        case 0x15a418u: goto label_15a418;
        case 0x15a458u: goto label_15a458;
        case 0x15a460u: goto label_15a460;
        case 0x15a468u: goto label_15a468;
        case 0x15a470u: goto label_15a470;
        case 0x15a478u: goto label_15a478;
        case 0x15a480u: goto label_15a480;
        case 0x15a488u: goto label_15a488;
        default: break;
    }

    ctx->pc = 0x15a400u;

    // 0x15a400: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15a400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15a404: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a404u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a408: 0x8c44e060  lw          $a0, -0x1FA0($v0)
    ctx->pc = 0x15a408u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x35E060u));
    // 0x15a40c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15a40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15a410: 0xc05696c  jal         func_15A5B0
    ctx->pc = 0x15A410u;
    SET_GPR_U32(ctx, 31, 0x15A418u);
    ctx->pc = 0x15A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A5B0u, 0x15A410u, 0x15A418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A418u;
label_15a418:
    // 0x15a418: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x15a418u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a41c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15a41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15a420: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x15A420u;
    {
        const bool branch_taken_0x15a420 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x15A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A420u;
        // 0x15a424: 0x28640002  slti        $a0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a420) {
            ctx->pc = 0x15A488u;
            goto label_15a488;
        }
    }
    ctx->pc = 0x15A428u;
    // 0x15a428: 0x14800018  bnez        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x15A428u;
    {
        const bool branch_taken_0x15a428 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A428u;
        // 0x15a42c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a428) {
            ctx->pc = 0x15A48Cu;
            goto label_15a48c;
        }
    }
    ctx->pc = 0x15A430u;
    // 0x15a430: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15a430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15a434: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x15A434u;
    {
        const bool branch_taken_0x15a434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x15A438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A434u;
        // 0x15a438: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a434) {
            ctx->pc = 0x15A450u;
            goto label_15a450;
        }
    }
    ctx->pc = 0x15A43Cu;
    // 0x15a43c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x15A43Cu;
    {
        const bool branch_taken_0x15a43c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x15A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A43Cu;
        // 0x15a440: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a43c) {
            ctx->pc = 0x15A460u;
            goto label_15a460;
        }
    }
    ctx->pc = 0x15A444u;
    // 0x15a444: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x15A444u;
    {
        const bool branch_taken_0x15a444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15a444) {
            ctx->pc = 0x15A490u;
            goto label_15a490;
        }
    }
    ctx->pc = 0x15A44Cu;
    // 0x15a44c: 0x0  nop
    ctx->pc = 0x15a44cu;
    // NOP
label_15a450:
    // 0x15a450: 0xc05d4f6  jal         func_1753D8
    ctx->pc = 0x15A450u;
    SET_GPR_U32(ctx, 31, 0x15A458u);
    ctx->pc = 0x1753D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1753D8u, 0x15A450u, 0x15A458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A458u;
label_15a458:
    // 0x15a458: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x15A458u;
    {
        const bool branch_taken_0x15a458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A458u;
        // 0x15a45c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a458) {
            ctx->pc = 0x15A48Cu;
            goto label_15a48c;
        }
    }
    ctx->pc = 0x15A460u;
label_15a460:
    // 0x15a460: 0xc05d4f6  jal         func_1753D8
    ctx->pc = 0x15A460u;
    SET_GPR_U32(ctx, 31, 0x15A468u);
    ctx->pc = 0x1753D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1753D8u, 0x15A460u, 0x15A468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A468u;
label_15a468:
    // 0x15a468: 0xc05d4fc  jal         func_1753F0
    ctx->pc = 0x15A468u;
    SET_GPR_U32(ctx, 31, 0x15A470u);
    ctx->pc = 0x1753F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1753F0u, 0x15A468u, 0x15A470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A470u;
label_15a470:
    // 0x15a470: 0xc05d502  jal         func_175408
    ctx->pc = 0x15A470u;
    SET_GPR_U32(ctx, 31, 0x15A478u);
    ctx->pc = 0x175408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175408u, 0x15A470u, 0x15A478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A478u;
label_15a478:
    // 0x15a478: 0xc05d508  jal         func_175420
    ctx->pc = 0x15A478u;
    SET_GPR_U32(ctx, 31, 0x15A480u);
    ctx->pc = 0x175420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175420u, 0x15A478u, 0x15A480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A480u;
label_15a480:
    // 0x15a480: 0xc05d514  jal         func_175450
    ctx->pc = 0x15A480u;
    SET_GPR_U32(ctx, 31, 0x15A488u);
    ctx->pc = 0x175450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175450u, 0x15A480u, 0x15A488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A488u;
label_15a488:
    // 0x15a488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15a488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15a48c:
    // 0x15a48c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15a48cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15a490:
    // 0x15a490: 0x3e00008  jr          $ra
    ctx->pc = 0x15A490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15A494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A490u;
        // 0x15a494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A498u;
}
