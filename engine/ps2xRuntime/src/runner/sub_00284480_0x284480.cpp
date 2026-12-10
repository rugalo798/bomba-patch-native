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

// Function: sub_00284480
// Address: 0x284480 - 0x284710
void sub_00284480_0x284480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00284480_0x284480");
#endif

    switch (ctx->pc) {
        case 0x2844c8u: goto label_2844c8;
        case 0x284500u: goto label_284500;
        case 0x28450cu: goto label_28450c;
        case 0x284520u: goto label_284520;
        case 0x284548u: goto label_284548;
        case 0x284560u: goto label_284560;
        case 0x284608u: goto label_284608;
        case 0x284638u: goto label_284638;
        case 0x284688u: goto label_284688;
        case 0x284690u: goto label_284690;
        case 0x284698u: goto label_284698;
        case 0x2846c0u: goto label_2846c0;
        case 0x2846c8u: goto label_2846c8;
        case 0x2846d4u: goto label_2846d4;
        case 0x2846dcu: goto label_2846dc;
        default: break;
    }

    ctx->pc = 0x284480u;

    // 0x284480: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x284480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x284484: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x284484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x284488: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x284488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x28448c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x28448cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x284490: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x284490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x284494: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x284494u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284498: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x284498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x28449c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x28449cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2844a0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2844a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2844a4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x2844a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2844a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2844a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2844ac: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2844acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2844b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2844b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2844b4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2844b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2844b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2844b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2844bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2844bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2844c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2844c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2844c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2844c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2844c8:
    // 0x2844c8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2844c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2844cc: 0x24840007  addiu       $a0, $a0, 0x7
    ctx->pc = 0x2844ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x2844d0: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x2844d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x2844d4: 0x2882000e  slti        $v0, $a0, 0xE
    ctx->pc = 0x2844d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x2844d8: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x2844d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x2844dc: 0xa0600003  sb          $zero, 0x3($v1)
    ctx->pc = 0x2844dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x2844e0: 0xa0600004  sb          $zero, 0x4($v1)
    ctx->pc = 0x2844e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x2844e4: 0xa0600005  sb          $zero, 0x5($v1)
    ctx->pc = 0x2844e4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x2844e8: 0xa0600006  sb          $zero, 0x6($v1)
    ctx->pc = 0x2844e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x2844ec: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2844ECu;
    {
        const bool branch_taken_0x2844ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2844F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2844ECu;
        // 0x2844f0: 0x24630007  addiu       $v1, $v1, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2844ec) {
            ctx->pc = 0x2844C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2844c8;
        }
    }
    ctx->pc = 0x2844F4u;
    // 0x2844f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2844f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2844f8: 0x27b300a0  addiu       $s3, $sp, 0xA0
    ctx->pc = 0x2844f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2844fc: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x2844fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_284500:
    // 0x284500: 0x2b18021  addu        $s0, $s5, $s1
    ctx->pc = 0x284500u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x284504: 0xc0a208c  jal         func_288230
    ctx->pc = 0x284504u;
    SET_GPR_U32(ctx, 31, 0x28450Cu);
    ctx->pc = 0x284508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284504u;
    // 0x284508: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x284504u, 0x28450Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28450Cu;
label_28450c:
    // 0x28450c: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x28450cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x284510: 0x3d11821  addu        $v1, $fp, $s1
    ctx->pc = 0x284510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 17)));
    // 0x284514: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x284514u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x284518: 0x5460005f  bnel        $v1, $zero, . + 4 + (0x5F << 2)
    ctx->pc = 0x284518u;
    {
        const bool branch_taken_0x284518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x284518) {
            ctx->pc = 0x28451Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284518u;
            // 0x28451c: 0x92630000  lbu         $v1, 0x0($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x284698u;
            goto label_284698;
        }
    }
    ctx->pc = 0x284520u;
