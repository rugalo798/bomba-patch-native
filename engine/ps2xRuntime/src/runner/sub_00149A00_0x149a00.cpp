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

// Function: sub_00149A00
// Address: 0x149a00 - 0x149c90
void sub_00149A00_0x149a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149A00_0x149a00");
#endif

    switch (ctx->pc) {
        case 0x149a44u: goto label_149a44;
        case 0x149a68u: goto label_149a68;
        case 0x149a7cu: goto label_149a7c;
        case 0x149c28u: goto label_149c28;
        case 0x149c70u: goto label_149c70;
        case 0x149c80u: goto label_149c80;
        default: break;
    }

    ctx->pc = 0x149a00u;

    // 0x149a00: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x149a00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x149a04: 0x10200098  beqz        $at, . + 4 + (0x98 << 2)
    ctx->pc = 0x149A04u;
    {
        const bool branch_taken_0x149a04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x149A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A04u;
        // 0x149a08: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a04) {
            ctx->pc = 0x149C68u;
            goto label_149c68;
        }
    }
    ctx->pc = 0x149A0Cu;
    // 0x149a0c: 0x28a10009  slti        $at, $a1, 0x9
    ctx->pc = 0x149a0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x149a10: 0x1420007f  bnez        $at, . + 4 + (0x7F << 2)
    ctx->pc = 0x149A10u;
    {
        const bool branch_taken_0x149a10 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x149A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A10u;
        // 0x149a14: 0x24abfff8  addiu       $t3, $a1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a10) {
            ctx->pc = 0x149C10u;
            goto label_149c10;
        }
    }
    ctx->pc = 0x149A18u;
    // 0x149a18: 0xa0082a  slt         $at, $a1, $zero
    ctx->pc = 0x149a18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x149a1c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x149a1cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149a20: 0x14200093  bnez        $at, . + 4 + (0x93 << 2)
    ctx->pc = 0x149A20u;
    {
        const bool branch_taken_0x149a20 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x149A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A20u;
        // 0x149a24: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a20) {
            ctx->pc = 0x149C70u;
            goto label_149c70;
        }
    }
    ctx->pc = 0x149A28u;
    // 0x149a28: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x149a28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x149a2c: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x149a2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x149a30: 0xa1082a  slt         $at, $a1, $at
    ctx->pc = 0x149a30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x149a34: 0x1020008e  beqz        $at, . + 4 + (0x8E << 2)
    ctx->pc = 0x149A34u;
    {
        const bool branch_taken_0x149a34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x149a34) {
            ctx->pc = 0x149C70u;
            goto label_149c70;
        }
    }
    ctx->pc = 0x149A3Cu;
    // 0x149a3c: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x149A3Cu;
    {
        const bool branch_taken_0x149a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A3Cu;
        // 0x149a40: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a3c) {
            ctx->pc = 0x149C70u;
            goto label_149c70;
        }
    }
    ctx->pc = 0x149A44u;
