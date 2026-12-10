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

// Function: sub_001C4780
// Address: 0x1c4780 - 0x1c49b0
void sub_001C4780_0x1c4780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4780_0x1c4780");
#endif

    switch (ctx->pc) {
        case 0x1c47f0u: goto label_1c47f0;
        case 0x1c47f4u: goto label_1c47f4;
        case 0x1c4808u: goto label_1c4808;
        case 0x1c48a4u: goto label_1c48a4;
        case 0x1c4914u: goto label_1c4914;
        case 0x1c494cu: goto label_1c494c;
        case 0x1c4990u: goto label_1c4990;
        case 0x1c4998u: goto label_1c4998;
        case 0x1c49a8u: goto label_1c49a8;
        default: break;
    }

    ctx->pc = 0x1c4780u;

    // 0x1c4780: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x1c4780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1c4784: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1c4784u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c4788: 0x90450004  lbu         $a1, 0x4($v0)
    ctx->pc = 0x1c4788u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1c478c: 0x10850080  beq         $a0, $a1, . + 4 + (0x80 << 2)
    ctx->pc = 0x1C478Cu;
    {
        const bool branch_taken_0x1c478c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1c478c) {
            ctx->pc = 0x1C4990u;
            goto label_1c4990;
        }
    }
    ctx->pc = 0x1C4794u;
    // 0x1c4794: 0x85082a  slt         $at, $a0, $a1
    ctx->pc = 0x1c4794u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1c4798: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c4798u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c479c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1c479cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c47a0: 0x10200063  beqz        $at, . + 4 + (0x63 << 2)
    ctx->pc = 0x1C47A0u;
    {
        const bool branch_taken_0x1c47a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C47A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C47A0u;
        // 0x1c47a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c47a0) {
            ctx->pc = 0x1C4930u;
            goto label_1c4930;
        }
    }
    ctx->pc = 0x1C47A8u;
    // 0x1c47a8: 0xa45823  subu        $t3, $a1, $a0
    ctx->pc = 0x1c47a8u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1c47ac: 0x29610009  slti        $at, $t3, 0x9
    ctx->pc = 0x1c47acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1c47b0: 0x14200051  bnez        $at, . + 4 + (0x51 << 2)
    ctx->pc = 0x1C47B0u;
    {
        const bool branch_taken_0x1c47b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C47B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C47B0u;
        // 0x1c47b4: 0x24a3fff8  addiu       $v1, $a1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c47b0) {
            ctx->pc = 0x1C48F8u;
            goto label_1c48f8;
        }
    }
    ctx->pc = 0x1C47B8u;
    // 0x1c47b8: 0xa4082a  slt         $at, $a1, $a0
    ctx->pc = 0x1c47b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1c47bc: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1c47bcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c47c0: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1c47c0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c47c4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1c47c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c47c8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1c47c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c47cc: 0x14200072  bnez        $at, . + 4 + (0x72 << 2)
    ctx->pc = 0x1C47CCu;
    {
        const bool branch_taken_0x1c47cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C47D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C47CCu;
        // 0x1c47d0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c47cc) {
            ctx->pc = 0x1C4998u;
            goto label_1c4998;
        }
    }
    ctx->pc = 0x1C47D4u;
    // 0x1c47d4: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x1c47d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x1c47d8: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x1c47d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x1c47dc: 0xa1082a  slt         $at, $a1, $at
    ctx->pc = 0x1c47dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1c47e0: 0x1020006d  beqz        $at, . + 4 + (0x6D << 2)
    ctx->pc = 0x1C47E0u;
    {
        const bool branch_taken_0x1c47e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c47e0) {
            ctx->pc = 0x1C4998u;
            goto label_1c4998;
        }
    }
    ctx->pc = 0x1C47E8u;
    // 0x1c47e8: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x1C47E8u;
    {
        const bool branch_taken_0x1c47e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C47ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C47E8u;
        // 0x1c47ec: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c47e8) {
            ctx->pc = 0x1C4998u;
            goto label_1c4998;
        }
    }
    ctx->pc = 0x1C47F0u;
label_1c47f0:
    // 0x1c47f0: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x1c47f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
