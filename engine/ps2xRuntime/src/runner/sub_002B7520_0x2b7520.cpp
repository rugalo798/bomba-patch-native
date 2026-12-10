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

// Function: sub_002B7520
// Address: 0x2b7520 - 0x2b7910
void sub_002B7520_0x2b7520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B7520_0x2b7520");
#endif

    switch (ctx->pc) {
        case 0x2b75d0u: goto label_2b75d0;
        case 0x2b75f8u: goto label_2b75f8;
        case 0x2b76e4u: goto label_2b76e4;
        case 0x2b772cu: goto label_2b772c;
        case 0x2b7750u: goto label_2b7750;
        case 0x2b7838u: goto label_2b7838;
        case 0x2b7898u: goto label_2b7898;
        case 0x2b78a0u: goto label_2b78a0;
        case 0x2b78a4u: goto label_2b78a4;
        case 0x2b78c8u: goto label_2b78c8;
        case 0x2b78e4u: goto label_2b78e4;
        default: break;
    }

    ctx->pc = 0x2b7520u;

    // 0x2b7520: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2b7520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2b7524: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2b7524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2b7528: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2b7528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2b752c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b752cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2b7530: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x2b7530u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7534: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b7534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b7538: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b7538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b753c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b753cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b7540: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2b7540u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7544: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b7544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b7548: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2b7548u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b754c: 0x12c000e5  beqz        $s6, . + 4 + (0xE5 << 2)
    ctx->pc = 0x2B754Cu;
    {
        const bool branch_taken_0x2b754c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B754Cu;
        // 0x2b7550: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b754c) {
            ctx->pc = 0x2B78E4u;
            goto label_2b78e4;
        }
    }
    ctx->pc = 0x2B7554u;
    // 0x2b7554: 0x126000e3  beqz        $s3, . + 4 + (0xE3 << 2)
    ctx->pc = 0x2B7554u;
    {
        const bool branch_taken_0x2b7554 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7554) {
            ctx->pc = 0x2B78E4u;
            goto label_2b78e4;
        }
    }
    ctx->pc = 0x2B755Cu;
    // 0x2b755c: 0x124000e1  beqz        $s2, . + 4 + (0xE1 << 2)
    ctx->pc = 0x2B755Cu;
    {
        const bool branch_taken_0x2b755c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b755c) {
            ctx->pc = 0x2B78E4u;
            goto label_2b78e4;
        }
    }
    ctx->pc = 0x2B7564u;
    // 0x2b7564: 0x92d10000  lbu         $s1, 0x0($s6)
    ctx->pc = 0x2b7564u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x2b7568: 0x2a21000b  slti        $at, $s1, 0xB
    ctx->pc = 0x2b7568u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2b756c: 0x102000dd  beqz        $at, . + 4 + (0xDD << 2)
    ctx->pc = 0x2B756Cu;
    {
        const bool branch_taken_0x2b756c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B756Cu;
        // 0x2b7570: 0x26660014  addiu       $a2, $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b756c) {
            ctx->pc = 0x2B78E4u;
            goto label_2b78e4;
        }
    }
    ctx->pc = 0x2B7574u;
    // 0x2b7574: 0x82470009  lb          $a3, 0x9($s2)
    ctx->pc = 0x2b7574u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x2b7578: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2b7578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b757c: 0x8245000a  lb          $a1, 0xA($s2)
    ctx->pc = 0x2b757cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x2b7580: 0x82440008  lb          $a0, 0x8($s2)
    ctx->pc = 0x2b7580u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2b7584: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x2b7584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2b7588: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2b7588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2b758c: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x2b758cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b7590: 0x12030066  beq         $s0, $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x2B7590u;
    {
        const bool branch_taken_0x2b7590 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b7590) {
            ctx->pc = 0x2B772Cu;
            goto label_2b772c;
        }
    }
    ctx->pc = 0x2B7598u;
    // 0x2b7598: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2b7598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b759c: 0x12030063  beq         $s0, $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x2B759Cu;
    {
        const bool branch_taken_0x2b759c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b759c) {
            ctx->pc = 0x2B772Cu;
            goto label_2b772c;
        }
    }
    ctx->pc = 0x2B75A4u;
    // 0x2b75a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b75a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b75a8: 0x12030009  beq         $s0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B75A8u;
    {
        const bool branch_taken_0x2b75a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b75a8) {
            ctx->pc = 0x2B75D0u;
            goto label_2b75d0;
        }
    }
    ctx->pc = 0x2B75B0u;
    // 0x2b75b0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2b75b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b75b4: 0x12030006  beq         $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B75B4u;
    {
        const bool branch_taken_0x2b75b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b75b4) {
            ctx->pc = 0x2B75D0u;
            goto label_2b75d0;
        }
    }
    ctx->pc = 0x2B75BCu;
    // 0x2b75bc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2b75bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b75c0: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B75C0u;
    {
        const bool branch_taken_0x2b75c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b75c0) {
            ctx->pc = 0x2B75D0u;
            goto label_2b75d0;
        }
    }
    ctx->pc = 0x2B75C8u;
    // 0x2b75c8: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x2B75C8u;
    {
        const bool branch_taken_0x2b75c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B75CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B75C8u;
        // 0x2b75cc: 0x10182a  slt         $v1, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b75c8) {
            ctx->pc = 0x2B788Cu;
            goto label_2b788c;
        }
    }
    ctx->pc = 0x2B75D0u;
