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

// Function: sub_001597A8
// Address: 0x1597a8 - 0x159880
void sub_001597A8_0x1597a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001597A8_0x1597a8");
#endif

    switch (ctx->pc) {
        case 0x1597bcu: goto label_1597bc;
        case 0x1597ecu: goto label_1597ec;
        case 0x1597f8u: goto label_1597f8;
        case 0x159804u: goto label_159804;
        case 0x159810u: goto label_159810;
        case 0x15981cu: goto label_15981c;
        case 0x159828u: goto label_159828;
        case 0x159834u: goto label_159834;
        case 0x159840u: goto label_159840;
        case 0x159858u: goto label_159858;
        case 0x159868u: goto label_159868;
        case 0x159870u: goto label_159870;
        default: break;
    }

    ctx->pc = 0x1597a8u;

    // 0x1597a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1597a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1597ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1597acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1597b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1597b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1597b4: 0xc05549a  jal         func_155268
    ctx->pc = 0x1597B4u;
    SET_GPR_U32(ctx, 31, 0x1597BCu);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x1597B4u, 0x1597BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1597BCu;
label_1597bc:
    // 0x1597bc: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1597bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1597c0: 0x2450d3a8  addiu       $s0, $v0, -0x2C58
    ctx->pc = 0x1597c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955944));
    // 0x1597c4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1597c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x35D3A8u));
    // 0x1597c8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1597C8u;
    {
        const bool branch_taken_0x1597c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1597CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1597C8u;
        // 0x1597cc: 0xdfbf0008  ld          $ra, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1597c8) {
            ctx->pc = 0x1597E0u;
            goto label_1597e0;
        }
    }
    ctx->pc = 0x1597D0u;
    // 0x1597d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1597d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1597d4: 0x80554a0  j           func_155280
    ctx->pc = 0x1597D4u;
    ctx->pc = 0x1597D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1597D4u;
    // 0x1597d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    sub_00155280_0x155280(rdram, ctx, runtime); return;
    ctx->pc = 0x1597DCu;
    // 0x1597dc: 0x0  nop
    ctx->pc = 0x1597dcu;
    // NOP
label_1597e0:
    // 0x1597e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1597e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1597e4: 0xc0554a0  jal         func_155280
    ctx->pc = 0x1597E4u;
    SET_GPR_U32(ctx, 31, 0x1597ECu);
    ctx->pc = 0x1597E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1597E4u;
    // 0x1597e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x1597E4u, 0x1597ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1597ECu;
label_1597ec:
    // 0x1597ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1597ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1597f0: 0xc05a146  jal         func_168518
    ctx->pc = 0x1597F0u;
    SET_GPR_U32(ctx, 31, 0x1597F8u);
    ctx->pc = 0x1597F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1597F0u;
    // 0x1597f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168518u, 0x1597F0u, 0x1597F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1597F8u;
label_1597f8:
    // 0x1597f8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1597f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1597fc: 0xc057cc8  jal         func_15F320
    ctx->pc = 0x1597FCu;
    SET_GPR_U32(ctx, 31, 0x159804u);
    ctx->pc = 0x159800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1597FCu;
    // 0x159800: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F320u, 0x1597FCu, 0x159804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159804u;
label_159804:
    // 0x159804: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x159804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x159808: 0xc057c9e  jal         func_15F278
    ctx->pc = 0x159808u;
    SET_GPR_U32(ctx, 31, 0x159810u);
    ctx->pc = 0x15980Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159808u;
    // 0x15980c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F278u, 0x159808u, 0x159810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159810u;
label_159810:
    // 0x159810: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x159810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x159814: 0xc056374  jal         func_158DD0
    ctx->pc = 0x159814u;
    SET_GPR_U32(ctx, 31, 0x15981Cu);
    ctx->pc = 0x159818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159814u;
    // 0x159818: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158DD0u, 0x159814u, 0x15981Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15981Cu;
label_15981c:
    // 0x15981c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x15981cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x159820: 0xc057c9e  jal         func_15F278
    ctx->pc = 0x159820u;
    SET_GPR_U32(ctx, 31, 0x159828u);
    ctx->pc = 0x159824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159820u;
    // 0x159824: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F278u, 0x159820u, 0x159828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159828u;
label_159828:
    // 0x159828: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x159828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x15982c: 0xc057cc8  jal         func_15F320
    ctx->pc = 0x15982Cu;
    SET_GPR_U32(ctx, 31, 0x159834u);
    ctx->pc = 0x159830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15982Cu;
    // 0x159830: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F320u, 0x15982Cu, 0x159834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159834u;
label_159834:
    // 0x159834: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x159834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x159838: 0xc05a146  jal         func_168518
    ctx->pc = 0x159838u;
    SET_GPR_U32(ctx, 31, 0x159840u);
    ctx->pc = 0x15983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159838u;
    // 0x15983c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168518u, 0x159838u, 0x159840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159840u;
label_159840:
    // 0x159840: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x159840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x159844: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x159844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159848: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x159848u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15984c: 0x3e00008  jr          $ra
    ctx->pc = 0x15984Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15984Cu;
        // 0x159850: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15984Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159854u;
    // 0x159854: 0x0  nop
    ctx->pc = 0x159854u;
    // NOP
label_159858:
    // 0x159858: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15985c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15985cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x159860: 0xc0554a6  jal         func_155298
    ctx->pc = 0x159860u;
    SET_GPR_U32(ctx, 31, 0x159868u);
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x159860u, 0x159868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159868u;
label_159868:
    // 0x159868: 0xc056620  jal         func_159880
    ctx->pc = 0x159868u;
    SET_GPR_U32(ctx, 31, 0x159870u);
    ctx->pc = 0x159880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159880u, 0x159868u, 0x159870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159870u;
label_159870:
    // 0x159870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x159870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159874: 0x80554a8  j           func_1552A0
    ctx->pc = 0x159874u;
    ctx->pc = 0x159878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159874u;
    // 0x159878: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x15987Cu;
    // 0x15987c: 0x0  nop
    ctx->pc = 0x15987cu;
    // NOP
    ctx->pc = 0x159880u;
}
