#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D04D0
// Address: 0x8d04d0 - 0x8d0788
void title_sub_008D04D0_0x8d04d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D04D0_0x8d04d0");
#endif

    switch (ctx->pc) {
        case 0x8d05acu: goto label_8d05ac;
        case 0x8d0608u: goto label_8d0608;
        case 0x8d0670u: goto label_8d0670;
        case 0x8d06e0u: goto label_8d06e0;
        case 0x8d06f4u: goto label_8d06f4;
        default: break;
    }

    ctx->pc = 0x8d04d0u;

    // 0x8d04d0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x8d04d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d04d4: 0x240b0004  addiu       $t3, $zero, 0x4
    ctx->pc = 0x8d04d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8d04d8: 0x8ce90184  lw          $t1, 0x184($a3)
    ctx->pc = 0x8d04d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 388)));
    // 0x8d04dc: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x8d04dcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8d04e0: 0x8cea0160  lw          $t2, 0x160($a3)
    ctx->pc = 0x8d04e0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 352)));
    // 0x8d04e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8d04e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d04e8: 0x39220003  xori        $v0, $t1, 0x3
    ctx->pc = 0x8d04e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)3);
    // 0x8d04ec: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x8d04ecu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d04f0: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x8d04f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8d04f4: 0x154e0044  bne         $t2, $t6, . + 4 + (0x44 << 2)
    ctx->pc = 0x8D04F4u;
    {
        const bool branch_taken_0x8d04f4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 14));
        ctx->pc = 0x8D04F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D04F4u;
        // 0x8d04f8: 0x182580a  movz        $t3, $t4, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d04f4) {
            ctx->pc = 0x8D0608u;
            goto label_8d0608;
        }
    }
    ctx->pc = 0x8D04FCu;
    // 0x8d04fc: 0x8ce200b4  lw          $v0, 0xB4($a3)
    ctx->pc = 0x8d04fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 180)));
    // 0x8d0500: 0x8ce300b8  lw          $v1, 0xB8($a3)
    ctx->pc = 0x8d0500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 184)));
    // 0x8d0504: 0x8ce501d4  lw          $a1, 0x1D4($a3)
    ctx->pc = 0x8d0504u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 468)));
    // 0x8d0508: 0x8ce601e4  lw          $a2, 0x1E4($a3)
    ctx->pc = 0x8d0508u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 484)));
    // 0x8d050c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8d050cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8d0510: 0x8ce401f4  lw          $a0, 0x1F4($a3)
    ctx->pc = 0x8d0510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 500)));
    // 0x8d0514: 0x4b102a  slt         $v0, $v0, $t3
    ctx->pc = 0x8d0514u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x8d0518: 0xace501d0  sw          $a1, 0x1D0($a3)
    ctx->pc = 0x8d0518u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 464), GPR_U32(ctx, 5));
    // 0x8d051c: 0xace601e0  sw          $a2, 0x1E0($a3)
    ctx->pc = 0x8d051cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 480), GPR_U32(ctx, 6));
    // 0x8d0520: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D0520u;
    {
        const bool branch_taken_0x8d0520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D0524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0520u;
        // 0x8d0524: 0xace401f0  sw          $a0, 0x1F0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 496), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0520) {
            ctx->pc = 0x8D0534u;
            goto label_8d0534;
        }
    }
    ctx->pc = 0x8D0528u;
    // 0x8d0528: 0xace000fc  sw          $zero, 0xFC($a3)
    ctx->pc = 0x8d0528u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 252), GPR_U32(ctx, 0));
    // 0x8d052c: 0xace001b8  sw          $zero, 0x1B8($a3)
    ctx->pc = 0x8d052cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 440), GPR_U32(ctx, 0));
    // 0x8d0530: 0xace001b4  sw          $zero, 0x1B4($a3)
    ctx->pc = 0x8d0530u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 436), GPR_U32(ctx, 0));
