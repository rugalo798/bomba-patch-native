#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0017B550
// Address: 0x17b550 - 0x17b620
void sub_0017B550_0x17b550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B550_0x17b550");
#endif
    if (std::getenv("PS2X_JOB_LOG") != nullptr) {
        static uint32_t s_calls = 0;
        if (s_calls++ < 5u) {
            std::fprintf(stderr, "[job] 17b550 worker0 call=%u q1=0x%x\n",
                         s_calls, (unsigned)FAST_READ32(0x4F98A8u));
        }
    }

    switch (ctx->pc) {
        case 0x17b550u: goto label_17b550;
        case 0x17b554u: goto label_17b554;
        case 0x17b558u: goto label_17b558;
        case 0x17b55cu: goto label_17b55c;
        case 0x17b560u: goto label_17b560;
        case 0x17b564u: goto label_17b564;
        case 0x17b568u: goto label_17b568;
        case 0x17b56cu: goto label_17b56c;
        case 0x17b570u: goto label_17b570;
        case 0x17b574u: goto label_17b574;
        case 0x17b578u: goto label_17b578;
        case 0x17b57cu: goto label_17b57c;
        case 0x17b580u: goto label_17b580;
        case 0x17b584u: goto label_17b584;
        case 0x17b588u: goto label_17b588;
        case 0x17b58cu: goto label_17b58c;
        case 0x17b590u: goto label_17b590;
        case 0x17b594u: goto label_17b594;
        case 0x17b598u: goto label_17b598;
        case 0x17b59cu: goto label_17b59c;
        case 0x17b5a0u: goto label_17b5a0;
        case 0x17b5a4u: goto label_17b5a4;
        case 0x17b5a8u: goto label_17b5a8;
        case 0x17b5acu: goto label_17b5ac;
        case 0x17b5b0u: goto label_17b5b0;
        case 0x17b5b4u: goto label_17b5b4;
        case 0x17b5b8u: goto label_17b5b8;
        case 0x17b5bcu: goto label_17b5bc;
        case 0x17b5c0u: goto label_17b5c0;
        case 0x17b5c4u: goto label_17b5c4;
        case 0x17b5c8u: goto label_17b5c8;
        case 0x17b5ccu: goto label_17b5cc;
        case 0x17b5d0u: goto label_17b5d0;
        case 0x17b5d4u: goto label_17b5d4;
        case 0x17b5d8u: goto label_17b5d8;
        case 0x17b5dcu: goto label_17b5dc;
        case 0x17b5e0u: goto label_17b5e0;
        case 0x17b5e4u: goto label_17b5e4;
        case 0x17b5e8u: goto label_17b5e8;
        case 0x17b5ecu: goto label_17b5ec;
        case 0x17b5f0u: goto label_17b5f0;
        case 0x17b5f4u: goto label_17b5f4;
        case 0x17b5f8u: goto label_17b5f8;
        case 0x17b5fcu: goto label_17b5fc;
        case 0x17b600u: goto label_17b600;
        case 0x17b604u: goto label_17b604;
        case 0x17b608u: goto label_17b608;
        case 0x17b60cu: goto label_17b60c;
        case 0x17b610u: goto label_17b610;
        case 0x17b614u: goto label_17b614;
        case 0x17b618u: goto label_17b618;
        case 0x17b61cu: goto label_17b61c;
        default: break;
    }

    ctx->pc = 0x17b550u;

label_17b550:
    // 0x17b550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17b550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_17b554:
    // 0x17b554: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17b554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_17b558:
    // 0x17b558: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17b558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_17b55c:
    // 0x17b55c: 0xc05e834  jal         func_17A0D0
label_17b560:
    if (ctx->pc == 0x17B560u) {
        ctx->pc = 0x17B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B55Cu;
        // 0x17b560: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B564u;
        goto label_17b564;
    }
    ctx->pc = 0x17B55Cu;
    SET_GPR_U32(ctx, 31, 0x17B564u);
    ctx->pc = 0x17B560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B55Cu;
    // 0x17b560: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A0D0u, 0x17B55Cu, 0x17B564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B564u;
label_17b564:
    // 0x17b564: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_17b568:
    if (ctx->pc == 0x17B568u) {
        ctx->pc = 0x17B568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B564u;
        // 0x17b568: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B56Cu;
        goto label_17b56c;
    }
    ctx->pc = 0x17B564u;
    {
        const bool branch_taken_0x17b564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B564u;
        // 0x17b568: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b564) {
            ctx->pc = 0x17B600u;
            goto label_17b600;
        }
    }
    ctx->pc = 0x17B56Cu;
label_17b56c:
    // 0x17b56c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17b56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_17b570:
    // 0x17b570: 0xc05e880  jal         func_17A200
