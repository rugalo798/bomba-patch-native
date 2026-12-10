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

// Function: sub_002C48D0
// Address: 0x2c48d0 - 0x2c4aa0
void sub_002C48D0_0x2c48d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C48D0_0x2c48d0");
#endif

    switch (ctx->pc) {
        case 0x2c4914u: goto label_2c4914;
        case 0x2c4920u: goto label_2c4920;
        case 0x2c4944u: goto label_2c4944;
        case 0x2c494cu: goto label_2c494c;
        case 0x2c4964u: goto label_2c4964;
        case 0x2c496cu: goto label_2c496c;
        case 0x2c49a4u: goto label_2c49a4;
        case 0x2c49acu: goto label_2c49ac;
        case 0x2c49b4u: goto label_2c49b4;
        case 0x2c49ccu: goto label_2c49cc;
        case 0x2c49ecu: goto label_2c49ec;
        case 0x2c4a04u: goto label_2c4a04;
        case 0x2c4a0cu: goto label_2c4a0c;
        case 0x2c4a20u: goto label_2c4a20;
        case 0x2c4a28u: goto label_2c4a28;
        case 0x2c4a34u: goto label_2c4a34;
        case 0x2c4a4cu: goto label_2c4a4c;
        case 0x2c4a64u: goto label_2c4a64;
        default: break;
    }

    ctx->pc = 0x2c48d0u;

    // 0x2c48d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c48d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c48d4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c48d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c48d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2c48d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2c48dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c48dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c48e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c48e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c48e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c48e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c48e8: 0x8c51522c  lw          $s1, 0x522C($v0)
    ctx->pc = 0x2c48e8u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x5C522Cu));
    // 0x2c48ec: 0x2e210006  sltiu       $at, $s1, 0x6
    ctx->pc = 0x2c48ecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2c48f0: 0x1020005f  beqz        $at, . + 4 + (0x5F << 2)
    ctx->pc = 0x2C48F0u;
    {
        const bool branch_taken_0x2c48f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C48F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C48F0u;
        // 0x2c48f4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c48f0) {
            ctx->pc = 0x2C4A70u;
            goto label_2c4a70;
        }
    }
    ctx->pc = 0x2C48F8u;
    // 0x2c48f8: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2c48f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2c48fc: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2c48fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2c4900: 0x2463b8d0  addiu       $v1, $v1, -0x4730
    ctx->pc = 0x2c4900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949072));
    // 0x2c4904: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c4904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c4908: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2c4908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c490c: 0x400008  jr          $v0
    ctx->pc = 0x2C490Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C4914u: goto label_2c4914;
            case 0x2C49ACu: goto label_2c49ac;
            case 0x2C49C4u: goto label_2c49c4;
            case 0x2C4A2Cu: goto label_2c4a2c;
            case 0x2C4A44u: goto label_2c4a44;
            case 0x2C4A5Cu: goto label_2c4a5c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C490Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C4914u;
label_2c4914:
    // 0x2c4914: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c4914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4918: 0xc07bc10  jal         func_1EF040
    ctx->pc = 0x2C4918u;
    SET_GPR_U32(ctx, 31, 0x2C4920u);
    ctx->pc = 0x2C491Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4918u;
    // 0x2c491c: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF040u, 0x2C4918u, 0x2C4920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4920u;
label_2c4920:
    // 0x2c4920: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c4920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c4924: 0x8c435238  lw          $v1, 0x5238($v0)
    ctx->pc = 0x2c4924u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5238u));
    // 0x2c4928: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c4928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c492c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2C492Cu;
    {
        const bool branch_taken_0x2c492c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C4930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C492Cu;
        // 0x2c4930: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c492c) {
            ctx->pc = 0x2C4964u;
            goto label_2c4964;
        }
    }
    ctx->pc = 0x2C4934u;
    // 0x2c4934: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C4934u;
    {
        const bool branch_taken_0x2c4934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4934) {
            ctx->pc = 0x2C4938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C4934u;
            // 0x2c4938: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C4944u;
            goto label_2c4944;
        }
    }
    ctx->pc = 0x2C493Cu;
    // 0x2c493c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2C493Cu;
    {
        const bool branch_taken_0x2c493c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C493Cu;
        // 0x2c4940: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c493c) {
            ctx->pc = 0x2C4990u;
            goto label_2c4990;
        }
    }
    ctx->pc = 0x2C4944u;