label_8d0534:
    // 0x8d0534: 0x8ce200fc  lw          $v0, 0xFC($a3)
    ctx->pc = 0x8d0534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 252)));
    // 0x8d0538: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x8D0538u;
    {
        const bool branch_taken_0x8d0538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d0538) {
            ctx->pc = 0x8D053Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D0538u;
            // 0x8d053c: 0x8ce201b4  lw          $v0, 0x1B4($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 436)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D0550u;
            goto label_8d0550;
        }
    }
    ctx->pc = 0x8D0540u;
    // 0x8d0540: 0x8ce201b8  lw          $v0, 0x1B8($a3)
    ctx->pc = 0x8d0540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 440)));
    // 0x8d0544: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x8D0544u;
    {
        const bool branch_taken_0x8d0544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d0544) {
            ctx->pc = 0x8D0548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D0544u;
            // 0x8d0548: 0xace000fc  sw          $zero, 0xFC($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D0578u;
            goto label_8d0578;
        }
    }
    ctx->pc = 0x8D054Cu;
    // 0x8d054c: 0x8ce201b4  lw          $v0, 0x1B4($a3)
    ctx->pc = 0x8d054cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 436)));
label_8d0550:
    // 0x8d0550: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x8D0550u;
    {
        const bool branch_taken_0x8d0550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d0550) {
            ctx->pc = 0x8D0554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D0550u;
            // 0x8d0554: 0xace000fc  sw          $zero, 0xFC($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D0578u;
            goto label_8d0578;
        }
    }
    ctx->pc = 0x8D0558u;
    // 0x8d0558: 0x8ce201c8  lw          $v0, 0x1C8($a3)
    ctx->pc = 0x8d0558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 456)));
    // 0x8d055c: 0x8ce401d8  lw          $a0, 0x1D8($a3)
    ctx->pc = 0x8d055cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 472)));
    // 0x8d0560: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x8d0560u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
    // 0x8d0564: 0x8ce301e8  lw          $v1, 0x1E8($a3)
    ctx->pc = 0x8d0564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 488)));
    // 0x8d0568: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x8d0568u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x8d056c: 0xac600028  sw          $zero, 0x28($v1)
    ctx->pc = 0x8d056cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
    // 0x8d0570: 0x8ce90184  lw          $t1, 0x184($a3)
    ctx->pc = 0x8d0570u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 388)));
    // 0x8d0574: 0xace000fc  sw          $zero, 0xFC($a3)
    ctx->pc = 0x8d0574u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 252), GPR_U32(ctx, 0));
label_8d0578:
    // 0x8d0578: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8d0578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8d057c: 0x1522000b  bne         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x8D057Cu;
    {
        const bool branch_taken_0x8d057c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D0580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D057Cu;
        // 0x8d0580: 0xace001b8  sw          $zero, 0x1B8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 440), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d057c) {
            ctx->pc = 0x8D05ACu;
            goto label_8d05ac;
        }
    }
    ctx->pc = 0x8D0584u;
    // 0x8d0584: 0x8ce301c8  lw          $v1, 0x1C8($a3)
    ctx->pc = 0x8d0584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 456)));
    // 0x8d0588: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8d0588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d058c: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x8d058cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x8d0590: 0x50440018  beql        $v0, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D0590u;
    {
        const bool branch_taken_0x8d0590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x8d0590) {
            ctx->pc = 0x8D0594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D0590u;
            // 0x8d0594: 0x8ce301cc  lw          $v1, 0x1CC($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 460)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D05F4u;
            goto label_8d05f4;
        }
    }
    ctx->pc = 0x8D0598u;
    // 0x8d0598: 0x8ce201b4  lw          $v0, 0x1B4($a3)
    ctx->pc = 0x8d0598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 436)));
    // 0x8d059c: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x8D059Cu;
    {
        const bool branch_taken_0x8d059c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D05A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D059Cu;
        // 0x8d05a0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d059c) {
            ctx->pc = 0x8D06C0u;
            goto label_8d06c0;
        }
    }
    ctx->pc = 0x8D05A4u;
    // 0x8d05a4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x8D05A4u;
    {
        const bool branch_taken_0x8d05a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D05A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D05A4u;
        // 0x8d05a8: 0x8ce301cc  lw          $v1, 0x1CC($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d05a4) {
            ctx->pc = 0x8D05F4u;
            goto label_8d05f4;
        }
    }
    ctx->pc = 0x8D05ACu;
