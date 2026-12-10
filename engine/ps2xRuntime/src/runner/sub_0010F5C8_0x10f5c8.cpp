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

// Function: sub_0010F5C8
// Address: 0x10f5c8 - 0x10f6c8
void sub_0010F5C8_0x10f5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F5C8_0x10f5c8");
#endif

    switch (ctx->pc) {
        case 0x10f608u: goto label_10f608;
        case 0x10f614u: goto label_10f614;
        case 0x10f624u: goto label_10f624;
        case 0x10f638u: goto label_10f638;
        case 0x10f650u: goto label_10f650;
        case 0x10f664u: goto label_10f664;
        case 0x10f670u: goto label_10f670;
        case 0x10f680u: goto label_10f680;
        case 0x10f698u: goto label_10f698;
        default: break;
    }

    ctx->pc = 0x10f5c8u;

    // 0x10f5c8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x10f5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x10f5cc: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10f5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10f5d0: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x10f5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x10f5d4: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x10f5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x10f5d8: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x10f5d8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
    // 0x10f5dc: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x10f5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x10f5e0: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x10f5e0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    // 0x10f5e4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10f5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10f5e8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10f5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10f5ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10f5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10f5f0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x10f5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x10f5f4: 0x24504290  addiu       $s0, $v0, 0x4290
    ctx->pc = 0x10f5f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 17040));
    // 0x10f5f8: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x10f5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x10f5fc: 0x8c444290  lw          $a0, 0x4290($v0)
    ctx->pc = 0x10f5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x354290u));
    // 0x10f600: 0xc043db2  jal         func_10F6C8
    ctx->pc = 0x10F600u;
    SET_GPR_U32(ctx, 31, 0x10F608u);
    ctx->pc = 0x10F604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F600u;
    // 0x10f604: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F6C8u, 0x10F600u, 0x10F608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F608u;
label_10f608:
    // 0x10f608: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x10f608u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x10f60c: 0xc043db2  jal         func_10F6C8
    ctx->pc = 0x10F60Cu;
    SET_GPR_U32(ctx, 31, 0x10F614u);
    ctx->pc = 0x10F610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F60Cu;
    // 0x10f610: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F6C8u, 0x10F60Cu, 0x10F614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F614u;
label_10f614:
    // 0x10f614: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x10f614u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x10f618: 0x3c058008  lui         $a1, 0x8008
    ctx->pc = 0x10f618u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32776 << 16));
    // 0x10f61c: 0xc043d60  jal         func_10F580
    ctx->pc = 0x10F61Cu;
    SET_GPR_U32(ctx, 31, 0x10F624u);
    ctx->pc = 0x10F620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F61Cu;
    // 0x10f620: 0x26a6f540  addiu       $a2, $s5, -0xAC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 4294964544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F580u, 0x10F61Cu, 0x10F624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F624u;
label_10f624:
    // 0x10f624: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x10f624u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f628: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x10f628u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x10f62c: 0x3c058008  lui         $a1, 0x8008
    ctx->pc = 0x10f62cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32776 << 16));
    // 0x10f630: 0xc043d60  jal         func_10F580
    ctx->pc = 0x10F630u;
    SET_GPR_U32(ctx, 31, 0x10F638u);
    ctx->pc = 0x10F634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F630u;
    // 0x10f634: 0x2686f508  addiu       $a2, $s4, -0xAF8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294964488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F580u, 0x10F630u, 0x10F638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F638u;