label_149a44:
    // 0x149a44: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x149a44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x149a48: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x149A48u;
    {
        const bool branch_taken_0x149a48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x149A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A48u;
        // 0x149a4c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a48) {
            ctx->pc = 0x149A5Cu;
            goto label_149a5c;
        }
    }
    ctx->pc = 0x149A50u;
    // 0x149a50: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x149A50u;
    {
        const bool branch_taken_0x149a50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x149a50) {
            ctx->pc = 0x149A5Cu;
            goto label_149a5c;
        }
    }
    ctx->pc = 0x149A58u;
    // 0x149a58: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x149a58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_149a5c:
    // 0x149a5c: 0x11200002  beqz        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x149A5Cu;
    {
        const bool branch_taken_0x149a5c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x149a5c) {
            ctx->pc = 0x149A68u;
            goto label_149a68;
        }
    }
    ctx->pc = 0x149A64u;
    // 0x149a64: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x149a64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_149a68:
    // 0x149a68: 0x11400069  beqz        $t2, . + 4 + (0x69 << 2)
    ctx->pc = 0x149A68u;
    {
        const bool branch_taken_0x149a68 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x149a68) {
            ctx->pc = 0x149C10u;
            goto label_149c10;
        }
    }
    ctx->pc = 0x149A70u;
    // 0x149a70: 0x30ca00ff  andi        $t2, $a2, 0xFF
    ctx->pc = 0x149a70u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x149a74: 0x30e900ff  andi        $t1, $a3, 0xFF
    ctx->pc = 0x149a74u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x149a78: 0x310300ff  andi        $v1, $t0, 0xFF
    ctx->pc = 0x149a78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_149a7c:
    // 0x149a7c: 0x908d0000  lbu         $t5, 0x0($a0)
    ctx->pc = 0x149a7cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x149a80: 0x1aa6818  mult        $t5, $t5, $t2
    ctx->pc = 0x149a80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149a84: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149a84u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149a88: 0xa08d0000  sb          $t5, 0x0($a0)
    ctx->pc = 0x149a88u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x149a8c: 0x908d0001  lbu         $t5, 0x1($a0)
    ctx->pc = 0x149a8cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x149a90: 0x71a96818  mult1       $t5, $t5, $t1
    ctx->pc = 0x149a90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 9); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149a94: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149a94u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149a98: 0xa08d0001  sb          $t5, 0x1($a0)
    ctx->pc = 0x149a98u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 13));
    // 0x149a9c: 0x908d0002  lbu         $t5, 0x2($a0)
    ctx->pc = 0x149a9cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x149aa0: 0x1a36818  mult        $t5, $t5, $v1
    ctx->pc = 0x149aa0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149aa4: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149aa4u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149aa8: 0xa08d0002  sb          $t5, 0x2($a0)
    ctx->pc = 0x149aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 13));
    // 0x149aac: 0x908d0004  lbu         $t5, 0x4($a0)
    ctx->pc = 0x149aacu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x149ab0: 0x71aa6818  mult1       $t5, $t5, $t2
    ctx->pc = 0x149ab0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 10); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149ab4: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149ab4u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149ab8: 0xa08d0004  sb          $t5, 0x4($a0)
    ctx->pc = 0x149ab8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 13));
    // 0x149abc: 0x908d0005  lbu         $t5, 0x5($a0)
    ctx->pc = 0x149abcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x149ac0: 0x1a96818  mult        $t5, $t5, $t1
    ctx->pc = 0x149ac0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149ac4: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149ac4u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149ac8: 0xa08d0005  sb          $t5, 0x5($a0)
    ctx->pc = 0x149ac8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 13));
    // 0x149acc: 0x908d0006  lbu         $t5, 0x6($a0)
    ctx->pc = 0x149accu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x149ad0: 0x71a36818  mult1       $t5, $t5, $v1
    ctx->pc = 0x149ad0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149ad4: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149ad4u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149ad8: 0xa08d0006  sb          $t5, 0x6($a0)
    ctx->pc = 0x149ad8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 13));
    // 0x149adc: 0x908d0008  lbu         $t5, 0x8($a0)
    ctx->pc = 0x149adcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x149ae0: 0x1aa6818  mult        $t5, $t5, $t2
    ctx->pc = 0x149ae0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149ae4: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149ae4u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149ae8: 0xa08d0008  sb          $t5, 0x8($a0)
    ctx->pc = 0x149ae8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 13));
    // 0x149aec: 0x908d0009  lbu         $t5, 0x9($a0)
    ctx->pc = 0x149aecu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x149af0: 0x71a96818  mult1       $t5, $t5, $t1
    ctx->pc = 0x149af0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 9); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149af4: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149af4u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149af8: 0xa08d0009  sb          $t5, 0x9($a0)
    ctx->pc = 0x149af8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 13));
    // 0x149afc: 0x908d000a  lbu         $t5, 0xA($a0)
    ctx->pc = 0x149afcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x149b00: 0x1a36818  mult        $t5, $t5, $v1
    ctx->pc = 0x149b00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149b04: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149b04u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149b08: 0xa08d000a  sb          $t5, 0xA($a0)
    ctx->pc = 0x149b08u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 13));
    // 0x149b0c: 0x908d000c  lbu         $t5, 0xC($a0)
    ctx->pc = 0x149b0cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x149b10: 0x71aa6818  mult1       $t5, $t5, $t2
    ctx->pc = 0x149b10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 10); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149b14: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149b14u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149b18: 0xa08d000c  sb          $t5, 0xC($a0)
    ctx->pc = 0x149b18u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 13));
    // 0x149b1c: 0x908d000d  lbu         $t5, 0xD($a0)
    ctx->pc = 0x149b1cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x149b20: 0x1a96818  mult        $t5, $t5, $t1
    ctx->pc = 0x149b20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149b24: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149b24u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149b28: 0xa08d000d  sb          $t5, 0xD($a0)
    ctx->pc = 0x149b28u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 13));
    // 0x149b2c: 0x908d000e  lbu         $t5, 0xE($a0)
    ctx->pc = 0x149b2cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x149b30: 0x71a36818  mult1       $t5, $t5, $v1
    ctx->pc = 0x149b30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149b34: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149b34u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149b38: 0xa08d000e  sb          $t5, 0xE($a0)
    ctx->pc = 0x149b38u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 13));
    // 0x149b3c: 0x908d0010  lbu         $t5, 0x10($a0)
    ctx->pc = 0x149b3cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x149b40: 0x1aa6818  mult        $t5, $t5, $t2
    ctx->pc = 0x149b40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149b44: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149b44u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149b48: 0xa08d0010  sb          $t5, 0x10($a0)
    ctx->pc = 0x149b48u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 13));
    // 0x149b4c: 0x908d0011  lbu         $t5, 0x11($a0)
    ctx->pc = 0x149b4cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x149b50: 0x71a96818  mult1       $t5, $t5, $t1
    ctx->pc = 0x149b50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 9); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149b54: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149b54u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149b58: 0xa08d0011  sb          $t5, 0x11($a0)
    ctx->pc = 0x149b58u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 13));
    // 0x149b5c: 0x908d0012  lbu         $t5, 0x12($a0)
    ctx->pc = 0x149b5cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x149b60: 0x1a36818  mult        $t5, $t5, $v1
    ctx->pc = 0x149b60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149b64: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149b64u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149b68: 0xa08d0012  sb          $t5, 0x12($a0)
    ctx->pc = 0x149b68u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 13));
    // 0x149b6c: 0x908d0014  lbu         $t5, 0x14($a0)
    ctx->pc = 0x149b6cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x149b70: 0x71aa6818  mult1       $t5, $t5, $t2
    ctx->pc = 0x149b70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 10); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149b74: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149b74u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149b78: 0xa08d0014  sb          $t5, 0x14($a0)
    ctx->pc = 0x149b78u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 13));
    // 0x149b7c: 0x908d0015  lbu         $t5, 0x15($a0)
    ctx->pc = 0x149b7cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x149b80: 0x1a96818  mult        $t5, $t5, $t1
    ctx->pc = 0x149b80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149b84: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149b84u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149b88: 0xa08d0015  sb          $t5, 0x15($a0)
    ctx->pc = 0x149b88u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 21), (uint8_t)GPR_U32(ctx, 13));
    // 0x149b8c: 0x908d0016  lbu         $t5, 0x16($a0)
    ctx->pc = 0x149b8cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x149b90: 0x71a36818  mult1       $t5, $t5, $v1
    ctx->pc = 0x149b90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149b94: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149b94u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149b98: 0xa08d0016  sb          $t5, 0x16($a0)
    ctx->pc = 0x149b98u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 22), (uint8_t)GPR_U32(ctx, 13));
    // 0x149b9c: 0x908d0018  lbu         $t5, 0x18($a0)
    ctx->pc = 0x149b9cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x149ba0: 0x1aa6818  mult        $t5, $t5, $t2
    ctx->pc = 0x149ba0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149ba4: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149ba4u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149ba8: 0xa08d0018  sb          $t5, 0x18($a0)
    ctx->pc = 0x149ba8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 13));
    // 0x149bac: 0x908d0019  lbu         $t5, 0x19($a0)
    ctx->pc = 0x149bacu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x149bb0: 0x71a96818  mult1       $t5, $t5, $t1
    ctx->pc = 0x149bb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 9); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149bb4: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149bb4u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149bb8: 0xa08d0019  sb          $t5, 0x19($a0)
    ctx->pc = 0x149bb8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 13));
    // 0x149bbc: 0x908d001a  lbu         $t5, 0x1A($a0)
    ctx->pc = 0x149bbcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x149bc0: 0x1a36818  mult        $t5, $t5, $v1
    ctx->pc = 0x149bc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149bc4: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149bc4u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149bc8: 0xa08d001a  sb          $t5, 0x1A($a0)
    ctx->pc = 0x149bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 13));
    // 0x149bcc: 0x908d001c  lbu         $t5, 0x1C($a0)
    ctx->pc = 0x149bccu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x149bd0: 0x71aa6818  mult1       $t5, $t5, $t2
    ctx->pc = 0x149bd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 10); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149bd4: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149bd4u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149bd8: 0xa08d001c  sb          $t5, 0x1C($a0)
    ctx->pc = 0x149bd8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 28), (uint8_t)GPR_U32(ctx, 13));
    // 0x149bdc: 0x908d001d  lbu         $t5, 0x1D($a0)
    ctx->pc = 0x149bdcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x149be0: 0x1a96818  mult        $t5, $t5, $t1
    ctx->pc = 0x149be0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149be4: 0xd69c3  sra         $t5, $t5, 7
    ctx->pc = 0x149be4u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149be8: 0xa08d001d  sb          $t5, 0x1D($a0)
    ctx->pc = 0x149be8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 29), (uint8_t)GPR_U32(ctx, 13));
    // 0x149bec: 0x908d001e  lbu         $t5, 0x1E($a0)
    ctx->pc = 0x149becu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x149bf0: 0x71a36818  mult1       $t5, $t5, $v1
    ctx->pc = 0x149bf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x149bf4: 0x258c0008  addiu       $t4, $t4, 0x8
    ctx->pc = 0x149bf4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
    // 0x149bf8: 0xd71c3  sra         $t6, $t5, 7
    ctx->pc = 0x149bf8u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 13), 7));
    // 0x149bfc: 0xa08e001e  sb          $t6, 0x1E($a0)
    ctx->pc = 0x149bfcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 30), (uint8_t)GPR_U32(ctx, 14));
    // 0x149c00: 0x18b682a  slt         $t5, $t4, $t3
    ctx->pc = 0x149c00u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x149c04: 0x15a0ff9d  bnez        $t5, . + 4 + (-0x63 << 2)
    ctx->pc = 0x149C04u;
    {
        const bool branch_taken_0x149c04 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x149C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149C04u;
        // 0x149c08: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149c04) {
            ctx->pc = 0x149A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149a7c;
        }
    }
    ctx->pc = 0x149C0Cu;
    // 0x149c0c: 0x0  nop
    ctx->pc = 0x149c0cu;
    // NOP
