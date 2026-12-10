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

// Function: sub_00134870
// Address: 0x134870 - 0x134c00
void sub_00134870_0x134870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00134870_0x134870");
#endif

    switch (ctx->pc) {
        case 0x1348a0u: goto label_1348a0;
        case 0x1349e0u: goto label_1349e0;
        case 0x134a28u: goto label_134a28;
        case 0x134a68u: goto label_134a68;
        case 0x134aa4u: goto label_134aa4;
        case 0x134ab8u: goto label_134ab8;
        case 0x134a50u: goto label_134a50;
        default: break;
    }

    ctx->pc = 0x134870u;

    // 0x134870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x134870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x134874: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x134874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x134878: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x134878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13487c: 0x3c08003e  lui         $t0, 0x3E
    ctx->pc = 0x13487cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)62 << 16));
    // 0x134880: 0x3c18003e  lui         $t8, 0x3E
    ctx->pc = 0x134880u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)62 << 16));
    // 0x134884: 0x3c0f003e  lui         $t7, 0x3E
    ctx->pc = 0x134884u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)62 << 16));
    // 0x134888: 0x3c0e003e  lui         $t6, 0x3E
    ctx->pc = 0x134888u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)62 << 16));
    // 0x13488c: 0x3c0d003e  lui         $t5, 0x3E
    ctx->pc = 0x13488cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)62 << 16));
    // 0x134890: 0x3c0c003e  lui         $t4, 0x3E
    ctx->pc = 0x134890u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)62 << 16));
    // 0x134894: 0x3c0b003e  lui         $t3, 0x3E
    ctx->pc = 0x134894u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)62 << 16));
    // 0x134898: 0x3c0a003e  lui         $t2, 0x3E
    ctx->pc = 0x134898u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)62 << 16));
    // 0x13489c: 0x3c09003e  lui         $t1, 0x3E
    ctx->pc = 0x13489cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)62 << 16));
label_1348a0:
    // 0x1348a0: 0x9087000c  lbu         $a3, 0xC($a0)
    ctx->pc = 0x1348a0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1348a4: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x1348a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1348a8: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x1348a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1348ac: 0x651804  sllv        $v1, $a1, $v1
    ctx->pc = 0x1348acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 3) & 0x1F));
    // 0x1348b0: 0xc3001a  div         $zero, $a2, $v1
    ctx->pc = 0x1348b0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1348b4: 0x1810  mfhi        $v1
    ctx->pc = 0x1348b4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1348b8: 0x1460002b  bnez        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1348B8u;
    {
        const bool branch_taken_0x1348b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1348b8) {
            ctx->pc = 0x134968u;
            goto label_134968;
        }
    }
    ctx->pc = 0x1348C0u;
    // 0x1348c0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1348c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1348c4: 0x10600056  beqz        $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x1348C4u;
    {
        const bool branch_taken_0x1348c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1348c4) {
            ctx->pc = 0x134A20u;
            goto label_134a20;
        }
    }
    ctx->pc = 0x1348CCu;
    // 0x1348cc: 0x9070000d  lbu         $s0, 0xD($v1)
    ctx->pc = 0x1348ccu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x1348d0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1348D0u;
    {
        const bool branch_taken_0x1348d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1348d0) {
            ctx->pc = 0x1348E8u;
            goto label_1348e8;
        }
    }
    ctx->pc = 0x1348D8u;
    // 0x1348d8: 0x9070000e  lbu         $s0, 0xE($v1)
    ctx->pc = 0x1348d8u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x1348dc: 0x12000056  beqz        $s0, . + 4 + (0x56 << 2)
    ctx->pc = 0x1348DCu;
    {
        const bool branch_taken_0x1348dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1348dc) {
            ctx->pc = 0x134A38u;
            goto label_134a38;
        }
    }
    ctx->pc = 0x1348E4u;
    // 0x1348e4: 0x0  nop
    ctx->pc = 0x1348e4u;
    // NOP
