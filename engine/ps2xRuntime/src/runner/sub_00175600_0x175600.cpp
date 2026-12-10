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

// Function: sub_00175600
// Address: 0x175600 - 0x1756d8
void sub_00175600_0x175600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175600_0x175600");
#endif

    switch (ctx->pc) {
        case 0x175600u: goto label_175600;
        case 0x175604u: goto label_175604;
        case 0x175608u: goto label_175608;
        case 0x17560cu: goto label_17560c;
        case 0x175610u: goto label_175610;
        case 0x175614u: goto label_175614;
        case 0x175618u: goto label_175618;
        case 0x17561cu: goto label_17561c;
        case 0x175620u: goto label_175620;
        case 0x175624u: goto label_175624;
        case 0x175628u: goto label_175628;
        case 0x17562cu: goto label_17562c;
        case 0x175630u: goto label_175630;
        case 0x175634u: goto label_175634;
        case 0x175638u: goto label_175638;
        case 0x17563cu: goto label_17563c;
        case 0x175640u: goto label_175640;
        case 0x175644u: goto label_175644;
        case 0x175648u: goto label_175648;
        case 0x17564cu: goto label_17564c;
        case 0x175650u: goto label_175650;
        case 0x175654u: goto label_175654;
        case 0x175658u: goto label_175658;
        case 0x17565cu: goto label_17565c;
        case 0x175660u: goto label_175660;
        case 0x175664u: goto label_175664;
        case 0x175668u: goto label_175668;
        case 0x17566cu: goto label_17566c;
        case 0x175670u: goto label_175670;
        case 0x175674u: goto label_175674;
        case 0x175678u: goto label_175678;
        case 0x17567cu: goto label_17567c;
        case 0x175680u: goto label_175680;
        case 0x175684u: goto label_175684;
        case 0x175688u: goto label_175688;
        case 0x17568cu: goto label_17568c;
        case 0x175690u: goto label_175690;
        case 0x175694u: goto label_175694;
        case 0x175698u: goto label_175698;
        case 0x17569cu: goto label_17569c;
        case 0x1756a0u: goto label_1756a0;
        case 0x1756a4u: goto label_1756a4;
        case 0x1756a8u: goto label_1756a8;
        case 0x1756acu: goto label_1756ac;
        case 0x1756b0u: goto label_1756b0;
        case 0x1756b4u: goto label_1756b4;
        case 0x1756b8u: goto label_1756b8;
        case 0x1756bcu: goto label_1756bc;
        case 0x1756c0u: goto label_1756c0;
        case 0x1756c4u: goto label_1756c4;
        case 0x1756c8u: goto label_1756c8;
        case 0x1756ccu: goto label_1756cc;
        case 0x1756d0u: goto label_1756d0;
        case 0x1756d4u: goto label_1756d4;
        default: break;
    }

    ctx->pc = 0x175600u;

label_175600:
    // 0x175600: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_175604:
    // 0x175604: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x175604u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_175608:
    // 0x175608: 0x8c420a38  lw          $v0, 0xA38($v0)
    ctx->pc = 0x175608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2616)));
label_17560c:
    // 0x17560c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x17560cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_175610:
    // 0x175610: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x175610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_175614:
    // 0x175614: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_175618:
    if (ctx->pc == 0x175618u) {
        ctx->pc = 0x175618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175614u;
        // 0x175618: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17561Cu;
        goto label_17561c;
    }
    ctx->pc = 0x175614u;
    {
        const bool branch_taken_0x175614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x175618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175614u;
        // 0x175618: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175614) {
            ctx->pc = 0x175630u;
            goto label_175630;
        }
    }
    ctx->pc = 0x17561Cu;
label_17561c:
    // 0x17561c: 0x40f809  jalr        $v0
label_175620:
    if (ctx->pc == 0x175620u) {
        ctx->pc = 0x175624u;
        goto label_175624;
    }
    ctx->pc = 0x17561Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x175624u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17561Cu, 0x175624u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x175624u;
label_175624:
    // 0x175624: 0x1000000a  b           . + 4 + (0xA << 2)
label_175628:
    if (ctx->pc == 0x175628u) {
        ctx->pc = 0x175628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175624u;
        // 0x175628: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17562Cu;
        goto label_17562c;
    }
    ctx->pc = 0x175624u;
    {
        const bool branch_taken_0x175624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175624u;
        // 0x175628: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175624) {
            ctx->pc = 0x175650u;
            goto label_175650;
        }
    }
    ctx->pc = 0x17562Cu;
label_17562c:
    // 0x17562c: 0x0  nop
    ctx->pc = 0x17562cu;
    // NOP
label_175630:
    // 0x175630: 0xc05d264  jal         func_174990
label_175634:
    if (ctx->pc == 0x175634u) {
        ctx->pc = 0x175638u;
        goto label_175638;
    }
    ctx->pc = 0x175630u;
    SET_GPR_U32(ctx, 31, 0x175638u);
    ctx->pc = 0x174990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174990u, 0x175630u, 0x175638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175638u;
