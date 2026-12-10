#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00263650
// Address: 0x263650 - 0x263760
void sub_00263650_0x263650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263650_0x263650");
#endif

    switch (ctx->pc) {
        case 0x263660u: goto label_263660;
        case 0x2636a8u: goto label_2636a8;
        case 0x2636c0u: goto label_2636c0;
        case 0x2636d0u: goto label_2636d0;
        case 0x2636e0u: goto label_2636e0;
        case 0x2636fcu: goto label_2636fc;
        case 0x263704u: goto label_263704;
        case 0x26370cu: goto label_26370c;
        case 0x263714u: goto label_263714;
        case 0x263724u: goto label_263724;
        case 0x26372cu: goto label_26372c;
        case 0x26373cu: goto label_26373c;
        case 0x263754u: goto label_263754;
        default: break;
    }

    ctx->pc = 0x263650u;

    // 0x263650: 0x8091520  j           func_245480
    ctx->pc = 0x263650u;
    ctx->pc = 0x245480u;
    sub_00245480_0x245480(rdram, ctx, runtime); return;
    ctx->pc = 0x263658u;
    // 0x263658: 0x0  nop
    ctx->pc = 0x263658u;
    // NOP
    // 0x26365c: 0x0  nop
    ctx->pc = 0x26365cu;
    // NOP
label_263660:
    if (std::getenv("PS2X_LOAD_LOG") != nullptr) {
        static uint32_t s_lastCdStat = 0xFFFFFFFFu;
        const uint32_t cdStat = FAST_READ32(0x56D294u);
        if (cdStat != s_lastCdStat) {
            std::fprintf(stderr, "[cdstat] state=%u val=0x%x\n",
                         (unsigned)cdStat, (unsigned)FAST_READ32(0x56D298u));
            s_lastCdStat = cdStat;
        }
    }
    // 0x263660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x263660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x263664: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x263664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x263668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26366c: 0x8c43d294  lw          $v1, -0x2D6C($v0)
    ctx->pc = 0x26366cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56D294u));
    // 0x263670: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x263670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x263674: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x263674u;
    {
        const bool branch_taken_0x263674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x263674) {
            ctx->pc = 0x263714u;
            goto label_263714;
        }
    }
    ctx->pc = 0x26367Cu;
    // 0x26367c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x26367cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x263680: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x263680u;
    {
        const bool branch_taken_0x263680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x263680) {
            ctx->pc = 0x2636FCu;
            goto label_2636fc;
        }
    }
    ctx->pc = 0x263688u;
    // 0x263688: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x263688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26368c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x26368Cu;
    {
        const bool branch_taken_0x26368c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26368c) {
            ctx->pc = 0x2636C0u;
            goto label_2636c0;
        }
    }
    ctx->pc = 0x263694u;
    // 0x263694: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x263694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x263698: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x263698u;
    {
        const bool branch_taken_0x263698 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x263698) {
            ctx->pc = 0x2636A8u;
            goto label_2636a8;
        }
    }
    ctx->pc = 0x2636A0u;
    // 0x2636a0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2636A0u;
    {
        const bool branch_taken_0x2636a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2636A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2636A0u;
        // 0x2636a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2636a0) {
            ctx->pc = 0x263724u;
            goto label_263724;
        }
    }
    ctx->pc = 0x2636A8u;
label_2636a8:
    // 0x2636a8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2636a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2636ac: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2636acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2636b0: 0x8c84d294  lw          $a0, -0x2D6C($a0)
    ctx->pc = 0x2636b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56D294u));
    // 0x2636b4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2636b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2636b8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2636B8u;
    {
        const bool branch_taken_0x2636b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2636BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2636B8u;
        // 0x2636bc: 0xac64d294  sw          $a0, -0x2D6C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294955668), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2636b8) {
            ctx->pc = 0x263754u;
            goto label_263754;
        }
    }
    ctx->pc = 0x2636C0u;
