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

// Function: sub_002D8780
// Address: 0x2d8780 - 0x2d8cd0
void sub_002D8780_0x2d8780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D8780_0x2d8780");
#endif

    switch (ctx->pc) {
        case 0x2d87a8u: goto label_2d87a8;
        case 0x2d87b0u: goto label_2d87b0;
        case 0x2d87c8u: goto label_2d87c8;
        case 0x2d8810u: goto label_2d8810;
        case 0x2d882cu: goto label_2d882c;
        case 0x2d8850u: goto label_2d8850;
        case 0x2d885cu: goto label_2d885c;
        case 0x2d88b4u: goto label_2d88b4;
        case 0x2d8914u: goto label_2d8914;
        case 0x2d8938u: goto label_2d8938;
        case 0x2d8944u: goto label_2d8944;
        case 0x2d894cu: goto label_2d894c;
        case 0x2d8954u: goto label_2d8954;
        case 0x2d8964u: goto label_2d8964;
        case 0x2d8974u: goto label_2d8974;
        case 0x2d897cu: goto label_2d897c;
        case 0x2d898cu: goto label_2d898c;
        case 0x2d899cu: goto label_2d899c;
        case 0x2d89a4u: goto label_2d89a4;
        case 0x2d89acu: goto label_2d89ac;
        case 0x2d89b4u: goto label_2d89b4;
        case 0x2d89bcu: goto label_2d89bc;
        case 0x2d89c4u: goto label_2d89c4;
        case 0x2d8a24u: goto label_2d8a24;
        case 0x2d8a34u: goto label_2d8a34;
        case 0x2d8a7cu: goto label_2d8a7c;
        case 0x2d8a98u: goto label_2d8a98;
        case 0x2d8aacu: goto label_2d8aac;
        case 0x2d8ab8u: goto label_2d8ab8;
        case 0x2d8ad8u: goto label_2d8ad8;
        case 0x2d8ae8u: goto label_2d8ae8;
        case 0x2d8b30u: goto label_2d8b30;
        case 0x2d8b90u: goto label_2d8b90;
        case 0x2d8ba4u: goto label_2d8ba4;
        case 0x2d8bb0u: goto label_2d8bb0;
        case 0x2d8bb8u: goto label_2d8bb8;
        case 0x2d8bc0u: goto label_2d8bc0;
        case 0x2d8bc8u: goto label_2d8bc8;
        case 0x2d8c3cu: goto label_2d8c3c;
        case 0x2d8c4cu: goto label_2d8c4c;
        case 0x2d8c78u: goto label_2d8c78;
        case 0x2d8c88u: goto label_2d8c88;
        case 0x2d8c8cu: goto label_2d8c8c;
        case 0x2d8c94u: goto label_2d8c94;
        case 0x2d8c9cu: goto label_2d8c9c;
        case 0x2d8ca4u: goto label_2d8ca4;
        case 0x2d8cacu: goto label_2d8cac;
        default: break;
    }

    ctx->pc = 0x2d8780u;

    // 0x2d8780: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d8780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d8784: 0x24020099  addiu       $v0, $zero, 0x99
    ctx->pc = 0x2d8784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x2d8788: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2d8788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2d878c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d878cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d8790: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d8790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d8794: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2d8794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8798: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D8798u;
    {
        const bool branch_taken_0x2d8798 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D879Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8798u;
        // 0x2d879c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8798) {
            ctx->pc = 0x2D87A8u;
            goto label_2d87a8;
        }
    }
    ctx->pc = 0x2D87A0u;
    // 0x2d87a0: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x2D87A0u;
    {
        const bool branch_taken_0x2d87a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D87A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D87A0u;
        // 0x2d87a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d87a0) {
            ctx->pc = 0x2D89C8u;
            goto label_2d89c8;
        }
    }
    ctx->pc = 0x2D87A8u;
label_2d87a8:
    // 0x2d87a8: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D87A8u;
    SET_GPR_U32(ctx, 31, 0x2D87B0u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D87A8u, 0x2D87B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D87B0u;
label_2d87b0:
    // 0x2d87b0: 0x220082a  slt         $at, $s1, $zero
    ctx->pc = 0x2d87b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2d87b4: 0x14200029  bnez        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x2D87B4u;
    {
        const bool branch_taken_0x2d87b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d87b4) {
            ctx->pc = 0x2D885Cu;
            goto label_2d885c;
        }
    }
    ctx->pc = 0x2D87BCu;
    // 0x2d87bc: 0x2a210032  slti        $at, $s1, 0x32
    ctx->pc = 0x2d87bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2d87c0: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x2D87C0u;
    {
        const bool branch_taken_0x2d87c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d87c0) {
            ctx->pc = 0x2D885Cu;
            goto label_2d885c;
        }
    }
    ctx->pc = 0x2D87C8u;
