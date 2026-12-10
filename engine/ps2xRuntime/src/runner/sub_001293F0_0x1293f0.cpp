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

// Function: sub_001293F0
// Address: 0x1293f0 - 0x129560
void sub_001293F0_0x1293f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001293F0_0x1293f0");
#endif

    switch (ctx->pc) {
        case 0x129434u: goto label_129434;
        case 0x129458u: goto label_129458;
        case 0x129464u: goto label_129464;
        case 0x129520u: goto label_129520;
        case 0x129548u: goto label_129548;
        case 0x129558u: goto label_129558;
        default: break;
    }

    ctx->pc = 0x1293f0u;

    // 0x1293f0: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1293f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1293f4: 0x10200052  beqz        $at, . + 4 + (0x52 << 2)
    ctx->pc = 0x1293F4u;
    {
        const bool branch_taken_0x1293f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1293F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1293F4u;
        // 0x1293f8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1293f4) {
            ctx->pc = 0x129540u;
            goto label_129540;
        }
    }
    ctx->pc = 0x1293FCu;
    // 0x1293fc: 0x28a10009  slti        $at, $a1, 0x9
    ctx->pc = 0x1293fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x129400: 0x14200043  bnez        $at, . + 4 + (0x43 << 2)
    ctx->pc = 0x129400u;
    {
        const bool branch_taken_0x129400 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x129404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129400u;
        // 0x129404: 0x24a3fff8  addiu       $v1, $a1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129400) {
            ctx->pc = 0x129510u;
            goto label_129510;
        }
    }
    ctx->pc = 0x129408u;
    // 0x129408: 0xa0082a  slt         $at, $a1, $zero
    ctx->pc = 0x129408u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x12940c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x12940cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129410: 0x1420004d  bnez        $at, . + 4 + (0x4D << 2)
    ctx->pc = 0x129410u;
    {
        const bool branch_taken_0x129410 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x129414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129410u;
        // 0x129414: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129410) {
            ctx->pc = 0x129548u;
            goto label_129548;
        }
    }
    ctx->pc = 0x129418u;
    // 0x129418: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x129418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x12941c: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x12941cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x129420: 0xa1082a  slt         $at, $a1, $at
    ctx->pc = 0x129420u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x129424: 0x10200048  beqz        $at, . + 4 + (0x48 << 2)
    ctx->pc = 0x129424u;
    {
        const bool branch_taken_0x129424 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x129424) {
            ctx->pc = 0x129548u;
            goto label_129548;
        }
    }
    ctx->pc = 0x12942Cu;
    // 0x12942c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x12942Cu;
    {
        const bool branch_taken_0x12942c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12942Cu;
        // 0x129430: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12942c) {
            ctx->pc = 0x129548u;
            goto label_129548;
        }
    }
    ctx->pc = 0x129434u;
