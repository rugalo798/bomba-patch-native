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

// Function: sub_002226D0
// Address: 0x2226d0 - 0x2227b0
void sub_002226D0_0x2226d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002226D0_0x2226d0");
#endif

    switch (ctx->pc) {
        case 0x2226e4u: goto label_2226e4;
        case 0x2226f8u: goto label_2226f8;
        case 0x222710u: goto label_222710;
        case 0x22272cu: goto label_22272c;
        case 0x222740u: goto label_222740;
        case 0x222758u: goto label_222758;
        default: break;
    }

    ctx->pc = 0x2226d0u;

    // 0x2226d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2226d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2226d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2226d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2226d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2226d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2226dc: 0xc08a010  jal         func_228040
    ctx->pc = 0x2226DCu;
    SET_GPR_U32(ctx, 31, 0x2226E4u);
    ctx->pc = 0x2226E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2226DCu;
    // 0x2226e0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2226DCu, 0x2226E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2226E4u;
label_2226e4:
    // 0x2226e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2226e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2226e8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2226E8u;
    {
        const bool branch_taken_0x2226e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2226e8) {
            ctx->pc = 0x2226ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2226E8u;
            // 0x2226ec: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2226F8u;
            goto label_2226f8;
        }
    }
    ctx->pc = 0x2226F0u;
    // 0x2226f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2226F0u;
    {
        const bool branch_taken_0x2226f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2226F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2226F0u;
        // 0x2226f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2226f0) {
            ctx->pc = 0x222708u;
            goto label_222708;
        }
    }
    ctx->pc = 0x2226F8u;
label_2226f8:
    // 0x2226f8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2226F8u;
    {
        const bool branch_taken_0x2226f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2226f8) {
            ctx->pc = 0x2226FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2226F8u;
            // 0x2226fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222708u;
            goto label_222708;
        }
    }
    ctx->pc = 0x222700u;
    // 0x222700: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x222700u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x222704: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x222704u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_222708:
    // 0x222708: 0xc08a010  jal         func_228040
    ctx->pc = 0x222708u;
    SET_GPR_U32(ctx, 31, 0x222710u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222708u, 0x222710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222710u;
label_222710:
    // 0x222710: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222714: 0x50430021  beql        $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x222714u;
    {
        const bool branch_taken_0x222714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x222714) {
            ctx->pc = 0x222718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222714u;
            // 0x222718: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22279Cu;
            goto label_22279c;
        }
    }
    ctx->pc = 0x22271Cu;
    // 0x22271c: 0x5200001f  beql        $s0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x22271Cu;
    {
        const bool branch_taken_0x22271c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22271c) {
            ctx->pc = 0x222720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22271Cu;
            // 0x222720: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22279Cu;
            goto label_22279c;
        }
    }
    ctx->pc = 0x222724u;
    // 0x222724: 0xc08a010  jal         func_228040
    ctx->pc = 0x222724u;
    SET_GPR_U32(ctx, 31, 0x22272Cu);
    ctx->pc = 0x222728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222724u;
    // 0x222728: 0x92110001  lbu         $s1, 0x1($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222724u, 0x22272Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22272Cu;
label_22272c:
    // 0x22272c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22272cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222730: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x222730u;
    {
        const bool branch_taken_0x222730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222730) {
            ctx->pc = 0x222734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222730u;
            // 0x222734: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222740u;
            goto label_222740;
        }
    }
    ctx->pc = 0x222738u;
    // 0x222738: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x222738u;
    {
        const bool branch_taken_0x222738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222738u;
        // 0x22273c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222738) {
            ctx->pc = 0x222750u;
            goto label_222750;
        }
    }
    ctx->pc = 0x222740u;
label_222740:
    // 0x222740: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x222740u;
    {
        const bool branch_taken_0x222740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222740) {
            ctx->pc = 0x222744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222740u;
            // 0x222744: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222750u;
            goto label_222750;
        }
    }
    ctx->pc = 0x222748u;
    // 0x222748: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x222748u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x22274c: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x22274cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_222750:
    // 0x222750: 0xc08a010  jal         func_228040
    ctx->pc = 0x222750u;
    SET_GPR_U32(ctx, 31, 0x222758u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222750u, 0x222758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222758u;
label_222758:
    // 0x222758: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22275c: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x22275Cu;
    {
        const bool branch_taken_0x22275c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22275c) {
            ctx->pc = 0x222760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22275Cu;
            // 0x222760: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222790u;
            goto label_222790;
        }
    }
    ctx->pc = 0x222764u;
    // 0x222764: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x222764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x222768: 0x28610007  slti        $at, $v1, 0x7
    ctx->pc = 0x222768u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x22276c: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x22276Cu;
    {
        const bool branch_taken_0x22276c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22276c) {
            ctx->pc = 0x222770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22276Cu;
            // 0x222770: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222790u;
            goto label_222790;
        }
    }
    ctx->pc = 0x222774u;
    // 0x222774: 0x52000006  beql        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x222774u;
    {
        const bool branch_taken_0x222774 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x222774) {
            ctx->pc = 0x222778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222774u;
            // 0x222778: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222790u;
            goto label_222790;
        }
    }
    ctx->pc = 0x22277Cu;
    // 0x22277c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22277cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x222780: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x222780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x222784: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x222784u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x222788: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x222788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x22278c: 0x24420a3e  addiu       $v0, $v0, 0xA3E
    ctx->pc = 0x22278cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_222790:
    // 0x222790: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x222790u;
    {
        const bool branch_taken_0x222790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222790) {
            ctx->pc = 0x222794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222790u;
            // 0x222794: 0x90420001  lbu         $v0, 0x1($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22279Cu;
            goto label_22279c;
        }
    }
    ctx->pc = 0x222798u;
    // 0x222798: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x222798u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22279c:
    // 0x22279c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22279cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2227a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2227a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2227a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2227a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2227a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2227A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2227ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2227A8u;
        // 0x2227ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2227A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2227B0u;
}
