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

// Function: sub_00149C90
// Address: 0x149c90 - 0x149e00
void sub_00149C90_0x149c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149C90_0x149c90");
#endif

    switch (ctx->pc) {
        case 0x149ce0u: goto label_149ce0;
        case 0x149d04u: goto label_149d04;
        case 0x149d10u: goto label_149d10;
        case 0x149db8u: goto label_149db8;
        case 0x149de8u: goto label_149de8;
        case 0x149df8u: goto label_149df8;
        default: break;
    }

    ctx->pc = 0x149c90u;

    // 0x149c90: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x149c90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x149c94: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x149c94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x149c98: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x149c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x149c9c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x149c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x149ca0: 0x1020004f  beqz        $at, . + 4 + (0x4F << 2)
    ctx->pc = 0x149CA0u;
    {
        const bool branch_taken_0x149ca0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x149CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149CA0u;
        // 0x149ca4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149ca0) {
            ctx->pc = 0x149DE0u;
            goto label_149de0;
        }
    }
    ctx->pc = 0x149CA8u;
    // 0x149ca8: 0x28e10009  slti        $at, $a3, 0x9
    ctx->pc = 0x149ca8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x149cac: 0x1420003e  bnez        $at, . + 4 + (0x3E << 2)
    ctx->pc = 0x149CACu;
    {
        const bool branch_taken_0x149cac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x149CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149CACu;
        // 0x149cb0: 0x24e6fff8  addiu       $a2, $a3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149cac) {
            ctx->pc = 0x149DA8u;
            goto label_149da8;
        }
    }
    ctx->pc = 0x149CB4u;
    // 0x149cb4: 0xe0082a  slt         $at, $a3, $zero
    ctx->pc = 0x149cb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x149cb8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x149cb8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149cbc: 0x1420004a  bnez        $at, . + 4 + (0x4A << 2)
    ctx->pc = 0x149CBCu;
    {
        const bool branch_taken_0x149cbc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x149CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149CBCu;
        // 0x149cc0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149cbc) {
            ctx->pc = 0x149DE8u;
            goto label_149de8;
        }
    }
    ctx->pc = 0x149CC4u;
    // 0x149cc4: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x149cc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x149cc8: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x149cc8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x149ccc: 0xe1082a  slt         $at, $a3, $at
    ctx->pc = 0x149cccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x149cd0: 0x10200045  beqz        $at, . + 4 + (0x45 << 2)
    ctx->pc = 0x149CD0u;
    {
        const bool branch_taken_0x149cd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x149cd0) {
            ctx->pc = 0x149DE8u;
            goto label_149de8;
        }
    }
    ctx->pc = 0x149CD8u;
    // 0x149cd8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x149CD8u;
    {
        const bool branch_taken_0x149cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149CD8u;
        // 0x149cdc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149cd8) {
            ctx->pc = 0x149DE8u;
            goto label_149de8;
        }
    }
    ctx->pc = 0x149CE0u;