label_8d05ac:
    // 0x8d05ac: 0x8ce201d8  lw          $v0, 0x1D8($a3)
    ctx->pc = 0x8d05acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 472)));
    // 0x8d05b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8d05b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d05b4: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x8d05b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x8d05b8: 0x54830006  bnel        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8D05B8u;
    {
        const bool branch_taken_0x8d05b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x8d05b8) {
            ctx->pc = 0x8D05BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D05B8u;
            // 0x8d05bc: 0x8ce201b4  lw          $v0, 0x1B4($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 436)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D05D4u;
            goto label_8d05d4;
        }
    }
    ctx->pc = 0x8D05C0u;
    // 0x8d05c0: 0x8ce201e8  lw          $v0, 0x1E8($a3)
    ctx->pc = 0x8d05c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 488)));
    // 0x8d05c4: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x8d05c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x8d05c8: 0x50640005  beql        $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8D05C8u;
    {
        const bool branch_taken_0x8d05c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x8d05c8) {
            ctx->pc = 0x8D05CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D05C8u;
            // 0x8d05cc: 0x8ce201dc  lw          $v0, 0x1DC($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D05E0u;
            goto label_8d05e0;
        }
    }
    ctx->pc = 0x8D05D0u;
    // 0x8d05d0: 0x8ce201b4  lw          $v0, 0x1B4($a3)
    ctx->pc = 0x8d05d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 436)));
label_8d05d4:
    // 0x8d05d4: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x8D05D4u;
    {
        const bool branch_taken_0x8d05d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D05D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D05D4u;
        // 0x8d05d8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d05d4) {
            ctx->pc = 0x8D06C0u;
            goto label_8d06c0;
        }
    }
    ctx->pc = 0x8D05DCu;
    // 0x8d05dc: 0x8ce201dc  lw          $v0, 0x1DC($a3)
    ctx->pc = 0x8d05dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 476)));
label_8d05e0:
    // 0x8d05e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8d05e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d05e4: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x8d05e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x8d05e8: 0x14830035  bne         $a0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x8D05E8u;
    {
        const bool branch_taken_0x8d05e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x8D05ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D05E8u;
        // 0x8d05ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d05e8) {
            ctx->pc = 0x8D06C0u;
            goto label_8d06c0;
        }
    }
    ctx->pc = 0x8D05F0u;
    // 0x8d05f0: 0x8ce301ec  lw          $v1, 0x1EC($a3)
    ctx->pc = 0x8d05f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 492)));
label_8d05f4:
    // 0x8d05f4: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x8d05f4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d05f8: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x8d05f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x8d05fc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x8d05fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x8d0600: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x8D0600u;
    {
        const bool branch_taken_0x8d0600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0600u;
        // 0x8d0604: 0x2680b  movn        $t5, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0600) {
            ctx->pc = 0x8D06BCu;
            goto label_8d06bc;
        }
    }
    ctx->pc = 0x8D0608u;
label_8d0608:
    // 0x8d0608: 0x54a0000e  bnel        $a1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x8D0608u;
    {
        const bool branch_taken_0x8d0608 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d0608) {
            ctx->pc = 0x8D060Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D0608u;
            // 0x8d060c: 0x8ce201cc  lw          $v0, 0x1CC($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 460)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D0644u;
            goto label_8d0644;
        }
    }
    ctx->pc = 0x8D0610u;
    // 0x8d0610: 0x8ce601c8  lw          $a2, 0x1C8($a3)
    ctx->pc = 0x8d0610u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 456)));
    // 0x8d0614: 0x8ce401cc  lw          $a0, 0x1CC($a3)
    ctx->pc = 0x8d0614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 460)));
    // 0x8d0618: 0xace601cc  sw          $a2, 0x1CC($a3)
    ctx->pc = 0x8d0618u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 460), GPR_U32(ctx, 6));
    // 0x8d061c: 0x8ce601d8  lw          $a2, 0x1D8($a3)
    ctx->pc = 0x8d061cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 472)));
    // 0x8d0620: 0x8ce301dc  lw          $v1, 0x1DC($a3)
    ctx->pc = 0x8d0620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 476)));
    // 0x8d0624: 0xace601dc  sw          $a2, 0x1DC($a3)
    ctx->pc = 0x8d0624u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 476), GPR_U32(ctx, 6));
    // 0x8d0628: 0x8ce601e8  lw          $a2, 0x1E8($a3)
    ctx->pc = 0x8d0628u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 488)));
    // 0x8d062c: 0x8ce201ec  lw          $v0, 0x1EC($a3)
    ctx->pc = 0x8d062cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 492)));
    // 0x8d0630: 0xace401c8  sw          $a0, 0x1C8($a3)
    ctx->pc = 0x8d0630u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 456), GPR_U32(ctx, 4));
    // 0x8d0634: 0xace301d8  sw          $v1, 0x1D8($a3)
    ctx->pc = 0x8d0634u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 472), GPR_U32(ctx, 3));
    // 0x8d0638: 0xace201e8  sw          $v0, 0x1E8($a3)
    ctx->pc = 0x8d0638u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 488), GPR_U32(ctx, 2));
    // 0x8d063c: 0xace601ec  sw          $a2, 0x1EC($a3)
    ctx->pc = 0x8d063cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 492), GPR_U32(ctx, 6));
    // 0x8d0640: 0x8ce201cc  lw          $v0, 0x1CC($a3)
    ctx->pc = 0x8d0640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 460)));