label_2d87c8:
    // 0x2d87c8: 0x24030097  addiu       $v1, $zero, 0x97
    ctx->pc = 0x2d87c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
    // 0x2d87cc: 0x1223005f  beq         $s1, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x2D87CCu;
    {
        const bool branch_taken_0x2d87cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d87cc) {
            ctx->pc = 0x2D894Cu;
            goto label_2d894c;
        }
    }
    ctx->pc = 0x2D87D4u;
    // 0x2d87d4: 0x24030098  addiu       $v1, $zero, 0x98
    ctx->pc = 0x2d87d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x2d87d8: 0x12230066  beq         $s1, $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x2D87D8u;
    {
        const bool branch_taken_0x2d87d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d87d8) {
            ctx->pc = 0x2D8974u;
            goto label_2d8974;
        }
    }
    ctx->pc = 0x2D87E0u;
    // 0x2d87e0: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x2d87e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2d87e4: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x2d87e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2d87e8: 0x1020006e  beqz        $at, . + 4 + (0x6E << 2)
    ctx->pc = 0x2D87E8u;
    {
        const bool branch_taken_0x2d87e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d87e8) {
            ctx->pc = 0x2D89A4u;
            goto label_2d89a4;
        }
    }
    ctx->pc = 0x2D87F0u;
    // 0x2d87f0: 0x220082a  slt         $at, $s1, $zero
    ctx->pc = 0x2d87f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2d87f4: 0x14200069  bnez        $at, . + 4 + (0x69 << 2)
    ctx->pc = 0x2D87F4u;
    {
        const bool branch_taken_0x2d87f4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d87f4) {
            ctx->pc = 0x2D899Cu;
            goto label_2d899c;
        }
    }
    ctx->pc = 0x2D87FCu;
    // 0x2d87fc: 0x2a210032  slti        $at, $s1, 0x32
    ctx->pc = 0x2d87fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2d8800: 0x10200066  beqz        $at, . + 4 + (0x66 << 2)
    ctx->pc = 0x2D8800u;
    {
        const bool branch_taken_0x2d8800 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8800) {
            ctx->pc = 0x2D899Cu;
            goto label_2d899c;
        }
    }
    ctx->pc = 0x2D8808u;
    // 0x2d8808: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D8808u;
    SET_GPR_U32(ctx, 31, 0x2D8810u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D8808u, 0x2D8810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8810u;
label_2d8810:
    // 0x2d8810: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x2d8810u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x2d8814: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x2d8814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2d8818: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2d8818u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d881c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2d881cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2d8820: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2d8820u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2d8824: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d8824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d8828: 0x244200a4  addiu       $v0, $v0, 0xA4
    ctx->pc = 0x2d8828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 164));
label_2d882c:
    // 0x2d882c: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x2D882Cu;
    {
        const bool branch_taken_0x2d882c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d882c) {
            ctx->pc = 0x2D89ACu;
            goto label_2d89ac;
        }
    }
    ctx->pc = 0x2D8834u;
    // 0x2d8834: 0x12000064  beqz        $s0, . + 4 + (0x64 << 2)
    ctx->pc = 0x2D8834u;
    {
        const bool branch_taken_0x2d8834 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8834) {
            ctx->pc = 0x2D89C8u;
            goto label_2d89c8;
        }
    }
    ctx->pc = 0x2D883Cu;
    // 0x2d883c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d883cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d8840: 0x16030003  bne         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D8840u;
    {
        const bool branch_taken_0x2d8840 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d8840) {
            ctx->pc = 0x2D8850u;
            goto label_2d8850;
        }
    }
    ctx->pc = 0x2D8848u;
    // 0x2d8848: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D8848u;
    {
        const bool branch_taken_0x2d8848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8848u;
        // 0x2d884c: 0x24420040  addiu       $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8848) {
            ctx->pc = 0x2D8854u;
            goto label_2d8854;
        }
    }
    ctx->pc = 0x2D8850u;
label_2d8850:
    // 0x2d8850: 0x24420440  addiu       $v0, $v0, 0x440
    ctx->pc = 0x2d8850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1088));
label_2d8854:
    // 0x2d8854: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x2D8854u;
    {
        const bool branch_taken_0x2d8854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8854u;
        // 0x2d8858: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8854) {
            ctx->pc = 0x2D89CCu;
            goto label_2d89cc;
        }
    }
    ctx->pc = 0x2D885Cu;
