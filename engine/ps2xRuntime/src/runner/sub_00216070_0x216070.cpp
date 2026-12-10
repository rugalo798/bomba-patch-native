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

// Function: sub_00216070
// Address: 0x216070 - 0x216300
void sub_00216070_0x216070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216070_0x216070");
#endif

    switch (ctx->pc) {
        case 0x2160d0u: goto label_2160d0;
        case 0x2160f0u: goto label_2160f0;
        case 0x216104u: goto label_216104;
        case 0x216134u: goto label_216134;
        case 0x216138u: goto label_216138;
        case 0x216140u: goto label_216140;
        case 0x216174u: goto label_216174;
        case 0x216198u: goto label_216198;
        case 0x2161a0u: goto label_2161a0;
        case 0x2161b8u: goto label_2161b8;
        case 0x2161bcu: goto label_2161bc;
        case 0x2161d4u: goto label_2161d4;
        case 0x2161f0u: goto label_2161f0;
        case 0x2161f8u: goto label_2161f8;
        case 0x216200u: goto label_216200;
        case 0x216214u: goto label_216214;
        case 0x21621cu: goto label_21621c;
        case 0x216224u: goto label_216224;
        case 0x21622cu: goto label_21622c;
        case 0x216258u: goto label_216258;
        case 0x216260u: goto label_216260;
        case 0x216288u: goto label_216288;
        case 0x21628cu: goto label_21628c;
        case 0x216294u: goto label_216294;
        case 0x21629cu: goto label_21629c;
        case 0x2162b8u: goto label_2162b8;
        default: break;
    }

    ctx->pc = 0x216070u;

label_216070:
    // 0x216070: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x216070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x216074: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x216074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x216078: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x216078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21607c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21607cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x216080: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x216080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x216084: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x216084u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216088: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x216088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21608c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x21608cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216090: 0x1600002b  bnez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x216090u;
    {
        const bool branch_taken_0x216090 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x216094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216090u;
        // 0x216094: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216090) {
            ctx->pc = 0x216140u;
            goto label_216140;
        }
    }
    ctx->pc = 0x216098u;
    // 0x216098: 0x3253ffff  andi        $s3, $s2, 0xFFFF
    ctx->pc = 0x216098u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x21609c: 0x2a620040  slti        $v0, $s3, 0x40
    ctx->pc = 0x21609cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x2160a0: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2160A0u;
    {
        const bool branch_taken_0x2160a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2160a0) {
            ctx->pc = 0x216140u;
            goto label_216140;
        }
    }
    ctx->pc = 0x2160A8u;
    // 0x2160a8: 0x2a6100ca  slti        $at, $s3, 0xCA
    ctx->pc = 0x2160a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2160ac: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x2160ACu;
    {
        const bool branch_taken_0x2160ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2160ac) {
            ctx->pc = 0x216140u;
            goto label_216140;
        }
    }
    ctx->pc = 0x2160B4u;
    // 0x2160b4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2160B4u;
    {
        const bool branch_taken_0x2160b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2160b4) {
            ctx->pc = 0x2160F0u;
            goto label_2160f0;
        }
    }
    ctx->pc = 0x2160BCu;
    // 0x2160bc: 0x2a6100ca  slti        $at, $s3, 0xCA
    ctx->pc = 0x2160bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2160c0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2160C0u;
    {
        const bool branch_taken_0x2160c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2160c0) {
            ctx->pc = 0x2160F0u;
            goto label_2160f0;
        }
    }
    ctx->pc = 0x2160C8u;
    // 0x2160c8: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x2160C8u;
    SET_GPR_U32(ctx, 31, 0x2160D0u);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x2160C8u, 0x2160D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2160D0u;
label_2160d0:
    // 0x2160d0: 0x2664ffc0  addiu       $a0, $s3, -0x40
    ctx->pc = 0x2160d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967232));
    // 0x2160d4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2160d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2160d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2160d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2160dc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2160dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2160e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2160e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2160e4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2160e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2160e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2160E8u;
    {
        const bool branch_taken_0x2160e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2160ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2160E8u;
        // 0x2160ec: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2160e8) {
            ctx->pc = 0x216104u;
            goto label_216104;
        }
    }
    ctx->pc = 0x2160F0u;