label_149c10:
    // 0x149c10: 0x185082a  slt         $at, $t4, $a1
    ctx->pc = 0x149c10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x149c14: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x149C14u;
    {
        const bool branch_taken_0x149c14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x149c14) {
            ctx->pc = 0x149C68u;
            goto label_149c68;
        }
    }
    ctx->pc = 0x149C1Cu;
    // 0x149c1c: 0x30e900ff  andi        $t1, $a3, 0xFF
    ctx->pc = 0x149c1cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x149c20: 0x30ca00ff  andi        $t2, $a2, 0xFF
    ctx->pc = 0x149c20u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x149c24: 0x310700ff  andi        $a3, $t0, 0xFF
    ctx->pc = 0x149c24u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_149c28:
    // 0x149c28: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x149c28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x149c2c: 0x6a1818  mult        $v1, $v1, $t2
    ctx->pc = 0x149c2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x149c30: 0x319c3  sra         $v1, $v1, 7
    ctx->pc = 0x149c30u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 7));
    // 0x149c34: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x149c34u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x149c38: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x149c38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x149c3c: 0x70691818  mult1       $v1, $v1, $t1
    ctx->pc = 0x149c3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x149c40: 0x319c3  sra         $v1, $v1, 7
    ctx->pc = 0x149c40u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 7));
    // 0x149c44: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x149c44u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x149c48: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x149c48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x149c4c: 0x673018  mult        $a2, $v1, $a3
    ctx->pc = 0x149c4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x149c50: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x149c50u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x149c54: 0x631c3  sra         $a2, $a2, 7
    ctx->pc = 0x149c54u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 7));
    // 0x149c58: 0x185182a  slt         $v1, $t4, $a1
    ctx->pc = 0x149c58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x149c5c: 0xa0860002  sb          $a2, 0x2($a0)
    ctx->pc = 0x149c5cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x149c60: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x149C60u;
    {
        const bool branch_taken_0x149c60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x149C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149C60u;
        // 0x149c64: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149c60) {
            ctx->pc = 0x149C28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149c28;
        }
    }
    ctx->pc = 0x149C68u;