label_2d885c:
    // 0x2d885c: 0x2623ff69  addiu       $v1, $s1, -0x97
    ctx->pc = 0x2d885cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967145));
    // 0x2d8860: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x2d8860u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d8864: 0x1420ffd8  bnez        $at, . + 4 + (-0x28 << 2)
    ctx->pc = 0x2D8864u;
    {
        const bool branch_taken_0x2d8864 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8864) {
            ctx->pc = 0x2D87C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d87c8;
        }
    }
    ctx->pc = 0x2D886Cu;
    // 0x2d886c: 0x2a240032  slti        $a0, $s1, 0x32
    ctx->pc = 0x2d886cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2d8870: 0x14800034  bnez        $a0, . + 4 + (0x34 << 2)
    ctx->pc = 0x2D8870u;
    {
        const bool branch_taken_0x2d8870 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8870) {
            ctx->pc = 0x2D8944u;
            goto label_2d8944;
        }
    }
    ctx->pc = 0x2D8878u;
    // 0x2d8878: 0x2a210096  slti        $at, $s1, 0x96
    ctx->pc = 0x2d8878u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x2d887c: 0x10200031  beqz        $at, . + 4 + (0x31 << 2)
    ctx->pc = 0x2D887Cu;
    {
        const bool branch_taken_0x2d887c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d887c) {
            ctx->pc = 0x2D8944u;
            goto label_2d8944;
        }
    }
    ctx->pc = 0x2D8884u;
    // 0x2d8884: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2d8884u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2d8888: 0x2623ffce  addiu       $v1, $s1, -0x32
    ctx->pc = 0x2d8888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967246));
    // 0x2d888c: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x2d888cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2d8890: 0x1020004a  beqz        $at, . + 4 + (0x4A << 2)
    ctx->pc = 0x2D8890u;
    {
        const bool branch_taken_0x2d8890 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8890) {
            ctx->pc = 0x2D89BCu;
            goto label_2d89bc;
        }
    }
    ctx->pc = 0x2D8898u;
    // 0x2d8898: 0x14800046  bnez        $a0, . + 4 + (0x46 << 2)
    ctx->pc = 0x2D8898u;
    {
        const bool branch_taken_0x2d8898 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8898) {
            ctx->pc = 0x2D89B4u;
            goto label_2d89b4;
        }
    }
    ctx->pc = 0x2D88A0u;
    // 0x2d88a0: 0x2a210096  slti        $at, $s1, 0x96
    ctx->pc = 0x2d88a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x2d88a4: 0x10200043  beqz        $at, . + 4 + (0x43 << 2)
    ctx->pc = 0x2D88A4u;
    {
        const bool branch_taken_0x2d88a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d88a4) {
            ctx->pc = 0x2D89B4u;
            goto label_2d89b4;
        }
    }
    ctx->pc = 0x2D88ACu;
    // 0x2d88ac: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D88ACu;
    SET_GPR_U32(ctx, 31, 0x2D88B4u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D88ACu, 0x2D88B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D88B4u;
label_2d88b4:
    // 0x2d88b4: 0x2623ffce  addiu       $v1, $s1, -0x32
    ctx->pc = 0x2d88b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967246));
    // 0x2d88b8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D88B8u;
    {
        const bool branch_taken_0x2d88b8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2D88BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D88B8u;
        // 0x2d88bc: 0x32843  sra         $a1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d88b8) {
            ctx->pc = 0x2D88C8u;
            goto label_2d88c8;
        }
    }
    ctx->pc = 0x2D88C0u;
    // 0x2d88c0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2d88c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2d88c4: 0x32843  sra         $a1, $v1, 1
    ctx->pc = 0x2d88c4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
label_2d88c8:
    // 0x2d88c8: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x2d88c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x2d88cc: 0x2624ffce  addiu       $a0, $s1, -0x32
    ctx->pc = 0x2d88ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967246));
    // 0x2d88d0: 0x653023  subu        $a2, $v1, $a1
    ctx->pc = 0x2d88d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d88d4: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d88d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d88d8: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x2d88d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x2d88dc: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x2d88dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d88e0: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d88e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d88e4: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2d88e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2d88e8: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x2d88e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x2d88ec: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D88ECu;
    {
        const bool branch_taken_0x2d88ec = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2D88F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D88ECu;
        // 0x2d88f0: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d88ec) {
            ctx->pc = 0x2D8900u;
            goto label_2d8900;
        }
    }
    ctx->pc = 0x2D88F4u;
    // 0x2d88f4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D88F4u;
    {
        const bool branch_taken_0x2d88f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d88f4) {
            ctx->pc = 0x2D8900u;
            goto label_2d8900;
        }
    }
    ctx->pc = 0x2D88FCu;
    // 0x2d88fc: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2d88fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2d8900:
    // 0x2d8900: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2d8900u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d8904: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d8904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d8908: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x2d8908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x2d890c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2d890cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2d8910: 0x244200a4  addiu       $v0, $v0, 0xA4
    ctx->pc = 0x2d8910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 164));
label_2d8914:
    // 0x2d8914: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2D8914u;
    {
        const bool branch_taken_0x2d8914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8914) {
            ctx->pc = 0x2D89C4u;
            goto label_2d89c4;
        }
    }
    ctx->pc = 0x2D891Cu;
    // 0x2d891c: 0x1200002a  beqz        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2D891Cu;
    {
        const bool branch_taken_0x2d891c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d891c) {
            ctx->pc = 0x2D89C8u;
            goto label_2d89c8;
        }
    }
    ctx->pc = 0x2D8924u;
    // 0x2d8924: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d8924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d8928: 0x16030003  bne         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D8928u;
    {
        const bool branch_taken_0x2d8928 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d8928) {
            ctx->pc = 0x2D8938u;
            goto label_2d8938;
        }
    }
    ctx->pc = 0x2D8930u;
    // 0x2d8930: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D8930u;
    {
        const bool branch_taken_0x2d8930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8930u;
        // 0x2d8934: 0x24420040  addiu       $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8930) {
            ctx->pc = 0x2D893Cu;
            goto label_2d893c;
        }
    }
    ctx->pc = 0x2D8938u;
label_2d8938:
    // 0x2d8938: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x2d8938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
label_2d893c:
    // 0x2d893c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2D893Cu;
    {
        const bool branch_taken_0x2d893c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d893c) {
            ctx->pc = 0x2D89C8u;
            goto label_2d89c8;
        }
    }
    ctx->pc = 0x2D8944u;
label_2d8944:
    // 0x2d8944: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2D8944u;
    {
        const bool branch_taken_0x2d8944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8944u;
        // 0x2d8948: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8944) {
            ctx->pc = 0x2D89C8u;
            goto label_2d89c8;
        }
    }
    ctx->pc = 0x2D894Cu;