label_149ce0:
    // 0x149ce0: 0xe31824  and         $v1, $a3, $v1
    ctx->pc = 0x149ce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x149ce4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x149CE4u;
    {
        const bool branch_taken_0x149ce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x149CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149CE4u;
        // 0x149ce8: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149ce4) {
            ctx->pc = 0x149CF8u;
            goto label_149cf8;
        }
    }
    ctx->pc = 0x149CECu;
    // 0x149cec: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x149CECu;
    {
        const bool branch_taken_0x149cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x149cec) {
            ctx->pc = 0x149CF8u;
            goto label_149cf8;
        }
    }
    ctx->pc = 0x149CF4u;
    // 0x149cf4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x149cf4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_149cf8:
    // 0x149cf8: 0x11400002  beqz        $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x149CF8u;
    {
        const bool branch_taken_0x149cf8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x149cf8) {
            ctx->pc = 0x149D04u;
            goto label_149d04;
        }
    }
    ctx->pc = 0x149D00u;
    // 0x149d00: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x149d00u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_149d04:
    // 0x149d04: 0x11600028  beqz        $t3, . + 4 + (0x28 << 2)
    ctx->pc = 0x149D04u;
    {
        const bool branch_taken_0x149d04 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x149d04) {
            ctx->pc = 0x149DA8u;
            goto label_149da8;
        }
    }
    ctx->pc = 0x149D0Cu;
    // 0x149d0c: 0x310300ff  andi        $v1, $t0, 0xFF
    ctx->pc = 0x149d0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_149d10:
    // 0x149d10: 0x908a0003  lbu         $t2, 0x3($a0)
    ctx->pc = 0x149d10u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x149d14: 0x1435018  mult        $t2, $t2, $v1
    ctx->pc = 0x149d14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x149d18: 0xa5203  sra         $t2, $t2, 8
    ctx->pc = 0x149d18u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 8));
    // 0x149d1c: 0xa0aa0003  sb          $t2, 0x3($a1)
    ctx->pc = 0x149d1cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 10));
    // 0x149d20: 0x908a0007  lbu         $t2, 0x7($a0)
    ctx->pc = 0x149d20u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x149d24: 0x71435018  mult1       $t2, $t2, $v1
    ctx->pc = 0x149d24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x149d28: 0xa5203  sra         $t2, $t2, 8
    ctx->pc = 0x149d28u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 8));
    // 0x149d2c: 0xa0aa0007  sb          $t2, 0x7($a1)
    ctx->pc = 0x149d2cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 10));
    // 0x149d30: 0x908a000b  lbu         $t2, 0xB($a0)
    ctx->pc = 0x149d30u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x149d34: 0x1435018  mult        $t2, $t2, $v1
    ctx->pc = 0x149d34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x149d38: 0xa5203  sra         $t2, $t2, 8
    ctx->pc = 0x149d38u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 8));
    // 0x149d3c: 0xa0aa000b  sb          $t2, 0xB($a1)
    ctx->pc = 0x149d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 11), (uint8_t)GPR_U32(ctx, 10));
    // 0x149d40: 0x908a000f  lbu         $t2, 0xF($a0)
    ctx->pc = 0x149d40u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x149d44: 0x71435018  mult1       $t2, $t2, $v1
    ctx->pc = 0x149d44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x149d48: 0xa5203  sra         $t2, $t2, 8
    ctx->pc = 0x149d48u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 8));
    // 0x149d4c: 0xa0aa000f  sb          $t2, 0xF($a1)
    ctx->pc = 0x149d4cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 15), (uint8_t)GPR_U32(ctx, 10));
    // 0x149d50: 0x908a0013  lbu         $t2, 0x13($a0)
    ctx->pc = 0x149d50u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x149d54: 0x1435018  mult        $t2, $t2, $v1
    ctx->pc = 0x149d54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x149d58: 0xa5203  sra         $t2, $t2, 8
    ctx->pc = 0x149d58u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 8));
    // 0x149d5c: 0xa0aa0013  sb          $t2, 0x13($a1)
    ctx->pc = 0x149d5cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 19), (uint8_t)GPR_U32(ctx, 10));
    // 0x149d60: 0x908a0017  lbu         $t2, 0x17($a0)
    ctx->pc = 0x149d60u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 23)));
    // 0x149d64: 0x71435018  mult1       $t2, $t2, $v1
    ctx->pc = 0x149d64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x149d68: 0xa5203  sra         $t2, $t2, 8
    ctx->pc = 0x149d68u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 8));
    // 0x149d6c: 0xa0aa0017  sb          $t2, 0x17($a1)
    ctx->pc = 0x149d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 23), (uint8_t)GPR_U32(ctx, 10));
    // 0x149d70: 0x908a001b  lbu         $t2, 0x1B($a0)
    ctx->pc = 0x149d70u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
    // 0x149d74: 0x1435018  mult        $t2, $t2, $v1
    ctx->pc = 0x149d74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x149d78: 0xa5203  sra         $t2, $t2, 8
    ctx->pc = 0x149d78u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 8));
    // 0x149d7c: 0xa0aa001b  sb          $t2, 0x1B($a1)
    ctx->pc = 0x149d7cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 27), (uint8_t)GPR_U32(ctx, 10));
    // 0x149d80: 0x908a001f  lbu         $t2, 0x1F($a0)
    ctx->pc = 0x149d80u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 31)));
    // 0x149d84: 0x71435018  mult1       $t2, $t2, $v1
    ctx->pc = 0x149d84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x149d88: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x149d88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x149d8c: 0xa5203  sra         $t2, $t2, 8
    ctx->pc = 0x149d8cu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 8));
    // 0x149d90: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x149d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x149d94: 0xa0aa001f  sb          $t2, 0x1F($a1)
    ctx->pc = 0x149d94u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 31), (uint8_t)GPR_U32(ctx, 10));
    // 0x149d98: 0x126502a  slt         $t2, $t1, $a2
    ctx->pc = 0x149d98u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x149d9c: 0x1540ffdc  bnez        $t2, . + 4 + (-0x24 << 2)
    ctx->pc = 0x149D9Cu;
    {
        const bool branch_taken_0x149d9c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x149DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149D9Cu;
        // 0x149da0: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149d9c) {
            ctx->pc = 0x149D10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149d10;
        }
    }
    ctx->pc = 0x149DA4u;
    // 0x149da4: 0x0  nop
    ctx->pc = 0x149da4u;
    // NOP
