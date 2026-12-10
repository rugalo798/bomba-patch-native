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

// Function: sub_002217B0
// Address: 0x2217b0 - 0x2218b0
void sub_002217B0_0x2217b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002217B0_0x2217b0");
#endif

    switch (ctx->pc) {
        case 0x2217c0u: goto label_2217c0;
        case 0x2217c8u: goto label_2217c8;
        case 0x2217dcu: goto label_2217dc;
        case 0x2217f4u: goto label_2217f4;
        case 0x221808u: goto label_221808;
        case 0x221848u: goto label_221848;
        case 0x221850u: goto label_221850;
        case 0x221864u: goto label_221864;
        case 0x22187cu: goto label_22187c;
        default: break;
    }

    ctx->pc = 0x2217b0u;

    // 0x2217b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2217b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2217b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2217b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2217b8: 0xc088200  jal         func_220800
    ctx->pc = 0x2217B8u;
    SET_GPR_U32(ctx, 31, 0x2217C0u);
    ctx->pc = 0x2217BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2217B8u;
    // 0x2217bc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220800u, 0x2217B8u, 0x2217C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2217C0u;
label_2217c0:
    // 0x2217c0: 0xc08a010  jal         func_228040
    ctx->pc = 0x2217C0u;
    SET_GPR_U32(ctx, 31, 0x2217C8u);
    ctx->pc = 0x2217C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2217C0u;
    // 0x2217c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2217C0u, 0x2217C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2217C8u;
label_2217c8:
    // 0x2217c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2217c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2217cc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2217CCu;
    {
        const bool branch_taken_0x2217cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2217cc) {
            ctx->pc = 0x2217DCu;
            goto label_2217dc;
        }
    }
    ctx->pc = 0x2217D4u;
    // 0x2217d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2217D4u;
    {
        const bool branch_taken_0x2217d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2217D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2217D4u;
        // 0x2217d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2217d4) {
            ctx->pc = 0x2217ECu;
            goto label_2217ec;
        }
    }
    ctx->pc = 0x2217DCu;
label_2217dc:
    // 0x2217dc: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2217DCu;
    {
        const bool branch_taken_0x2217dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2217dc) {
            ctx->pc = 0x2217E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2217DCu;
            // 0x2217e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2217ECu;
            goto label_2217ec;
        }
    }
    ctx->pc = 0x2217E4u;
    // 0x2217e4: 0x3401a680  ori         $at, $zero, 0xA680
    ctx->pc = 0x2217e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42624);
    // 0x2217e8: 0x2018021  addu        $s0, $s0, $at
    ctx->pc = 0x2217e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_2217ec:
    // 0x2217ec: 0xc08a010  jal         func_228040
    ctx->pc = 0x2217ECu;
    SET_GPR_U32(ctx, 31, 0x2217F4u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2217ECu, 0x2217F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2217F4u;
label_2217f4:
    // 0x2217f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2217f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2217f8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2217F8u;
    {
        const bool branch_taken_0x2217f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2217f8) {
            ctx->pc = 0x221808u;
            goto label_221808;
        }
    }
    ctx->pc = 0x221800u;
    // 0x221800: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x221800u;
    {
        const bool branch_taken_0x221800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221800u;
        // 0x221804: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221800) {
            ctx->pc = 0x221814u;
            goto label_221814;
        }
    }
    ctx->pc = 0x221808u;
label_221808:
    // 0x221808: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x221808u;
    {
        const bool branch_taken_0x221808 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x221808) {
            ctx->pc = 0x22180Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221808u;
            // 0x22180c: 0x92020006  lbu         $v0, 0x6($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221814u;
            goto label_221814;
        }
    }
    ctx->pc = 0x221810u;
    // 0x221810: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x221810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_221814:
    // 0x221814: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x221814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221818: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x221818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22181c: 0x3e00008  jr          $ra
    ctx->pc = 0x22181Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22181Cu;
        // 0x221820: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22181Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221824u;
    // 0x221824: 0x0  nop
    ctx->pc = 0x221824u;
    // NOP
    // 0x221828: 0x0  nop
    ctx->pc = 0x221828u;
    // NOP
    // 0x22182c: 0x0  nop
    ctx->pc = 0x22182cu;
    // NOP
    // 0x221830: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x221830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x221834: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x221834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x221838: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x221838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22183c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22183cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221840: 0xc088200  jal         func_220800
    ctx->pc = 0x221840u;
    SET_GPR_U32(ctx, 31, 0x221848u);
    ctx->pc = 0x221844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221840u;
    // 0x221844: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220800u, 0x221840u, 0x221848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221848u;
label_221848:
    // 0x221848: 0xc08a010  jal         func_228040
    ctx->pc = 0x221848u;
    SET_GPR_U32(ctx, 31, 0x221850u);
    ctx->pc = 0x22184Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221848u;
    // 0x22184c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221848u, 0x221850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221850u;
label_221850:
    // 0x221850: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221854: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x221854u;
    {
        const bool branch_taken_0x221854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x221854) {
            ctx->pc = 0x221864u;
            goto label_221864;
        }
    }
    ctx->pc = 0x22185Cu;
    // 0x22185c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22185Cu;
    {
        const bool branch_taken_0x22185c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22185Cu;
        // 0x221860: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22185c) {
            ctx->pc = 0x221874u;
            goto label_221874;
        }
    }
    ctx->pc = 0x221864u;
label_221864:
    // 0x221864: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x221864u;
    {
        const bool branch_taken_0x221864 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x221864) {
            ctx->pc = 0x221868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221864u;
            // 0x221868: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221874u;
            goto label_221874;
        }
    }
    ctx->pc = 0x22186Cu;
    // 0x22186c: 0x3401a680  ori         $at, $zero, 0xA680
    ctx->pc = 0x22186cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42624);
    // 0x221870: 0x2018021  addu        $s0, $s0, $at
    ctx->pc = 0x221870u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_221874:
    // 0x221874: 0xc08a010  jal         func_228040
    ctx->pc = 0x221874u;
    SET_GPR_U32(ctx, 31, 0x22187Cu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221874u, 0x22187Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22187Cu;
label_22187c:
    // 0x22187c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22187cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221880: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x221880u;
    {
        const bool branch_taken_0x221880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x221880) {
            ctx->pc = 0x221894u;
            goto label_221894;
        }
    }
    ctx->pc = 0x221888u;
    // 0x221888: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x221888u;
    {
        const bool branch_taken_0x221888 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x221888) {
            ctx->pc = 0x221894u;
            goto label_221894;
        }
    }
    ctx->pc = 0x221890u;
    // 0x221890: 0xa2110004  sb          $s1, 0x4($s0)
    ctx->pc = 0x221890u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 17));
label_221894:
    // 0x221894: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x221894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x221898: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x221898u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22189c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22189cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2218a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2218A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2218A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2218A0u;
        // 0x2218a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2218A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2218A8u;
    // 0x2218a8: 0x0  nop
    ctx->pc = 0x2218a8u;
    // NOP
    // 0x2218ac: 0x0  nop
    ctx->pc = 0x2218acu;
    // NOP
    ctx->pc = 0x2218b0u;
}
