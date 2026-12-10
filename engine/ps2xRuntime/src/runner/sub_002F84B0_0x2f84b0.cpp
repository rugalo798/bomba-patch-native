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

// Function: sub_002F84B0
// Address: 0x2f84b0 - 0x2f8660
void sub_002F84B0_0x2f84b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F84B0_0x2f84b0");
#endif

    switch (ctx->pc) {
        case 0x2f84d8u: goto label_2f84d8;
        case 0x2f8500u: goto label_2f8500;
        case 0x2f8570u: goto label_2f8570;
        case 0x2f8584u: goto label_2f8584;
        case 0x2f8598u: goto label_2f8598;
        case 0x2f85acu: goto label_2f85ac;
        case 0x2f85d0u: goto label_2f85d0;
        case 0x2f85e4u: goto label_2f85e4;
        case 0x2f85e8u: goto label_2f85e8;
        case 0x2f8610u: goto label_2f8610;
        case 0x2f8640u: goto label_2f8640;
        default: break;
    }

    ctx->pc = 0x2f84b0u;

    // 0x2f84b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f84b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2f84b4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2f84b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f84b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f84b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2f84bc: 0x27a5003e  addiu       $a1, $sp, 0x3E
    ctx->pc = 0x2f84bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 62));
    // 0x2f84c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f84c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f84c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f84c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f84c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f84c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f84cc: 0x9490003c  lhu         $s0, 0x3C($a0)
    ctx->pc = 0x2f84ccu;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2f84d0: 0xc0bd8ec  jal         func_2F63B0
    ctx->pc = 0x2F84D0u;
    SET_GPR_U32(ctx, 31, 0x2F84D8u);
    ctx->pc = 0x2F84D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F84D0u;
    // 0x2f84d4: 0x27a4003f  addiu       $a0, $sp, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F63B0u, 0x2F84D0u, 0x2F84D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F84D8u;
label_2f84d8:
    // 0x2f84d8: 0x93a3003f  lbu         $v1, 0x3F($sp)
    ctx->pc = 0x2f84d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x2f84dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f84dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f84e0: 0x244215b0  addiu       $v0, $v0, 0x15B0
    ctx->pc = 0x2f84e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5552));
    // 0x2f84e4: 0x93a5003e  lbu         $a1, 0x3E($sp)
    ctx->pc = 0x2f84e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x2f84e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f84e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f84ec: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2f84ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2f84f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f84f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f84f4: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x2f84f4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f84f8: 0xc0864e0  jal         func_219380
    ctx->pc = 0x2F84F8u;
    SET_GPR_U32(ctx, 31, 0x2F8500u);
    ctx->pc = 0x2F84FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F84F8u;
    // 0x2f84fc: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219380u, 0x2F84F8u, 0x2F8500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8500u;
label_2f8500:
    // 0x2f8500: 0x54400050  bnel        $v0, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x2F8500u;
    {
        const bool branch_taken_0x2f8500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f8500) {
            ctx->pc = 0x2F8504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8500u;
            // 0x2f8504: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F8644u;
            goto label_2f8644;
        }
    }
    ctx->pc = 0x2F8508u;
    // 0x2f8508: 0x93a6003f  lbu         $a2, 0x3F($sp)
    ctx->pc = 0x2f8508u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x2f850c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2f850cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2f8510: 0x93a4003e  lbu         $a0, 0x3E($sp)
    ctx->pc = 0x2f8510u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x2f8514: 0x24a5238c  addiu       $a1, $a1, 0x238C
    ctx->pc = 0x2f8514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9100));
    // 0x2f8518: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2f8518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2f851c: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x2f851cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2f8520: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x2f8520u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2f8524: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2f8524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2f8528: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2f8528u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f852c: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x2f852cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f8530: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x2f8530u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2f8534: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f8534u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f8538: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2f8538u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f853c: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x2f853cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x2f8540: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2f8540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f8544: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2f8544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2f8548: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f8548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f854c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2f854cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f8550: 0x5062003c  beql        $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x2F8550u;
    {
        const bool branch_taken_0x2f8550 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f8550) {
            ctx->pc = 0x2F8554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8550u;
            // 0x2f8554: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F8644u;
            goto label_2f8644;
        }
    }
    ctx->pc = 0x2F8558u;
    // 0x2f8558: 0x9385a14c  lbu         $a1, -0x5EB4($gp)
    ctx->pc = 0x2f8558u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943052)));
    // 0x2f855c: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x2f855cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2f8560: 0x1020002b  beqz        $at, . + 4 + (0x2B << 2)
    ctx->pc = 0x2F8560u;
    {
        const bool branch_taken_0x2f8560 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8560u;
        // 0x2f8564: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8560) {
            ctx->pc = 0x2F8610u;
            goto label_2f8610;
        }
    }
    ctx->pc = 0x2F8568u;
    // 0x2f8568: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x2f8568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x2f856c: 0x2484af30  addiu       $a0, $a0, -0x50D0
    ctx->pc = 0x2f856cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946608));