label_2d894c:
    // 0x2d894c: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x2D894Cu;
    SET_GPR_U32(ctx, 31, 0x2D8954u);
    ctx->pc = 0x2D8950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D894Cu;
    // 0x2d8950: 0x24040125  addiu       $a0, $zero, 0x125 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x2D894Cu, 0x2D8954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8954u;
label_2d8954:
    // 0x2d8954: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D8954u;
    {
        const bool branch_taken_0x2d8954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8954) {
            ctx->pc = 0x2D8964u;
            goto label_2d8964;
        }
    }
    ctx->pc = 0x2D895Cu;
    // 0x2d895c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D895Cu;
    {
        const bool branch_taken_0x2d895c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D895Cu;
        // 0x2d8960: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d895c) {
            ctx->pc = 0x2D896Cu;
            goto label_2d896c;
        }
    }
    ctx->pc = 0x2D8964u;
label_2d8964:
    // 0x2d8964: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2d8964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d8968: 0x24420bfc  addiu       $v0, $v0, 0xBFC
    ctx->pc = 0x2d8968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3068));
label_2d896c:
    // 0x2d896c: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x2D896Cu;
    {
        const bool branch_taken_0x2d896c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d896c) {
            ctx->pc = 0x2D882Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d882c;
        }
    }
    ctx->pc = 0x2D8974u;
label_2d8974:
    // 0x2d8974: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x2D8974u;
    SET_GPR_U32(ctx, 31, 0x2D897Cu);
    ctx->pc = 0x2D8978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8974u;
    // 0x2d8978: 0x24040126  addiu       $a0, $zero, 0x126 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x2D8974u, 0x2D897Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D897Cu;
label_2d897c:
    // 0x2d897c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D897Cu;
    {
        const bool branch_taken_0x2d897c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d897c) {
            ctx->pc = 0x2D898Cu;
            goto label_2d898c;
        }
    }
    ctx->pc = 0x2D8984u;
    // 0x2d8984: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D8984u;
    {
        const bool branch_taken_0x2d8984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8984u;
        // 0x2d8988: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8984) {
            ctx->pc = 0x2D8994u;
            goto label_2d8994;
        }
    }
    ctx->pc = 0x2D898Cu;
label_2d898c:
    // 0x2d898c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2d898cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d8990: 0x24420bfc  addiu       $v0, $v0, 0xBFC
    ctx->pc = 0x2d8990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3068));
label_2d8994:
    // 0x2d8994: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x2D8994u;
    {
        const bool branch_taken_0x2d8994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8994) {
            ctx->pc = 0x2D882Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d882c;
        }
    }
    ctx->pc = 0x2D899Cu;
label_2d899c:
    // 0x2d899c: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x2D899Cu;
    {
        const bool branch_taken_0x2d899c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D89A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D899Cu;
        // 0x2d89a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d899c) {
            ctx->pc = 0x2D882Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d882c;
        }
    }
    ctx->pc = 0x2D89A4u;
label_2d89a4:
    // 0x2d89a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D89A4u;
    {
        const bool branch_taken_0x2d89a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D89A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D89A4u;
        // 0x2d89a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d89a4) {
            ctx->pc = 0x2D89C8u;
            goto label_2d89c8;
        }
    }
    ctx->pc = 0x2D89ACu;
label_2d89ac:
    // 0x2d89ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2D89ACu;
    {
        const bool branch_taken_0x2d89ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D89B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D89ACu;
        // 0x2d89b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d89ac) {
            ctx->pc = 0x2D89C8u;
            goto label_2d89c8;
        }
    }
    ctx->pc = 0x2D89B4u;
label_2d89b4:
    // 0x2d89b4: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x2D89B4u;
    {
        const bool branch_taken_0x2d89b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D89B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D89B4u;
        // 0x2d89b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d89b4) {
            ctx->pc = 0x2D8914u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d8914;
        }
    }
    ctx->pc = 0x2D89BCu;
label_2d89bc:
    // 0x2d89bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D89BCu;
    {
        const bool branch_taken_0x2d89bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D89C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D89BCu;
        // 0x2d89c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d89bc) {
            ctx->pc = 0x2D89C8u;
            goto label_2d89c8;
        }
    }
    ctx->pc = 0x2D89C4u;
