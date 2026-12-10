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

// Function: sub_001CE7A0
// Address: 0x1ce7a0 - 0x1ceb80
void sub_001CE7A0_0x1ce7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE7A0_0x1ce7a0");
#endif

    switch (ctx->pc) {
        case 0x1ce7d0u: goto label_1ce7d0;
        case 0x1ce7e4u: goto label_1ce7e4;
        case 0x1ce818u: goto label_1ce818;
        case 0x1ce840u: goto label_1ce840;
        case 0x1ce86cu: goto label_1ce86c;
        case 0x1ce880u: goto label_1ce880;
        case 0x1ce8f4u: goto label_1ce8f4;
        case 0x1ce90cu: goto label_1ce90c;
        case 0x1ce920u: goto label_1ce920;
        case 0x1cea34u: goto label_1cea34;
        case 0x1cea4cu: goto label_1cea4c;
        case 0x1cea54u: goto label_1cea54;
        case 0x1cea6cu: goto label_1cea6c;
        case 0x1ceab0u: goto label_1ceab0;
        case 0x1cead8u: goto label_1cead8;
        case 0x1ceb04u: goto label_1ceb04;
        case 0x1ceb0cu: goto label_1ceb0c;
        case 0x1ceb14u: goto label_1ceb14;
        case 0x1ceb2cu: goto label_1ceb2c;
        case 0x1ceb34u: goto label_1ceb34;
        case 0x1ceb40u: goto label_1ceb40;
        case 0x1ceb48u: goto label_1ceb48;
        case 0x1ceb50u: goto label_1ceb50;
        case 0x1ceb60u: goto label_1ceb60;
        case 0x1ceb68u: goto label_1ceb68;
        default: break;
    }

    ctx->pc = 0x1ce7a0u;

    // 0x1ce7a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ce7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ce7a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ce7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ce7a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ce7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ce7ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ce7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ce7b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ce7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ce7b4: 0x8c900028  lw          $s0, 0x28($a0)
    ctx->pc = 0x1ce7b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1ce7b8: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1CE7B8u;
    {
        const bool branch_taken_0x1ce7b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE7B8u;
        // 0x1ce7bc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce7b8) {
            ctx->pc = 0x1CE820u;
            goto label_1ce820;
        }
    }
    ctx->pc = 0x1CE7C0u;
    // 0x1ce7c0: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x1ce7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x1ce7c4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1ce7c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce7c8: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CE7C8u;
    {
        const bool branch_taken_0x1ce7c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE7C8u;
        // 0x1ce7cc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce7c8) {
            ctx->pc = 0x1CE810u;
            goto label_1ce810;
        }
    }
    ctx->pc = 0x1CE7D0u;
label_1ce7d0:
    // 0x1ce7d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1ce7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ce7d4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CE7D4u;
    {
        const bool branch_taken_0x1ce7d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce7d4) {
            ctx->pc = 0x1CE7E8u;
            goto label_1ce7e8;
        }
    }
    ctx->pc = 0x1CE7DCu;
    // 0x1ce7dc: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1CE7DCu;
    SET_GPR_U32(ctx, 31, 0x1CE7E4u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1CE7DCu, 0x1CE7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE7E4u;
label_1ce7e4:
    // 0x1ce7e4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1ce7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_1ce7e8:
    // 0x1ce7e8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1ce7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1ce7ec: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1ce7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1ce7f0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ce7f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ce7f4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1ce7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1ce7f8: 0xa6000010  sh          $zero, 0x10($s0)
    ctx->pc = 0x1ce7f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ce7fc: 0xa2000012  sb          $zero, 0x12($s0)
    ctx->pc = 0x1ce7fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ce800: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x1ce800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x1ce804: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1ce804u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce808: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1CE808u;
    {
        const bool branch_taken_0x1ce808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE808u;
        // 0x1ce80c: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce808) {
            ctx->pc = 0x1CE7D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce7d0;
        }
    }
    ctx->pc = 0x1CE810u;
