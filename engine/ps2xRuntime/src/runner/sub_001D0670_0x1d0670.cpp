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

// Function: sub_001D0670
// Address: 0x1d0670 - 0x1d07e0
void sub_001D0670_0x1d0670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0670_0x1d0670");
#endif

    switch (ctx->pc) {
        case 0x1d06ccu: goto label_1d06cc;
        case 0x1d074cu: goto label_1d074c;
        case 0x1d0780u: goto label_1d0780;
        case 0x1d07b4u: goto label_1d07b4;
        case 0x1d07c0u: goto label_1d07c0;
        case 0x1d07c8u: goto label_1d07c8;
        case 0x1d07d0u: goto label_1d07d0;
        default: break;
    }

    ctx->pc = 0x1d0670u;

    // 0x1d0670: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d0670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d0674: 0x8c43a62c  lw          $v1, -0x59D4($v0)
    ctx->pc = 0x1d0674u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A62Cu));
    // 0x1d0678: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1D0678u;
    {
        const bool branch_taken_0x1d0678 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0678u;
        // 0x1d067c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0678) {
            ctx->pc = 0x1D06B4u;
            goto label_1d06b4;
        }
    }
    ctx->pc = 0x1D0680u;
    // 0x1d0680: 0x480000c  bltz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D0680u;
    {
        const bool branch_taken_0x1d0680 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1d0680) {
            ctx->pc = 0x1D06B4u;
            goto label_1d06b4;
        }
    }
    ctx->pc = 0x1D0688u;
    // 0x1d0688: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d0688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d068c: 0x8c42a610  lw          $v0, -0x59F0($v0)
    ctx->pc = 0x1d068cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A610u));
    // 0x1d0690: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1d0690u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d0694: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D0694u;
    {
        const bool branch_taken_0x1d0694 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0694) {
            ctx->pc = 0x1D06B4u;
            goto label_1d06b4;
        }
    }
    ctx->pc = 0x1D069Cu;
    // 0x1d069c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1d069cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1d06a0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d06a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d06a4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1d06a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d06a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d06a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d06ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d06acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d06b0: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x1d06b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1d06b4:
    // 0x1d06b4: 0x10e00042  beqz        $a3, . + 4 + (0x42 << 2)
    ctx->pc = 0x1D06B4u;
    {
        const bool branch_taken_0x1d06b4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d06b4) {
            ctx->pc = 0x1D07C0u;
            goto label_1d07c0;
        }
    }
    ctx->pc = 0x1D06BCu;
    // 0x1d06bc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1d06bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d06c0: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x1D06C0u;
    {
        const bool branch_taken_0x1d06c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d06c0) {
            ctx->pc = 0x1D07C0u;
            goto label_1d07c0;
        }
    }
    ctx->pc = 0x1D06C8u;
    // 0x1d06c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d06c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d06cc:
    // 0x1d06cc: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1D06CCu;
    {
        const bool branch_taken_0x1d06cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d06cc) {
            ctx->pc = 0x1D07C8u;
            goto label_1d07c8;
        }
    }
    ctx->pc = 0x1D06D4u;
    // 0x1d06d4: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1D06D4u;
    {
        const bool branch_taken_0x1d06d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D06D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D06D4u;
        // 0x1d06d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d06d4) {
            ctx->pc = 0x1D0710u;
            goto label_1d0710;
        }
    }
    ctx->pc = 0x1D06DCu;
    // 0x1d06dc: 0x480000c  bltz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D06DCu;
    {
        const bool branch_taken_0x1d06dc = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1d06dc) {
            ctx->pc = 0x1D0710u;
            goto label_1d0710;
        }
    }
    ctx->pc = 0x1D06E4u;
    // 0x1d06e4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d06e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d06e8: 0x8c42a610  lw          $v0, -0x59F0($v0)
    ctx->pc = 0x1d06e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A610u));
    // 0x1d06ec: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1d06ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d06f0: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D06F0u;
    {
        const bool branch_taken_0x1d06f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d06f0) {
            ctx->pc = 0x1D0710u;
            goto label_1d0710;
        }
    }
    ctx->pc = 0x1D06F8u;
    // 0x1d06f8: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1d06f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1d06fc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d06fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d0700: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1d0700u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d0704: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d0704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d0708: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d0708u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d070c: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x1d070cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1d0710:
    // 0x1d0710: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x1d0710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d0714: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x1d0714u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1d0718: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1d0718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1d071c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1d071cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d0720: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1d0720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d0724: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1d0724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d0728: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1d0728u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d072c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1D072Cu;
    {
        const bool branch_taken_0x1d072c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d072c) {
            ctx->pc = 0x1D07D0u;
            goto label_1d07d0;
        }
    }
    ctx->pc = 0x1D0734u;
    // 0x1d0734: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x1d0734u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1d0738: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d0738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d073c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x1d073cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d0740: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x1d0740u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d0744: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D0744u;
    {
        const bool branch_taken_0x1d0744 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0744u;
        // 0x1d0748: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0744) {
            ctx->pc = 0x1D0798u;
            goto label_1d0798;
        }
    }
    ctx->pc = 0x1D074Cu;