label_149c68:
    // 0x149c68: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x149C68u;
    {
        const bool branch_taken_0x149c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149c68) {
            ctx->pc = 0x149C80u;
            goto label_149c80;
        }
    }
    ctx->pc = 0x149C70u;
label_149c70:
    // 0x149c70: 0x1060ff7d  beqz        $v1, . + 4 + (-0x83 << 2)
    ctx->pc = 0x149C70u;
    {
        const bool branch_taken_0x149c70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x149c70) {
            ctx->pc = 0x149A68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149a68;
        }
    }
    ctx->pc = 0x149C78u;
    // 0x149c78: 0x1000ff72  b           . + 4 + (-0x8E << 2)
    ctx->pc = 0x149C78u;
    {
        const bool branch_taken_0x149c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149C78u;
        // 0x149c7c: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149c78) {
            ctx->pc = 0x149A44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149a44;
        }
    }
    ctx->pc = 0x149C80u;
label_149c80:
    // 0x149c80: 0x3e00008  jr          $ra
    ctx->pc = 0x149C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149C88u;
    // 0x149c88: 0x0  nop
    ctx->pc = 0x149c88u;
    // NOP
    // 0x149c8c: 0x0  nop
    ctx->pc = 0x149c8cu;
    // NOP
    ctx->pc = 0x149c90u;
}