label_2160f0:
    // 0x2160f0: 0x2662fedb  addiu       $v0, $s3, -0x125
    ctx->pc = 0x2160f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967003));
    // 0x2160f4: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2160f4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2160f8: 0x1420003d  bnez        $at, . + 4 + (0x3D << 2)
    ctx->pc = 0x2160F8u;
    {
        const bool branch_taken_0x2160f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2160f8) {
            ctx->pc = 0x2161F0u;
            goto label_2161f0;
        }
    }
    ctx->pc = 0x216100u;
    // 0x216100: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x216100u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_216104:
    // 0x216104: 0x90430038  lbu         $v1, 0x38($v0)
    ctx->pc = 0x216104u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x216108: 0x1060003d  beqz        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x216108u;
    {
        const bool branch_taken_0x216108 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x216108) {
            ctx->pc = 0x216200u;
            goto label_216200;
        }
    }
    ctx->pc = 0x216110u;
    // 0x216110: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x216110u;
    {
        const bool branch_taken_0x216110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x216110) {
            ctx->pc = 0x21621Cu;
            goto label_21621c;
        }
    }
    ctx->pc = 0x216118u;
    // 0x216118: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x216118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21611c: 0x12230005  beq         $s1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21611Cu;
    {
        const bool branch_taken_0x21611c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x21611c) {
            ctx->pc = 0x216134u;
            goto label_216134;
        }
    }
    ctx->pc = 0x216124u;
    // 0x216124: 0x12200066  beqz        $s1, . + 4 + (0x66 << 2)
    ctx->pc = 0x216124u;
    {
        const bool branch_taken_0x216124 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x216124) {
            ctx->pc = 0x2162C0u;
            goto label_2162c0;
        }
    }
    ctx->pc = 0x21612Cu;
    // 0x21612c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21612Cu;
    {
        const bool branch_taken_0x21612c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21612c) {
            ctx->pc = 0x216138u;
            goto label_216138;
        }
    }
    ctx->pc = 0x216134u;
label_216134:
    // 0x216134: 0x24420031  addiu       $v0, $v0, 0x31
    ctx->pc = 0x216134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 49));
label_216138:
    // 0x216138: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x216138u;
    {
        const bool branch_taken_0x216138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216138u;
        // 0x21613c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216138) {
            ctx->pc = 0x2162C4u;
            goto label_2162c4;
        }
    }
    ctx->pc = 0x216140u;
label_216140:
    // 0x216140: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x216140u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x216144: 0x2462fedb  addiu       $v0, $v1, -0x125
    ctx->pc = 0x216144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967003));
    // 0x216148: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x216148u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x21614c: 0x14200035  bnez        $at, . + 4 + (0x35 << 2)
    ctx->pc = 0x21614Cu;
    {
        const bool branch_taken_0x21614c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21614c) {
            ctx->pc = 0x216224u;
            goto label_216224;
        }
    }
    ctx->pc = 0x216154u;
    // 0x216154: 0x28610127  slti        $at, $v1, 0x127
    ctx->pc = 0x216154u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)295) ? 1 : 0);
    // 0x216158: 0x10200057  beqz        $at, . + 4 + (0x57 << 2)
    ctx->pc = 0x216158u;
    {
        const bool branch_taken_0x216158 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216158) {
            ctx->pc = 0x2162B8u;
            goto label_2162b8;
        }
    }
    ctx->pc = 0x216160u;
    // 0x216160: 0x1620004e  bnez        $s1, . + 4 + (0x4E << 2)
    ctx->pc = 0x216160u;
    {
        const bool branch_taken_0x216160 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x216160) {
            ctx->pc = 0x21629Cu;
            goto label_21629c;
        }
    }
    ctx->pc = 0x216168u;
    // 0x216168: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x216168u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x21616c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21616cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216170: 0x2484bf40  addiu       $a0, $a0, -0x40C0
    ctx->pc = 0x216170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950720));
label_216174:
    // 0x216174: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x216174u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x216178: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x216178u;
    {
        const bool branch_taken_0x216178 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x216178) {
            ctx->pc = 0x2161A0u;
            goto label_2161a0;
        }
    }
    ctx->pc = 0x216180u;
    // 0x216180: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x216180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x216184: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x216184u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x216188: 0x2442bf44  addiu       $v0, $v0, -0x40BC
    ctx->pc = 0x216188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950724));
    // 0x21618c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21618cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216190: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x216190u;
    SET_GPR_U32(ctx, 31, 0x216198u);
    ctx->pc = 0x216194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216190u;
    // 0x216194: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x216190u, 0x216198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216198u;
label_216198:
    // 0x216198: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x216198u;
    {
        const bool branch_taken_0x216198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216198) {
            ctx->pc = 0x2162C0u;
            goto label_2162c0;
        }
    }
    ctx->pc = 0x2161A0u;
