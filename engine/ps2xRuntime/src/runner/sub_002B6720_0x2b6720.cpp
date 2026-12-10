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

// Function: sub_002B6720
// Address: 0x2b6720 - 0x2b68f0
void sub_002B6720_0x2b6720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B6720_0x2b6720");
#endif

    switch (ctx->pc) {
        case 0x2b67c8u: goto label_2b67c8;
        case 0x2b67f8u: goto label_2b67f8;
        case 0x2b6820u: goto label_2b6820;
        case 0x2b6840u: goto label_2b6840;
        case 0x2b6858u: goto label_2b6858;
        case 0x2b6874u: goto label_2b6874;
        case 0x2b687cu: goto label_2b687c;
        case 0x2b6884u: goto label_2b6884;
        case 0x2b68a0u: goto label_2b68a0;
        case 0x2b68bcu: goto label_2b68bc;
        default: break;
    }

    ctx->pc = 0x2b6720u;

    // 0x2b6720: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2b6720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2b6724: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2b6724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2b6728: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2b6728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2b672c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2b672cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2b6730: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x2b6730u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6734: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b6734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2b6738: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b6738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b673c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2b673cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6740: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b6740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b6744: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2b6744u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6748: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b6748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b674c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b674cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b6750: 0x12e0005a  beqz        $s7, . + 4 + (0x5A << 2)
    ctx->pc = 0x2B6750u;
    {
        const bool branch_taken_0x2b6750 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6750u;
        // 0x2b6754: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6750) {
            ctx->pc = 0x2B68BCu;
            goto label_2b68bc;
        }
    }
    ctx->pc = 0x2B6758u;
    // 0x2b6758: 0x12a00058  beqz        $s5, . + 4 + (0x58 << 2)
    ctx->pc = 0x2B6758u;
    {
        const bool branch_taken_0x2b6758 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6758) {
            ctx->pc = 0x2B68BCu;
            goto label_2b68bc;
        }
    }
    ctx->pc = 0x2B6760u;
    // 0x2b6760: 0x12800056  beqz        $s4, . + 4 + (0x56 << 2)
    ctx->pc = 0x2B6760u;
    {
        const bool branch_taken_0x2b6760 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6760) {
            ctx->pc = 0x2B68BCu;
            goto label_2b68bc;
        }
    }
    ctx->pc = 0x2B6768u;
    // 0x2b6768: 0x92f60000  lbu         $s6, 0x0($s7)
    ctx->pc = 0x2b6768u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x2b676c: 0x2ac1000b  slti        $at, $s6, 0xB
    ctx->pc = 0x2b676cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2b6770: 0x10200052  beqz        $at, . + 4 + (0x52 << 2)
    ctx->pc = 0x2B6770u;
    {
        const bool branch_taken_0x2b6770 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6770u;
        // 0x2b6774: 0x26a40014  addiu       $a0, $s5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6770) {
            ctx->pc = 0x2B68BCu;
            goto label_2b68bc;
        }
    }
    ctx->pc = 0x2B6778u;
    // 0x2b6778: 0x92900012  lbu         $s0, 0x12($s4)
    ctx->pc = 0x2b6778u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x2b677c: 0x1200004f  beqz        $s0, . + 4 + (0x4F << 2)
    ctx->pc = 0x2B677Cu;
    {
        const bool branch_taken_0x2b677c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b677c) {
            ctx->pc = 0x2B68BCu;
            goto label_2b68bc;
        }
    }
    ctx->pc = 0x2B6784u;
    // 0x2b6784: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b6784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b6788: 0x12030033  beq         $s0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x2B6788u;
    {
        const bool branch_taken_0x2b6788 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6788) {
            ctx->pc = 0x2B6858u;
            goto label_2b6858;
        }
    }
    ctx->pc = 0x2B6790u;
    // 0x2b6790: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2b6790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b6794: 0x1203002a  beq         $s0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2B6794u;
    {
        const bool branch_taken_0x2b6794 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6794) {
            ctx->pc = 0x2B6840u;
            goto label_2b6840;
        }
    }
    ctx->pc = 0x2B679Cu;
    // 0x2b679c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2b679cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b67a0: 0x1203001f  beq         $s0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2B67A0u;
    {
        const bool branch_taken_0x2b67a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b67a0) {
            ctx->pc = 0x2B6820u;
            goto label_2b6820;
        }
    }
    ctx->pc = 0x2B67A8u;
    // 0x2b67a8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2b67a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b67ac: 0x12030012  beq         $s0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2B67ACu;
    {
        const bool branch_taken_0x2b67ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b67ac) {
            ctx->pc = 0x2B67F8u;
            goto label_2b67f8;
        }
    }
    ctx->pc = 0x2B67B4u;
    // 0x2b67b4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2b67b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b67b8: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B67B8u;
    {
        const bool branch_taken_0x2b67b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b67b8) {
            ctx->pc = 0x2B67C8u;
            goto label_2b67c8;
        }
    }
    ctx->pc = 0x2B67C0u;
    // 0x2b67c0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2B67C0u;
    {
        const bool branch_taken_0x2b67c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B67C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B67C0u;
        // 0x2b67c4: 0x10182a  slt         $v1, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b67c0) {
            ctx->pc = 0x2B6868u;
            goto label_2b6868;
        }
    }
    ctx->pc = 0x2B67C8u;