label_1ce810:
    // 0x1ce810: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1CE810u;
    SET_GPR_U32(ctx, 31, 0x1CE818u);
    ctx->pc = 0x1CE814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE810u;
    // 0x1ce814: 0x8e440028  lw          $a0, 0x28($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1CE810u, 0x1CE818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE818u;
label_1ce818:
    // 0x1ce818: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x1ce818u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
    // 0x1ce81c: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x1ce81cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
label_1ce820:
    // 0x1ce820: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ce820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ce824: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ce824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ce828: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ce828u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ce82c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ce82cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ce830: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CE834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE830u;
        // 0x1ce834: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE838u;
    // 0x1ce838: 0x0  nop
    ctx->pc = 0x1ce838u;
    // NOP
    // 0x1ce83c: 0x0  nop
    ctx->pc = 0x1ce83cu;
    // NOP
label_1ce840:
    // 0x1ce840: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ce840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1ce844: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ce844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ce848: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ce848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ce84c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ce84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ce850: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ce850u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce854: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ce854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ce858: 0x1240007c  beqz        $s2, . + 4 + (0x7C << 2)
    ctx->pc = 0x1CE858u;
    {
        const bool branch_taken_0x1ce858 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE858u;
        // 0x1ce85c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce858) {
            ctx->pc = 0x1CEA4Cu;
            goto label_1cea4c;
        }
    }
    ctx->pc = 0x1CE860u;
    // 0x1ce860: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ce860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ce864: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1CE864u;
    SET_GPR_U32(ctx, 31, 0x1CE86Cu);
    ctx->pc = 0x1CE868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE864u;
    // 0x1ce868: 0x240500b0  addiu       $a1, $zero, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1CE864u, 0x1CE86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE86Cu;
label_1ce86c:
    // 0x1ce86c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ce86cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce870: 0xac52002c  sw          $s2, 0x2C($v0)
    ctx->pc = 0x1ce870u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 18));
    // 0x1ce874: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ce874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce878: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x1CE878u;
    SET_GPR_U32(ctx, 31, 0x1CE880u);
    ctx->pc = 0x1CE87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE878u;
    // 0x1ce87c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x1CE878u, 0x1CE880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE880u;
label_1ce880:
    // 0x1ce880: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE880u;
    {
        const bool branch_taken_0x1ce880 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce880) {
            ctx->pc = 0x1CE88Cu;
            goto label_1ce88c;
        }
    }
    ctx->pc = 0x1CE888u;
    // 0x1ce888: 0xa20000a4  sb          $zero, 0xA4($s0)
    ctx->pc = 0x1ce888u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 164), (uint8_t)GPR_U32(ctx, 0));
label_1ce88c:
    // 0x1ce88c: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE88Cu;
    {
        const bool branch_taken_0x1ce88c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce88c) {
            ctx->pc = 0x1CE898u;
            goto label_1ce898;
        }
    }
    ctx->pc = 0x1CE894u;
    // 0x1ce894: 0xa20000a8  sb          $zero, 0xA8($s0)
    ctx->pc = 0x1ce894u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 168), (uint8_t)GPR_U32(ctx, 0));
label_1ce898:
    // 0x1ce898: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE898u;
    {
        const bool branch_taken_0x1ce898 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce898) {
            ctx->pc = 0x1CE8A4u;
            goto label_1ce8a4;
        }
    }
    ctx->pc = 0x1CE8A0u;
    // 0x1ce8a0: 0xa20000a9  sb          $zero, 0xA9($s0)
    ctx->pc = 0x1ce8a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 169), (uint8_t)GPR_U32(ctx, 0));