label_284520:
    // 0x284520: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x284520u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284524: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x284524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284528: 0x3c09003c  lui         $t1, 0x3C
    ctx->pc = 0x284528u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)60 << 16));
    // 0x28452c: 0x3c0a003c  lui         $t2, 0x3C
    ctx->pc = 0x28452cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)60 << 16));
    // 0x284530: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x284530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x284534: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x284534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x284538: 0x2529aad0  addiu       $t1, $t1, -0x5530
    ctx->pc = 0x284538u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294945488));
    // 0x28453c: 0x254aaa90  addiu       $t2, $t2, -0x5570
    ctx->pc = 0x28453cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294945424));
    // 0x284540: 0x2463ab10  addiu       $v1, $v1, -0x54F0
    ctx->pc = 0x284540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945552));
    // 0x284544: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x284544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_284548:
    // 0x284548: 0x10e5000b  beq         $a3, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x284548u;
    {
        const bool branch_taken_0x284548 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        ctx->pc = 0x28454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284548u;
        // 0x28454c: 0x92680000  lbu         $t0, 0x0($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284548) {
            ctx->pc = 0x284578u;
            goto label_284578;
        }
    }
    ctx->pc = 0x284550u;
    // 0x284550: 0x10e40003  beq         $a3, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x284550u;
    {
        const bool branch_taken_0x284550 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x284550) {
            ctx->pc = 0x284560u;
            goto label_284560;
        }
    }
    ctx->pc = 0x284558u;
    // 0x284558: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x284558u;
    {
        const bool branch_taken_0x284558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x284558) {
            ctx->pc = 0x284590u;
            goto label_284590;
        }
    }
    ctx->pc = 0x284560u;
label_284560:
    // 0x284560: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x284560u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x284564: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x284564u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x284568: 0x684021  addu        $t0, $v1, $t0
    ctx->pc = 0x284568u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x28456c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x28456Cu;
    {
        const bool branch_taken_0x28456c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28456Cu;
        // 0x284570: 0x8d080000  lw          $t0, 0x0($t0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28456c) {
            ctx->pc = 0x2845A0u;
            goto label_2845a0;
        }
    }
    ctx->pc = 0x284574u;
    // 0x284574: 0x0  nop
    ctx->pc = 0x284574u;
    // NOP
label_284578:
    // 0x284578: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x284578u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x28457c: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x28457cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x284580: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x284580u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x284584: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x284584u;
    {
        const bool branch_taken_0x284584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284584u;
        // 0x284588: 0x8d080000  lw          $t0, 0x0($t0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284584) {
            ctx->pc = 0x2845A0u;
            goto label_2845a0;
        }
    }
    ctx->pc = 0x28458Cu;
    // 0x28458c: 0x0  nop
    ctx->pc = 0x28458cu;
    // NOP