label_1348e8:
    // 0x1348e8: 0x9070000c  lbu         $s0, 0xC($v1)
    ctx->pc = 0x1348e8u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1348ec: 0x14f00052  bne         $a3, $s0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1348ECu;
    {
        const bool branch_taken_0x1348ec = (GPR_U64(ctx, 7) != GPR_U64(ctx, 16));
        if (branch_taken_0x1348ec) {
            ctx->pc = 0x134A38u;
            goto label_134a38;
        }
    }
    ctx->pc = 0x1348F4u;
    // 0x1348f4: 0x8c700008  lw          $s0, 0x8($v1)
    ctx->pc = 0x1348f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1348f8: 0xe53804  sllv        $a3, $a1, $a3
    ctx->pc = 0x1348f8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 7) & 0x1F));
    // 0x1348fc: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x1348fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x134900: 0x1606004d  bne         $s0, $a2, . + 4 + (0x4D << 2)
    ctx->pc = 0x134900u;
    {
        const bool branch_taken_0x134900 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 6));
        if (branch_taken_0x134900) {
            ctx->pc = 0x134A38u;
            goto label_134a38;
        }
    }
    ctx->pc = 0x134908u;
    // 0x134908: 0x9086000c  lbu         $a2, 0xC($a0)
    ctx->pc = 0x134908u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x13490c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x13490cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x134910: 0xa086000c  sb          $a2, 0xC($a0)
    ctx->pc = 0x134910u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x134914: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x134914u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x134918: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x134918u;
    {
        const bool branch_taken_0x134918 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x134918) {
            ctx->pc = 0x134928u;
            goto label_134928;
        }
    }
    ctx->pc = 0x134920u;
    // 0x134920: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x134920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x134924: 0xace60004  sw          $a2, 0x4($a3)
    ctx->pc = 0x134924u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 6));
label_134928:
    // 0x134928: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x134928u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x13492c: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x13492Cu;
    {
        const bool branch_taken_0x13492c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x13492c) {
            ctx->pc = 0x134940u;
            goto label_134940;
        }
    }
    ctx->pc = 0x134934u;
    // 0x134934: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x134934u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x134938: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x134938u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
    // 0x13493c: 0x0  nop
    ctx->pc = 0x13493cu;
    // NOP
label_134940:
    // 0x134940: 0xa060000d  sb          $zero, 0xD($v1)
    ctx->pc = 0x134940u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x134944: 0xa060000e  sb          $zero, 0xE($v1)
    ctx->pc = 0x134944u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x134948: 0x8f06c294  lw          $a2, -0x3D6C($t8)
    ctx->pc = 0x134948u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4294951572)));
    // 0x13494c: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x13494cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x134950: 0xade3c294  sw          $v1, -0x3D6C($t7)
    ctx->pc = 0x134950u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294951572), GPR_U32(ctx, 3));
    // 0x134954: 0x8dc3c298  lw          $v1, -0x3D68($t6)
    ctx->pc = 0x134954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294951576)));
    // 0x134958: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x134958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x13495c: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x13495Cu;
    {
        const bool branch_taken_0x13495c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13495Cu;
        // 0x134960: 0xada3c298  sw          $v1, -0x3D68($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 4294951576), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13495c) {
            ctx->pc = 0x1348A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1348a0;
        }
    }
    ctx->pc = 0x134964u;
    // 0x134964: 0x0  nop
    ctx->pc = 0x134964u;
    // NOP
label_134968:
    // 0x134968: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x134968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13496c: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x13496Cu;
    {
        const bool branch_taken_0x13496c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13496c) {
            ctx->pc = 0x134A38u;
            goto label_134a38;
        }
    }
    ctx->pc = 0x134974u;
    // 0x134974: 0x9070000d  lbu         $s0, 0xD($v1)
    ctx->pc = 0x134974u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x134978: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x134978u;
    {
        const bool branch_taken_0x134978 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x134978) {
            ctx->pc = 0x134990u;
            goto label_134990;
        }
    }
    ctx->pc = 0x134980u;
    // 0x134980: 0x9070000e  lbu         $s0, 0xE($v1)
    ctx->pc = 0x134980u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x134984: 0x1200002c  beqz        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x134984u;
    {
        const bool branch_taken_0x134984 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x134984) {
            ctx->pc = 0x134A38u;
            goto label_134a38;
        }
    }
    ctx->pc = 0x13498Cu;
    // 0x13498c: 0x0  nop
    ctx->pc = 0x13498cu;
    // NOP