label_8d0644:
    // 0x8d0644: 0x8ce401dc  lw          $a0, 0x1DC($a3)
    ctx->pc = 0x8d0644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 476)));
    // 0x8d0648: 0x8ce301ec  lw          $v1, 0x1EC($a3)
    ctx->pc = 0x8d0648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 492)));
    // 0x8d064c: 0xace201d0  sw          $v0, 0x1D0($a3)
    ctx->pc = 0x8d064cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 464), GPR_U32(ctx, 2));
    // 0x8d0650: 0xace401e0  sw          $a0, 0x1E0($a3)
    ctx->pc = 0x8d0650u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 480), GPR_U32(ctx, 4));
    // 0x8d0654: 0x152e0006  bne         $t1, $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x8D0654u;
    {
        const bool branch_taken_0x8d0654 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 14));
        ctx->pc = 0x8D0658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0654u;
        // 0x8d0658: 0xace301f0  sw          $v1, 0x1F0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 496), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0654) {
            ctx->pc = 0x8D0670u;
            goto label_8d0670;
        }
    }
    ctx->pc = 0x8D065Cu;
    // 0x8d065c: 0x554c0017  bnel        $t2, $t4, . + 4 + (0x17 << 2)
    ctx->pc = 0x8D065Cu;
    {
        const bool branch_taken_0x8d065c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 12));
        if (branch_taken_0x8d065c) {
            ctx->pc = 0x8D0660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D065Cu;
            // 0x8d0660: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D06BCu;
            goto label_8d06bc;
        }
    }
    ctx->pc = 0x8D0664u;
    // 0x8d0664: 0x8ce201c8  lw          $v0, 0x1C8($a3)
    ctx->pc = 0x8d0664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 456)));
    // 0x8d0668: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x8D0668u;
    {
        const bool branch_taken_0x8d0668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0668u;
        // 0x8d066c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0668) {
            ctx->pc = 0x8D06ACu;
            goto label_8d06ac;
        }
    }
    ctx->pc = 0x8D0670u;
label_8d0670:
    // 0x8d0670: 0x39220001  xori        $v0, $t1, 0x1
    ctx->pc = 0x8d0670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)1);
    // 0x8d0674: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x8d0674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d0678: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x8d0678u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x8d067c: 0x154c000e  bne         $t2, $t4, . + 4 + (0xE << 2)
    ctx->pc = 0x8D067Cu;
    {
        const bool branch_taken_0x8d067c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 12));
        ctx->pc = 0x8D0680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D067Cu;
        // 0x8d0680: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d067c) {
            ctx->pc = 0x8D06B8u;
            goto label_8d06b8;
        }
    }
    ctx->pc = 0x8D0684u;
    // 0x8d0684: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x8D0684u;
    {
        const bool branch_taken_0x8d0684 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d0684) {
            ctx->pc = 0x8D0688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D0684u;
            // 0x8d0688: 0x8ce201d8  lw          $v0, 0x1D8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D069Cu;
            goto label_8d069c;
        }
    }
    ctx->pc = 0x8D068Cu;
    // 0x8d068c: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x8d068cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x8d0690: 0x5046000a  beql        $v0, $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x8D0690u;
    {
        const bool branch_taken_0x8d0690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x8d0690) {
            ctx->pc = 0x8D0694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D0690u;
            // 0x8d0694: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D06BCu;
            goto label_8d06bc;
        }
    }
    ctx->pc = 0x8D0698u;
    // 0x8d0698: 0x8ce201d8  lw          $v0, 0x1D8($a3)
    ctx->pc = 0x8d0698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 472)));