label_10f638:
    // 0x10f638: 0x2671fdf4  addiu       $s1, $s3, -0x20C
    ctx->pc = 0x10f638u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966772));
    // 0x10f63c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x10f63cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f640: 0x2650fe98  addiu       $s0, $s2, -0x168
    ctx->pc = 0x10f640u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294966936));
    // 0x10f644: 0x12300014  beq         $s1, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x10F644u;
    {
        const bool branch_taken_0x10f644 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x10F648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F644u;
        // 0x10f648: 0x3c160035  lui         $s6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f644) {
            ctx->pc = 0x10F698u;
            goto label_10f698;
        }
    }
    ctx->pc = 0x10F64Cu;
    // 0x10f64c: 0x230102b  sltu        $v0, $s1, $s0
    ctx->pc = 0x10f64cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_10f650:
    // 0x10f650: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10F650u;
    {
        const bool branch_taken_0x10f650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F650u;
        // 0x10f654: 0x26640004  addiu       $a0, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f650) {
            ctx->pc = 0x10F670u;
            goto label_10f670;
        }
    }
    ctx->pc = 0x10F658u;
    // 0x10f658: 0x3c058008  lui         $a1, 0x8008
    ctx->pc = 0x10f658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32776 << 16));
    // 0x10f65c: 0xc043d60  jal         func_10F580
    ctx->pc = 0x10F65Cu;
    SET_GPR_U32(ctx, 31, 0x10F664u);
    ctx->pc = 0x10F660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F65Cu;
    // 0x10f660: 0x26a6f540  addiu       $a2, $s5, -0xAC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 4294964544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F580u, 0x10F65Cu, 0x10F664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F664u;
label_10f664:
    // 0x10f664: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x10f664u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f668: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x10F668u;
    {
        const bool branch_taken_0x10f668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F668u;
        // 0x10f66c: 0x2671fdf4  addiu       $s1, $s3, -0x20C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966772));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f668) {
            ctx->pc = 0x10F688u;
            goto label_10f688;
        }
    }
    ctx->pc = 0x10F670u;
label_10f670:
    // 0x10f670: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x10f670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x10f674: 0x3c058008  lui         $a1, 0x8008
    ctx->pc = 0x10f674u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32776 << 16));
    // 0x10f678: 0xc043d60  jal         func_10F580
    ctx->pc = 0x10F678u;
    SET_GPR_U32(ctx, 31, 0x10F680u);
    ctx->pc = 0x10F67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F678u;
    // 0x10f67c: 0x2686f508  addiu       $a2, $s4, -0xAF8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294964488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F580u, 0x10F678u, 0x10F680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F680u;
label_10f680:
    // 0x10f680: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x10f680u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f684: 0x2650fe98  addiu       $s0, $s2, -0x168
    ctx->pc = 0x10f684u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294966936));
label_10f688:
    // 0x10f688: 0x1630fff1  bne         $s1, $s0, . + 4 + (-0xF << 2)
    ctx->pc = 0x10F688u;
    {
        const bool branch_taken_0x10f688 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x10F68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F688u;
        // 0x10f68c: 0x230102b  sltu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f688) {
            ctx->pc = 0x10F650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f650;
        }
    }
    ctx->pc = 0x10F690u;
    // 0x10f690: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10F690u;
    {
        const bool branch_taken_0x10f690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F690u;
        // 0x10f694: 0xaed14288  sw          $s1, 0x4288($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 17032), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f690) {
            ctx->pc = 0x10F69Cu;
            goto label_10f69c;
        }
    }
    ctx->pc = 0x10F698u;
label_10f698:
    // 0x10f698: 0xaed14288  sw          $s1, 0x4288($s6)
    ctx->pc = 0x10f698u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 17032), GPR_U32(ctx, 17));
label_10f69c:
    // 0x10f69c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x10f69cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10f6a0: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x10f6a0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10f6a4: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x10f6a4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10f6a8: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x10f6a8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10f6ac: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x10f6acu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10f6b0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10f6b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10f6b4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10f6b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10f6b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10f6b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f6bc: 0x3e00008  jr          $ra
    ctx->pc = 0x10F6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F6BCu;
        // 0x10f6c0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F6BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F6C4u;
    // 0x10f6c4: 0x0  nop
    ctx->pc = 0x10f6c4u;
    // NOP
    ctx->pc = 0x10f6c8u;
}