label_1ce8a4:
    // 0x1ce8a4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ce8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1ce8a8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1ce8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ce8ac: 0xc443ba90  lwc1        $f3, -0x4570($v0)
    ctx->pc = 0x1ce8acu;
    { uint32_t bits = FAST_READ32(0x37BA90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1ce8b0: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ce8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1ce8b4: 0xc442ba94  lwc1        $f2, -0x456C($v0)
    ctx->pc = 0x1ce8b4u;
    { uint32_t bits = FAST_READ32(0x37BA94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ce8b8: 0xe7a30040  swc1        $f3, 0x40($sp)
    ctx->pc = 0x1ce8b8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1ce8bc: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ce8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1ce8c0: 0xc441ba98  lwc1        $f1, -0x4568($v0)
    ctx->pc = 0x1ce8c0u;
    { uint32_t bits = FAST_READ32(0x37BA98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ce8c4: 0xe7a20044  swc1        $f2, 0x44($sp)
    ctx->pc = 0x1ce8c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1ce8c8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ce8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1ce8cc: 0xc440ba9c  lwc1        $f0, -0x4564($v0)
    ctx->pc = 0x1ce8ccu;
    { uint32_t bits = FAST_READ32(0x37BA9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ce8d0: 0xe7a10048  swc1        $f1, 0x48($sp)
    ctx->pc = 0x1ce8d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1ce8d4: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1CE8D4u;
    {
        const bool branch_taken_0x1ce8d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE8D4u;
        // 0x1ce8d8: 0xe7a0004c  swc1        $f0, 0x4C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce8d4) {
            ctx->pc = 0x1CE938u;
            goto label_1ce938;
        }
    }
    ctx->pc = 0x1CE8DCu;
    // 0x1ce8dc: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x1ce8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x1ce8e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ce8e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce8e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ce8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ce8e8: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x1ce8e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce8ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ce8ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce8f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ce8f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1ce8f4:
    // 0x1ce8f4: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x1ce8f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ce8f8: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x1ce8f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ce8fc: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1CE8FCu;
    {
        const bool branch_taken_0x1ce8fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ce8fc) {
            ctx->pc = 0x1CE90Cu;
            goto label_1ce90c;
        }
    }
    ctx->pc = 0x1CE904u;
    // 0x1ce904: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE904u;
    {
        const bool branch_taken_0x1ce904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE904u;
        // 0x1ce908: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce904) {
            ctx->pc = 0x1CE920u;
            goto label_1ce920;
        }
    }
    ctx->pc = 0x1CE90Cu;
label_1ce90c:
    // 0x1ce90c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1ce90cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ce910: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1CE910u;
    {
        const bool branch_taken_0x1ce910 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ce910) {
            ctx->pc = 0x1CE920u;
            goto label_1ce920;
        }
    }
    ctx->pc = 0x1CE918u;
    // 0x1ce918: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1CE918u;
    {
        const bool branch_taken_0x1ce918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE918u;
        // 0x1ce91c: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce918) {
            ctx->pc = 0x1CE920u;
            goto label_1ce920;
        }
    }
    ctx->pc = 0x1CE920u;
label_1ce920:
    // 0x1ce920: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1ce920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1ce924: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1ce924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1ce928: 0xe462005c  swc1        $f2, 0x5C($v1)
    ctx->pc = 0x1ce928u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 92), bits); }
    // 0x1ce92c: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x1ce92cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ce930: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1CE930u;
    {
        const bool branch_taken_0x1ce930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE930u;
        // 0x1ce934: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce930) {
            ctx->pc = 0x1CE8F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce8f4;
        }
    }
    ctx->pc = 0x1CE938u;