label_149da8:
    // 0x149da8: 0x127082a  slt         $at, $t1, $a3
    ctx->pc = 0x149da8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x149dac: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x149DACu;
    {
        const bool branch_taken_0x149dac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x149dac) {
            ctx->pc = 0x149DE0u;
            goto label_149de0;
        }
    }
    ctx->pc = 0x149DB4u;
    // 0x149db4: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x149db4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_149db8:
    // 0x149db8: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x149db8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x149dbc: 0x683018  mult        $a2, $v1, $t0
    ctx->pc = 0x149dbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x149dc0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x149dc0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x149dc4: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x149dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x149dc8: 0x63203  sra         $a2, $a2, 8
    ctx->pc = 0x149dc8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 8));
    // 0x149dcc: 0x127182a  slt         $v1, $t1, $a3
    ctx->pc = 0x149dccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x149dd0: 0xa0a60003  sb          $a2, 0x3($a1)
    ctx->pc = 0x149dd0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x149dd4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x149DD4u;
    {
        const bool branch_taken_0x149dd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x149DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149DD4u;
        // 0x149dd8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149dd4) {
            ctx->pc = 0x149DB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149db8;
        }
    }
    ctx->pc = 0x149DDCu;
    // 0x149ddc: 0x0  nop
    ctx->pc = 0x149ddcu;
    // NOP
label_149de0:
    // 0x149de0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x149DE0u;
    {
        const bool branch_taken_0x149de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149de0) {
            ctx->pc = 0x149DF8u;
            goto label_149df8;
        }
    }
    ctx->pc = 0x149DE8u;
label_149de8:
    // 0x149de8: 0x1060ffc6  beqz        $v1, . + 4 + (-0x3A << 2)
    ctx->pc = 0x149DE8u;
    {
        const bool branch_taken_0x149de8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x149de8) {
            ctx->pc = 0x149D04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149d04;
        }
    }
    ctx->pc = 0x149DF0u;
    // 0x149df0: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x149DF0u;
    {
        const bool branch_taken_0x149df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149DF0u;
        // 0x149df4: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149df0) {
            ctx->pc = 0x149CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149ce0;
        }
    }
    ctx->pc = 0x149DF8u;
label_149df8:
    // 0x149df8: 0x3e00008  jr          $ra
    ctx->pc = 0x149DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149E00u;
}