label_134990:
    // 0x134990: 0x9070000c  lbu         $s0, 0xC($v1)
    ctx->pc = 0x134990u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x134994: 0x16070028  bne         $s0, $a3, . + 4 + (0x28 << 2)
    ctx->pc = 0x134994u;
    {
        const bool branch_taken_0x134994 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 7));
        if (branch_taken_0x134994) {
            ctx->pc = 0x134A38u;
            goto label_134a38;
        }
    }
    ctx->pc = 0x13499Cu;
    // 0x13499c: 0x8c790008  lw          $t9, 0x8($v1)
    ctx->pc = 0x13499cu;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1349a0: 0x2058004  sllv        $s0, $a1, $s0
    ctx->pc = 0x1349a0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 16) & 0x1F));
    // 0x1349a4: 0x330c821  addu        $t9, $t9, $s0
    ctx->pc = 0x1349a4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 16)));
    // 0x1349a8: 0x14d90023  bne         $a2, $t9, . + 4 + (0x23 << 2)
    ctx->pc = 0x1349A8u;
    {
        const bool branch_taken_0x1349a8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 25));
        if (branch_taken_0x1349a8) {
            ctx->pc = 0x134A38u;
            goto label_134a38;
        }
    }
    ctx->pc = 0x1349B0u;
    // 0x1349b0: 0xe53004  sllv        $a2, $a1, $a3
    ctx->pc = 0x1349b0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 7) & 0x1F));
    // 0x1349b4: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x1349b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1349b8: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x1349b8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1349bc: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x1349bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
    // 0x1349c0: 0x9086000c  lbu         $a2, 0xC($a0)
    ctx->pc = 0x1349c0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1349c4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1349c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1349c8: 0xa086000c  sb          $a2, 0xC($a0)
    ctx->pc = 0x1349c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x1349cc: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x1349ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1349d0: 0x10e00015  beqz        $a3, . + 4 + (0x15 << 2)
    ctx->pc = 0x1349D0u;
    {
        const bool branch_taken_0x1349d0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1349d0) {
            ctx->pc = 0x134A28u;
            goto label_134a28;
        }
    }
    ctx->pc = 0x1349D8u;
    // 0x1349d8: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x1349d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1349dc: 0xace60004  sw          $a2, 0x4($a3)
    ctx->pc = 0x1349dcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 6));
label_1349e0:
    // 0x1349e0: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x1349e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1349e4: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1349E4u;
    {
        const bool branch_taken_0x1349e4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1349e4) {
            ctx->pc = 0x1349F8u;
            goto label_1349f8;
        }
    }
    ctx->pc = 0x1349ECu;
    // 0x1349ec: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1349ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1349f0: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x1349f0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
    // 0x1349f4: 0x0  nop
    ctx->pc = 0x1349f4u;
    // NOP
label_1349f8:
    // 0x1349f8: 0xa060000d  sb          $zero, 0xD($v1)
    ctx->pc = 0x1349f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x1349fc: 0xa060000e  sb          $zero, 0xE($v1)
    ctx->pc = 0x1349fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x134a00: 0x8d86c294  lw          $a2, -0x3D6C($t4)
    ctx->pc = 0x134a00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294951572)));
    // 0x134a04: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x134a04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x134a08: 0xad63c294  sw          $v1, -0x3D6C($t3)
    ctx->pc = 0x134a08u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4294951572), GPR_U32(ctx, 3));
    // 0x134a0c: 0x8d43c298  lw          $v1, -0x3D68($t2)
    ctx->pc = 0x134a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294951576)));
    // 0x134a10: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x134a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x134a14: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x134A14u;
    {
        const bool branch_taken_0x134a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134A14u;
        // 0x134a18: 0xad23c298  sw          $v1, -0x3D68($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 4294951576), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134a14) {
            ctx->pc = 0x1348A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1348a0;
        }
    }
    ctx->pc = 0x134A1Cu;
    // 0x134a1c: 0x0  nop
    ctx->pc = 0x134a1cu;
    // NOP
label_134a20:
    // 0x134a20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x134A20u;
    {
        const bool branch_taken_0x134a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134a20) {
            ctx->pc = 0x134A38u;
            goto label_134a38;
        }
    }
    ctx->pc = 0x134A28u;
label_134a28:
    // 0x134a28: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x134a28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x134a2c: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x134A2Cu;
    {
        const bool branch_taken_0x134a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134A2Cu;
        // 0x134a30: 0xad06c290  sw          $a2, -0x3D70($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 4294951568), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134a2c) {
            ctx->pc = 0x1349E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1349e0;
        }
    }
    ctx->pc = 0x134A34u;
    // 0x134a34: 0x0  nop
    ctx->pc = 0x134a34u;
    // NOP
label_134a38:
    // 0x134a38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x134a38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x134a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x134A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134A3Cu;
        // 0x134a40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134A44u;
    // 0x134a44: 0x0  nop
    ctx->pc = 0x134a44u;
    // NOP
    // 0x134a48: 0x0  nop
    ctx->pc = 0x134a48u;
    // NOP
    // 0x134a4c: 0x0  nop
    ctx->pc = 0x134a4cu;
    // NOP