label_1ce938:
    // 0x1ce938: 0x938880a8  lbu         $t0, -0x7F58($gp)
    ctx->pc = 0x1ce938u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934696)));
    // 0x1ce93c: 0x27a7006d  addiu       $a3, $sp, 0x6D
    ctx->pc = 0x1ce93cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 109));
    // 0x1ce940: 0x938680a9  lbu         $a2, -0x7F57($gp)
    ctx->pc = 0x1ce940u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934697)));
    // 0x1ce944: 0x27a5006e  addiu       $a1, $sp, 0x6E
    ctx->pc = 0x1ce944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
    // 0x1ce948: 0x938380aa  lbu         $v1, -0x7F56($gp)
    ctx->pc = 0x1ce948u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934698)));
    // 0x1ce94c: 0x27a4006f  addiu       $a0, $sp, 0x6F
    ctx->pc = 0x1ce94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 111));
    // 0x1ce950: 0x938280ab  lbu         $v0, -0x7F55($gp)
    ctx->pc = 0x1ce950u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934699)));
    // 0x1ce954: 0xa3a8006c  sb          $t0, 0x6C($sp)
    ctx->pc = 0x1ce954u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 108), (uint8_t)GPR_U32(ctx, 8));
    // 0x1ce958: 0xa0e60000  sb          $a2, 0x0($a3)
    ctx->pc = 0x1ce958u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1ce95c: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x1ce95cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ce960: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1CE960u;
    {
        const bool branch_taken_0x1ce960 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE960u;
        // 0x1ce964: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce960) {
            ctx->pc = 0x1CE9DCu;
            goto label_1ce9dc;
        }
    }
    ctx->pc = 0x1CE968u;
    // 0x1ce968: 0x27a2006c  addiu       $v0, $sp, 0x6C
    ctx->pc = 0x1ce968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1ce96c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1CE96Cu;
    {
        const bool branch_taken_0x1ce96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce96c) {
            ctx->pc = 0x1CE9DCu;
            goto label_1ce9dc;
        }
    }
    ctx->pc = 0x1CE974u;
    // 0x1ce974: 0x93a3006c  lbu         $v1, 0x6C($sp)
    ctx->pc = 0x1ce974u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1ce978: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ce978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce97c: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE97Cu;
    {
        const bool branch_taken_0x1ce97c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce97c) {
            ctx->pc = 0x1CE980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CE97Cu;
            // 0x1ce980: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CE988u;
            goto label_1ce988;
        }
    }
    ctx->pc = 0x1CE984u;
    // 0x1ce984: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1ce984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1ce988:
    // 0x1ce988: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x1ce988u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1ce98c: 0xa2020054  sb          $v0, 0x54($s0)
    ctx->pc = 0x1ce98cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 84), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ce990: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ce990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce994: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE994u;
    {
        const bool branch_taken_0x1ce994 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce994) {
            ctx->pc = 0x1CE998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CE994u;
            // 0x1ce998: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CE9A0u;
            goto label_1ce9a0;
        }
    }
    ctx->pc = 0x1CE99Cu;
    // 0x1ce99c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1ce99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1ce9a0:
    // 0x1ce9a0: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x1ce9a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ce9a4: 0xa2020055  sb          $v0, 0x55($s0)
    ctx->pc = 0x1ce9a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 85), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ce9a8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ce9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce9ac: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE9ACu;
    {
        const bool branch_taken_0x1ce9ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce9ac) {
            ctx->pc = 0x1CE9B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CE9ACu;
            // 0x1ce9b0: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CE9B8u;
            goto label_1ce9b8;
        }
    }
    ctx->pc = 0x1CE9B4u;
    // 0x1ce9b4: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1ce9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1ce9b8:
    // 0x1ce9b8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1ce9b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ce9bc: 0xa2020056  sb          $v0, 0x56($s0)
    ctx->pc = 0x1ce9bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 86), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ce9c0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ce9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce9c4: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE9C4u;
    {
        const bool branch_taken_0x1ce9c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce9c4) {
            ctx->pc = 0x1CE9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CE9C4u;
            // 0x1ce9c8: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CE9D0u;
            goto label_1ce9d0;
        }
    }
    ctx->pc = 0x1CE9CCu;
    // 0x1ce9cc: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1ce9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1ce9d0:
    // 0x1ce9d0: 0xa2020057  sb          $v0, 0x57($s0)
    ctx->pc = 0x1ce9d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 87), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ce9d4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ce9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ce9d8: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x1ce9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