label_2161a0:
    // 0x2161a0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2161a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2161a4: 0x2ca2000b  sltiu       $v0, $a1, 0xB
    ctx->pc = 0x2161a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2161a8: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2161A8u;
    {
        const bool branch_taken_0x2161a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2161ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2161A8u;
        // 0x2161ac: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2161a8) {
            ctx->pc = 0x216174u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216174;
        }
    }
    ctx->pc = 0x2161B0u;
    // 0x2161b0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2161B0u;
    {
        const bool branch_taken_0x2161b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2161B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2161B0u;
        // 0x2161b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2161b0) {
            ctx->pc = 0x2162A0u;
            goto label_2162a0;
        }
    }
    ctx->pc = 0x2161B8u;
label_2161b8:
    // 0x2161b8: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x2161b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
label_2161bc:
    // 0x2161bc: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2161bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2161c0: 0x244200c0  addiu       $v0, $v0, 0xC0
    ctx->pc = 0x2161c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x2161c4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2161c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2161c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2161c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2161cc: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2161CCu;
    {
        const bool branch_taken_0x2161cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2161D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2161CCu;
        // 0x2161d0: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2161cc) {
            ctx->pc = 0x2162C0u;
            goto label_2162c0;
        }
    }
    ctx->pc = 0x2161D4u;
label_2161d4:
    // 0x2161d4: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x2161d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x2161d8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2161d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2161dc: 0x244200c4  addiu       $v0, $v0, 0xC4
    ctx->pc = 0x2161dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
    // 0x2161e0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2161e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2161e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2161e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2161e8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2161E8u;
    {
        const bool branch_taken_0x2161e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2161ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2161E8u;
        // 0x2161ec: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2161e8) {
            ctx->pc = 0x2162C0u;
            goto label_2162c0;
        }
    }
    ctx->pc = 0x2161F0u;
label_2161f0:
    // 0x2161f0: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x2161F0u;
    SET_GPR_U32(ctx, 31, 0x2161F8u);
    ctx->pc = 0x2161F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2161F0u;
    // 0x2161f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x2161F0u, 0x2161F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2161F8u;
label_2161f8:
    // 0x2161f8: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x2161F8u;
    {
        const bool branch_taken_0x2161f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2161FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2161F8u;
        // 0x2161fc: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2161f8) {
            ctx->pc = 0x216104u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216104;
        }
    }
    ctx->pc = 0x216200u;
label_216200:
    // 0x216200: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x216200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216204: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x216204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216208: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x216208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21620c: 0xc08581c  jal         func_216070
    ctx->pc = 0x21620Cu;
    SET_GPR_U32(ctx, 31, 0x216214u);
    ctx->pc = 0x216210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21620Cu;
    // 0x216210: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x216070u;
    goto label_216070;
    ctx->pc = 0x216214u;
label_216214:
    // 0x216214: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x216214u;
    {
        const bool branch_taken_0x216214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216214) {
            ctx->pc = 0x2162C0u;
            goto label_2162c0;
        }
    }
    ctx->pc = 0x21621Cu;
label_21621c:
    // 0x21621c: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x21621Cu;
    {
        const bool branch_taken_0x21621c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21621Cu;
        // 0x216220: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21621c) {
            ctx->pc = 0x216138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216138;
        }
    }
    ctx->pc = 0x216224u;
label_216224:
    // 0x216224: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x216224u;
    SET_GPR_U32(ctx, 31, 0x21622Cu);
    ctx->pc = 0x216228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216224u;
    // 0x216228: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x216224u, 0x21622Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21622Cu;
label_21622c:
    // 0x21622c: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x21622Cu;
    {
        const bool branch_taken_0x21622c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21622c) {
            ctx->pc = 0x216260u;
            goto label_216260;
        }
    }
    ctx->pc = 0x216234u;
    // 0x216234: 0x94440170  lhu         $a0, 0x170($v0)
    ctx->pc = 0x216234u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 368)));
    // 0x216238: 0x2483fedb  addiu       $v1, $a0, -0x125
    ctx->pc = 0x216238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967003));
    // 0x21623c: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x21623cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x216240: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x216240u;
    {
        const bool branch_taken_0x216240 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216240) {
            ctx->pc = 0x216260u;
            goto label_216260;
        }
    }
    ctx->pc = 0x216248u;
    // 0x216248: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x216248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21624c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x21624cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216250: 0xc08581c  jal         func_216070
    ctx->pc = 0x216250u;
    SET_GPR_U32(ctx, 31, 0x216258u);
    ctx->pc = 0x216254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216250u;
    // 0x216254: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x216070u;
    goto label_216070;
    ctx->pc = 0x216258u;
