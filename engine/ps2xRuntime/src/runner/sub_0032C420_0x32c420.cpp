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

// Function: sub_0032C420
// Address: 0x32c420 - 0x32c630
void sub_0032C420_0x32c420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032C420_0x32c420");
#endif

    switch (ctx->pc) {
        case 0x32c458u: goto label_32c458;
        case 0x32c480u: goto label_32c480;
        case 0x32c4f0u: goto label_32c4f0;
        case 0x32c4fcu: goto label_32c4fc;
        case 0x32c504u: goto label_32c504;
        case 0x32c514u: goto label_32c514;
        case 0x32c51cu: goto label_32c51c;
        case 0x32c528u: goto label_32c528;
        case 0x32c538u: goto label_32c538;
        case 0x32c548u: goto label_32c548;
        case 0x32c570u: goto label_32c570;
        case 0x32c580u: goto label_32c580;
        case 0x32c590u: goto label_32c590;
        case 0x32c5a0u: goto label_32c5a0;
        case 0x32c5b0u: goto label_32c5b0;
        case 0x32c5c0u: goto label_32c5c0;
        case 0x32c5d0u: goto label_32c5d0;
        case 0x32c5e0u: goto label_32c5e0;
        case 0x32c5f0u: goto label_32c5f0;
        case 0x32c5f8u: goto label_32c5f8;
        case 0x32c600u: goto label_32c600;
        case 0x32c608u: goto label_32c608;
        default: break;
    }

    ctx->pc = 0x32c420u;

    // 0x32c420: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x32c420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x32c424: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x32c424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32c428: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x32c428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x32c42c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x32c42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x32c430: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32c430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32c434: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32c434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x32c438: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x32c438u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c43c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32c43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32c440: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32c440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32c444: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32c444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32c448: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x32c448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x32c44c: 0x24500074  addiu       $s0, $v0, 0x74
    ctx->pc = 0x32c44cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 116));
    // 0x32c450: 0xc0bd1f4  jal         func_2F47D0
    ctx->pc = 0x32C450u;
    SET_GPR_U32(ctx, 31, 0x32C458u);
    ctx->pc = 0x32C454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C450u;
    // 0x32c454: 0x27a4008c  addiu       $a0, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F47D0u, 0x32C450u, 0x32C458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C458u;
label_32c458:
    // 0x32c458: 0x12000069  beqz        $s0, . + 4 + (0x69 << 2)
    ctx->pc = 0x32C458u;
    {
        const bool branch_taken_0x32c458 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C458u;
        // 0x32c45c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c458) {
            ctx->pc = 0x32C600u;
            goto label_32c600;
        }
    }
    ctx->pc = 0x32C460u;
    // 0x32c460: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x32c460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32c464: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x32c464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x32c468: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32C468u;
    {
        const bool branch_taken_0x32c468 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32c468) {
            ctx->pc = 0x32C46Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C468u;
            // 0x32c46c: 0x96040028  lhu         $a0, 0x28($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C47Cu;
            goto label_32c47c;
        }
    }
    ctx->pc = 0x32C470u;
    // 0x32c470: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x32c470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x32c474: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x32C474u;
    {
        const bool branch_taken_0x32c474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32c474) {
            ctx->pc = 0x32C478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C474u;
            // 0x32c478: 0x96040028  lhu         $a0, 0x28($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C47Cu;
            goto label_32c47c;
        }
    }
    ctx->pc = 0x32C47Cu;