label_2d89c4:
    // 0x2d89c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d89c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d89c8:
    // 0x2d89c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2d89c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2d89cc:
    // 0x2d89cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d89ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d89d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d89d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d89d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D89D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D89D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D89D4u;
        // 0x2d89d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D89D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D89DCu;
    // 0x2d89dc: 0x0  nop
    ctx->pc = 0x2d89dcu;
    // NOP
    // 0x2d89e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d89e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d89e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2d89e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2d89e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d89e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d89ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2d89ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d89f0: 0x2a220124  slti        $v0, $s1, 0x124
    ctx->pc = 0x2d89f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x2d89f4: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x2D89F4u;
    {
        const bool branch_taken_0x2d89f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D89F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D89F4u;
        // 0x2d89f8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d89f4) {
            ctx->pc = 0x2D8AB8u;
            goto label_2d8ab8;
        }
    }
    ctx->pc = 0x2D89FCu;
    // 0x2d89fc: 0x2a210156  slti        $at, $s1, 0x156
    ctx->pc = 0x2d89fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)342) ? 1 : 0);
    // 0x2d8a00: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x2D8A00u;
    {
        const bool branch_taken_0x2d8a00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8a00) {
            ctx->pc = 0x2D8AB8u;
            goto label_2d8ab8;
        }
    }
    ctx->pc = 0x2D8A08u;
    // 0x2d8a08: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D8A08u;
    {
        const bool branch_taken_0x2d8a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8A08u;
        // 0x2d8a0c: 0x24100099  addiu       $s0, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8a08) {
            ctx->pc = 0x2D8A34u;
            goto label_2d8a34;
        }
    }
    ctx->pc = 0x2D8A10u;
    // 0x2d8a10: 0x2a2101ba  slti        $at, $s1, 0x1BA
    ctx->pc = 0x2d8a10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)442) ? 1 : 0);
    // 0x2d8a14: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D8A14u;
    {
        const bool branch_taken_0x2d8a14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8a14) {
            ctx->pc = 0x2D8A34u;
            goto label_2d8a34;
        }
    }
    ctx->pc = 0x2D8A1Cu;
    // 0x2d8a1c: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D8A1Cu;
    SET_GPR_U32(ctx, 31, 0x2D8A24u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D8A1Cu, 0x2D8A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8A24u;
label_2d8a24:
    // 0x2d8a24: 0x2623fedc  addiu       $v1, $s1, -0x124
    ctx->pc = 0x2d8a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967004));
    // 0x2d8a28: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d8a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d8a2c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D8A2Cu;
    {
        const bool branch_taken_0x2d8a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8A2Cu;
        // 0x2d8a30: 0x90500006  lbu         $s0, 0x6($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8a2c) {
            ctx->pc = 0x2D8A50u;
            goto label_2d8a50;
        }
    }
    ctx->pc = 0x2D8A34u;
label_2d8a34:
    // 0x2d8a34: 0x240201ba  addiu       $v0, $zero, 0x1BA
    ctx->pc = 0x2d8a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
    // 0x2d8a38: 0x52220005  beql        $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D8A38u;
    {
        const bool branch_taken_0x2d8a38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d8a38) {
            ctx->pc = 0x2D8A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8A38u;
            // 0x2d8a3c: 0x24100097  addiu       $s0, $zero, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8A50u;
            goto label_2d8a50;
        }
    }
    ctx->pc = 0x2D8A40u;
    // 0x2d8a40: 0x240201bb  addiu       $v0, $zero, 0x1BB
    ctx->pc = 0x2d8a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 443));
    // 0x2d8a44: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D8A44u;
    {
        const bool branch_taken_0x2d8a44 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d8a44) {
            ctx->pc = 0x2D8A50u;
            goto label_2d8a50;
        }
    }
    ctx->pc = 0x2D8A4Cu;
    // 0x2d8a4c: 0x24100098  addiu       $s0, $zero, 0x98
    ctx->pc = 0x2d8a4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
label_2d8a50:
    // 0x2d8a50: 0x24020099  addiu       $v0, $zero, 0x99
    ctx->pc = 0x2d8a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x2d8a54: 0x52020010  beql        $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2D8A54u;
    {
        const bool branch_taken_0x2d8a54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d8a54) {
            ctx->pc = 0x2D8A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8A54u;
            // 0x2d8a58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8A98u;
            goto label_2d8a98;
        }
    }
    ctx->pc = 0x2D8A5Cu;
    // 0x2d8a5c: 0x200082a  slt         $at, $s0, $zero
    ctx->pc = 0x2d8a5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2d8a60: 0x14200055  bnez        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x2D8A60u;
    {
        const bool branch_taken_0x2d8a60 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8a60) {
            ctx->pc = 0x2D8BB8u;
            goto label_2d8bb8;
        }
    }
    ctx->pc = 0x2D8A68u;
    // 0x2d8a68: 0x2a010032  slti        $at, $s0, 0x32
    ctx->pc = 0x2d8a68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2d8a6c: 0x10200052  beqz        $at, . + 4 + (0x52 << 2)
    ctx->pc = 0x2D8A6Cu;
    {
        const bool branch_taken_0x2d8a6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8a6c) {
            ctx->pc = 0x2D8BB8u;
            goto label_2d8bb8;
        }
    }
    ctx->pc = 0x2D8A74u;
    // 0x2d8a74: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D8A74u;
    SET_GPR_U32(ctx, 31, 0x2D8A7Cu);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D8A74u, 0x2D8A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8A7Cu;
label_2d8a7c:
    // 0x2d8a7c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2d8a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2d8a80: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x2d8a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2d8a84: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2d8a84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d8a88: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2d8a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2d8a8c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2d8a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2d8a90: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d8a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d8a94: 0x244400a4  addiu       $a0, $v0, 0xA4
    ctx->pc = 0x2d8a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 164));