label_1ce9dc:
    // 0x1ce9dc: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ce9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1ce9e0: 0x27a40054  addiu       $a0, $sp, 0x54
    ctx->pc = 0x1ce9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1ce9e4: 0x8c43ba80  lw          $v1, -0x4580($v0)
    ctx->pc = 0x1ce9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x37BA80u));
    // 0x1ce9e8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ce9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1ce9ec: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x1ce9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x1ce9f0: 0xc442ba84  lwc1        $f2, -0x457C($v0)
    ctx->pc = 0x1ce9f0u;
    { uint32_t bits = FAST_READ32(0x37BA84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ce9f4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ce9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1ce9f8: 0xc441ba88  lwc1        $f1, -0x4578($v0)
    ctx->pc = 0x1ce9f8u;
    { uint32_t bits = FAST_READ32(0x37BA88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ce9fc: 0xe4820000  swc1        $f2, 0x0($a0)
    ctx->pc = 0x1ce9fcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1cea00: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1cea00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1cea04: 0xc440ba8c  lwc1        $f0, -0x4574($v0)
    ctx->pc = 0x1cea04u;
    { uint32_t bits = FAST_READ32(0x37BA8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cea08: 0xe7a10058  swc1        $f1, 0x58($sp)
    ctx->pc = 0x1cea08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1cea0c: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1CEA0Cu;
    {
        const bool branch_taken_0x1cea0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEA0Cu;
        // 0x1cea10: 0xe7a0005c  swc1        $f0, 0x5C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cea0c) {
            ctx->pc = 0x1CEA60u;
            goto label_1cea60;
        }
    }
    ctx->pc = 0x1CEA14u;
    // 0x1cea14: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x1cea14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1cea18: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CEA18u;
    {
        const bool branch_taken_0x1cea18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cea18) {
            ctx->pc = 0x1CEA60u;
            goto label_1cea60;
        }
    }
    ctx->pc = 0x1CEA20u;
    // 0x1cea20: 0xc6010080  lwc1        $f1, 0x80($s0)
    ctx->pc = 0x1cea20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cea24: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x1cea24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cea28: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1cea28u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cea2c: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x1CEA2Cu;
    {
        const bool branch_taken_0x1cea2c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cea2c) {
            ctx->pc = 0x1CEA30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CEA2Cu;
            // 0x1cea30: 0xc6000084  lwc1        $f0, 0x84($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CEA54u;
            goto label_1cea54;
        }
    }
    ctx->pc = 0x1CEA34u;
label_1cea34:
    // 0x1cea34: 0x7ba20050  lq          $v0, 0x50($sp)
    ctx->pc = 0x1cea34u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cea38: 0x7e020080  sq          $v0, 0x80($s0)
    ctx->pc = 0x1cea38u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 128), GPR_VEC(ctx, 2));
    // 0x1cea3c: 0x920200a6  lbu         $v0, 0xA6($s0)
    ctx->pc = 0x1cea3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 166)));
    // 0x1cea40: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1cea40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1cea44: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CEA44u;
    {
        const bool branch_taken_0x1cea44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEA44u;
        // 0x1cea48: 0xa20200a6  sb          $v0, 0xA6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 166), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cea44) {
            ctx->pc = 0x1CEA60u;
            goto label_1cea60;
        }
    }
    ctx->pc = 0x1CEA4Cu;
label_1cea4c:
    // 0x1cea4c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x1CEA4Cu;
    {
        const bool branch_taken_0x1cea4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEA4Cu;
        // 0x1cea50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cea4c) {
            ctx->pc = 0x1CEB68u;
            goto label_1ceb68;
        }
    }
    ctx->pc = 0x1CEA54u;
label_1cea54:
    // 0x1cea54: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x1cea54u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cea58: 0x4500fff6  bc1f        . + 4 + (-0xA << 2)
    ctx->pc = 0x1CEA58u;
    {
        const bool branch_taken_0x1cea58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cea58) {
            ctx->pc = 0x1CEA34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cea34;
        }
    }
    ctx->pc = 0x1CEA60u;
label_1cea60:
    // 0x1cea60: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x1cea60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1cea64: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CEA64u;
    {
        const bool branch_taken_0x1cea64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEA64u;
        // 0x1cea68: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cea64) {
            ctx->pc = 0x1CEA88u;
            goto label_1cea88;
        }
    }
    ctx->pc = 0x1CEA6Cu;