label_284590:
    // 0x284590: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x284590u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x284594: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x284594u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x284598: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x284598u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x28459c: 0x8d080000  lw          $t0, 0x0($t0)
    ctx->pc = 0x28459cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_2845a0:
    // 0x2845a0: 0xacc80000  sw          $t0, 0x0($a2)
    ctx->pc = 0x2845a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 8));
    // 0x2845a4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2845a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2845a8: 0x28e80003  slti        $t0, $a3, 0x3
    ctx->pc = 0x2845a8u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2845ac: 0x1500ffe6  bnez        $t0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x2845ACu;
    {
        const bool branch_taken_0x2845ac = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x2845B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2845ACu;
        // 0x2845b0: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2845ac) {
            ctx->pc = 0x284548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284548;
        }
    }
    ctx->pc = 0x2845B4u;
    // 0x2845b4: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x2845b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2845b8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2845b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2845bc: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2845BCu;
    {
        const bool branch_taken_0x2845bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2845bc) {
            ctx->pc = 0x2845C8u;
            goto label_2845c8;
        }
    }
    ctx->pc = 0x2845C4u;
    // 0x2845c4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2845c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2845c8:
    // 0x2845c8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2845c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2845cc: 0x2a23000b  slti        $v1, $s1, 0xB
    ctx->pc = 0x2845ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2845d0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2845d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2845d4: 0x1460ffca  bnez        $v1, . + 4 + (-0x36 << 2)
    ctx->pc = 0x2845D4u;
    {
        const bool branch_taken_0x2845d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2845D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2845D4u;
        // 0x2845d8: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2845d4) {
            ctx->pc = 0x284500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284500;
        }
    }
    ctx->pc = 0x2845DCu;
    // 0x2845dc: 0x93a300b3  lbu         $v1, 0xB3($sp)
    ctx->pc = 0x2845dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 179)));
    // 0x2845e0: 0x18600025  blez        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x2845E0u;
    {
        const bool branch_taken_0x2845e0 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2845e0) {
            ctx->pc = 0x284678u;
            goto label_284678;
        }
    }
    ctx->pc = 0x2845E8u;
    // 0x2845e8: 0x3c03ffbf  lui         $v1, 0xFFBF
    ctx->pc = 0x2845e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65471 << 16));
    // 0x2845ec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2845ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2845f0: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x2845f0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2845f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2845f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2845f8: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x2845f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2845fc: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x2845fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x284600: 0x3464ffff  ori         $a0, $v1, 0xFFFF
    ctx->pc = 0x284600u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x284604: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x284604u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_284608:
    // 0x284608: 0x2a91821  addu        $v1, $s5, $t1
    ctx->pc = 0x284608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 9)));
    // 0x28460c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x28460cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x284610: 0x1068000b  beq         $v1, $t0, . + 4 + (0xB << 2)
    ctx->pc = 0x284610u;
    {
        const bool branch_taken_0x284610 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x284610) {
            ctx->pc = 0x284640u;
            goto label_284640;
        }
    }
    ctx->pc = 0x284618u;
    // 0x284618: 0x10670009  beq         $v1, $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x284618u;
    {
        const bool branch_taken_0x284618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x284618) {
            ctx->pc = 0x284640u;
            goto label_284640;
        }
    }
    ctx->pc = 0x284620u;
    // 0x284620: 0x10660005  beq         $v1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x284620u;
    {
        const bool branch_taken_0x284620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x284620) {
            ctx->pc = 0x284638u;
            goto label_284638;
        }
    }
    ctx->pc = 0x284628u;
    // 0x284628: 0x10650003  beq         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x284628u;
    {
        const bool branch_taken_0x284628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x284628) {
            ctx->pc = 0x284638u;
            goto label_284638;
        }
    }
    ctx->pc = 0x284630u;
    // 0x284630: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x284630u;
    {
        const bool branch_taken_0x284630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x284630) {
            ctx->pc = 0x284668u;
            goto label_284668;
        }
    }
    ctx->pc = 0x284638u;
label_284638:
    // 0x284638: 0x1280000b  beqz        $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x284638u;
    {
        const bool branch_taken_0x284638 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x284638) {
            ctx->pc = 0x284668u;
            goto label_284668;
        }
    }
    ctx->pc = 0x284640u;
label_284640:
    // 0x284640: 0x8d430000  lw          $v1, 0x0($t2)
    ctx->pc = 0x284640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x284644: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x284644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x284648: 0xad430000  sw          $v1, 0x0($t2)
    ctx->pc = 0x284648u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 3));
    // 0x28464c: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x28464cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x284650: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x284650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x284654: 0xad430004  sw          $v1, 0x4($t2)
    ctx->pc = 0x284654u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 3));
    // 0x284658: 0x8d430008  lw          $v1, 0x8($t2)
    ctx->pc = 0x284658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x28465c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x28465cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x284660: 0xad430008  sw          $v1, 0x8($t2)
    ctx->pc = 0x284660u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 3));
    // 0x284664: 0x0  nop
    ctx->pc = 0x284664u;
    // NOP
label_284668:
    // 0x284668: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x284668u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x28466c: 0x2923000b  slti        $v1, $t1, 0xB
    ctx->pc = 0x28466cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x284670: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x284670u;
    {
        const bool branch_taken_0x284670 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x284674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284670u;
        // 0x284674: 0x254a000c  addiu       $t2, $t2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284670) {
            ctx->pc = 0x284608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284608;
        }
    }
    ctx->pc = 0x284678u;