label_2d8a98:
    // 0x2d8a98: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D8A98u;
    {
        const bool branch_taken_0x2d8a98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8a98) {
            ctx->pc = 0x2D8A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8A98u;
            // 0x2d8a9c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8AB0u;
            goto label_2d8ab0;
        }
    }
    ctx->pc = 0x2D8AA0u;
    // 0x2d8aa0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d8aa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8aa4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2D8AA4u;
    SET_GPR_U32(ctx, 31, 0x2D8AACu);
    ctx->pc = 0x2D8AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8AA4u;
    // 0x2d8aa8: 0x24061440  addiu       $a2, $zero, 0x1440 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2D8AA4u, 0x2D8AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8AACu;
label_2d8aac:
    // 0x2d8aac: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2d8aacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d8ab0:
    // 0x2d8ab0: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x2D8AB0u;
    {
        const bool branch_taken_0x2d8ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8ab0) {
            ctx->pc = 0x2D8BA8u;
            goto label_2d8ba8;
        }
    }
    ctx->pc = 0x2D8AB8u;
label_2d8ab8:
    // 0x2d8ab8: 0x2a220124  slti        $v0, $s1, 0x124
    ctx->pc = 0x2d8ab8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x2d8abc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D8ABCu;
    {
        const bool branch_taken_0x2d8abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8ABCu;
        // 0x2d8ac0: 0x24100099  addiu       $s0, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8abc) {
            ctx->pc = 0x2D8AE8u;
            goto label_2d8ae8;
        }
    }
    ctx->pc = 0x2D8AC4u;
    // 0x2d8ac4: 0x2a2101ba  slti        $at, $s1, 0x1BA
    ctx->pc = 0x2d8ac4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)442) ? 1 : 0);
    // 0x2d8ac8: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D8AC8u;
    {
        const bool branch_taken_0x2d8ac8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8ac8) {
            ctx->pc = 0x2D8AE8u;
            goto label_2d8ae8;
        }
    }
    ctx->pc = 0x2D8AD0u;
    // 0x2d8ad0: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D8AD0u;
    SET_GPR_U32(ctx, 31, 0x2D8AD8u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D8AD0u, 0x2D8AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8AD8u;
label_2d8ad8:
    // 0x2d8ad8: 0x2623fedc  addiu       $v1, $s1, -0x124
    ctx->pc = 0x2d8ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967004));
    // 0x2d8adc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d8adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d8ae0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D8AE0u;
    {
        const bool branch_taken_0x2d8ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8AE0u;
        // 0x2d8ae4: 0x90500006  lbu         $s0, 0x6($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8ae0) {
            ctx->pc = 0x2D8B04u;
            goto label_2d8b04;
        }
    }
    ctx->pc = 0x2D8AE8u;
label_2d8ae8:
    // 0x2d8ae8: 0x240201ba  addiu       $v0, $zero, 0x1BA
    ctx->pc = 0x2d8ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
    // 0x2d8aec: 0x52220005  beql        $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D8AECu;
    {
        const bool branch_taken_0x2d8aec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d8aec) {
            ctx->pc = 0x2D8AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8AECu;
            // 0x2d8af0: 0x24100097  addiu       $s0, $zero, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8B04u;
            goto label_2d8b04;
        }
    }
    ctx->pc = 0x2D8AF4u;
    // 0x2d8af4: 0x240201bb  addiu       $v0, $zero, 0x1BB
    ctx->pc = 0x2d8af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 443));
    // 0x2d8af8: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D8AF8u;
    {
        const bool branch_taken_0x2d8af8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d8af8) {
            ctx->pc = 0x2D8B04u;
            goto label_2d8b04;
        }
    }
    ctx->pc = 0x2D8B00u;
    // 0x2d8b00: 0x24100098  addiu       $s0, $zero, 0x98
    ctx->pc = 0x2d8b00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
label_2d8b04:
    // 0x2d8b04: 0x24020099  addiu       $v0, $zero, 0x99
    ctx->pc = 0x2d8b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x2d8b08: 0x52020021  beql        $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2D8B08u;
    {
        const bool branch_taken_0x2d8b08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d8b08) {
            ctx->pc = 0x2D8B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8B08u;
            // 0x2d8b0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8B90u;
            goto label_2d8b90;
        }
    }
    ctx->pc = 0x2D8B10u;
    // 0x2d8b10: 0x2a020032  slti        $v0, $s0, 0x32
    ctx->pc = 0x2d8b10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2d8b14: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2D8B14u;
    {
        const bool branch_taken_0x2d8b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8b14) {
            ctx->pc = 0x2D8BC0u;
            goto label_2d8bc0;
        }
    }
    ctx->pc = 0x2D8B1Cu;
    // 0x2d8b1c: 0x2a010096  slti        $at, $s0, 0x96
    ctx->pc = 0x2d8b1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x2d8b20: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x2D8B20u;
    {
        const bool branch_taken_0x2d8b20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8b20) {
            ctx->pc = 0x2D8BC0u;
            goto label_2d8bc0;
        }
    }
    ctx->pc = 0x2D8B28u;
    // 0x2d8b28: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D8B28u;
    SET_GPR_U32(ctx, 31, 0x2D8B30u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D8B28u, 0x2D8B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8B30u;
label_2d8b30:
    // 0x2d8b30: 0x2603ffce  addiu       $v1, $s0, -0x32
    ctx->pc = 0x2d8b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967246));
    // 0x2d8b34: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D8B34u;
    {
        const bool branch_taken_0x2d8b34 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2D8B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8B34u;
        // 0x2d8b38: 0x32843  sra         $a1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8b34) {
            ctx->pc = 0x2D8B44u;
            goto label_2d8b44;
        }
    }
    ctx->pc = 0x2D8B3Cu;
    // 0x2d8b3c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2d8b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2d8b40: 0x32843  sra         $a1, $v1, 1
    ctx->pc = 0x2d8b40u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