label_8d069c:
    // 0x8d069c: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x8d069cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x8d06a0: 0x14860007  bne         $a0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x8D06A0u;
    {
        const bool branch_taken_0x8d06a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x8D06A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D06A0u;
        // 0x8d06a4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d06a0) {
            ctx->pc = 0x8D06C0u;
            goto label_8d06c0;
        }
    }
    ctx->pc = 0x8D06A8u;
    // 0x8d06a8: 0x8ce201e8  lw          $v0, 0x1E8($a3)
    ctx->pc = 0x8d06a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 488)));
label_8d06ac:
    // 0x8d06ac: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x8d06acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x8d06b0: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D06B0u;
    {
        const bool branch_taken_0x8d06b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x8D06B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D06B0u;
        // 0x8d06b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d06b0) {
            ctx->pc = 0x8D06C0u;
            goto label_8d06c0;
        }
    }
    ctx->pc = 0x8D06B8u;
label_8d06b8:
    // 0x8d06b8: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x8d06b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d06bc:
    // 0x8d06bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8d06bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_8d06c0:
    // 0x8d06c0: 0x1122000c  beq         $t1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x8D06C0u;
    {
        const bool branch_taken_0x8d06c0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D06C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D06C0u;
        // 0x8d06c4: 0x29220003  slti        $v0, $t1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d06c0) {
            ctx->pc = 0x8D06F4u;
            goto label_8d06f4;
        }
    }
    ctx->pc = 0x8D06C8u;
    // 0x8d06c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8D06C8u;
    {
        const bool branch_taken_0x8d06c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D06CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D06C8u;
        // 0x8d06cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d06c8) {
            ctx->pc = 0x8D06E0u;
            goto label_8d06e0;
        }
    }
    ctx->pc = 0x8D06D0u;
    // 0x8d06d0: 0x51220009  beql        $t1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8D06D0u;
    {
        const bool branch_taken_0x8d06d0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        if (branch_taken_0x8d06d0) {
            ctx->pc = 0x8D06D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D06D0u;
            // 0x8d06d4: 0x8ce801e0  lw          $t0, 0x1E0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D06F8u;
            goto label_8d06f8;
        }
    }
    ctx->pc = 0x8D06D8u;
    // 0x8d06d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x8D06D8u;
    {
        const bool branch_taken_0x8d06d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D06DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D06D8u;
        // 0x8d06dc: 0xad000028  sw          $zero, 0x28($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d06d8) {
            ctx->pc = 0x8D06FCu;
            goto label_8d06fc;
        }
    }
    ctx->pc = 0x8D06E0u;
label_8d06e0:
    // 0x8d06e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8d06e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8d06e4: 0x51220004  beql        $t1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D06E4u;
    {
        const bool branch_taken_0x8d06e4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        if (branch_taken_0x8d06e4) {
            ctx->pc = 0x8D06E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D06E4u;
            // 0x8d06e8: 0x8ce801d0  lw          $t0, 0x1D0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D06F8u;
            goto label_8d06f8;
        }
    }
    ctx->pc = 0x8D06ECu;
    // 0x8d06ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D06ECu;
    {
        const bool branch_taken_0x8d06ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D06F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D06ECu;
        // 0x8d06f0: 0xad000028  sw          $zero, 0x28($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d06ec) {
            ctx->pc = 0x8D06FCu;
            goto label_8d06fc;
        }
    }
    ctx->pc = 0x8D06F4u;
label_8d06f4:
    // 0x8d06f4: 0x8ce801f0  lw          $t0, 0x1F0($a3)
    ctx->pc = 0x8d06f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 496)));
label_8d06f8:
    // 0x8d06f8: 0xad000028  sw          $zero, 0x28($t0)
    ctx->pc = 0x8d06f8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 40), GPR_U32(ctx, 0));