label_1d074c:
    // 0x1d074c: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x1d074cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1d0750: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0750u;
    {
        const bool branch_taken_0x1d0750 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1D0754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0750u;
        // 0x1d0754: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0750) {
            ctx->pc = 0x1D0760u;
            goto label_1d0760;
        }
    }
    ctx->pc = 0x1D0758u;
    // 0x1d0758: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d0758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d075c: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x1d075cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_1d0760:
    // 0x1d0760: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1d0760u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1d0764: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x1d0764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1d0768: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1d0768u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d076c: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x1d076cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1d0770: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0770u;
    {
        const bool branch_taken_0x1d0770 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0770) {
            ctx->pc = 0x1D0780u;
            goto label_1d0780;
        }
    }
    ctx->pc = 0x1D0778u;
    // 0x1d0778: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0778u;
    {
        const bool branch_taken_0x1d0778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0778u;
        // 0x1d077c: 0x24660001  addiu       $a2, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0778) {
            ctx->pc = 0x1D0788u;
            goto label_1d0788;
        }
    }
    ctx->pc = 0x1D0780u;
label_1d0780:
    // 0x1d0780: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1d0780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0784: 0x0  nop
    ctx->pc = 0x1d0784u;
    // NOP
label_1d0788:
    // 0x1d0788: 0xc4102a  slt         $v0, $a2, $a0
    ctx->pc = 0x1d0788u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d078c: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D078Cu;
    {
        const bool branch_taken_0x1d078c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d078c) {
            ctx->pc = 0x1D074Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d074c;
        }
    }
    ctx->pc = 0x1D0794u;
    // 0x1d0794: 0x0  nop
    ctx->pc = 0x1d0794u;
    // NOP
label_1d0798:
    // 0x1d0798: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x1d0798u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1d079c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x1d079cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1d07a0: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1d07a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d07a4: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D07A4u;
    {
        const bool branch_taken_0x1d07a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d07a4) {
            ctx->pc = 0x1D07B4u;
            goto label_1d07b4;
        }
    }
    ctx->pc = 0x1D07ACu;
    // 0x1d07ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D07ACu;
    {
        const bool branch_taken_0x1d07ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d07ac) {
            ctx->pc = 0x1D07B8u;
            goto label_1d07b8;
        }
    }
    ctx->pc = 0x1D07B4u;
label_1d07b4:
    // 0x1d07b4: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x1d07b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1d07b8:
    // 0x1d07b8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D07B8u;
    {
        const bool branch_taken_0x1d07b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d07b8) {
            ctx->pc = 0x1D07D4u;
            goto label_1d07d4;
        }
    }
    ctx->pc = 0x1D07C0u;
label_1d07c0:
    // 0x1d07c0: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x1D07C0u;
    {
        const bool branch_taken_0x1d07c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D07C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07C0u;
        // 0x1d07c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d07c0) {
            ctx->pc = 0x1D06CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d06cc;
        }
    }
    ctx->pc = 0x1D07C8u;
label_1d07c8:
    // 0x1d07c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D07C8u;
    {
        const bool branch_taken_0x1d07c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D07CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07C8u;
        // 0x1d07cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d07c8) {
            ctx->pc = 0x1D07D4u;
            goto label_1d07d4;
        }
    }
    ctx->pc = 0x1D07D0u;
label_1d07d0:
    // 0x1d07d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d07d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d07d4:
    // 0x1d07d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D07D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D07D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D07DCu;
    // 0x1d07dc: 0x0  nop
    ctx->pc = 0x1d07dcu;
    // NOP
    ctx->pc = 0x1d07e0u;
}