label_2d8b44:
    // 0x2d8b44: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x2d8b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x2d8b48: 0x2604ffce  addiu       $a0, $s0, -0x32
    ctx->pc = 0x2d8b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967246));
    // 0x2d8b4c: 0x653023  subu        $a2, $v1, $a1
    ctx->pc = 0x2d8b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d8b50: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d8b50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d8b54: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x2d8b54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x2d8b58: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x2d8b58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d8b5c: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d8b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d8b60: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2d8b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2d8b64: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x2d8b64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x2d8b68: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D8B68u;
    {
        const bool branch_taken_0x2d8b68 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2D8B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8B68u;
        // 0x2d8b6c: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8b68) {
            ctx->pc = 0x2D8B7Cu;
            goto label_2d8b7c;
        }
    }
    ctx->pc = 0x2D8B70u;
    // 0x2d8b70: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D8B70u;
    {
        const bool branch_taken_0x2d8b70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8b70) {
            ctx->pc = 0x2D8B7Cu;
            goto label_2d8b7c;
        }
    }
    ctx->pc = 0x2D8B78u;
    // 0x2d8b78: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2d8b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2d8b7c:
    // 0x2d8b7c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2d8b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d8b80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d8b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d8b84: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x2d8b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x2d8b88: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2d8b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2d8b8c: 0x244400a4  addiu       $a0, $v0, 0xA4
    ctx->pc = 0x2d8b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 164));
label_2d8b90:
    // 0x2d8b90: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D8B90u;
    {
        const bool branch_taken_0x2d8b90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8b90) {
            ctx->pc = 0x2D8B94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8B90u;
            // 0x2d8b94: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8BA8u;
            goto label_2d8ba8;
        }
    }
    ctx->pc = 0x2D8B98u;
    // 0x2d8b98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d8b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8b9c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2D8B9Cu;
    SET_GPR_U32(ctx, 31, 0x2D8BA4u);
    ctx->pc = 0x2D8BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8B9Cu;
    // 0x2d8ba0: 0x24060880  addiu       $a2, $zero, 0x880 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2D8B9Cu, 0x2D8BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8BA4u;
label_2d8ba4:
    // 0x2d8ba4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2d8ba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d8ba8:
    // 0x2d8ba8: 0xc0b6464  jal         func_2D9190
    ctx->pc = 0x2D8BA8u;
    SET_GPR_U32(ctx, 31, 0x2D8BB0u);
    ctx->pc = 0x2D9190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9190u, 0x2D8BA8u, 0x2D8BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8BB0u;
label_2d8bb0:
    // 0x2d8bb0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D8BB0u;
    {
        const bool branch_taken_0x2d8bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8BB0u;
        // 0x2d8bb4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8bb0) {
            ctx->pc = 0x2D8BC8u;
            goto label_2d8bc8;
        }
    }
    ctx->pc = 0x2D8BB8u;
label_2d8bb8:
    // 0x2d8bb8: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x2D8BB8u;
    {
        const bool branch_taken_0x2d8bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8BB8u;
        // 0x2d8bbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8bb8) {
            ctx->pc = 0x2D8A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d8a98;
        }
    }
    ctx->pc = 0x2D8BC0u;
label_2d8bc0:
    // 0x2d8bc0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2D8BC0u;
    {
        const bool branch_taken_0x2d8bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8BC0u;
        // 0x2d8bc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8bc0) {
            ctx->pc = 0x2D8B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d8b90;
        }
    }
    ctx->pc = 0x2D8BC8u;
label_2d8bc8:
    // 0x2d8bc8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2d8bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d8bcc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d8bccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d8bd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d8bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d8bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D8BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D8BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8BD4u;
        // 0x2d8bd8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D8BDCu;
    // 0x2d8bdc: 0x0  nop
    ctx->pc = 0x2d8bdcu;
    // NOP
    // 0x2d8be0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2d8be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2d8be4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2d8be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2d8be8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2d8be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2d8bec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d8becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2d8bf0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d8bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d8bf4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2d8bf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8bf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d8bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d8bfc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2d8bfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8c00: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2d8c00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8c04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d8c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d8c08: 0x2622fe46  addiu       $v0, $s1, -0x1BA
    ctx->pc = 0x2d8c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966854));
    // 0x2d8c0c: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2d8c0cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d8c10: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x2D8C10u;
    {
        const bool branch_taken_0x2d8c10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8C10u;
        // 0x2d8c14: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8c10) {
            ctx->pc = 0x2D8C9Cu;
            goto label_2d8c9c;
        }
    }
    ctx->pc = 0x2D8C18u;
    // 0x2d8c18: 0x240201ba  addiu       $v0, $zero, 0x1BA
    ctx->pc = 0x2d8c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
    // 0x2d8c1c: 0x52220005  beql        $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D8C1Cu;
    {
        const bool branch_taken_0x2d8c1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d8c1c) {
            ctx->pc = 0x2D8C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8C1Cu;
            // 0x2d8c20: 0x64040125  daddiu      $a0, $zero, 0x125 (Delay Slot)
            SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)293);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8C34u;
            goto label_2d8c34;
        }
    }
    ctx->pc = 0x2D8C24u;
    // 0x2d8c24: 0x240201bb  addiu       $v0, $zero, 0x1BB
    ctx->pc = 0x2d8c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 443));
    // 0x2d8c28: 0x56220009  bnel        $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2D8C28u;
    {
        const bool branch_taken_0x2d8c28 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d8c28) {
            ctx->pc = 0x2D8C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8C28u;
            // 0x2d8c2c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8C50u;
            goto label_2d8c50;
        }
    }
    ctx->pc = 0x2D8C30u;
    // 0x2d8c30: 0x64040126  daddiu      $a0, $zero, 0x126
    ctx->pc = 0x2d8c30u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)294);
