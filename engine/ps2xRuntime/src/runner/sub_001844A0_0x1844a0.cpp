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

// Function: sub_001844A0
// Address: 0x1844a0 - 0x1845e0
void sub_001844A0_0x1844a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001844A0_0x1844a0");
#endif

    switch (ctx->pc) {
        case 0x1844fcu: goto label_1844fc;
        case 0x184504u: goto label_184504;
        case 0x18450cu: goto label_18450c;
        case 0x184520u: goto label_184520;
        case 0x184524u: goto label_184524;
        case 0x184564u: goto label_184564;
        case 0x184590u: goto label_184590;
        case 0x1845b8u: goto label_1845b8;
        default: break;
    }

    ctx->pc = 0x1844a0u;

    // 0x1844a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1844a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1844a4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1844a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1844a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1844a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1844ac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1844acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1844b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1844b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1844b4: 0x2442fb40  addiu       $v0, $v0, -0x4C0
    ctx->pc = 0x1844b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966080));
    // 0x1844b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1844b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1844bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1844bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1844c0: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1844c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1844c4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1844c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1844c8: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1844C8u;
    {
        const bool branch_taken_0x1844c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1844CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1844C8u;
        // 0x1844cc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1844c8) {
            ctx->pc = 0x1844FCu;
            goto label_1844fc;
        }
    }
    ctx->pc = 0x1844D0u;
    // 0x1844d0: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x1844D0u;
    {
        const bool branch_taken_0x1844d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1844d0) {
            ctx->pc = 0x184504u;
            goto label_184504;
        }
    }
    ctx->pc = 0x1844D8u;
    // 0x1844d8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1844d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1844dc: 0x2442fb30  addiu       $v0, $v0, -0x4D0
    ctx->pc = 0x1844dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966064));
    // 0x1844e0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1844e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1844e4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1844e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1844e8: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x1844e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x1844ec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1844ECu;
    {
        const bool branch_taken_0x1844ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1844ec) {
            ctx->pc = 0x184504u;
            goto label_184504;
        }
    }
    ctx->pc = 0x1844F4u;
    // 0x1844f4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1844F4u;
    {
        const bool branch_taken_0x1844f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1844F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1844F4u;
        // 0x1844f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1844f4) {
            ctx->pc = 0x1845C4u;
            goto label_1845c4;
        }
    }
    ctx->pc = 0x1844FCu;
label_1844fc:
    // 0x1844fc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1844FCu;
    {
        const bool branch_taken_0x1844fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1844FCu;
        // 0x184500: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1844fc) {
            ctx->pc = 0x1845C4u;
            goto label_1845c4;
        }
    }
    ctx->pc = 0x184504u;
label_184504:
    // 0x184504: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x184504u;
    SET_GPR_U32(ctx, 31, 0x18450Cu);
    ctx->pc = 0x184508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184504u;
    // 0x184508: 0x3064ffff  andi        $a0, $v1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x184504u, 0x18450Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18450Cu;
label_18450c:
    // 0x18450c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x18450cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x184510: 0x12200029  beqz        $s1, . + 4 + (0x29 << 2)
    ctx->pc = 0x184510u;
    {
        const bool branch_taken_0x184510 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x184514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184510u;
        // 0x184514: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184510) {
            ctx->pc = 0x1845B8u;
            goto label_1845b8;
        }
    }
    ctx->pc = 0x184518u;
    // 0x184518: 0x2201027  not         $v0, $s1
    ctx->pc = 0x184518u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 17) | GPR_U64(ctx, 0)));
    // 0x18451c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x18451cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_184520:
    // 0x184520: 0x71180  sll         $v0, $a3, 6
    ctx->pc = 0x184520u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