label_134a50:
    // 0x134a50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x134a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x134a54: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x134a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x134a58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x134a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x134a5c: 0x8c64c290  lw          $a0, -0x3D70($v1)
    ctx->pc = 0x134a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DC290u));
    // 0x134a60: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x134A60u;
    {
        const bool branch_taken_0x134a60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x134a60) {
            ctx->pc = 0x134A90u;
            goto label_134a90;
        }
    }
    ctx->pc = 0x134A68u;
label_134a68:
    // 0x134a68: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x134a68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x134a6c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x134A6Cu;
    {
        const bool branch_taken_0x134a6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x134a6c) {
            ctx->pc = 0x134A80u;
            goto label_134a80;
        }
    }
    ctx->pc = 0x134A74u;
    // 0x134a74: 0x9083000e  lbu         $v1, 0xE($a0)
    ctx->pc = 0x134a74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x134a78: 0x1060005b  beqz        $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x134A78u;
    {
        const bool branch_taken_0x134a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x134a78) {
            ctx->pc = 0x134BE8u;
            goto label_134be8;
        }
    }
    ctx->pc = 0x134A80u;
label_134a80:
    // 0x134a80: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x134a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x134a84: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x134A84u;
    {
        const bool branch_taken_0x134a84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x134a84) {
            ctx->pc = 0x134A68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134a68;
        }
    }
    ctx->pc = 0x134A8Cu;
    // 0x134a8c: 0x0  nop
    ctx->pc = 0x134a8cu;
    // NOP
label_134a90:
    // 0x134a90: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x134a90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x134a94: 0x2484be90  addiu       $a0, $a0, -0x4170
    ctx->pc = 0x134a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950544));
    // 0x134a98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x134a98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134a9c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x134A9Cu;
    SET_GPR_U32(ctx, 31, 0x134AA4u);
    ctx->pc = 0x134AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134A9Cu;
    // 0x134aa0: 0x24060410  addiu       $a2, $zero, 0x410 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x134A9Cu, 0x134AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134AA4u;
label_134aa4:
    // 0x134aa4: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x134aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x134aa8: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x134aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x134aac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x134aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x134ab0: 0x2484bea0  addiu       $a0, $a0, -0x4160
    ctx->pc = 0x134ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950560));
    // 0x134ab4: 0x2463be90  addiu       $v1, $v1, -0x4170
    ctx->pc = 0x134ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950544));