label_2d8c34:
    // 0x2d8c34: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x2D8C34u;
    SET_GPR_U32(ctx, 31, 0x2D8C3Cu);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x2D8C34u, 0x2D8C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8C3Cu;
label_2d8c3c:
    // 0x2d8c3c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D8C3Cu;
    {
        const bool branch_taken_0x2d8c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8c3c) {
            ctx->pc = 0x2D8C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8C3Cu;
            // 0x2d8c40: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8C4Cu;
            goto label_2d8c4c;
        }
    }
    ctx->pc = 0x2D8C44u;
    // 0x2d8c44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D8C44u;
    {
        const bool branch_taken_0x2d8c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8C44u;
        // 0x2d8c48: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8c44) {
            ctx->pc = 0x2D8C50u;
            goto label_2d8c50;
        }
    }
    ctx->pc = 0x2D8C4Cu;
label_2d8c4c:
    // 0x2d8c4c: 0x24540bfc  addiu       $s4, $v0, 0xBFC
    ctx->pc = 0x2d8c4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 3068));
label_2d8c50:
    // 0x2d8c50: 0x5280000e  beql        $s4, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2D8C50u;
    {
        const bool branch_taken_0x2d8c50 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8c50) {
            ctx->pc = 0x2D8C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8C50u;
            // 0x2d8c54: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8C8Cu;
            goto label_2d8c8c;
        }
    }
    ctx->pc = 0x2D8C58u;
    // 0x2d8c58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d8c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d8c5c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2d8c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8c60: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x2d8c60u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d8c64: 0x26840040  addiu       $a0, $s4, 0x40
    ctx->pc = 0x2d8c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
    // 0x2d8c68: 0xa2900001  sb          $s0, 0x1($s4)
    ctx->pc = 0x2d8c68u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 16));
    // 0x2d8c6c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x2d8c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x2d8c70: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D8C70u;
    SET_GPR_U32(ctx, 31, 0x2D8C78u);
    ctx->pc = 0x2D8C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8C70u;
    // 0x2d8c74: 0xae910004  sw          $s1, 0x4($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D8C70u, 0x2D8C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8C78u;
label_2d8c78:
    // 0x2d8c78: 0x26840440  addiu       $a0, $s4, 0x440
    ctx->pc = 0x2d8c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1088));
    // 0x2d8c7c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d8c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8c80: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D8C80u;
    SET_GPR_U32(ctx, 31, 0x2D8C88u);
    ctx->pc = 0x2D8C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8C80u;
    // 0x2d8c84: 0x24061000  addiu       $a2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D8C80u, 0x2D8C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8C88u;
label_2d8c88:
    // 0x2d8c88: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2d8c88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d8c8c:
    // 0x2d8c8c: 0xc0b6464  jal         func_2D9190
    ctx->pc = 0x2D8C8Cu;
    SET_GPR_U32(ctx, 31, 0x2D8C94u);
    ctx->pc = 0x2D9190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9190u, 0x2D8C8Cu, 0x2D8C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8C94u;
label_2d8c94:
    // 0x2d8c94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D8C94u;
    {
        const bool branch_taken_0x2d8c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8C94u;
        // 0x2d8c98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8c94) {
            ctx->pc = 0x2D8CACu;
            goto label_2d8cac;
        }
    }
    ctx->pc = 0x2D8C9Cu;
label_2d8c9c:
    // 0x2d8c9c: 0xc0b6334  jal         func_2D8CD0
    ctx->pc = 0x2D8C9Cu;
    SET_GPR_U32(ctx, 31, 0x2D8CA4u);
    ctx->pc = 0x2D8CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8CD0u, 0x2D8C9Cu, 0x2D8CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8CA4u;
label_2d8ca4:
    // 0x2d8ca4: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D8CA4u;
    {
        const bool branch_taken_0x2d8ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8CA4u;
        // 0x2d8ca8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8ca4) {
            ctx->pc = 0x2D8C8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d8c8c;
        }
    }
    ctx->pc = 0x2D8CACu;
label_2d8cac:
    // 0x2d8cac: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2d8cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d8cb0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2d8cb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d8cb4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d8cb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d8cb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d8cb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d8cbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d8cbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d8cc0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d8cc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d8cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D8CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D8CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8CC4u;
        // 0x2d8cc8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D8CCCu;
    // 0x2d8ccc: 0x0  nop
    ctx->pc = 0x2d8cccu;
    // NOP
    ctx->pc = 0x2d8cd0u;
}