label_1cea6c:
    // 0x1cea6c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1cea6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cea70: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1cea70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1cea74: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1cea74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1cea78: 0x0  nop
    ctx->pc = 0x1cea78u;
    // NOP
    // 0x1cea7c: 0x0  nop
    ctx->pc = 0x1cea7cu;
    // NOP
    // 0x1cea80: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CEA80u;
    {
        const bool branch_taken_0x1cea80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cea80) {
            ctx->pc = 0x1CEA6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cea6c;
        }
    }
    ctx->pc = 0x1CEA88u;
label_1cea88:
    // 0x1cea88: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1CEA88u;
    {
        const bool branch_taken_0x1cea88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cea88) {
            ctx->pc = 0x1CEAFCu;
            goto label_1ceafc;
        }
    }
    ctx->pc = 0x1CEA90u;
    // 0x1cea90: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x1cea90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1cea94: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1CEA94u;
    {
        const bool branch_taken_0x1cea94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cea94) {
            ctx->pc = 0x1CEAFCu;
            goto label_1ceafc;
        }
    }
    ctx->pc = 0x1CEA9Cu;
    // 0x1cea9c: 0xc6010090  lwc1        $f1, 0x90($s0)
    ctx->pc = 0x1cea9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ceaa0: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x1ceaa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ceaa4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1ceaa4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ceaa8: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x1CEAA8u;
    {
        const bool branch_taken_0x1ceaa8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ceaa8) {
            ctx->pc = 0x1CEAACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CEAA8u;
            // 0x1ceaac: 0xc6010094  lwc1        $f1, 0x94($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CEAD8u;
            goto label_1cead8;
        }
    }
    ctx->pc = 0x1CEAB0u;
label_1ceab0:
    // 0x1ceab0: 0xc7a20060  lwc1        $f2, 0x60($sp)
    ctx->pc = 0x1ceab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ceab4: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x1ceab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ceab8: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1ceab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ceabc: 0xe6020090  swc1        $f2, 0x90($s0)
    ctx->pc = 0x1ceabcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 144), bits); }
    // 0x1ceac0: 0xe6010094  swc1        $f1, 0x94($s0)
    ctx->pc = 0x1ceac0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 148), bits); }
    // 0x1ceac4: 0xe6000098  swc1        $f0, 0x98($s0)
    ctx->pc = 0x1ceac4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 152), bits); }
    // 0x1ceac8: 0x920200a6  lbu         $v0, 0xA6($s0)
    ctx->pc = 0x1ceac8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 166)));
    // 0x1ceacc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1ceaccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1cead0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1CEAD0u;
    {
        const bool branch_taken_0x1cead0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEAD0u;
        // 0x1cead4: 0xa20200a6  sb          $v0, 0xA6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 166), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cead0) {
            ctx->pc = 0x1CEAFCu;
            goto label_1ceafc;
        }
    }
    ctx->pc = 0x1CEAD8u;
label_1cead8:
    // 0x1cead8: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x1cead8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ceadc: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1ceadcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ceae0: 0x4500fff3  bc1f        . + 4 + (-0xD << 2)
    ctx->pc = 0x1CEAE0u;
    {
        const bool branch_taken_0x1ceae0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ceae0) {
            ctx->pc = 0x1CEAB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ceab0;
        }
    }
    ctx->pc = 0x1CEAE8u;
    // 0x1ceae8: 0xc6010098  lwc1        $f1, 0x98($s0)
    ctx->pc = 0x1ceae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ceaec: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1ceaecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ceaf0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1ceaf0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ceaf4: 0x4500ffee  bc1f        . + 4 + (-0x12 << 2)
    ctx->pc = 0x1CEAF4u;
    {
        const bool branch_taken_0x1ceaf4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ceaf4) {
            ctx->pc = 0x1CEAB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ceab0;
        }
    }
    ctx->pc = 0x1CEAFCu;
label_1ceafc:
    // 0x1ceafc: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1CEAFCu;
    {
        const bool branch_taken_0x1ceafc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ceafc) {
            ctx->pc = 0x1CEB50u;
            goto label_1ceb50;
        }
    }
    ctx->pc = 0x1CEB04u;