label_1c47f4:
    // 0x1c47f4: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x1c47f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x1c47f8: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x1c47f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1c47fc: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C47FCu;
    {
        const bool branch_taken_0x1c47fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c47fc) {
            ctx->pc = 0x1C4808u;
            goto label_1c4808;
        }
    }
    ctx->pc = 0x1C4804u;
    // 0x1c4804: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1c4804u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c4808:
    // 0x1c4808: 0x11200005  beqz        $t1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C4808u;
    {
        const bool branch_taken_0x1c4808 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4808) {
            ctx->pc = 0x1C4820u;
            goto label_1c4820;
        }
    }
    ctx->pc = 0x1C4810u;
    // 0x1c4810: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x1c4810u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x1c4814: 0x10480002  beq         $v0, $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C4814u;
    {
        const bool branch_taken_0x1c4814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        if (branch_taken_0x1c4814) {
            ctx->pc = 0x1C4820u;
            goto label_1c4820;
        }
    }
    ctx->pc = 0x1C481Cu;
    // 0x1c481c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1c481cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c4820:
    // 0x1c4820: 0x1140000e  beqz        $t2, . + 4 + (0xE << 2)
    ctx->pc = 0x1C4820u;
    {
        const bool branch_taken_0x1c4820 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4820) {
            ctx->pc = 0x1C485Cu;
            goto label_1c485c;
        }
    }
    ctx->pc = 0x1C4828u;
    // 0x1c4828: 0x3c0a8000  lui         $t2, 0x8000
    ctx->pc = 0x1c4828u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)32768 << 16));
    // 0x1c482c: 0x24023  negu        $t0, $v0
    ctx->pc = 0x1c482cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1c4830: 0xaa4824  and         $t1, $a1, $t2
    ctx->pc = 0x1c4830u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) & GPR_U64(ctx, 10));
    // 0x1c4834: 0x10a4024  and         $t0, $t0, $t2
    ctx->pc = 0x1c4834u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 10));
    // 0x1c4838: 0x15280005  bne         $t1, $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C4838u;
    {
        const bool branch_taken_0x1c4838 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 8));
        ctx->pc = 0x1C483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4838u;
        // 0x1c483c: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4838) {
            ctx->pc = 0x1C4850u;
            goto label_1c4850;
        }
    }
    ctx->pc = 0x1C4840u;
    // 0x1c4840: 0x16a4024  and         $t0, $t3, $t2
    ctx->pc = 0x1c4840u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 11) & GPR_U64(ctx, 10));
    // 0x1c4844: 0x11280002  beq         $t1, $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C4844u;
    {
        const bool branch_taken_0x1c4844 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 8));
        if (branch_taken_0x1c4844) {
            ctx->pc = 0x1C4850u;
            goto label_1c4850;
        }
    }
    ctx->pc = 0x1C484Cu;
    // 0x1c484c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1c484cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c4850:
    // 0x1c4850: 0x11800002  beqz        $t4, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C4850u;
    {
        const bool branch_taken_0x1c4850 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4850) {
            ctx->pc = 0x1C485Cu;
            goto label_1c485c;
        }
    }
    ctx->pc = 0x1C4858u;
    // 0x1c4858: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1c4858u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c485c:
    // 0x1c485c: 0x11a0000b  beqz        $t5, . + 4 + (0xB << 2)
    ctx->pc = 0x1C485Cu;
    {
        const bool branch_taken_0x1c485c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c485c) {
            ctx->pc = 0x1C488Cu;
            goto label_1c488c;
        }
    }
    ctx->pc = 0x1C4864u;
    // 0x1c4864: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x1c4864u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x1c4868: 0x1684024  and         $t0, $t3, $t0
    ctx->pc = 0x1c4868u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 11) & GPR_U64(ctx, 8));
    // 0x1c486c: 0x15000004  bnez        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C486Cu;
    {
        const bool branch_taken_0x1c486c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C486Cu;
        // 0x1c4870: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c486c) {
            ctx->pc = 0x1C4880u;
            goto label_1c4880;
        }
    }
    ctx->pc = 0x1C4874u;
    // 0x1c4874: 0x11000002  beqz        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C4874u;
    {
        const bool branch_taken_0x1c4874 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4874) {
            ctx->pc = 0x1C4880u;
            goto label_1c4880;
        }
    }
    ctx->pc = 0x1C487Cu;
    // 0x1c487c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1c487cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c4880:
    // 0x1c4880: 0x11200002  beqz        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C4880u;
    {
        const bool branch_taken_0x1c4880 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4880) {
            ctx->pc = 0x1C488Cu;
            goto label_1c488c;
        }
    }
    ctx->pc = 0x1C4888u;
    // 0x1c4888: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1c4888u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c488c:
    // 0x1c488c: 0x11c0001a  beqz        $t6, . + 4 + (0x1A << 2)
    ctx->pc = 0x1C488Cu;
    {
        const bool branch_taken_0x1c488c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c488c) {
            ctx->pc = 0x1C48F8u;
            goto label_1c48f8;
        }
    }
    ctx->pc = 0x1C4894u;
    // 0x1c4894: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x1c4894u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x1c4898: 0x248c0  sll         $t1, $v0, 3
    ctx->pc = 0x1c4898u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c489c: 0x25089540  addiu       $t0, $t0, -0x6AC0
    ctx->pc = 0x1c489cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294939968));
    // 0x1c48a0: 0x1097821  addu        $t7, $t0, $t1
    ctx->pc = 0x1c48a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