label_175638:
    // 0x175638: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x175638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17563c:
    // 0x17563c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x17563cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_175640:
    // 0x175640: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x175640u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_175644:
    // 0x175644: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x175644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_175648:
    // 0x175648: 0xc05d26a  jal         func_1749A8
label_17564c:
    if (ctx->pc == 0x17564Cu) {
        ctx->pc = 0x17564Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175648u;
        // 0x17564c: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x175650u;
        goto label_175650;
    }
    ctx->pc = 0x175648u;
    SET_GPR_U32(ctx, 31, 0x175650u);
    ctx->pc = 0x17564Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175648u;
    // 0x17564c: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1749A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1749A8u, 0x175648u, 0x175650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175650u;
label_175650:
    // 0x175650: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x175650u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_175654:
    // 0x175654: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x175654u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_175658:
    // 0x175658: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x175658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_17565c:
    // 0x17565c: 0x3e00008  jr          $ra
label_175660:
    if (ctx->pc == 0x175660u) {
        ctx->pc = 0x175660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17565Cu;
        // 0x175660: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175664u;
        goto label_175664;
    }
    ctx->pc = 0x17565Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17565Cu;
        // 0x175660: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17565Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175664u;
label_175664:
    // 0x175664: 0x0  nop
    ctx->pc = 0x175664u;
    // NOP
label_175668:
    // 0x175668: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_17566c:
    // 0x17566c: 0x24450a38  addiu       $a1, $v0, 0xA38
    ctx->pc = 0x17566cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2616));
label_175670:
    // 0x175670: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x175670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_175674:
    // 0x175674: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_175678:
    if (ctx->pc == 0x175678u) {
        ctx->pc = 0x175678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175674u;
        // 0x175678: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17567Cu;
        goto label_17567c;
    }
    ctx->pc = 0x175674u;
    {
        const bool branch_taken_0x175674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x175678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175674u;
        // 0x175678: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175674) {
            ctx->pc = 0x175684u;
            goto label_175684;
        }
    }
    ctx->pc = 0x17567Cu;
label_17567c:
    // 0x17567c: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x17567cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_175680:
    // 0x175680: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x175680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_175684:
    // 0x175684: 0x3e00008  jr          $ra
label_175688:
    if (ctx->pc == 0x175688u) {
        ctx->pc = 0x17568Cu;
        goto label_17568c;
    }
    ctx->pc = 0x175684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17568Cu;
label_17568c:
    // 0x17568c: 0x0  nop
    ctx->pc = 0x17568cu;
    // NOP
label_175690:
    // 0x175690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x175690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_175694:
    // 0x175694: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x175694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_175698:
    // 0x175698: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x175698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_17569c:
    // 0x17569c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17569cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1756a0:
    // 0x1756a0: 0x805d59a  j           func_175668
label_1756a4:
    if (ctx->pc == 0x1756A4u) {
        ctx->pc = 0x1756A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1756A0u;
        // 0x1756a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1756A8u;
        goto label_1756a8;
    }
    ctx->pc = 0x1756A0u;
    ctx->pc = 0x1756A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1756A0u;
    // 0x1756a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175668u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_175668;
    ctx->pc = 0x1756A8u;
label_1756a8:
    // 0x1756a8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1756a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_1756ac:
    // 0x1756ac: 0x24420a40  addiu       $v0, $v0, 0xA40
    ctx->pc = 0x1756acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2624));
label_1756b0:
    // 0x1756b0: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x1756b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
label_1756b4:
    // 0x1756b4: 0x3e00008  jr          $ra
label_1756b8:
    if (ctx->pc == 0x1756B8u) {
        ctx->pc = 0x1756B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1756B4u;
        // 0x1756b8: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1756BCu;
        goto label_1756bc;
    }
    ctx->pc = 0x1756B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1756B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1756B4u;
        // 0x1756b8: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1756B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1756BCu;
label_1756bc:
    // 0x1756bc: 0x0  nop
    ctx->pc = 0x1756bcu;
    // NOP
label_1756c0:
    // 0x1756c0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1756c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_1756c4:
    // 0x1756c4: 0x24420a48  addiu       $v0, $v0, 0xA48
    ctx->pc = 0x1756c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2632));
label_1756c8:
    // 0x1756c8: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x1756c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
label_1756cc:
    // 0x1756cc: 0x3e00008  jr          $ra
label_1756d0:
    if (ctx->pc == 0x1756D0u) {
        ctx->pc = 0x1756D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1756CCu;
        // 0x1756d0: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1756D4u;
        goto label_1756d4;
    }
    ctx->pc = 0x1756CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1756D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1756CCu;
        // 0x1756d0: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1756CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1756D4u;
label_1756d4:
    // 0x1756d4: 0x0  nop
    ctx->pc = 0x1756d4u;
    // NOP
    ctx->pc = 0x1756d8u;
}