label_2c4944:
    // 0x2c4944: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x2C4944u;
    SET_GPR_U32(ctx, 31, 0x2C494Cu);
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x2C4944u, 0x2C494Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C494Cu;
label_2c494c:
    // 0x2c494c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c494cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c4950: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c4950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c4954: 0x8c635238  lw          $v1, 0x5238($v1)
    ctx->pc = 0x2c4954u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5238u));
    // 0x2c4958: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c4958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2c495c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2C495Cu;
    {
        const bool branch_taken_0x2c495c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C495Cu;
        // 0x2c4960: 0xac435238  sw          $v1, 0x5238($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21048), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c495c) {
            ctx->pc = 0x2C4990u;
            goto label_2c4990;
        }
    }
    ctx->pc = 0x2C4964u;
label_2c4964:
    // 0x2c4964: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2C4964u;
    SET_GPR_U32(ctx, 31, 0x2C496Cu);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2C4964u, 0x2C496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C496Cu;
label_2c496c:
    // 0x2c496c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c496cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4970: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C4970u;
    {
        const bool branch_taken_0x2c4970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c4970) {
            ctx->pc = 0x2C4990u;
            goto label_2c4990;
        }
    }
    ctx->pc = 0x2C4978u;
    // 0x2c4978: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c4978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c497c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c497cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c4980: 0x8c635238  lw          $v1, 0x5238($v1)
    ctx->pc = 0x2c4980u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5238u));
    // 0x2c4984: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c4984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2c4988: 0xac435238  sw          $v1, 0x5238($v0)
    ctx->pc = 0x2c4988u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C5238u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C5238u, _value); } while (0);
    // 0x2c498c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2c498cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c4990:
    // 0x2c4990: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c4990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4994: 0x16020037  bne         $s0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2C4994u;
    {
        const bool branch_taken_0x2c4994 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c4994) {
            ctx->pc = 0x2C4A74u;
            goto label_2c4a74;
        }
    }
    ctx->pc = 0x2C499Cu;
    // 0x2c499c: 0xc08db40  jal         func_236D00
    ctx->pc = 0x2C499Cu;
    SET_GPR_U32(ctx, 31, 0x2C49A4u);
    ctx->pc = 0x236D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236D00u, 0x2C499Cu, 0x2C49A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C49A4u;
label_2c49a4:
    // 0x2c49a4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2C49A4u;
    {
        const bool branch_taken_0x2c49a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C49A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C49A4u;
        // 0x2c49a8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c49a4) {
            ctx->pc = 0x2C4A74u;
            goto label_2c4a74;
        }
    }
    ctx->pc = 0x2C49ACu;
label_2c49ac:
    // 0x2c49ac: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2C49ACu;
    SET_GPR_U32(ctx, 31, 0x2C49B4u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2C49ACu, 0x2C49B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C49B4u;
label_2c49b4:
    // 0x2c49b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c49b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c49b8: 0x1443002e  bne         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x2C49B8u;
    {
        const bool branch_taken_0x2c49b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c49b8) {
            ctx->pc = 0x2C4A74u;
            goto label_2c4a74;
        }
    }
    ctx->pc = 0x2C49C0u;
    // 0x2c49c0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c49c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2c49c4:
    // 0x2c49c4: 0xc235580  jal         func_8D5600
    ctx->pc = 0x2C49C4u;
    SET_GPR_U32(ctx, 31, 0x2C49CCu);
    ctx->pc = 0x8D5600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5600u, 0x2C49C4u, 0x2C49CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C49CCu;