label_2f8570:
    // 0x2f8570: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2f8570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2f8574: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F8574u;
    {
        const bool branch_taken_0x2f8574 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f8574) {
            ctx->pc = 0x2F8578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8574u;
            // 0x2f8578: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F8584u;
            goto label_2f8584;
        }
    }
    ctx->pc = 0x2F857Cu;
    // 0x2f857c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2F857Cu;
    {
        const bool branch_taken_0x2f857c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F857Cu;
        // 0x2f8580: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f857c) {
            ctx->pc = 0x2F8644u;
            goto label_2f8644;
        }
    }
    ctx->pc = 0x2F8584u;
label_2f8584:
    // 0x2f8584: 0xc5102a  slt         $v0, $a2, $a1
    ctx->pc = 0x2f8584u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2f8588: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2F8588u;
    {
        const bool branch_taken_0x2f8588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8588u;
        // 0x2f858c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8588) {
            ctx->pc = 0x2F8570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8570;
        }
    }
    ctx->pc = 0x2F8590u;
    // 0x2f8590: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2F8590u;
    {
        const bool branch_taken_0x2f8590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8590u;
        // 0x2f8594: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8590) {
            ctx->pc = 0x2F8614u;
            goto label_2f8614;
        }
    }
    ctx->pc = 0x2F8598u;
label_2f8598:
    // 0x2f8598: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2f8598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2f859c: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2F859Cu;
    {
        const bool branch_taken_0x2f859c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f859c) {
            ctx->pc = 0x2F85E4u;
            goto label_2f85e4;
        }
    }
    ctx->pc = 0x2F85A4u;
    // 0x2f85a4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2F85A4u;
    {
        const bool branch_taken_0x2f85a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F85A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F85A4u;
        // 0x2f85a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f85a4) {
            ctx->pc = 0x2F8644u;
            goto label_2f8644;
        }
    }
    ctx->pc = 0x2F85ACu;
label_2f85ac:
    // 0x2f85ac: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2f85acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2f85b0: 0x14820023  bne         $a0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2F85B0u;
    {
        const bool branch_taken_0x2f85b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f85b0) {
            ctx->pc = 0x2F8640u;
            goto label_2f8640;
        }
    }
    ctx->pc = 0x2F85B8u;
    // 0x2f85b8: 0x92240027  lbu         $a0, 0x27($s1)
    ctx->pc = 0x2f85b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 39)));
    // 0x2f85bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2f85bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f85c0: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2F85C0u;
    {
        const bool branch_taken_0x2f85c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f85c0) {
            ctx->pc = 0x2F85E4u;
            goto label_2f85e4;
        }
    }
    ctx->pc = 0x2F85C8u;
    // 0x2f85c8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2F85C8u;
    {
        const bool branch_taken_0x2f85c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F85CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F85C8u;
        // 0x2f85cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f85c8) {
            ctx->pc = 0x2F8644u;
            goto label_2f8644;
        }
    }
    ctx->pc = 0x2F85D0u;