label_2b67c8:
    // 0x2b67c8: 0x962021  addu        $a0, $a0, $s6
    ctx->pc = 0x2b67c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x2b67cc: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x2b67ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x2b67d0: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b67d0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b67d4: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x2b67d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2b67d8: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x2b67d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b67dc: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x2b67dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x2b67e0: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x2b67e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b67e4: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x2b67e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2b67e8: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x2b67e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b67ec: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x2b67ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x2b67f0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2B67F0u;
    {
        const bool branch_taken_0x2b67f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B67F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B67F0u;
        // 0x2b67f4: 0xa0830004  sb          $v1, 0x4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b67f0) {
            ctx->pc = 0x2B6864u;
            goto label_2b6864;
        }
    }
    ctx->pc = 0x2B67F8u;
label_2b67f8:
    // 0x2b67f8: 0x962021  addu        $a0, $a0, $s6
    ctx->pc = 0x2b67f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x2b67fc: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x2b67fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x2b6800: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b6800u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6804: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x2b6804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2b6808: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x2b6808u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b680c: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x2b680cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2b6810: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x2b6810u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6814: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x2b6814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x2b6818: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2B6818u;
    {
        const bool branch_taken_0x2b6818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6818u;
        // 0x2b681c: 0xa0830003  sb          $v1, 0x3($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6818) {
            ctx->pc = 0x2B6864u;
            goto label_2b6864;
        }
    }
    ctx->pc = 0x2B6820u;
label_2b6820:
    // 0x2b6820: 0x962021  addu        $a0, $a0, $s6
    ctx->pc = 0x2b6820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x2b6824: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x2b6824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2b6828: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b6828u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b682c: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x2b682cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x2b6830: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x2b6830u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6834: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x2b6834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2b6838: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B6838u;
    {
        const bool branch_taken_0x2b6838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6838u;
        // 0x2b683c: 0xa0830002  sb          $v1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6838) {
            ctx->pc = 0x2B6864u;
            goto label_2b6864;
        }
    }
    ctx->pc = 0x2B6840u;
label_2b6840:
    // 0x2b6840: 0x962021  addu        $a0, $a0, $s6
    ctx->pc = 0x2b6840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x2b6844: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x2b6844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2b6848: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b6848u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b684c: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x2b684cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2b6850: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B6850u;
    {
        const bool branch_taken_0x2b6850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6850u;
        // 0x2b6854: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6850) {
            ctx->pc = 0x2B6864u;
            goto label_2b6864;
        }
    }
    ctx->pc = 0x2B6858u;
label_2b6858:
    // 0x2b6858: 0x961821  addu        $v1, $a0, $s6
    ctx->pc = 0x2b6858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x2b685c: 0x92840005  lbu         $a0, 0x5($s4)
    ctx->pc = 0x2b685cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2b6860: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x2b6860u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_2b6864:
    // 0x2b6864: 0x10182a  slt         $v1, $zero, $s0
    ctx->pc = 0x2b6864u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2b6868:
    // 0x2b6868: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B6868u;
    {
        const bool branch_taken_0x2b6868 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B686Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6868u;
        // 0x2b686c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6868) {
            ctx->pc = 0x2B687Cu;
            goto label_2b687c;
        }
    }
    ctx->pc = 0x2B6870u;
    // 0x2b6870: 0x2d01821  addu        $v1, $s6, $s0
    ctx->pc = 0x2b6870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
label_2b6874:
    // 0x2b6874: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2B6874u;
    {
        const bool branch_taken_0x2b6874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6874u;
        // 0x2b6878: 0xa2e30000  sb          $v1, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6874) {
            ctx->pc = 0x2B68BCu;
            goto label_2b68bc;
        }
    }
    ctx->pc = 0x2B687Cu;
label_2b687c:
    // 0x2b687c: 0x2b69021  addu        $s2, $s5, $s6
    ctx->pc = 0x2b687cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
    // 0x2b6880: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x2b6880u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2b6884:
    // 0x2b6884: 0xa240001f  sb          $zero, 0x1F($s2)
    ctx->pc = 0x2b6884u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b6888: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b6888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b688c: 0xa242002a  sb          $v0, 0x2A($s2)
    ctx->pc = 0x2b688cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 42), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b6890: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x2b6890u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2b6894: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b6894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6898: 0xc0ade44  jal         func_2B7910
    ctx->pc = 0x2B6898u;
    SET_GPR_U32(ctx, 31, 0x2B68A0u);
    ctx->pc = 0x2B689Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6898u;
    // 0x2b689c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7910u, 0x2B6898u, 0x2B68A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B68A0u;
label_2b68a0:
    // 0x2b68a0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2b68a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2b68a4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2b68a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2b68a8: 0x270182a  slt         $v1, $s3, $s0
    ctx->pc = 0x2b68a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2b68ac: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2B68ACu;
    {
        const bool branch_taken_0x2b68ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B68B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B68ACu;
        // 0x2b68b0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b68ac) {
            ctx->pc = 0x2B6884u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6884;
        }
    }
    ctx->pc = 0x2B68B4u;
    // 0x2b68b4: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2B68B4u;
    {
        const bool branch_taken_0x2b68b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B68B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B68B4u;
        // 0x2b68b8: 0x2d01821  addu        $v1, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b68b4) {
            ctx->pc = 0x2B6874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6874;
        }
    }
    ctx->pc = 0x2B68BCu;
label_2b68bc:
    // 0x2b68bc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2b68bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b68c0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2b68c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b68c4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2b68c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b68c8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b68c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b68cc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b68ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b68d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b68d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b68d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b68d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b68d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b68d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b68dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b68dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b68e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B68E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B68E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B68E0u;
        // 0x2b68e4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B68E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B68E8u;
    // 0x2b68e8: 0x0  nop
    ctx->pc = 0x2b68e8u;
    // NOP
    // 0x2b68ec: 0x0  nop
    ctx->pc = 0x2b68ecu;
    // NOP
    ctx->pc = 0x2b68f0u;
}