label_2c49cc:
    // 0x2c49cc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2c49ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2c49d0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2c49d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2c49d4: 0xc46146a0  lwc1        $f1, 0x46A0($v1)
    ctx->pc = 0x2c49d4u;
    { uint32_t bits = FAST_READ32(0x3946A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c49d8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c49d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c49dc: 0xc44046a4  lwc1        $f0, 0x46A4($v0)
    ctx->pc = 0x2c49dcu;
    { uint32_t bits = FAST_READ32(0x3946A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c49e0: 0xe7a10048  swc1        $f1, 0x48($sp)
    ctx->pc = 0x2c49e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x2c49e4: 0xc0741f8  jal         func_1D07E0
    ctx->pc = 0x2C49E4u;
    SET_GPR_U32(ctx, 31, 0x2C49ECu);
    ctx->pc = 0x2C49E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C49E4u;
    // 0x2c49e8: 0xe7a0004c  swc1        $f0, 0x4C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D07E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D07E0u, 0x2C49E4u, 0x2C49ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C49ECu;
label_2c49ec:
    // 0x2c49ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c49ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c49f0: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C49F0u;
    {
        const bool branch_taken_0x2c49f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c49f0) {
            ctx->pc = 0x2C4A04u;
            goto label_2c4a04;
        }
    }
    ctx->pc = 0x2C49F8u;
    // 0x2c49f8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c49f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c49fc: 0xc07426c  jal         func_1D09B0
    ctx->pc = 0x2C49FCu;
    SET_GPR_U32(ctx, 31, 0x2C4A04u);
    ctx->pc = 0x2C4A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C49FCu;
    // 0x2c4a00: 0x27a50048  addiu       $a1, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D09B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D09B0u, 0x2C49FCu, 0x2C4A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4A04u;
label_2c4a04:
    // 0x2c4a04: 0xc0741f8  jal         func_1D07E0
    ctx->pc = 0x2C4A04u;
    SET_GPR_U32(ctx, 31, 0x2C4A0Cu);
    ctx->pc = 0x2C4A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4A04u;
    // 0x2c4a08: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D07E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D07E0u, 0x2C4A04u, 0x2C4A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4A0Cu;
label_2c4a0c:
    // 0x2c4a0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c4a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4a10: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C4A10u;
    {
        const bool branch_taken_0x2c4a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2c4a10) {
            ctx->pc = 0x2C4A20u;
            goto label_2c4a20;
        }
    }
    ctx->pc = 0x2C4A18u;
    // 0x2c4a18: 0xc07426c  jal         func_1D09B0
    ctx->pc = 0x2C4A18u;
    SET_GPR_U32(ctx, 31, 0x2C4A20u);
    ctx->pc = 0x2C4A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4A18u;
    // 0x2c4a1c: 0x27a50048  addiu       $a1, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D09B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D09B0u, 0x2C4A18u, 0x2C4A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4A20u;
label_2c4a20:
    // 0x2c4a20: 0xc080cf4  jal         func_2033D0
    ctx->pc = 0x2C4A20u;
    SET_GPR_U32(ctx, 31, 0x2C4A28u);
    ctx->pc = 0x2C4A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4A20u;
    // 0x2c4a24: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2033D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2033D0u, 0x2C4A20u, 0x2C4A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4A28u;
label_2c4a28:
    // 0x2c4a28: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c4a28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2c4a2c:
    // 0x2c4a2c: 0xc235568  jal         func_8D55A0
    ctx->pc = 0x2C4A2Cu;
    SET_GPR_U32(ctx, 31, 0x2C4A34u);
    ctx->pc = 0x8D55A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D55A0u, 0x2C4A2Cu, 0x2C4A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4A34u;
label_2c4a34:
    // 0x2c4a34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c4a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4a38: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2C4A38u;
    {
        const bool branch_taken_0x2c4a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c4a38) {
            ctx->pc = 0x2C4A74u;
            goto label_2c4a74;
        }
    }
    ctx->pc = 0x2C4A40u;
    // 0x2c4a40: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c4a40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2c4a44:
    // 0x2c4a44: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2C4A44u;
    SET_GPR_U32(ctx, 31, 0x2C4A4Cu);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2C4A44u, 0x2C4A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4A4Cu;
label_2c4a4c:
    // 0x2c4a4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c4a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4a50: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C4A50u;
    {
        const bool branch_taken_0x2c4a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c4a50) {
            ctx->pc = 0x2C4A74u;
            goto label_2c4a74;
        }
    }
    ctx->pc = 0x2C4A58u;
    // 0x2c4a58: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c4a58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2c4a5c:
    // 0x2c4a5c: 0xc235570  jal         func_8D55C0
    ctx->pc = 0x2C4A5Cu;
    SET_GPR_U32(ctx, 31, 0x2C4A64u);
    ctx->pc = 0x8D55C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D55C0u, 0x2C4A5Cu, 0x2C4A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4A64u;
label_2c4a64:
    // 0x2c4a64: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c4a64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c4a68: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c4a68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2c4a6c: 0xac625230  sw          $v0, 0x5230($v1)
    ctx->pc = 0x2c4a6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5C5230u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C5230u, _value); } while (0);
label_2c4a70:
    // 0x2c4a70: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2c4a70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c4a74:
    // 0x2c4a74: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c4a74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c4a78: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2c4a78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4a7c: 0xac71522c  sw          $s1, 0x522C($v1)
    ctx->pc = 0x2c4a7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x5C522Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C522Cu, _value); } while (0);
    // 0x2c4a80: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c4a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c4a84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c4a84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c4a88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c4a88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c4a8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c4a8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c4a90: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4A90u;
        // 0x2c4a94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4A98u;
    // 0x2c4a98: 0x0  nop
    ctx->pc = 0x2c4a98u;
    // NOP
    // 0x2c4a9c: 0x0  nop
    ctx->pc = 0x2c4a9cu;
    // NOP
    ctx->pc = 0x2c4aa0u;
}