label_2f85d0:
    // 0x2f85d0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2f85d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2f85d4: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F85D4u;
    {
        const bool branch_taken_0x2f85d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f85d4) {
            ctx->pc = 0x2F85E4u;
            goto label_2f85e4;
        }
    }
    ctx->pc = 0x2F85DCu;
    // 0x2f85dc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2F85DCu;
    {
        const bool branch_taken_0x2f85dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F85E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F85DCu;
        // 0x2f85e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f85dc) {
            ctx->pc = 0x2F8644u;
            goto label_2f8644;
        }
    }
    ctx->pc = 0x2F85E4u;
label_2f85e4:
    // 0x2f85e4: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x2f85e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_2f85e8:
    // 0x2f85e8: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f85e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f85ec: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x2f85ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f85f0: 0x2442af30  addiu       $v0, $v0, -0x50D0
    ctx->pc = 0x2f85f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946608));
    // 0x2f85f4: 0x9384a14c  lbu         $a0, -0x5EB4($gp)
    ctx->pc = 0x2f85f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943052)));
    // 0x2f85f8: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x2f85f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f85fc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2f85fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x2f8600: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f8600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f8604: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x2f8604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2f8608: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2F8608u;
    {
        const bool branch_taken_0x2f8608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8608u;
        // 0x2f860c: 0xa383a14c  sb          $v1, -0x5EB4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943052), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8608) {
            ctx->pc = 0x2F8644u;
            goto label_2f8644;
        }
    }
    ctx->pc = 0x2F8610u;
label_2f8610:
    // 0x2f8610: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x2f8610u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_2f8614:
    // 0x2f8614: 0x240204fa  addiu       $v0, $zero, 0x4FA
    ctx->pc = 0x2f8614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1274));
    // 0x2f8618: 0x5082ffed  beql        $a0, $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2F8618u;
    {
        const bool branch_taken_0x2f8618 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f8618) {
            ctx->pc = 0x2F861Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8618u;
            // 0x2f861c: 0x92240013  lbu         $a0, 0x13($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F85D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f85d0;
        }
    }
    ctx->pc = 0x2F8620u;
    // 0x2f8620: 0x24020036  addiu       $v0, $zero, 0x36
    ctx->pc = 0x2f8620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x2f8624: 0x5082ffe1  beql        $a0, $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x2F8624u;
    {
        const bool branch_taken_0x2f8624 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f8624) {
            ctx->pc = 0x2F8628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8624u;
            // 0x2f8628: 0x92240013  lbu         $a0, 0x13($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F85ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f85ac;
        }
    }
    ctx->pc = 0x2F862Cu;
    // 0x2f862c: 0x24020ae8  addiu       $v0, $zero, 0xAE8
    ctx->pc = 0x2f862cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2792));
    // 0x2f8630: 0x5082ffd9  beql        $a0, $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x2F8630u;
    {
        const bool branch_taken_0x2f8630 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f8630) {
            ctx->pc = 0x2F8634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8630u;
            // 0x2f8634: 0x92240011  lbu         $a0, 0x11($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F8598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8598;
        }
    }
    ctx->pc = 0x2F8638u;
    // 0x2f8638: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x2F8638u;
    {
        const bool branch_taken_0x2f8638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F863Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8638u;
        // 0x2f863c: 0x30a400ff  andi        $a0, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8638) {
            ctx->pc = 0x2F85E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f85e8;
        }
    }
    ctx->pc = 0x2F8640u;
label_2f8640:
    // 0x2f8640: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f8640u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f8644:
    // 0x2f8644: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f8644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f8648: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f8648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f864c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f864cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f8650: 0x3e00008  jr          $ra
    ctx->pc = 0x2F8650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F8654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8650u;
        // 0x2f8654: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F8650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F8658u;
    // 0x2f8658: 0x0  nop
    ctx->pc = 0x2f8658u;
    // NOP
    // 0x2f865c: 0x0  nop
    ctx->pc = 0x2f865cu;
    // NOP
    ctx->pc = 0x2f8660u;
}