label_17b574:
    if (ctx->pc == 0x17B574u) {
        ctx->pc = 0x17B574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B570u;
        // 0x17b574: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B578u;
        goto label_17b578;
    }
    ctx->pc = 0x17B570u;
    SET_GPR_U32(ctx, 31, 0x17B578u);
    ctx->pc = 0x17B574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B570u;
    // 0x17b574: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A200u, 0x17B570u, 0x17B578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B578u;
label_17b578:
    // 0x17b578: 0x92020086  lbu         $v0, 0x86($s0)
    ctx->pc = 0x17b578u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 134)));
label_17b57c:
    // 0x17b57c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_17b580:
    if (ctx->pc == 0x17B580u) {
        ctx->pc = 0x17B584u;
        goto label_17b584;
    }
    ctx->pc = 0x17B57Cu;
    {
        const bool branch_taken_0x17b57c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b57c) {
            ctx->pc = 0x17B5A8u;
            goto label_17b5a8;
        }
    }
    ctx->pc = 0x17B584u;
label_17b584:
    // 0x17b584: 0x0  nop
    ctx->pc = 0x17b584u;
    // NOP
label_17b588:
    // 0x17b588: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x17b588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_17b58c:
    // 0x17b58c: 0x40f809  jalr        $v0
label_17b590:
    if (ctx->pc == 0x17B590u) {
        ctx->pc = 0x17B590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B58Cu;
        // 0x17b590: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B594u;
        goto label_17b594;
    }
    ctx->pc = 0x17B58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17B594u);
        ctx->pc = 0x17B590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B58Cu;
        // 0x17b590: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B58Cu, 0x17B594u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17B594u;
label_17b594:
    // 0x17b594: 0x92030085  lbu         $v1, 0x85($s0)
    ctx->pc = 0x17b594u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 133)));
label_17b598:
    // 0x17b598: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17b598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_17b59c:
    // 0x17b59c: 0x1062fffa  beq         $v1, $v0, . + 4 + (-0x6 << 2)
label_17b5a0:
    if (ctx->pc == 0x17B5A0u) {
        ctx->pc = 0x17B5A4u;
        goto label_17b5a4;
    }
    ctx->pc = 0x17B59Cu;
    {
        const bool branch_taken_0x17b59c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17b59c) {
            ctx->pc = 0x17B588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b588;
        }
    }
    ctx->pc = 0x17B5A4u;
label_17b5a4:
    // 0x17b5a4: 0x0  nop
    ctx->pc = 0x17b5a4u;
    // NOP
label_17b5a8:
    // 0x17b5a8: 0x92030085  lbu         $v1, 0x85($s0)
    ctx->pc = 0x17b5a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 133)));
label_17b5ac:
    // 0x17b5ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17b5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17b5b0:
    // 0x17b5b0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_17b5b4:
    if (ctx->pc == 0x17B5B4u) {
        ctx->pc = 0x17B5B8u;
        goto label_17b5b8;
    }
    ctx->pc = 0x17B5B0u;
    {
        const bool branch_taken_0x17b5b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17b5b0) {
            ctx->pc = 0x17B5D0u;
            goto label_17b5d0;
        }
    }
    ctx->pc = 0x17B5B8u;
label_17b5b8:
    // 0x17b5b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17b5b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_17b5bc:
    // 0x17b5bc: 0xc05e880  jal         func_17A200
label_17b5c0:
    if (ctx->pc == 0x17B5C0u) {
        ctx->pc = 0x17B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B5BCu;
        // 0x17b5c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B5C4u;
        goto label_17b5c4;
    }
    ctx->pc = 0x17B5BCu;
    SET_GPR_U32(ctx, 31, 0x17B5C4u);
    ctx->pc = 0x17B5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B5BCu;
    // 0x17b5c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A200u, 0x17B5BCu, 0x17B5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B5C4u;
label_17b5c4:
    // 0x17b5c4: 0x10000006  b           . + 4 + (0x6 << 2)
label_17b5c8:
    if (ctx->pc == 0x17B5C8u) {
        ctx->pc = 0x17B5CCu;
        goto label_17b5cc;
    }
    ctx->pc = 0x17B5C4u;
    {
        const bool branch_taken_0x17b5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b5c4) {
            ctx->pc = 0x17B5E0u;
            goto label_17b5e0;
        }
    }
    ctx->pc = 0x17B5CCu;
label_17b5cc:
    // 0x17b5cc: 0x0  nop
    ctx->pc = 0x17b5ccu;
    // NOP
label_17b5d0:
    // 0x17b5d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17b5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_17b5d4:
    // 0x17b5d4: 0xc05e880  jal         func_17A200