label_2b75d0:
    // 0x2b75d0: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x2b75d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2b75d4: 0x1020004e  beqz        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x2B75D4u;
    {
        const bool branch_taken_0x2b75d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B75D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B75D4u;
        // 0x2b75d8: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b75d4) {
            ctx->pc = 0x2B7710u;
            goto label_2b7710;
        }
    }
    ctx->pc = 0x2B75DCu;
    // 0x2b75dc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2b75dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2b75e0: 0x2c610009  sltiu       $at, $v1, 0x9
    ctx->pc = 0x2b75e0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2b75e4: 0x14200038  bnez        $at, . + 4 + (0x38 << 2)
    ctx->pc = 0x2B75E4u;
    {
        const bool branch_taken_0x2b75e4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B75E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B75E4u;
        // 0x2b75e8: 0x260cfff8  addiu       $t4, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b75e4) {
            ctx->pc = 0x2B76C8u;
            goto label_2b76c8;
        }
    }
    ctx->pc = 0x2B75ECu;
    // 0x2b75ec: 0x3c0a0039  lui         $t2, 0x39
    ctx->pc = 0x2b75ecu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)57 << 16));
    // 0x2b75f0: 0xd15821  addu        $t3, $a2, $s1
    ctx->pc = 0x2b75f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x2b75f4: 0x254af088  addiu       $t2, $t2, -0xF78
    ctx->pc = 0x2b75f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294963336));