label_1c48a4:
    // 0x1c48a4: 0x8de90000  lw          $t1, 0x0($t7)
    ctx->pc = 0x1c48a4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c48a8: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x1c48a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x1c48ac: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x1c48acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1c48b0: 0xe3402a  slt         $t0, $a3, $v1
    ctx->pc = 0x1c48b0u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c48b4: 0x8ded0010  lw          $t5, 0x10($t7)
    ctx->pc = 0x1c48b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1c48b8: 0x8dec0018  lw          $t4, 0x18($t7)
    ctx->pc = 0x1c48b8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x1c48bc: 0x8deb0020  lw          $t3, 0x20($t7)
    ctx->pc = 0x1c48bcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x1c48c0: 0x8dea0028  lw          $t2, 0x28($t7)
    ctx->pc = 0x1c48c0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x1c48c4: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x1c48c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x1c48c8: 0xce7021  addu        $t6, $a2, $t6
    ctx->pc = 0x1c48c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x1c48cc: 0x8de90030  lw          $t1, 0x30($t7)
    ctx->pc = 0x1c48ccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x1c48d0: 0x8de60038  lw          $a2, 0x38($t7)
    ctx->pc = 0x1c48d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
    // 0x1c48d4: 0x1cd6821  addu        $t5, $t6, $t5
    ctx->pc = 0x1c48d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1c48d8: 0x1ac6021  addu        $t4, $t5, $t4
    ctx->pc = 0x1c48d8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1c48dc: 0x18b5821  addu        $t3, $t4, $t3
    ctx->pc = 0x1c48dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x1c48e0: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x1c48e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1c48e4: 0x1494821  addu        $t1, $t2, $t1
    ctx->pc = 0x1c48e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x1c48e8: 0x1263021  addu        $a2, $t1, $a2
    ctx->pc = 0x1c48e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x1c48ec: 0x1500ffed  bnez        $t0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1C48ECu;
    {
        const bool branch_taken_0x1c48ec = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C48F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C48ECu;
        // 0x1c48f0: 0x25ef0040  addiu       $t7, $t7, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c48ec) {
            ctx->pc = 0x1C48A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c48a4;
        }
    }
    ctx->pc = 0x1C48F4u;
    // 0x1c48f4: 0x0  nop
    ctx->pc = 0x1c48f4u;
    // NOP