label_284678:
    // 0x284678: 0x93a500bc  lbu         $a1, 0xBC($sp)
    ctx->pc = 0x284678u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x28467c: 0x1ca0000c  bgtz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x28467Cu;
    {
        const bool branch_taken_0x28467c = (GPR_S64(ctx, 5) > 0);
        if (branch_taken_0x28467c) {
            ctx->pc = 0x2846B0u;
            goto label_2846b0;
        }
    }
    ctx->pc = 0x284684u;
    // 0x284684: 0x93a500b5  lbu         $a1, 0xB5($sp)
    ctx->pc = 0x284684u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 181)));
label_284688:
    // 0x284688: 0x5ca0000f  bgtzl       $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x284688u;
    {
        const bool branch_taken_0x284688 = (GPR_S64(ctx, 5) > 0);
        if (branch_taken_0x284688) {
            ctx->pc = 0x28468Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284688u;
            // 0x28468c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2846C8u;
            goto label_2846c8;
        }
    }
    ctx->pc = 0x284690u;
label_284690:
    // 0x284690: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x284690u;
    {
        const bool branch_taken_0x284690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284690u;
        // 0x284694: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284690) {
            ctx->pc = 0x2846DCu;
            goto label_2846dc;
        }
    }
    ctx->pc = 0x284698u;
label_284698:
    // 0x284698: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x284698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x28469c: 0x908300b0  lbu         $v1, 0xB0($a0)
    ctx->pc = 0x28469cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 176)));
    // 0x2846a0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2846a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2846a4: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x2846A4u;
    {
        const bool branch_taken_0x2846a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2846A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2846A4u;
        // 0x2846a8: 0xa08300b0  sb          $v1, 0xB0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 176), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2846a4) {
            ctx->pc = 0x284520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284520;
        }
    }
    ctx->pc = 0x2846ACu;
    // 0x2846ac: 0x0  nop
    ctx->pc = 0x2846acu;
    // NOP
label_2846b0:
    // 0x2846b0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2846b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2846b4: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x2846b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2846b8: 0xc0a11ec  jal         func_2847B0
    ctx->pc = 0x2846B8u;
    SET_GPR_U32(ctx, 31, 0x2846C0u);
    ctx->pc = 0x2846BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2846B8u;
    // 0x2846bc: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2847B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2847B0u, 0x2846B8u, 0x2846C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2846C0u;
label_2846c0:
    // 0x2846c0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x2846C0u;
    {
        const bool branch_taken_0x2846c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2846C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2846C0u;
        // 0x2846c4: 0x93a500b5  lbu         $a1, 0xB5($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 181)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2846c0) {
            ctx->pc = 0x284688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284688;
        }
    }
    ctx->pc = 0x2846C8u;
label_2846c8:
    // 0x2846c8: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x2846c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2846cc: 0xc0a11c4  jal         func_284710
    ctx->pc = 0x2846CCu;
    SET_GPR_U32(ctx, 31, 0x2846D4u);
    ctx->pc = 0x2846D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2846CCu;
    // 0x2846d0: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284710u, 0x2846CCu, 0x2846D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2846D4u;
label_2846d4:
    // 0x2846d4: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2846D4u;
    {
        const bool branch_taken_0x2846d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2846d4) {
            ctx->pc = 0x284690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284690;
        }
    }
    ctx->pc = 0x2846DCu;
label_2846dc:
    // 0x2846dc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2846dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2846e0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2846e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2846e4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2846e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2846e8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2846e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2846ec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2846ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2846f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2846f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2846f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2846f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2846f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2846f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2846fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2846fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x284700: 0x3e00008  jr          $ra
    ctx->pc = 0x284700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284700u;
        // 0x284704: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284708u;
    // 0x284708: 0x0  nop
    ctx->pc = 0x284708u;
    // NOP
    // 0x28470c: 0x0  nop
    ctx->pc = 0x28470cu;
    // NOP
    ctx->pc = 0x284710u;
}