label_2b75f8:
    // 0x2b75f8: 0x25a30001  addiu       $v1, $t5, 0x1
    ctx->pc = 0x2b75f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x2b75fc: 0x31a500ff  andi        $a1, $t5, 0xFF
    ctx->pc = 0x2b75fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x2b7600: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x2b7600u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2b7604: 0x1451821  addu        $v1, $t2, $a1
    ctx->pc = 0x2b7604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x2b7608: 0x1674021  addu        $t0, $t3, $a3
    ctx->pc = 0x2b7608u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x2b760c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x2b760cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b7610: 0x1651821  addu        $v1, $t3, $a1
    ctx->pc = 0x2b7610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x2b7614: 0x1472821  addu        $a1, $t2, $a3
    ctx->pc = 0x2b7614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x2b7618: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x2b7618u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2b761c: 0x90a90000  lbu         $t1, 0x0($a1)
    ctx->pc = 0x2b761cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b7620: 0x25a50002  addiu       $a1, $t5, 0x2
    ctx->pc = 0x2b7620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
    // 0x2b7624: 0xa1090000  sb          $t1, 0x0($t0)
    ctx->pc = 0x2b7624u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x2b7628: 0x30af00ff  andi        $t7, $a1, 0xFF
    ctx->pc = 0x2b7628u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2b762c: 0x25a80004  addiu       $t0, $t5, 0x4
    ctx->pc = 0x2b762cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x2b7630: 0x25a50003  addiu       $a1, $t5, 0x3
    ctx->pc = 0x2b7630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 3));
    // 0x2b7634: 0x30ae00ff  andi        $t6, $a1, 0xFF
    ctx->pc = 0x2b7634u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2b7638: 0x14e1821  addu        $v1, $t2, $t6
    ctx->pc = 0x2b7638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
    // 0x2b763c: 0x14f2821  addu        $a1, $t2, $t7
    ctx->pc = 0x2b763cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
    // 0x2b7640: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x2b7640u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b7644: 0x90a70000  lbu         $a3, 0x0($a1)
    ctx->pc = 0x2b7644u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b7648: 0x16e1821  addu        $v1, $t3, $t6
    ctx->pc = 0x2b7648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x2b764c: 0x310e00ff  andi        $t6, $t0, 0xFF
    ctx->pc = 0x2b764cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x2b7650: 0x16f2821  addu        $a1, $t3, $t7
    ctx->pc = 0x2b7650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x2b7654: 0x25a80005  addiu       $t0, $t5, 0x5
    ctx->pc = 0x2b7654u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 13), 5));
    // 0x2b7658: 0xa0a70000  sb          $a3, 0x0($a1)
    ctx->pc = 0x2b7658u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x2b765c: 0x310900ff  andi        $t1, $t0, 0xFF
    ctx->pc = 0x2b765cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x2b7660: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x2b7660u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2b7664: 0x14e4021  addu        $t0, $t2, $t6
    ctx->pc = 0x2b7664u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
    // 0x2b7668: 0x16e2821  addu        $a1, $t3, $t6
    ctx->pc = 0x2b7668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x2b766c: 0x91070000  lbu         $a3, 0x0($t0)
    ctx->pc = 0x2b766cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2b7670: 0x1691821  addu        $v1, $t3, $t1
    ctx->pc = 0x2b7670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x2b7674: 0x1494021  addu        $t0, $t2, $t1
    ctx->pc = 0x2b7674u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x2b7678: 0xa0a70000  sb          $a3, 0x0($a1)
    ctx->pc = 0x2b7678u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x2b767c: 0x91040000  lbu         $a0, 0x0($t0)
    ctx->pc = 0x2b767cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2b7680: 0x25a80006  addiu       $t0, $t5, 0x6
    ctx->pc = 0x2b7680u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 13), 6));
    // 0x2b7684: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x2b7684u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2b7688: 0x310f00ff  andi        $t7, $t0, 0xFF
    ctx->pc = 0x2b7688u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x2b768c: 0x25a30008  addiu       $v1, $t5, 0x8
    ctx->pc = 0x2b768cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x2b7690: 0x25a80007  addiu       $t0, $t5, 0x7
    ctx->pc = 0x2b7690u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 13), 7));
    // 0x2b7694: 0x14f4821  addu        $t1, $t2, $t7
    ctx->pc = 0x2b7694u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
    // 0x2b7698: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x2b7698u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x2b769c: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x2b769cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b76a0: 0x1482821  addu        $a1, $t2, $t0
    ctx->pc = 0x2b76a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x2b76a4: 0x306d00ff  andi        $t5, $v1, 0xFF
    ctx->pc = 0x2b76a4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2b76a8: 0x90a70000  lbu         $a3, 0x0($a1)
    ctx->pc = 0x2b76a8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b76ac: 0x1ac182a  slt         $v1, $t5, $t4
    ctx->pc = 0x2b76acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x2b76b0: 0x16f4821  addu        $t1, $t3, $t7
    ctx->pc = 0x2b76b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x2b76b4: 0xa12e0000  sb          $t6, 0x0($t1)
    ctx->pc = 0x2b76b4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x2b76b8: 0x1682821  addu        $a1, $t3, $t0
    ctx->pc = 0x2b76b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 8)));
    // 0x2b76bc: 0x1460ffce  bnez        $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x2B76BCu;
    {
        const bool branch_taken_0x2b76bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B76C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B76BCu;
        // 0x2b76c0: 0xa0a70000  sb          $a3, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b76bc) {
            ctx->pc = 0x2B75F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b75f8;
        }
    }
    ctx->pc = 0x2B76C4u;
    // 0x2b76c4: 0x0  nop
    ctx->pc = 0x2b76c4u;
    // NOP
