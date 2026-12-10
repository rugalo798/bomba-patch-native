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

// Function: sub_00168780
// Address: 0x168780 - 0x168860
void sub_00168780_0x168780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168780_0x168780");
#endif

    switch (ctx->pc) {
        case 0x168794u: goto label_168794;
        case 0x16879cu: goto label_16879c;
        case 0x1687a8u: goto label_1687a8;
        case 0x1687c0u: goto label_1687c0;
        case 0x1687e8u: goto label_1687e8;
        case 0x1687f0u: goto label_1687f0;
        case 0x168800u: goto label_168800;
        case 0x168810u: goto label_168810;
        case 0x168818u: goto label_168818;
        case 0x168820u: goto label_168820;
        case 0x168834u: goto label_168834;
        case 0x168848u: goto label_168848;
        default: break;
    }

    ctx->pc = 0x168780u;

    // 0x168780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x168780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x168784: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x168784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x168788: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x168788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16878c: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16878Cu;
    SET_GPR_U32(ctx, 31, 0x168794u);
    ctx->pc = 0x168790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16878Cu;
    // 0x168790: 0x24042300  addiu       $a0, $zero, 0x2300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16878Cu, 0x168794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168794u;
label_168794:
    // 0x168794: 0xc044f5e  jal         func_113D78
    ctx->pc = 0x168794u;
    SET_GPR_U32(ctx, 31, 0x16879Cu);
    ctx->pc = 0x168798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168794u;
    // 0x168798: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113D78u, 0x168794u, 0x16879Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16879Cu;
label_16879c:
    // 0x16879c: 0x24042301  addiu       $a0, $zero, 0x2301
    ctx->pc = 0x16879cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8961));
    // 0x1687a0: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x1687A0u;
    SET_GPR_U32(ctx, 31, 0x1687A8u);
    ctx->pc = 0x1687A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1687A0u;
    // 0x1687a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x1687A0u, 0x1687A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1687A8u;
label_1687a8:
    // 0x1687a8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1687a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1687ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1687acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1687b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1687b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1687b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1687B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1687B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1687B4u;
        // 0x1687b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1687B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1687BCu;
    // 0x1687bc: 0x0  nop
    ctx->pc = 0x1687bcu;
    // NOP
label_1687c0:
    // 0x1687c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1687c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1687c4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1687c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1687c8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1687c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1687cc: 0x245077d8  addiu       $s0, $v0, 0x77D8
    ctx->pc = 0x1687ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 30680));
    // 0x1687d0: 0x82030002  lb          $v1, 0x2($s0)
    ctx->pc = 0x1687d0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x3677DAu));
    // 0x1687d4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1687d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1687d8: 0x1464001b  bne         $v1, $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1687D8u;
    {
        const bool branch_taken_0x1687d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1687DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1687D8u;
        // 0x1687dc: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1687d8) {
            ctx->pc = 0x168848u;
            goto label_168848;
        }
    }
    ctx->pc = 0x1687E0u;
    // 0x1687e0: 0xc05d264  jal         func_174990
    ctx->pc = 0x1687E0u;
    SET_GPR_U32(ctx, 31, 0x1687E8u);
    ctx->pc = 0x174990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174990u, 0x1687E0u, 0x1687E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1687E8u;
label_1687e8:
    // 0x1687e8: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x1687E8u;
    SET_GPR_U32(ctx, 31, 0x1687F0u);
    ctx->pc = 0x1687ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1687E8u;
    // 0x1687ec: 0x24042400  addiu       $a0, $zero, 0x2400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x1687E8u, 0x1687F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1687F0u;
label_1687f0:
    // 0x1687f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1687f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1687f4: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x1687f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1687f8: 0xc05a30e  jal         func_168C38
    ctx->pc = 0x1687F8u;
    SET_GPR_U32(ctx, 31, 0x168800u);
    ctx->pc = 0x1687FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1687F8u;
    // 0x1687fc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168C38u, 0x1687F8u, 0x168800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168800u;
label_168800:
    // 0x168800: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x168800u;
    {
        const bool branch_taken_0x168800 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x168804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168800u;
        // 0x168804: 0x24042402  addiu       $a0, $zero, 0x2402 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9218));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168800) {
            ctx->pc = 0x168818u;
            goto label_168818;
        }
    }
    ctx->pc = 0x168808u;
    // 0x168808: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x168808u;
    SET_GPR_U32(ctx, 31, 0x168810u);
    ctx->pc = 0x16880Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168808u;
    // 0x16880c: 0x24042401  addiu       $a0, $zero, 0x2401 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9217));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x168808u, 0x168810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168810u;
label_168810:
    // 0x168810: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x168810u;
    {
        const bool branch_taken_0x168810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168810) {
            ctx->pc = 0x168840u;
            goto label_168840;
        }
    }
    ctx->pc = 0x168818u;
label_168818:
    // 0x168818: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x168818u;
    SET_GPR_U32(ctx, 31, 0x168820u);
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x168818u, 0x168820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168820u;
label_168820:
    // 0x168820: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x168820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168824: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x168824u;
    {
        const bool branch_taken_0x168824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x168824) {
            ctx->pc = 0x168840u;
            goto label_168840;
        }
    }
    ctx->pc = 0x16882Cu;
    // 0x16882c: 0xc05d26a  jal         func_1749A8
    ctx->pc = 0x16882Cu;
    SET_GPR_U32(ctx, 31, 0x168834u);
    ctx->pc = 0x1749A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1749A8u, 0x16882Cu, 0x168834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168834u;
label_168834:
    // 0x168834: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x168834u;
    {
        const bool branch_taken_0x168834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168834u;
        // 0x168838: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168834) {
            ctx->pc = 0x16884Cu;
            goto label_16884c;
        }
    }
    ctx->pc = 0x16883Cu;
    // 0x16883c: 0x0  nop
    ctx->pc = 0x16883cu;
    // NOP
label_168840:
    // 0x168840: 0xc05d26a  jal         func_1749A8
    ctx->pc = 0x168840u;
    SET_GPR_U32(ctx, 31, 0x168848u);
    ctx->pc = 0x1749A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1749A8u, 0x168840u, 0x168848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168848u;
label_168848:
    // 0x168848: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x168848u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16884c:
    // 0x16884c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x16884cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x168850: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x168850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x168854: 0x3e00008  jr          $ra
    ctx->pc = 0x168854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168854u;
        // 0x168858: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16885Cu;
    // 0x16885c: 0x0  nop
    ctx->pc = 0x16885cu;
    // NOP
    ctx->pc = 0x168860u;
}