label_2636c0:
    // 0x2636c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2636c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2636c4: 0x8c42d298  lw          $v0, -0x2D68($v0)
    ctx->pc = 0x2636c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56D298u));
    // 0x2636c8: 0xc0b93fc  jal         func_2E4FF0
    ctx->pc = 0x2636C8u;
    SET_GPR_U32(ctx, 31, 0x2636D0u);
    ctx->pc = 0x2636CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2636C8u;
    // 0x2636cc: 0x2444ff9c  addiu       $a0, $v0, -0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E4FF0u, 0x2636C8u, 0x2636D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2636D0u;
label_2636d0:
    // 0x2636d0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2636D0u;
    {
        const bool branch_taken_0x2636d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2636d0) {
            ctx->pc = 0x26372Cu;
            goto label_26372c;
        }
    }
    ctx->pc = 0x2636D8u;
    // 0x2636d8: 0xc09294c  jal         func_24A530
    ctx->pc = 0x2636D8u;
    SET_GPR_U32(ctx, 31, 0x2636E0u);
    ctx->pc = 0x2636DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2636D8u;
    // 0x2636dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A530u, 0x2636D8u, 0x2636E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2636E0u;
label_2636e0:
    // 0x2636e0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2636e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2636e4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2636e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2636e8: 0x8c44d294  lw          $a0, -0x2D6C($v0)
    ctx->pc = 0x2636e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56D294u));
    // 0x2636ec: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2636ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2636f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2636f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2636f4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2636F4u;
    {
        const bool branch_taken_0x2636f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2636F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2636F4u;
        // 0x2636f8: 0xac64d294  sw          $a0, -0x2D6C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294955668), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2636f4) {
            ctx->pc = 0x263754u;
            goto label_263754;
        }
    }
    ctx->pc = 0x2636FCu;
label_2636fc:
    // 0x2636fc: 0xc092948  jal         func_24A520
    ctx->pc = 0x2636FCu;
    SET_GPR_U32(ctx, 31, 0x263704u);
    ctx->pc = 0x24A520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A520u, 0x2636FCu, 0x263704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263704u;
label_263704:
    // 0x263704: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x263704u;
    {
        const bool branch_taken_0x263704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x263704) {
            ctx->pc = 0x26373Cu;
            goto label_26373c;
        }
    }
    ctx->pc = 0x26370Cu;
label_26370c:
    // 0x26370c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x26370Cu;
    {
        const bool branch_taken_0x26370c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26370Cu;
        // 0x263710: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26370c) {
            ctx->pc = 0x263754u;
            goto label_263754;
        }
    }
    ctx->pc = 0x263714u;
label_263714:
    // 0x263714: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x263714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x263718: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x263718u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26371c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x26371Cu;
    {
        const bool branch_taken_0x26371c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26371Cu;
        // 0x263720: 0xac60d294  sw          $zero, -0x2D6C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294955668), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26371c) {
            ctx->pc = 0x263754u;
            goto label_263754;
        }
    }
    ctx->pc = 0x263724u;
label_263724:
    // 0x263724: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x263724u;
    {
        const bool branch_taken_0x263724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263724u;
        // 0x263728: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263724) {
            ctx->pc = 0x263758u;
            goto label_263758;
        }
    }
    ctx->pc = 0x26372Cu;
label_26372c:
    // 0x26372c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26372cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x263730: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x263730u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263734: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x263734u;
    {
        const bool branch_taken_0x263734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263734u;
        // 0x263738: 0xac60d294  sw          $zero, -0x2D6C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294955668), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263734) {
            ctx->pc = 0x263754u;
            goto label_263754;
        }
    }
    ctx->pc = 0x26373Cu;
label_26373c:
    // 0x26373c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26373cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x263740: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x263740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x263744: 0x8c63d294  lw          $v1, -0x2D6C($v1)
    ctx->pc = 0x263744u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56D294u));
    // 0x263748: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x263748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x26374c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x26374Cu;
    {
        const bool branch_taken_0x26374c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26374Cu;
        // 0x263750: 0xac43d294  sw          $v1, -0x2D6C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294955668), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26374c) {
            ctx->pc = 0x26370Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26370c;
        }
    }
    ctx->pc = 0x263754u;
label_263754:
    // 0x263754: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_263758:
    // 0x263758: 0x3e00008  jr          $ra
    ctx->pc = 0x263758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263758u;
        // 0x26375c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263760u;
}