label_2b76c8:
    // 0x2b76c8: 0x31a900ff  andi        $t1, $t5, 0xFF
    ctx->pc = 0x2b76c8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x2b76cc: 0x130082a  slt         $at, $t1, $s0
    ctx->pc = 0x2b76ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2b76d0: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x2B76D0u;
    {
        const bool branch_taken_0x2b76d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b76d0) {
            ctx->pc = 0x2B7710u;
            goto label_2b7710;
        }
    }
    ctx->pc = 0x2B76D8u;
    // 0x2b76d8: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x2b76d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x2b76dc: 0xd14021  addu        $t0, $a2, $s1
    ctx->pc = 0x2b76dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x2b76e0: 0x24e7f088  addiu       $a3, $a3, -0xF78
    ctx->pc = 0x2b76e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963336));
label_2b76e4:
    // 0x2b76e4: 0x31a300ff  andi        $v1, $t5, 0xFF
    ctx->pc = 0x2b76e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x2b76e8: 0x1092021  addu        $a0, $t0, $t1
    ctx->pc = 0x2b76e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x2b76ec: 0xe32821  addu        $a1, $a3, $v1
    ctx->pc = 0x2b76ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x2b76f0: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x2b76f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b76f4: 0x25a30001  addiu       $v1, $t5, 0x1
    ctx->pc = 0x2b76f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x2b76f8: 0x306d00ff  andi        $t5, $v1, 0xFF
    ctx->pc = 0x2b76f8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2b76fc: 0x1b0182a  slt         $v1, $t5, $s0
    ctx->pc = 0x2b76fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2b7700: 0x1a0482d  daddu       $t1, $t5, $zero
    ctx->pc = 0x2b7700u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7704: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2B7704u;
    {
        const bool branch_taken_0x2b7704 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7704u;
        // 0x2b7708: 0xa0850000  sb          $a1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7704) {
            ctx->pc = 0x2B76E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b76e4;
        }
    }
    ctx->pc = 0x2B770Cu;
    // 0x2b770c: 0x0  nop
    ctx->pc = 0x2b770cu;
    // NOP
label_2b7710:
    // 0x2b7710: 0x82430008  lb          $v1, 0x8($s2)
    ctx->pc = 0x2b7710u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2b7714: 0x1060005c  beqz        $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x2B7714u;
    {
        const bool branch_taken_0x2b7714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7714) {
            ctx->pc = 0x2B7888u;
            goto label_2b7888;
        }
    }
    ctx->pc = 0x2B771Cu;
    // 0x2b771c: 0x2261821  addu        $v1, $s1, $a2
    ctx->pc = 0x2b771cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x2b7720: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2b7720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b7724: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x2B7724u;
    {
        const bool branch_taken_0x2b7724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7724u;
        // 0x2b7728: 0xa0640001  sb          $a0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7724) {
            ctx->pc = 0x2B7888u;
            goto label_2b7888;
        }
    }
    ctx->pc = 0x2B772Cu;
label_2b772c:
    // 0x2b772c: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x2b772cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2b7730: 0x1020004b  beqz        $at, . + 4 + (0x4B << 2)
    ctx->pc = 0x2B7730u;
    {
        const bool branch_taken_0x2b7730 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7730u;
        // 0x2b7734: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7730) {
            ctx->pc = 0x2B7860u;
            goto label_2b7860;
        }
    }
    ctx->pc = 0x2B7738u;
    // 0x2b7738: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2b7738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2b773c: 0x2c610009  sltiu       $at, $v1, 0x9
    ctx->pc = 0x2b773cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2b7740: 0x14200037  bnez        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x2B7740u;
    {
        const bool branch_taken_0x2b7740 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7740u;
        // 0x2b7744: 0x2605fff8  addiu       $a1, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7740) {
            ctx->pc = 0x2B7820u;
            goto label_2b7820;
        }
    }
    ctx->pc = 0x2B7748u;
    // 0x2b7748: 0xd12021  addu        $a0, $a2, $s1
    ctx->pc = 0x2b7748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x2b774c: 0x278381f8  addiu       $v1, $gp, -0x7E08
    ctx->pc = 0x2b774cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935032));