label_1c48f8:
    // 0x1c48f8: 0xe5082a  slt         $at, $a3, $a1
    ctx->pc = 0x1c48f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1c48fc: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1C48FCu;
    {
        const bool branch_taken_0x1c48fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c48fc) {
            ctx->pc = 0x1C4930u;
            goto label_1c4930;
        }
    }
    ctx->pc = 0x1C4904u;
    // 0x1c4904: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c4904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c4908: 0x740c0  sll         $t0, $a3, 3
    ctx->pc = 0x1c4908u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x1c490c: 0x24639540  addiu       $v1, $v1, -0x6AC0
    ctx->pc = 0x1c490cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939968));
    // 0x1c4910: 0x684821  addu        $t1, $v1, $t0
    ctx->pc = 0x1c4910u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_1c4914:
    // 0x1c4914: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x1c4914u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1c4918: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1c4918u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1c491c: 0xe5182a  slt         $v1, $a3, $a1
    ctx->pc = 0x1c491cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1c4920: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x1c4920u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x1c4924: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x1c4924u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x1c4928: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C4928u;
    {
        const bool branch_taken_0x1c4928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4928) {
            ctx->pc = 0x1C4914u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4914;
        }
    }
    ctx->pc = 0x1C4930u;
label_1c4930:
    // 0x1c4930: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x1c4930u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1c4934: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1C4934u;
    {
        const bool branch_taken_0x1c4934 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4934u;
        // 0x1c4938: 0x63043  sra         $a2, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4934) {
            ctx->pc = 0x1C4970u;
            goto label_1c4970;
        }
    }
    ctx->pc = 0x1C493Cu;
    // 0x1c493c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c493cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c4940: 0x238c0  sll         $a3, $v0, 3
    ctx->pc = 0x1c4940u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c4944: 0x24639540  addiu       $v1, $v1, -0x6AC0
    ctx->pc = 0x1c4944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939968));
    // 0x1c4948: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x1c4948u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_1c494c:
    // 0x1c494c: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1c494cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1c4950: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x1c4950u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1c4954: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C4954u;
    {
        const bool branch_taken_0x1c4954 = (GPR_S64(ctx, 6) < 0);
        if (branch_taken_0x1c4954) {
            ctx->pc = 0x1C4970u;
            goto label_1c4970;
        }
    }
    ctx->pc = 0x1C495Cu;
    // 0x1c495c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c495cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c4960: 0x45182a  slt         $v1, $v0, $a1
    ctx->pc = 0x1c4960u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1c4964: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1C4964u;
    {
        const bool branch_taken_0x1c4964 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4964u;
        // 0x1c4968: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4964) {
            ctx->pc = 0x1C494Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c494c;
        }
    }
    ctx->pc = 0x1C496Cu;
    // 0x1c496c: 0x0  nop
    ctx->pc = 0x1c496cu;
    // NOP
label_1c4970:
    // 0x1c4970: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C4970u;
    {
        const bool branch_taken_0x1c4970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1c4970) {
            ctx->pc = 0x1C497Cu;
            goto label_1c497c;
        }
    }
    ctx->pc = 0x1C4978u;
    // 0x1c4978: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c4978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1c497c:
    // 0x1c497c: 0x1445000a  bne         $v0, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x1C497Cu;
    {
        const bool branch_taken_0x1c497c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1c497c) {
            ctx->pc = 0x1C49A8u;
            goto label_1c49a8;
        }
    }
    ctx->pc = 0x1C4984u;
    // 0x1c4984: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c4984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c4988: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C4988u;
    {
        const bool branch_taken_0x1c4988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4988) {
            ctx->pc = 0x1C49A8u;
            goto label_1c49a8;
        }
    }
    ctx->pc = 0x1C4990u;
label_1c4990:
    // 0x1c4990: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C4990u;
    {
        const bool branch_taken_0x1c4990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4990u;
        // 0x1c4994: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4990) {
            ctx->pc = 0x1C49A8u;
            goto label_1c49a8;
        }
    }
    ctx->pc = 0x1C4998u;
label_1c4998:
    // 0x1c4998: 0x1100ff9b  beqz        $t0, . + 4 + (-0x65 << 2)
    ctx->pc = 0x1C4998u;
    {
        const bool branch_taken_0x1c4998 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4998) {
            ctx->pc = 0x1C4808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4808;
        }
    }
    ctx->pc = 0x1C49A0u;
    // 0x1c49a0: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x1C49A0u;
    {
        const bool branch_taken_0x1c49a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C49A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C49A0u;
        // 0x1c49a4: 0x3c017fff  lui         $at, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c49a0) {
            ctx->pc = 0x1C47F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c47f4;
        }
    }
    ctx->pc = 0x1C49A8u;
label_1c49a8:
    // 0x1c49a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C49A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C49A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C49B0u;
}
