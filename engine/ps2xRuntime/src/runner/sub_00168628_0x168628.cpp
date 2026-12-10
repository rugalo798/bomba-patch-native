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

// Function: sub_00168628
// Address: 0x168628 - 0x168780
void sub_00168628_0x168628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168628_0x168628");
#endif

    switch (ctx->pc) {
        case 0x168658u: goto label_168658;
        case 0x168684u: goto label_168684;
        case 0x168690u: goto label_168690;
        case 0x1686a4u: goto label_1686a4;
        case 0x1686c8u: goto label_1686c8;
        case 0x1686dcu: goto label_1686dc;
        case 0x168700u: goto label_168700;
        case 0x168714u: goto label_168714;
        case 0x168738u: goto label_168738;
        case 0x16874cu: goto label_16874c;
        case 0x168770u: goto label_168770;
        default: break;
    }

    ctx->pc = 0x168628u;

label_168628:
    // 0x168628: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x168628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x16862c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16862cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x168630: 0x24427828  addiu       $v0, $v0, 0x7828
    ctx->pc = 0x168630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30760));
    // 0x168634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x168634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x168638: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x168638u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x367828u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x367828u, _value); } while (0);
    // 0x16863c: 0x3c080036  lui         $t0, 0x36
    ctx->pc = 0x16863cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)54 << 16));
    // 0x168640: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x168640u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168644: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x168644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168648: 0x3c061964  lui         $a2, 0x1964
    ctx->pc = 0x168648u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)6500 << 16));
    // 0x16864c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16864cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x168650: 0x8d027814  lw          $v0, 0x7814($t0)
    ctx->pc = 0x168650u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x367814u));
    // 0x168654: 0x0  nop
    ctx->pc = 0x168654u;
    // NOP
label_168658:
    // 0x168658: 0x1447000b  bne         $v0, $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x168658u;
    {
        const bool branch_taken_0x168658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x16865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168658u;
        // 0x16865c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168658) {
            ctx->pc = 0x168688u;
            goto label_168688;
        }
    }
    ctx->pc = 0x168660u;
    // 0x168660: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x168660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x168664: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x168664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x168668: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x168668u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x16866c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x16866cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x168670: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x168670u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x168674: 0x5060fff8  beql        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x168674u;
    {
        const bool branch_taken_0x168674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x168674) {
            ctx->pc = 0x168678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168674u;
            // 0x168678: 0x8d027814  lw          $v0, 0x7814($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 30740)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168658;
        }
    }
    ctx->pc = 0x16867Cu;
    // 0x16867c: 0xc042012  jal         func_108048
    ctx->pc = 0x16867Cu;
    SET_GPR_U32(ctx, 31, 0x168684u);
    ctx->pc = 0x168680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16867Cu;
    // 0x168680: 0x2484c238  addiu       $a0, $a0, -0x3DC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x16867Cu, 0x168684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168684u;
label_168684:
    // 0x168684: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x168684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_168688:
    // 0x168688: 0x3e00008  jr          $ra
    ctx->pc = 0x168688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16868Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168688u;
        // 0x16868c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168690u;
label_168690:
    // 0x168690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x168690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x168694: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x168694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x168698: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x168698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16869c: 0xc05a18a  jal         func_168628
    ctx->pc = 0x16869Cu;
    SET_GPR_U32(ctx, 31, 0x1686A4u);
    ctx->pc = 0x1686A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16869Cu;
    // 0x1686a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168628u;
    goto label_168628;
    ctx->pc = 0x1686A4u;
label_1686a4:
    // 0x1686a4: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x1686a4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x1686a8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1686a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1686ac: 0x24427818  addiu       $v0, $v0, 0x7818
    ctx->pc = 0x1686acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30744));
    // 0x1686b0: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x1686b0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x1686b4: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x1686b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x1686b8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1686b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1686bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1686bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1686c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1686C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1686C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1686C0u;
        // 0x1686c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1686C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1686C8u;
label_1686c8:
    // 0x1686c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1686c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1686cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1686ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1686d0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1686d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1686d4: 0xc05a18a  jal         func_168628
    ctx->pc = 0x1686D4u;
    SET_GPR_U32(ctx, 31, 0x1686DCu);
    ctx->pc = 0x1686D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1686D4u;
    // 0x1686d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168628u;
    goto label_168628;
    ctx->pc = 0x1686DCu;
label_1686dc:
    // 0x1686dc: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x1686dcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x1686e0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1686e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1686e4: 0x2442781c  addiu       $v0, $v0, 0x781C
    ctx->pc = 0x1686e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30748));
    // 0x1686e8: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x1686e8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x1686ec: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x1686ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x1686f0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1686f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1686f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1686f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1686f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1686F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1686FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1686F8u;
        // 0x1686fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1686F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168700u;
label_168700:
    // 0x168700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x168700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x168704: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x168704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x168708: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x168708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16870c: 0xc05a18a  jal         func_168628
    ctx->pc = 0x16870Cu;
    SET_GPR_U32(ctx, 31, 0x168714u);
    ctx->pc = 0x168710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16870Cu;
    // 0x168710: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168628u;
    goto label_168628;
    ctx->pc = 0x168714u;
label_168714:
    // 0x168714: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x168714u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x168718: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x168718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x16871c: 0x24427820  addiu       $v0, $v0, 0x7820
    ctx->pc = 0x16871cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30752));
    // 0x168720: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x168720u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x168724: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x168724u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x168728: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x168728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16872c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16872cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168730: 0x3e00008  jr          $ra
    ctx->pc = 0x168730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168730u;
        // 0x168734: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168738u;
label_168738:
    // 0x168738: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x168738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16873c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16873cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x168740: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x168740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x168744: 0xc05a18a  jal         func_168628
    ctx->pc = 0x168744u;
    SET_GPR_U32(ctx, 31, 0x16874Cu);
    ctx->pc = 0x168748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168744u;
    // 0x168748: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168628u;
    goto label_168628;
    ctx->pc = 0x16874Cu;
label_16874c:
    // 0x16874c: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x16874cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x168750: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x168750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x168754: 0x24427824  addiu       $v0, $v0, 0x7824
    ctx->pc = 0x168754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30756));
    // 0x168758: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x168758u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x16875c: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x16875cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x168760: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x168760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x168764: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x168764u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168768: 0x3e00008  jr          $ra
    ctx->pc = 0x168768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16876Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168768u;
        // 0x16876c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168770u;
label_168770:
    // 0x168770: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x168770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x168774: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x168774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x168778: 0x3e00008  jr          $ra
    ctx->pc = 0x168778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168778u;
        // 0x16877c: 0xa06277da  sb          $v0, 0x77DA($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 30682), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168780u;
}