label_8d06fc:
    // 0x8d06fc: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x8d06fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d0700: 0xdce30838  ld          $v1, 0x838($a3)
    ctx->pc = 0x8d0700u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 2104)));
    // 0x8d0704: 0x8ce40160  lw          $a0, 0x160($a3)
    ctx->pc = 0x8d0704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 352)));
    // 0x8d0708: 0xfd030018  sd          $v1, 0x18($t0)
    ctx->pc = 0x8d0708u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 3));
    // 0x8d070c: 0xad04002c  sw          $a0, 0x2C($t0)
    ctx->pc = 0x8d070cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 44), GPR_U32(ctx, 4));
    // 0x8d0710: 0xdce30840  ld          $v1, 0x840($a3)
    ctx->pc = 0x8d0710u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 2112)));
    // 0x8d0714: 0x8ce40184  lw          $a0, 0x184($a3)
    ctx->pc = 0x8d0714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 388)));
    // 0x8d0718: 0xfd030020  sd          $v1, 0x20($t0)
    ctx->pc = 0x8d0718u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 32), GPR_U64(ctx, 3));
    // 0x8d071c: 0xad040030  sw          $a0, 0x30($t0)
    ctx->pc = 0x8d071cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 48), GPR_U32(ctx, 4));
    // 0x8d0720: 0x8ce3014c  lw          $v1, 0x14C($a3)
    ctx->pc = 0x8d0720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 332)));
    // 0x8d0724: 0xad030034  sw          $v1, 0x34($t0)
    ctx->pc = 0x8d0724u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 52), GPR_U32(ctx, 3));
    // 0x8d0728: 0x8ce40198  lw          $a0, 0x198($a3)
    ctx->pc = 0x8d0728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 408)));
    // 0x8d072c: 0xad040038  sw          $a0, 0x38($t0)
    ctx->pc = 0x8d072cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 56), GPR_U32(ctx, 4));
    // 0x8d0730: 0x8ce30188  lw          $v1, 0x188($a3)
    ctx->pc = 0x8d0730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 392)));
    // 0x8d0734: 0xad03003c  sw          $v1, 0x3C($t0)
    ctx->pc = 0x8d0734u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 60), GPR_U32(ctx, 3));
    // 0x8d0738: 0x8ce40194  lw          $a0, 0x194($a3)
    ctx->pc = 0x8d0738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 404)));
    // 0x8d073c: 0xad040040  sw          $a0, 0x40($t0)
    ctx->pc = 0x8d073cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 64), GPR_U32(ctx, 4));
    // 0x8d0740: 0x8ce3019c  lw          $v1, 0x19C($a3)
    ctx->pc = 0x8d0740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 412)));
    // 0x8d0744: 0xad030044  sw          $v1, 0x44($t0)
    ctx->pc = 0x8d0744u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 68), GPR_U32(ctx, 3));
    // 0x8d0748: 0x8ce401a0  lw          $a0, 0x1A0($a3)
    ctx->pc = 0x8d0748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 416)));
    // 0x8d074c: 0xad040048  sw          $a0, 0x48($t0)
    ctx->pc = 0x8d074cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 72), GPR_U32(ctx, 4));
    // 0x8d0750: 0x8ce301a4  lw          $v1, 0x1A4($a3)
    ctx->pc = 0x8d0750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 420)));
    // 0x8d0754: 0xad03004c  sw          $v1, 0x4C($t0)
    ctx->pc = 0x8d0754u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 76), GPR_U32(ctx, 3));
    // 0x8d0758: 0x8ce401a8  lw          $a0, 0x1A8($a3)
    ctx->pc = 0x8d0758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 424)));
    // 0x8d075c: 0xad040050  sw          $a0, 0x50($t0)
    ctx->pc = 0x8d075cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 80), GPR_U32(ctx, 4));
    // 0x8d0760: 0x8ce301ac  lw          $v1, 0x1AC($a3)
    ctx->pc = 0x8d0760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 428)));
    // 0x8d0764: 0xad030054  sw          $v1, 0x54($t0)
    ctx->pc = 0x8d0764u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 84), GPR_U32(ctx, 3));
    // 0x8d0768: 0x8ce401b0  lw          $a0, 0x1B0($a3)
    ctx->pc = 0x8d0768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 432)));
    // 0x8d076c: 0xad040058  sw          $a0, 0x58($t0)
    ctx->pc = 0x8d076cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 88), GPR_U32(ctx, 4));
    // 0x8d0770: 0x8ce30158  lw          $v1, 0x158($a3)
    ctx->pc = 0x8d0770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 344)));
    // 0x8d0774: 0xad03005c  sw          $v1, 0x5C($t0)
    ctx->pc = 0x8d0774u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 92), GPR_U32(ctx, 3));
    // 0x8d0778: 0x8ce4015c  lw          $a0, 0x15C($a3)
    ctx->pc = 0x8d0778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 348)));
    // 0x8d077c: 0x3e00008  jr          $ra
    ctx->pc = 0x8D077Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D077Cu;
        // 0x8d0780: 0xad040060  sw          $a0, 0x60($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 96), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D077Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0784u;
    // 0x8d0784: 0x0  nop
    ctx->pc = 0x8d0784u;
    // NOP
    ctx->pc = 0x8d0788u;
}