label_17b5d8:
    if (ctx->pc == 0x17B5D8u) {
        ctx->pc = 0x17B5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B5D4u;
        // 0x17b5d8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B5DCu;
        goto label_17b5dc;
    }
    ctx->pc = 0x17B5D4u;
    SET_GPR_U32(ctx, 31, 0x17B5DCu);
    ctx->pc = 0x17B5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B5D4u;
    // 0x17b5d8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A200u, 0x17B5D4u, 0x17B5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B5DCu;
label_17b5dc:
    // 0x17b5dc: 0x0  nop
    ctx->pc = 0x17b5dcu;
    // NOP
label_17b5e0:
    // 0x17b5e0: 0xc05ecf4  jal         func_17B3D0
label_17b5e4:
    if (ctx->pc == 0x17B5E4u) {
        ctx->pc = 0x17B5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B5E0u;
        // 0x17b5e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B5E8u;
        goto label_17b5e8;
    }
    ctx->pc = 0x17B5E0u;
    SET_GPR_U32(ctx, 31, 0x17B5E8u);
    ctx->pc = 0x17B5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B5E0u;
    // 0x17b5e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B3D0u, 0x17B5E0u, 0x17B5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B5E8u;
label_17b5e8:
    // 0x17b5e8: 0xc05ec2c  jal         func_17B0B0
label_17b5ec:
    if (ctx->pc == 0x17B5ECu) {
        ctx->pc = 0x17B5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B5E8u;
        // 0x17b5ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B5F0u;
        goto label_17b5f0;
    }
    ctx->pc = 0x17B5E8u;
    SET_GPR_U32(ctx, 31, 0x17B5F0u);
    ctx->pc = 0x17B5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B5E8u;
    // 0x17b5ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B0B0u, 0x17B5E8u, 0x17B5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B5F0u;
label_17b5f0:
    // 0x17b5f0: 0xc05ec4c  jal         func_17B130
label_17b5f4:
    if (ctx->pc == 0x17B5F4u) {
        ctx->pc = 0x17B5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B5F0u;
        // 0x17b5f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B5F8u;
        goto label_17b5f8;
    }
    ctx->pc = 0x17B5F0u;
    SET_GPR_U32(ctx, 31, 0x17B5F8u);
    ctx->pc = 0x17B5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B5F0u;
    // 0x17b5f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B130u, 0x17B5F0u, 0x17B5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B5F8u;
label_17b5f8:
    // 0x17b5f8: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
label_17b5fc:
    if (ctx->pc == 0x17B5FCu) {
        ctx->pc = 0x17B600u;
        goto label_17b600;
    }
    ctx->pc = 0x17B5F8u;
    {
        const bool branch_taken_0x17b5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b5f8) {
            ctx->pc = 0x17B55Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b55c;
        }
    }
    ctx->pc = 0x17B600u;
label_17b600:
    // 0x17b600: 0xc05ecf4  jal         func_17B3D0
label_17b604:
    if (ctx->pc == 0x17B604u) {
        ctx->pc = 0x17B604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B600u;
        // 0x17b604: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B608u;
        goto label_17b608;
    }
    ctx->pc = 0x17B600u;
    SET_GPR_U32(ctx, 31, 0x17B608u);
    ctx->pc = 0x17B604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B600u;
    // 0x17b604: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B3D0u, 0x17B600u, 0x17B608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B608u;
label_17b608:
    // 0x17b608: 0xc05ec2c  jal         func_17B0B0
label_17b60c:
    if (ctx->pc == 0x17B60Cu) {
        ctx->pc = 0x17B60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B608u;
        // 0x17b60c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B610u;
        goto label_17b610;
    }
    ctx->pc = 0x17B608u;
    SET_GPR_U32(ctx, 31, 0x17B610u);
    ctx->pc = 0x17B60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B608u;
    // 0x17b60c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B0B0u, 0x17B608u, 0x17B610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B610u;
label_17b610:
    // 0x17b610: 0xc05ec4c  jal         func_17B130
label_17b614:
    if (ctx->pc == 0x17B614u) {
        ctx->pc = 0x17B614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B610u;
        // 0x17b614: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B618u;
        goto label_17b618;
    }
    ctx->pc = 0x17B610u;
    SET_GPR_U32(ctx, 31, 0x17B618u);
    ctx->pc = 0x17B614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B610u;
    // 0x17b614: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B130u, 0x17B610u, 0x17B618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B618u;
label_17b618:
    // 0x17b618: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
label_17b61c:
    if (ctx->pc == 0x17B61Cu) {
        ctx->pc = 0x17B620u;
        goto label_fallthrough_0x17b618;
    }
    ctx->pc = 0x17B618u;
    {
        const bool branch_taken_0x17b618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b618) {
            ctx->pc = 0x17B55Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b55c;
        }
    }
label_fallthrough_0x17b618:
    ctx->pc = 0x17B620u;
}