label_2b7750:
    // 0x2b7750: 0x24e80001  addiu       $t0, $a3, 0x1
    ctx->pc = 0x2b7750u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2b7754: 0x30ea00ff  andi        $t2, $a3, 0xFF
    ctx->pc = 0x2b7754u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2b7758: 0x310b00ff  andi        $t3, $t0, 0xFF
    ctx->pc = 0x2b7758u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x2b775c: 0x6a4021  addu        $t0, $v1, $t2
    ctx->pc = 0x2b775cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x2b7760: 0x8b6021  addu        $t4, $a0, $t3
    ctx->pc = 0x2b7760u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x2b7764: 0x91090000  lbu         $t1, 0x0($t0)
    ctx->pc = 0x2b7764u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2b7768: 0x8a4021  addu        $t0, $a0, $t2
    ctx->pc = 0x2b7768u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x2b776c: 0x6b5021  addu        $t2, $v1, $t3
    ctx->pc = 0x2b776cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x2b7770: 0xa1090000  sb          $t1, 0x0($t0)
    ctx->pc = 0x2b7770u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x2b7774: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x2b7774u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2b7778: 0x24ea0002  addiu       $t2, $a3, 0x2
    ctx->pc = 0x2b7778u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x2b777c: 0xa18d0000  sb          $t5, 0x0($t4)
    ctx->pc = 0x2b777cu;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x2b7780: 0x314f00ff  andi        $t7, $t2, 0xFF
    ctx->pc = 0x2b7780u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x2b7784: 0x24ec0004  addiu       $t4, $a3, 0x4
    ctx->pc = 0x2b7784u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x2b7788: 0x24ea0003  addiu       $t2, $a3, 0x3
    ctx->pc = 0x2b7788u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 3));
    // 0x2b778c: 0x314e00ff  andi        $t6, $t2, 0xFF
    ctx->pc = 0x2b778cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x2b7790: 0x6f5021  addu        $t2, $v1, $t7
    ctx->pc = 0x2b7790u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x2b7794: 0x6e4021  addu        $t0, $v1, $t6
    ctx->pc = 0x2b7794u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 14)));
    // 0x2b7798: 0x914b0000  lbu         $t3, 0x0($t2)
    ctx->pc = 0x2b7798u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2b779c: 0x91090000  lbu         $t1, 0x0($t0)
    ctx->pc = 0x2b779cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2b77a0: 0x8f5021  addu        $t2, $a0, $t7
    ctx->pc = 0x2b77a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x2b77a4: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x2b77a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x2b77a8: 0x8e4021  addu        $t0, $a0, $t6
    ctx->pc = 0x2b77a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x2b77ac: 0x6f6821  addu        $t5, $v1, $t7
    ctx->pc = 0x2b77acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x2b77b0: 0x24ec0005  addiu       $t4, $a3, 0x5
    ctx->pc = 0x2b77b0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), 5));
    // 0x2b77b4: 0xa14b0000  sb          $t3, 0x0($t2)
    ctx->pc = 0x2b77b4u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x2b77b8: 0x318e00ff  andi        $t6, $t4, 0xFF
    ctx->pc = 0x2b77b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x2b77bc: 0xa1090000  sb          $t1, 0x0($t0)
    ctx->pc = 0x2b77bcu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x2b77c0: 0x6e5821  addu        $t3, $v1, $t6
    ctx->pc = 0x2b77c0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 14)));
    // 0x2b77c4: 0x91ad0000  lbu         $t5, 0x0($t5)
    ctx->pc = 0x2b77c4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2b77c8: 0x8f6021  addu        $t4, $a0, $t7
    ctx->pc = 0x2b77c8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x2b77cc: 0x24e80006  addiu       $t0, $a3, 0x6
    ctx->pc = 0x2b77ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 6));
    // 0x2b77d0: 0x8e5021  addu        $t2, $a0, $t6
    ctx->pc = 0x2b77d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x2b77d4: 0x310f00ff  andi        $t7, $t0, 0xFF
    ctx->pc = 0x2b77d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x2b77d8: 0x916b0000  lbu         $t3, 0x0($t3)
    ctx->pc = 0x2b77d8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2b77dc: 0x24e80007  addiu       $t0, $a3, 0x7
    ctx->pc = 0x2b77dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 7));
    // 0x2b77e0: 0x310e00ff  andi        $t6, $t0, 0xFF
    ctx->pc = 0x2b77e0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x2b77e4: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x2b77e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x2b77e8: 0x6f4021  addu        $t0, $v1, $t7
    ctx->pc = 0x2b77e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x2b77ec: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x2b77ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2b77f0: 0xa18d0000  sb          $t5, 0x0($t4)
    ctx->pc = 0x2b77f0u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x2b77f4: 0x91090000  lbu         $t1, 0x0($t0)
    ctx->pc = 0x2b77f4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2b77f8: 0x6e6021  addu        $t4, $v1, $t6
    ctx->pc = 0x2b77f8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 14)));
    // 0x2b77fc: 0x918d0000  lbu         $t5, 0x0($t4)
    ctx->pc = 0x2b77fcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2b7800: 0xa14b0000  sb          $t3, 0x0($t2)
    ctx->pc = 0x2b7800u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x2b7804: 0xe5502a  slt         $t2, $a3, $a1
    ctx->pc = 0x2b7804u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2b7808: 0x8f4021  addu        $t0, $a0, $t7
    ctx->pc = 0x2b7808u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x2b780c: 0x8e6021  addu        $t4, $a0, $t6
    ctx->pc = 0x2b780cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x2b7810: 0xa1090000  sb          $t1, 0x0($t0)
    ctx->pc = 0x2b7810u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x2b7814: 0x1540ffce  bnez        $t2, . + 4 + (-0x32 << 2)
    ctx->pc = 0x2B7814u;
    {
        const bool branch_taken_0x2b7814 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7814u;
        // 0x2b7818: 0xa18d0000  sb          $t5, 0x0($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7814) {
            ctx->pc = 0x2B7750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b7750;
        }
    }
    ctx->pc = 0x2B781Cu;
    // 0x2b781c: 0x0  nop
    ctx->pc = 0x2b781cu;
    // NOP