label_134ab8:
    // 0x134ab8: 0x24a70001  addiu       $a3, $a1, 0x1
    ctx->pc = 0x134ab8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x134abc: 0x24a60002  addiu       $a2, $a1, 0x2
    ctx->pc = 0x134abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x134ac0: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x134ac0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x134ac4: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x134ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x134ac8: 0x674021  addu        $t0, $v1, $a3
    ctx->pc = 0x134ac8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x134acc: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x134accu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x134ad0: 0xac880004  sw          $t0, 0x4($a0)
    ctx->pc = 0x134ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 8));
    // 0x134ad4: 0x24a60003  addiu       $a2, $a1, 0x3
    ctx->pc = 0x134ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x134ad8: 0xac870014  sw          $a3, 0x14($a0)
    ctx->pc = 0x134ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 7));
    // 0x134adc: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x134adcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x134ae0: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x134ae0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x134ae4: 0x24a60004  addiu       $a2, $a1, 0x4
    ctx->pc = 0x134ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x134ae8: 0xac870024  sw          $a3, 0x24($a0)
    ctx->pc = 0x134ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 7));
    // 0x134aec: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x134aecu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x134af0: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x134af0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x134af4: 0x24a60005  addiu       $a2, $a1, 0x5
    ctx->pc = 0x134af4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x134af8: 0xac870034  sw          $a3, 0x34($a0)
    ctx->pc = 0x134af8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 7));
    // 0x134afc: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x134afcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x134b00: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x134b00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x134b04: 0x24a60006  addiu       $a2, $a1, 0x6
    ctx->pc = 0x134b04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x134b08: 0xac870044  sw          $a3, 0x44($a0)
    ctx->pc = 0x134b08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 7));
    // 0x134b0c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x134b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x134b10: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x134b10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x134b14: 0x24a60007  addiu       $a2, $a1, 0x7
    ctx->pc = 0x134b14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x134b18: 0xac870054  sw          $a3, 0x54($a0)
    ctx->pc = 0x134b18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 7));
    // 0x134b1c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x134b1cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x134b20: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x134b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x134b24: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x134b24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x134b28: 0x54100  sll         $t0, $a1, 4
    ctx->pc = 0x134b28u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x134b2c: 0xac860064  sw          $a2, 0x64($a0)
    ctx->pc = 0x134b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 100), GPR_U32(ctx, 6));
    // 0x134b30: 0x683821  addu        $a3, $v1, $t0
    ctx->pc = 0x134b30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x134b34: 0xac870074  sw          $a3, 0x74($a0)
    ctx->pc = 0x134b34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 116), GPR_U32(ctx, 7));
    // 0x134b38: 0x28a60037  slti        $a2, $a1, 0x37
    ctx->pc = 0x134b38u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x134b3c: 0x14c0ffde  bnez        $a2, . + 4 + (-0x22 << 2)
    ctx->pc = 0x134B3Cu;
    {
        const bool branch_taken_0x134b3c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x134B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134B3Cu;
        // 0x134b40: 0x24840080  addiu       $a0, $a0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134b3c) {
            ctx->pc = 0x134AB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134ab8;
        }
    }
    ctx->pc = 0x134B44u;
    // 0x134b44: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x134b44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x134b48: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x134b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x134b4c: 0x24c6be94  addiu       $a2, $a2, -0x416C
    ctx->pc = 0x134b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950548));
    // 0x134b50: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x134b50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x134b54: 0xc83821  addu        $a3, $a2, $t0
    ctx->pc = 0x134b54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x134b58: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x134b58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x134b5c: 0x24a40002  addiu       $a0, $a1, 0x2
    ctx->pc = 0x134b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x134b60: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x134b60u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
    // 0x134b64: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x134b64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x134b68: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x134b68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x134b6c: 0x24a40003  addiu       $a0, $a1, 0x3
    ctx->pc = 0x134b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x134b70: 0xace60010  sw          $a2, 0x10($a3)
    ctx->pc = 0x134b70u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 6));
    // 0x134b74: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x134b74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x134b78: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x134b78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x134b7c: 0x24a40004  addiu       $a0, $a1, 0x4
    ctx->pc = 0x134b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x134b80: 0xace60020  sw          $a2, 0x20($a3)
    ctx->pc = 0x134b80u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 6));
    // 0x134b84: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x134b84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x134b88: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x134b88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x134b8c: 0x24a40005  addiu       $a0, $a1, 0x5
    ctx->pc = 0x134b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x134b90: 0xace60030  sw          $a2, 0x30($a3)
    ctx->pc = 0x134b90u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 48), GPR_U32(ctx, 6));
    // 0x134b94: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x134b94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x134b98: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x134b98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x134b9c: 0x24a40006  addiu       $a0, $a1, 0x6
    ctx->pc = 0x134b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x134ba0: 0xace60040  sw          $a2, 0x40($a3)
    ctx->pc = 0x134ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 64), GPR_U32(ctx, 6));
    // 0x134ba4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x134ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x134ba8: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x134ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x134bac: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x134bacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x134bb0: 0x24a5bea0  addiu       $a1, $a1, -0x4160
    ctx->pc = 0x134bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950560));
    // 0x134bb4: 0xace40050  sw          $a0, 0x50($a3)
    ctx->pc = 0x134bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 80), GPR_U32(ctx, 4));
    // 0x134bb8: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x134bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x134bbc: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x134bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x134bc0: 0xac85c294  sw          $a1, -0x3D6C($a0)
    ctx->pc = 0x134bc0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x3DC294u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DC294u, _value); } while (0);
    // 0x134bc4: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x134bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x134bc8: 0xac83c290  sw          $v1, -0x3D70($a0)
    ctx->pc = 0x134bc8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3DC290u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DC290u, _value); } while (0);
    // 0x134bcc: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x134bccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x134bd0: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x134bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x134bd4: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x134bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x134bd8: 0x8c65c290  lw          $a1, -0x3D70($v1)
    ctx->pc = 0x134bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3DC290u));
    // 0x134bdc: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x134bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x134be0: 0xa0a6000c  sb          $a2, 0xC($a1)
    ctx->pc = 0x134be0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x134be4: 0xac64c298  sw          $a0, -0x3D68($v1)
    ctx->pc = 0x134be4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3DC298u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DC298u, _value); } while (0);
label_134be8:
    // 0x134be8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x134be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x134bec: 0x3e00008  jr          $ra
    ctx->pc = 0x134BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134BECu;
        // 0x134bf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134BF4u;
    // 0x134bf4: 0x0  nop
    ctx->pc = 0x134bf4u;
    // NOP
    // 0x134bf8: 0x0  nop
    ctx->pc = 0x134bf8u;
    // NOP
    // 0x134bfc: 0x0  nop
    ctx->pc = 0x134bfcu;
    // NOP
    ctx->pc = 0x134c00u;
}