label_32c47c:
    // 0x32c47c: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x32c47cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_32c480:
    // 0x32c480: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x32c480u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x32c484: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x32c484u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c488: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x32c488u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c48c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x32c48cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x32c490: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x32c490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x32c494: 0x27a60088  addiu       $a2, $sp, 0x88
    ctx->pc = 0x32c494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x32c498: 0x38470011  xori        $a3, $v0, 0x11
    ctx->pc = 0x32c498u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)17);
    // 0x32c49c: 0x38430012  xori        $v1, $v0, 0x12
    ctx->pc = 0x32c49cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)18);
    // 0x32c4a0: 0x2ce80001  sltiu       $t0, $a3, 0x1
    ctx->pc = 0x32c4a0u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32c4a4: 0x2c670001  sltiu       $a3, $v1, 0x1
    ctx->pc = 0x32c4a4u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32c4a8: 0x2684025  or          $t0, $s3, $t0
    ctx->pc = 0x32c4a8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 19) | GPR_U64(ctx, 8));
    // 0x32c4ac: 0x3843000e  xori        $v1, $v0, 0xE
    ctx->pc = 0x32c4acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)14);
    // 0x32c4b0: 0x1073825  or          $a3, $t0, $a3
    ctx->pc = 0x32c4b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x32c4b4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x32c4b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32c4b8: 0xe34025  or          $t0, $a3, $v1
    ctx->pc = 0x32c4b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x32c4bc: 0x3843000f  xori        $v1, $v0, 0xF
    ctx->pc = 0x32c4bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)15);
    // 0x32c4c0: 0x2c670001  sltiu       $a3, $v1, 0x1
    ctx->pc = 0x32c4c0u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32c4c4: 0x38430006  xori        $v1, $v0, 0x6
    ctx->pc = 0x32c4c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x32c4c8: 0x1079825  or          $s3, $t0, $a3
    ctx->pc = 0x32c4c8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x32c4cc: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x32c4ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32c4d0: 0x2433825  or          $a3, $s2, $v1
    ctx->pc = 0x32c4d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) | GPR_U64(ctx, 3));
    // 0x32c4d4: 0x401826  xor         $v1, $v0, $zero
    ctx->pc = 0x32c4d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x32c4d8: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x32c4d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32c4dc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32c4dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32c4e0: 0xe31825  or          $v1, $a3, $v1
    ctx->pc = 0x32c4e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x32c4e4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x32c4e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32c4e8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x32C4E8u;
    SET_GPR_U32(ctx, 31, 0x32C4F0u);
    ctx->pc = 0x32C4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C4E8u;
    // 0x32c4ec: 0x629025  or          $s2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x32C4E8u, 0x32C4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C4F0u;
label_32c4f0:
    // 0x32c4f0: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x32c4f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x32c4f4: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x32C4F4u;
    SET_GPR_U32(ctx, 31, 0x32C4FCu);
    ctx->pc = 0x32C4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C4F4u;
    // 0x32c4f8: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x32C4F4u, 0x32C4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C4FCu;
label_32c4fc:
    // 0x32c4fc: 0xc0c5b24  jal         func_316C90
    ctx->pc = 0x32C4FCu;
    SET_GPR_U32(ctx, 31, 0x32C504u);
    ctx->pc = 0x32C500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C4FCu;
    // 0x32c500: 0x24045dc0  addiu       $a0, $zero, 0x5DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316C90u, 0x32C4FCu, 0x32C504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C504u;
label_32c504:
    // 0x32c504: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32c504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c508: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x32c508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x32c50c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32C50Cu;
    SET_GPR_U32(ctx, 31, 0x32C514u);
    ctx->pc = 0x32C510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C50Cu;
    // 0x32c510: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32C50Cu, 0x32C514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C514u;
label_32c514:
    // 0x32c514: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x32C514u;
    SET_GPR_U32(ctx, 31, 0x32C51Cu);
    ctx->pc = 0x32C518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C514u;
    // 0x32c518: 0x240400e0  addiu       $a0, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x32C514u, 0x32C51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C51Cu;
label_32c51c:
    // 0x32c51c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32c51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c520: 0xc0c9444  jal         func_325110
    ctx->pc = 0x32C520u;
    SET_GPR_U32(ctx, 31, 0x32C528u);
    ctx->pc = 0x32C524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C520u;
    // 0x32c524: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325110u, 0x32C520u, 0x32C528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C528u;
label_32c528:
    // 0x32c528: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x32c528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x32c52c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x32c52cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32c530: 0xc0c9304  jal         func_324C10
    ctx->pc = 0x32C530u;
    SET_GPR_U32(ctx, 31, 0x32C538u);
    ctx->pc = 0x32C534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C530u;
    // 0x32c534: 0x38550001  xori        $s5, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x324C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324C10u, 0x32C530u, 0x32C538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C538u;
label_32c538:
    // 0x32c538: 0x553024  and         $a2, $v0, $s5
    ctx->pc = 0x32c538u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x32c53c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x32c53cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x32c540: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32C540u;
    SET_GPR_U32(ctx, 31, 0x32C548u);
    ctx->pc = 0x32C544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C540u;
    // 0x32c544: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32C540u, 0x32C548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C548u;
label_32c548:
    // 0x32c548: 0x92030020  lbu         $v1, 0x20($s0)
    ctx->pc = 0x32c548u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x32c54c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x32c54cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x32c550: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x32c550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32c554: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x32c554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32c558: 0x38630003  xori        $v1, $v1, 0x3
    ctx->pc = 0x32c558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x32c55c: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x32c55cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x32c560: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x32c560u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32c564: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x32c564u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32c568: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32C568u;
    SET_GPR_U32(ctx, 31, 0x32C570u);
    ctx->pc = 0x32C56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C568u;
    // 0x32c56c: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32C568u, 0x32C570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C570u;