label_2b7820:
    // 0x2b7820: 0x30ea00ff  andi        $t2, $a3, 0xFF
    ctx->pc = 0x2b7820u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2b7824: 0x150082a  slt         $at, $t2, $s0
    ctx->pc = 0x2b7824u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2b7828: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x2B7828u;
    {
        const bool branch_taken_0x2b7828 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7828) {
            ctx->pc = 0x2B7860u;
            goto label_2b7860;
        }
    }
    ctx->pc = 0x2B7830u;
    // 0x2b7830: 0xd14821  addu        $t1, $a2, $s1
    ctx->pc = 0x2b7830u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x2b7834: 0x278881f8  addiu       $t0, $gp, -0x7E08
    ctx->pc = 0x2b7834u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935032));
label_2b7838:
    // 0x2b7838: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x2b7838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2b783c: 0x12a2021  addu        $a0, $t1, $t2
    ctx->pc = 0x2b783cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x2b7840: 0x1032821  addu        $a1, $t0, $v1
    ctx->pc = 0x2b7840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x2b7844: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x2b7844u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b7848: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x2b7848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2b784c: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x2b784cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2b7850: 0xf0182a  slt         $v1, $a3, $s0
    ctx->pc = 0x2b7850u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2b7854: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x2b7854u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7858: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2B7858u;
    {
        const bool branch_taken_0x2b7858 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7858u;
        // 0x2b785c: 0xa0850000  sb          $a1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7858) {
            ctx->pc = 0x2B7838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b7838;
        }
    }
    ctx->pc = 0x2B7860u;