label_1ceb04:
    // 0x1ceb04: 0xc0789bc  jal         func_1E26F0
    ctx->pc = 0x1CEB04u;
    SET_GPR_U32(ctx, 31, 0x1CEB0Cu);
    ctx->pc = 0x1E26F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E26F0u, 0x1CEB04u, 0x1CEB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB0Cu;
label_1ceb0c:
    // 0x1ceb0c: 0xc078ad0  jal         func_1E2B40
    ctx->pc = 0x1CEB0Cu;
    SET_GPR_U32(ctx, 31, 0x1CEB14u);
    ctx->pc = 0x1CEB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEB0Cu;
    // 0x1ceb10: 0xa20200a5  sb          $v0, 0xA5($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 165), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B40u, 0x1CEB0Cu, 0x1CEB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB14u;
label_1ceb14:
    // 0x1ceb14: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x1ceb14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x1ceb18: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1ceb18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1ceb1c: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x1ceb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1ceb20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ceb20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceb24: 0xc078ab0  jal         func_1E2AC0
    ctx->pc = 0x1CEB24u;
    SET_GPR_U32(ctx, 31, 0x1CEB2Cu);
    ctx->pc = 0x1CEB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEB24u;
    // 0x1ceb28: 0x24c6ebb0  addiu       $a2, $a2, -0x1450 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2AC0u, 0x1CEB24u, 0x1CEB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB2Cu;
label_1ceb2c:
    // 0x1ceb2c: 0xc073e08  jal         func_1CF820
    ctx->pc = 0x1CEB2Cu;
    SET_GPR_U32(ctx, 31, 0x1CEB34u);
    ctx->pc = 0x1CEB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEB2Cu;
    // 0x1ceb30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CF820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF820u, 0x1CEB2Cu, 0x1CEB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB34u;
label_1ceb34:
    // 0x1ceb34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ceb34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceb38: 0xc072cbc  jal         func_1CB2F0
    ctx->pc = 0x1CEB38u;
    SET_GPR_U32(ctx, 31, 0x1CEB40u);
    ctx->pc = 0x1CEB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEB38u;
    // 0x1ceb3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB2F0u, 0x1CEB38u, 0x1CEB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB40u;
label_1ceb40:
    // 0x1ceb40: 0xc0731f4  jal         func_1CC7D0
    ctx->pc = 0x1CEB40u;
    SET_GPR_U32(ctx, 31, 0x1CEB48u);
    ctx->pc = 0x1CEB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEB40u;
    // 0x1ceb44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC7D0u, 0x1CEB40u, 0x1CEB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB48u;
label_1ceb48:
    // 0x1ceb48: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1CEB48u;
    {
        const bool branch_taken_0x1ceb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEB48u;
        // 0x1ceb4c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceb48) {
            ctx->pc = 0x1CEB68u;
            goto label_1ceb68;
        }
    }
    ctx->pc = 0x1CEB50u;
label_1ceb50:
    // 0x1ceb50: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1ceb50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1ceb54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ceb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceb58: 0xc0785f4  jal         func_1E17D0
    ctx->pc = 0x1CEB58u;
    SET_GPR_U32(ctx, 31, 0x1CEB60u);
    ctx->pc = 0x1CEB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEB58u;
    // 0x1ceb5c: 0x24a5f880  addiu       $a1, $a1, -0x780 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E17D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E17D0u, 0x1CEB58u, 0x1CEB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB60u;
label_1ceb60:
    // 0x1ceb60: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1CEB60u;
    {
        const bool branch_taken_0x1ceb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEB60u;
        // 0x1ceb64: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceb60) {
            ctx->pc = 0x1CEB04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ceb04;
        }
    }
    ctx->pc = 0x1CEB68u;
label_1ceb68:
    // 0x1ceb68: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ceb68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ceb6c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ceb6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ceb70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ceb70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ceb74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ceb74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ceb78: 0x3e00008  jr          $ra
    ctx->pc = 0x1CEB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CEB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEB78u;
        // 0x1ceb7c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CEB80u;
}