label_216258:
    // 0x216258: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x216258u;
    {
        const bool branch_taken_0x216258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216258) {
            ctx->pc = 0x2162C0u;
            goto label_2162c0;
        }
    }
    ctx->pc = 0x216260u;
label_216260:
    // 0x216260: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x216260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x216264: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x216264u;
    {
        const bool branch_taken_0x216264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x216264) {
            ctx->pc = 0x216294u;
            goto label_216294;
        }
    }
    ctx->pc = 0x21626Cu;
    // 0x21626c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21626cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216270: 0x12230005  beq         $s1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x216270u;
    {
        const bool branch_taken_0x216270 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x216270) {
            ctx->pc = 0x216288u;
            goto label_216288;
        }
    }
    ctx->pc = 0x216278u;
    // 0x216278: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x216278u;
    {
        const bool branch_taken_0x216278 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x216278) {
            ctx->pc = 0x2162C0u;
            goto label_2162c0;
        }
    }
    ctx->pc = 0x216280u;
    // 0x216280: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x216280u;
    {
        const bool branch_taken_0x216280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216280) {
            ctx->pc = 0x21628Cu;
            goto label_21628c;
        }
    }
    ctx->pc = 0x216288u;
label_216288:
    // 0x216288: 0x24420031  addiu       $v0, $v0, 0x31
    ctx->pc = 0x216288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 49));
label_21628c:
    // 0x21628c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x21628Cu;
    {
        const bool branch_taken_0x21628c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21628c) {
            ctx->pc = 0x2162C0u;
            goto label_2162c0;
        }
    }
    ctx->pc = 0x216294u;
label_216294:
    // 0x216294: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x216294u;
    {
        const bool branch_taken_0x216294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216294u;
        // 0x216298: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216294) {
            ctx->pc = 0x21628Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21628c;
        }
    }
    ctx->pc = 0x21629Cu;
label_21629c:
    // 0x21629c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21629cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2162a0:
    // 0x2162a0: 0x1222ffcc  beq         $s1, $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x2162A0u;
    {
        const bool branch_taken_0x2162a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2162a0) {
            ctx->pc = 0x2161D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2161d4;
        }
    }
    ctx->pc = 0x2162A8u;
    // 0x2162a8: 0x1220ffc3  beqz        $s1, . + 4 + (-0x3D << 2)
    ctx->pc = 0x2162A8u;
    {
        const bool branch_taken_0x2162a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2162a8) {
            ctx->pc = 0x2161B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2161b8;
        }
    }
    ctx->pc = 0x2162B0u;
    // 0x2162b0: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x2162B0u;
    {
        const bool branch_taken_0x2162b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2162B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2162B0u;
        // 0x2162b4: 0x3243ffff  andi        $v1, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2162b0) {
            ctx->pc = 0x2161BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2161bc;
        }
    }
    ctx->pc = 0x2162B8u;
label_2162b8:
    // 0x2162b8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2162b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2162bc: 0x244287b8  addiu       $v0, $v0, -0x7848
    ctx->pc = 0x2162bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936504));
label_2162c0:
    // 0x2162c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2162c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2162c4:
    // 0x2162c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2162c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2162c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2162c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2162cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2162ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2162d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2162d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2162d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2162D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2162D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2162D4u;
        // 0x2162d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2162D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2162DCu;
    // 0x2162dc: 0x0  nop
    ctx->pc = 0x2162dcu;
    // NOP
    // 0x2162e0: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2162E0u;
    {
        const bool branch_taken_0x2162e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2162e0) {
            ctx->pc = 0x2162E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2162E0u;
            // 0x2162e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2162F8u;
            goto label_2162f8;
        }
    }
    ctx->pc = 0x2162E8u;
    // 0x2162e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2162e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2162ec: 0x50a20002  beql        $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2162ECu;
    {
        const bool branch_taken_0x2162ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2162ec) {
            ctx->pc = 0x2162F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2162ECu;
            // 0x2162f0: 0x24820031  addiu       $v0, $a0, 0x31 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 49));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2162F8u;
            goto label_2162f8;
        }
    }
    ctx->pc = 0x2162F4u;
    // 0x2162f4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2162f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2162f8:
    // 0x2162f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2162F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2162F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216300u;
}