label_2b7860:
    // 0x2b7860: 0x82430008  lb          $v1, 0x8($s2)
    ctx->pc = 0x2b7860u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2b7864: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B7864u;
    {
        const bool branch_taken_0x2b7864 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7864) {
            ctx->pc = 0x2B7888u;
            goto label_2b7888;
        }
    }
    ctx->pc = 0x2B786Cu;
    // 0x2b786c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2b786cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2b7870: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2b7870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b7874: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x2b7874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2b7878: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x2b7878u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2b787c: 0x2261821  addu        $v1, $s1, $a2
    ctx->pc = 0x2b787cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x2b7880: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2b7880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b7884: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x2b7884u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
label_2b7888:
    // 0x2b7888: 0x10182a  slt         $v1, $zero, $s0
    ctx->pc = 0x2b7888u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2b788c:
    // 0x2b788c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B788Cu;
    {
        const bool branch_taken_0x2b788c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B788Cu;
        // 0x2b7890: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b788c) {
            ctx->pc = 0x2B78A0u;
            goto label_2b78a0;
        }
    }
    ctx->pc = 0x2B7894u;
    // 0x2b7894: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x2b7894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_2b7898:
    // 0x2b7898: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2B7898u;
    {
        const bool branch_taken_0x2b7898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7898u;
        // 0x2b789c: 0xa2c30000  sb          $v1, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7898) {
            ctx->pc = 0x2B78E4u;
            goto label_2b78e4;
        }
    }
    ctx->pc = 0x2B78A0u;
label_2b78a0:
    // 0x2b78a0: 0x271a021  addu        $s4, $s3, $s1
    ctx->pc = 0x2b78a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_2b78a4:
    // 0x2b78a4: 0x32a200ff  andi        $v0, $s5, 0xFF
    ctx->pc = 0x2b78a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x2b78a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b78a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b78ac: 0x2821821  addu        $v1, $s4, $v0
    ctx->pc = 0x2b78acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2b78b0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2b78b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b78b4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2b78b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2b78b8: 0xa060001f  sb          $zero, 0x1F($v1)
    ctx->pc = 0x2b78b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b78bc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2b78bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b78c0: 0xc0ade44  jal         func_2B7910
    ctx->pc = 0x2B78C0u;
    SET_GPR_U32(ctx, 31, 0x2B78C8u);
    ctx->pc = 0x2B78C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B78C0u;
    // 0x2b78c4: 0xa060002a  sb          $zero, 0x2A($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 42), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7910u, 0x2B78C0u, 0x2B78C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B78C8u;
label_2b78c8:
    // 0x2b78c8: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x2b78c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2b78cc: 0x307500ff  andi        $s5, $v1, 0xFF
    ctx->pc = 0x2b78ccu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2b78d0: 0x2b0182a  slt         $v1, $s5, $s0
    ctx->pc = 0x2b78d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2b78d4: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x2B78D4u;
    {
        const bool branch_taken_0x2b78d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b78d4) {
            ctx->pc = 0x2B78A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b78a4;
        }
    }
    ctx->pc = 0x2B78DCu;
    // 0x2b78dc: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2B78DCu;
    {
        const bool branch_taken_0x2b78dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B78E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B78DCu;
        // 0x2b78e0: 0x2301821  addu        $v1, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b78dc) {
            ctx->pc = 0x2B7898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b7898;
        }
    }
    ctx->pc = 0x2B78E4u;
label_2b78e4:
    // 0x2b78e4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2b78e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b78e8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2b78e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b78ec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b78ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b78f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b78f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b78f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b78f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b78f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b78f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b78fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b78fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b7900: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b7900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b7904: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7904u;
        // 0x2b7908: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B790Cu;
    // 0x2b790c: 0x0  nop
    ctx->pc = 0x2b790cu;
    // NOP
    ctx->pc = 0x2b7910u;
}