label_184524:
    // 0x184524: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x184524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x184528: 0x24820004  addiu       $v0, $a0, 0x4
    ctx->pc = 0x184528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x18452c: 0x94840040  lhu         $a0, 0x40($a0)
    ctx->pc = 0x18452cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x184530: 0x912024  and         $a0, $a0, $s1
    ctx->pc = 0x184530u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 17));
    // 0x184534: 0x4202b  sltu        $a0, $zero, $a0
    ctx->pc = 0x184534u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x184538: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x184538u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x18453c: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x18453Cu;
    {
        const bool branch_taken_0x18453c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x18453c) {
            ctx->pc = 0x184564u;
            goto label_184564;
        }
    }
    ctx->pc = 0x184544u;
    // 0x184544: 0x9445003e  lhu         $a1, 0x3E($v0)
    ctx->pc = 0x184544u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 62)));
    // 0x184548: 0xb12024  and         $a0, $a1, $s1
    ctx->pc = 0x184548u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 17));
    // 0x18454c: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18454Cu;
    {
        const bool branch_taken_0x18454c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x18454c) {
            ctx->pc = 0x184564u;
            goto label_184564;
        }
    }
    ctx->pc = 0x184554u;
    // 0x184554: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x184554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x184558: 0xa31825  or          $v1, $a1, $v1
    ctx->pc = 0x184558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x18455c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x18455Cu;
    {
        const bool branch_taken_0x18455c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18455Cu;
        // 0x184560: 0xa443003e  sh          $v1, 0x3E($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 62), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18455c) {
            ctx->pc = 0x1845C4u;
            goto label_1845c4;
        }
    }
    ctx->pc = 0x184564u;
label_184564:
    // 0x184564: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x184564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x184568: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x184568u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x18456c: 0x14e20002  bne         $a3, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18456Cu;
    {
        const bool branch_taken_0x18456c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x18456c) {
            ctx->pc = 0x184578u;
            goto label_184578;
        }
    }
    ctx->pc = 0x184574u;
    // 0x184574: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x184574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_184578:
    // 0x184578: 0x14e6ffe9  bne         $a3, $a2, . + 4 + (-0x17 << 2)
    ctx->pc = 0x184578u;
    {
        const bool branch_taken_0x184578 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x184578) {
            ctx->pc = 0x184520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184520;
        }
    }
    ctx->pc = 0x184580u;
    // 0x184580: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x184580u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x184584: 0x1020ffe6  beqz        $at, . + 4 + (-0x1A << 2)
    ctx->pc = 0x184584u;
    {
        const bool branch_taken_0x184584 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x184588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184584u;
        // 0x184588: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184584) {
            ctx->pc = 0x184520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184520;
        }
    }
    ctx->pc = 0x18458Cu;
    // 0x18458c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18458cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_184590:
    // 0x184590: 0x94820042  lhu         $v0, 0x42($a0)
    ctx->pc = 0x184590u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 66)));
    // 0x184594: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x184594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x184598: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x184598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x18459c: 0xa4820042  sh          $v0, 0x42($a0)
    ctx->pc = 0x18459cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 66), (uint16_t)GPR_U32(ctx, 2));
    // 0x1845a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1845a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1845a4: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x1845a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1845a8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1845A8u;
    {
        const bool branch_taken_0x1845a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1845ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1845A8u;
        // 0x1845ac: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1845a8) {
            ctx->pc = 0x184590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184590;
        }
    }
    ctx->pc = 0x1845B0u;
    // 0x1845b0: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1845B0u;
    {
        const bool branch_taken_0x1845b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1845B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1845B0u;
        // 0x1845b4: 0x71180  sll         $v0, $a3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1845b0) {
            ctx->pc = 0x184524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184524;
        }
    }
    ctx->pc = 0x1845B8u;
label_1845b8:
    // 0x1845b8: 0x61180  sll         $v0, $a2, 6
    ctx->pc = 0x1845b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    // 0x1845bc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1845bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1845c0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1845c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_1845c4:
    // 0x1845c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1845c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1845c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1845c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1845cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1845ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1845d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1845D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1845D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1845D0u;
        // 0x1845d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1845D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1845D8u;
    // 0x1845d8: 0x0  nop
    ctx->pc = 0x1845d8u;
    // NOP
    // 0x1845dc: 0x0  nop
    ctx->pc = 0x1845dcu;
    // NOP
    ctx->pc = 0x1845e0u;
}