label_32c570:
    // 0x32c570: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32c570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c574: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x32c574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x32c578: 0xc0c9550  jal         func_325540
    ctx->pc = 0x32C578u;
    SET_GPR_U32(ctx, 31, 0x32C580u);
    ctx->pc = 0x32C57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C578u;
    // 0x32c57c: 0x3406e000  ori         $a2, $zero, 0xE000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
    ctx->in_delay_slot = false;
    ctx->pc = 0x325540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325540u, 0x32C578u, 0x32C580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C580u;
label_32c580:
    // 0x32c580: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32c580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c584: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x32c584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x32c588: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32C588u;
    SET_GPR_U32(ctx, 31, 0x32C590u);
    ctx->pc = 0x32C58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C588u;
    // 0x32c58c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32C588u, 0x32C590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C590u;
label_32c590:
    // 0x32c590: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x32c590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x32c594: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x32c594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x32c598: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32C598u;
    SET_GPR_U32(ctx, 31, 0x32C5A0u);
    ctx->pc = 0x32C59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C598u;
    // 0x32c59c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32C598u, 0x32C5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C5A0u;
label_32c5a0:
    // 0x32c5a0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x32c5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x32c5a4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x32c5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x32c5a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32C5A8u;
    SET_GPR_U32(ctx, 31, 0x32C5B0u);
    ctx->pc = 0x32C5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C5A8u;
    // 0x32c5ac: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32C5A8u, 0x32C5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C5B0u;
label_32c5b0:
    // 0x32c5b0: 0x2723025  or          $a2, $s3, $s2
    ctx->pc = 0x32c5b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) | GPR_U64(ctx, 18));
    // 0x32c5b4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x32c5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x32c5b8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32C5B8u;
    SET_GPR_U32(ctx, 31, 0x32C5C0u);
    ctx->pc = 0x32C5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C5B8u;
    // 0x32c5bc: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32C5B8u, 0x32C5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C5C0u;
label_32c5c0:
    // 0x32c5c0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x32c5c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c5c4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x32c5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x32c5c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32C5C8u;
    SET_GPR_U32(ctx, 31, 0x32C5D0u);
    ctx->pc = 0x32C5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C5C8u;
    // 0x32c5cc: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32C5C8u, 0x32C5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C5D0u;
label_32c5d0:
    // 0x32c5d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x32c5d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c5d4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x32c5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x32c5d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32C5D8u;
    SET_GPR_U32(ctx, 31, 0x32C5E0u);
    ctx->pc = 0x32C5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C5D8u;
    // 0x32c5dc: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32C5D8u, 0x32C5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C5E0u;
label_32c5e0:
    // 0x32c5e0: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x32c5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x32c5e4: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x32c5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x32c5e8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32C5E8u;
    SET_GPR_U32(ctx, 31, 0x32C5F0u);
    ctx->pc = 0x32C5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C5E8u;
    // 0x32c5ec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32C5E8u, 0x32C5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C5F0u;
label_32c5f0:
    // 0x32c5f0: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x32C5F0u;
    SET_GPR_U32(ctx, 31, 0x32C5F8u);
    ctx->pc = 0x32C5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C5F0u;
    // 0x32c5f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x32C5F0u, 0x32C5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C5F8u;
label_32c5f8:
    // 0x32c5f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x32C5F8u;
    {
        const bool branch_taken_0x32c5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C5F8u;
        // 0x32c5fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c5f8) {
            ctx->pc = 0x32C608u;
            goto label_32c608;
        }
    }
    ctx->pc = 0x32C600u;
label_32c600:
    // 0x32c600: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x32C600u;
    {
        const bool branch_taken_0x32c600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C600u;
        // 0x32c604: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c600) {
            ctx->pc = 0x32C480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32c480;
        }
    }
    ctx->pc = 0x32C608u;
label_32c608:
    // 0x32c608: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x32c608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32c60c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x32c60cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32c610: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32c610u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32c614: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32c614u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32c618: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32c618u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32c61c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32c61cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32c620: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32c620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c624: 0x3e00008  jr          $ra
    ctx->pc = 0x32C624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C624u;
        // 0x32c628: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C62Cu;
    // 0x32c62c: 0x0  nop
    ctx->pc = 0x32c62cu;
    // NOP
    ctx->pc = 0x32c630u;
}