label_129434:
    // 0x129434: 0xa84024  and         $t0, $a1, $t0
    ctx->pc = 0x129434u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & GPR_U64(ctx, 8));
    // 0x129438: 0x15000004  bnez        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x129438u;
    {
        const bool branch_taken_0x129438 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x12943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129438u;
        // 0x12943c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129438) {
            ctx->pc = 0x12944Cu;
            goto label_12944c;
        }
    }
    ctx->pc = 0x129440u;
    // 0x129440: 0x11000002  beqz        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x129440u;
    {
        const bool branch_taken_0x129440 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x129440) {
            ctx->pc = 0x12944Cu;
            goto label_12944c;
        }
    }
    ctx->pc = 0x129448u;
    // 0x129448: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x129448u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12944c:
    // 0x12944c: 0x11200002  beqz        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x12944Cu;
    {
        const bool branch_taken_0x12944c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x12944c) {
            ctx->pc = 0x129458u;
            goto label_129458;
        }
    }
    ctx->pc = 0x129454u;
    // 0x129454: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x129454u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_129458:
    // 0x129458: 0x1140002d  beqz        $t2, . + 4 + (0x2D << 2)
    ctx->pc = 0x129458u;
    {
        const bool branch_taken_0x129458 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x129458) {
            ctx->pc = 0x129510u;
            goto label_129510;
        }
    }
    ctx->pc = 0x129460u;
    // 0x129460: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x129460u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_129464:
    // 0x129464: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x129464u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x129468: 0x865821  addu        $t3, $a0, $a2
    ctx->pc = 0x129468u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x12946c: 0xac870004  sw          $a3, 0x4($a0)
    ctx->pc = 0x12946cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 7));
    // 0x129470: 0x1664021  addu        $t0, $t3, $a2
    ctx->pc = 0x129470u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x129474: 0xac8f0008  sw          $t7, 0x8($a0)
    ctx->pc = 0x129474u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
    // 0x129478: 0x1065021  addu        $t2, $t0, $a2
    ctx->pc = 0x129478u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x12947c: 0x24e90001  addiu       $t1, $a3, 0x1
    ctx->pc = 0x12947cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x129480: 0xad6f0000  sw          $t7, 0x0($t3)
    ctx->pc = 0x129480u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 15));
    // 0x129484: 0xad690004  sw          $t1, 0x4($t3)
    ctx->pc = 0x129484u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 9));
    // 0x129488: 0x1467021  addu        $t6, $t2, $a2
    ctx->pc = 0x129488u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x12948c: 0xad6f0008  sw          $t7, 0x8($t3)
    ctx->pc = 0x12948cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 15));
    // 0x129490: 0x1c66821  addu        $t5, $t6, $a2
    ctx->pc = 0x129490u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x129494: 0x24e40002  addiu       $a0, $a3, 0x2
    ctx->pc = 0x129494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x129498: 0xad0f0000  sw          $t7, 0x0($t0)
    ctx->pc = 0x129498u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 15));
    // 0x12949c: 0xad040004  sw          $a0, 0x4($t0)
    ctx->pc = 0x12949cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 4));
    // 0x1294a0: 0x24e90003  addiu       $t1, $a3, 0x3
    ctx->pc = 0x1294a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 3));
    // 0x1294a4: 0xad0f0008  sw          $t7, 0x8($t0)
    ctx->pc = 0x1294a4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 15));
    // 0x1294a8: 0x24e40004  addiu       $a0, $a3, 0x4
    ctx->pc = 0x1294a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1294ac: 0xad4f0000  sw          $t7, 0x0($t2)
    ctx->pc = 0x1294acu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 15));
    // 0x1294b0: 0x24e80005  addiu       $t0, $a3, 0x5
    ctx->pc = 0x1294b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 5));
    // 0x1294b4: 0xad490004  sw          $t1, 0x4($t2)
    ctx->pc = 0x1294b4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 9));
    // 0x1294b8: 0x1a66021  addu        $t4, $t5, $a2
    ctx->pc = 0x1294b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 6)));
    // 0x1294bc: 0xad4f0008  sw          $t7, 0x8($t2)
    ctx->pc = 0x1294bcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 15));
    // 0x1294c0: 0x24eb0006  addiu       $t3, $a3, 0x6
    ctx->pc = 0x1294c0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 6));
    // 0x1294c4: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1294c4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1294c8: 0x24e90007  addiu       $t1, $a3, 0x7
    ctx->pc = 0x1294c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 7));
    // 0x1294cc: 0xadc40004  sw          $a0, 0x4($t6)
    ctx->pc = 0x1294ccu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 4));
    // 0x1294d0: 0x1865021  addu        $t2, $t4, $a2
    ctx->pc = 0x1294d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
    // 0x1294d4: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1294d4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1294d8: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x1294d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x1294dc: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1294dcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1294e0: 0x1462021  addu        $a0, $t2, $a2
    ctx->pc = 0x1294e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x1294e4: 0xada80004  sw          $t0, 0x4($t5)
    ctx->pc = 0x1294e4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 8));
    // 0x1294e8: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x1294e8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
    // 0x1294ec: 0xe3402a  slt         $t0, $a3, $v1
    ctx->pc = 0x1294ecu;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1294f0: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x1294f0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    // 0x1294f4: 0xad8b0004  sw          $t3, 0x4($t4)
    ctx->pc = 0x1294f4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 11));
    // 0x1294f8: 0xad8f0008  sw          $t7, 0x8($t4)
    ctx->pc = 0x1294f8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 15));
    // 0x1294fc: 0xad4f0000  sw          $t7, 0x0($t2)
    ctx->pc = 0x1294fcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 15));
    // 0x129500: 0xad490004  sw          $t1, 0x4($t2)
    ctx->pc = 0x129500u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 9));
    // 0x129504: 0x1500ffd7  bnez        $t0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x129504u;
    {
        const bool branch_taken_0x129504 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x129508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129504u;
        // 0x129508: 0xad4f0008  sw          $t7, 0x8($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129504) {
            ctx->pc = 0x129464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129464;
        }
    }
    ctx->pc = 0x12950Cu;
    // 0x12950c: 0x0  nop
    ctx->pc = 0x12950cu;
    // NOP
label_129510:
    // 0x129510: 0xe5082a  slt         $at, $a3, $a1
    ctx->pc = 0x129510u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x129514: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x129514u;
    {
        const bool branch_taken_0x129514 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x129514) {
            ctx->pc = 0x129540u;
            goto label_129540;
        }
    }
    ctx->pc = 0x12951Cu;
    // 0x12951c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x12951cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_129520:
    // 0x129520: 0xac880000  sw          $t0, 0x0($a0)
    ctx->pc = 0x129520u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 8));
    // 0x129524: 0xac870004  sw          $a3, 0x4($a0)
    ctx->pc = 0x129524u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 7));
    // 0x129528: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x129528u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x12952c: 0xac880008  sw          $t0, 0x8($a0)
    ctx->pc = 0x12952cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 8));
    // 0x129530: 0xe5182a  slt         $v1, $a3, $a1
    ctx->pc = 0x129530u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x129534: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x129534u;
    {
        const bool branch_taken_0x129534 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x129538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129534u;
        // 0x129538: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129534) {
            ctx->pc = 0x129520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129520;
        }
    }
    ctx->pc = 0x12953Cu;
    // 0x12953c: 0x0  nop
    ctx->pc = 0x12953cu;
    // NOP
label_129540:
    // 0x129540: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x129540u;
    {
        const bool branch_taken_0x129540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x129540) {
            ctx->pc = 0x129558u;
            goto label_129558;
        }
    }
    ctx->pc = 0x129548u;
label_129548:
    // 0x129548: 0x1100ffc3  beqz        $t0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x129548u;
    {
        const bool branch_taken_0x129548 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x129548) {
            ctx->pc = 0x129458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129458;
        }
    }
    ctx->pc = 0x129550u;
    // 0x129550: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x129550u;
    {
        const bool branch_taken_0x129550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129550u;
        // 0x129554: 0x3c088000  lui         $t0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129550) {
            ctx->pc = 0x129434u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129434;
        }
    }
    ctx->pc = 0x129558u;
label_129558:
    // 0x129558: 0x3e00008  jr          $ra
    ctx->pc = 0x129558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129560u;
}
