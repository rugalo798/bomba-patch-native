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

// Function: sub_00344240
// Address: 0x344240 - 0x3444c0
void sub_00344240_0x344240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00344240_0x344240");
#endif

    switch (ctx->pc) {
        case 0x3442b4u: goto label_3442b4;
        case 0x3442c0u: goto label_3442c0;
        case 0x344390u: goto label_344390;
        case 0x344398u: goto label_344398;
        case 0x3443a8u: goto label_3443a8;
        case 0x3443b8u: goto label_3443b8;
        case 0x3443c0u: goto label_3443c0;
        case 0x34446cu: goto label_34446c;
        case 0x344474u: goto label_344474;
        case 0x34447cu: goto label_34447c;
        case 0x344484u: goto label_344484;
        case 0x344490u: goto label_344490;
        default: break;
    }

    ctx->pc = 0x344240u;

    // 0x344240: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x344240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x344244: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x344244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x344248: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x344248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x34424c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34424cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x344250: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x344250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x344254: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x344254u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344258: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x344258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34425c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x34425cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344260: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x344260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x344264: 0x10a00085  beqz        $a1, . + 4 + (0x85 << 2)
    ctx->pc = 0x344264u;
    {
        const bool branch_taken_0x344264 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x344268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344264u;
        // 0x344268: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344264) {
            ctx->pc = 0x34447Cu;
            goto label_34447c;
        }
    }
    ctx->pc = 0x34426Cu;
    // 0x34426c: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x34426cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x344270: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x344270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x344274: 0x50620086  beql        $v1, $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x344274u;
    {
        const bool branch_taken_0x344274 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x344274) {
            ctx->pc = 0x344278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x344274u;
            // 0x344278: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344490u;
            goto label_344490;
        }
    }
    ctx->pc = 0x34427Cu;
    // 0x34427c: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x34427cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x344280: 0x27b100a0  addiu       $s1, $sp, 0xA0
    ctx->pc = 0x344280u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x344284: 0x542023  subu        $a0, $v0, $s4
    ctx->pc = 0x344284u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x344288: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x344288u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x34428c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x34428cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x344290: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x344290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x344294: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x344294u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x344298: 0x24421a20  addiu       $v0, $v0, 0x1A20
    ctx->pc = 0x344298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6688));
    // 0x34429c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x34429cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x3442a0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x3442a0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3442a4: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x3442a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3442a8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3442a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3442ac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3442acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3442b0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x3442b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3442b4:
    // 0x3442b4: 0x25260007  addiu       $a2, $t1, 0x7
    ctx->pc = 0x3442b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 7));
    // 0x3442b8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3442b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3442bc: 0x0  nop
    ctx->pc = 0x3442bcu;
    // NOP
label_3442c0:
    // 0x3442c0: 0xca2021  addu        $a0, $a2, $t2
    ctx->pc = 0x3442c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x3442c4: 0x90950036  lbu         $s5, 0x36($a0)
    ctx->pc = 0x3442c4u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 54)));
    // 0x3442c8: 0x10a1821  addu        $v1, $t0, $t2
    ctx->pc = 0x3442c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x3442cc: 0x90990041  lbu         $t9, 0x41($a0)
    ctx->pc = 0x3442ccu;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 65)));
    // 0x3442d0: 0xea1021  addu        $v0, $a3, $t2
    ctx->pc = 0x3442d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x3442d4: 0x90980037  lbu         $t8, 0x37($a0)
    ctx->pc = 0x3442d4u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 55)));
    // 0x3442d8: 0x254a0005  addiu       $t2, $t2, 0x5
    ctx->pc = 0x3442d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 5));
    // 0x3442dc: 0x908f0042  lbu         $t7, 0x42($a0)
    ctx->pc = 0x3442dcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 66)));
    // 0x3442e0: 0x294c0006  slti        $t4, $t2, 0x6
    ctx->pc = 0x3442e0u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x3442e4: 0x908e0038  lbu         $t6, 0x38($a0)
    ctx->pc = 0x3442e4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x3442e8: 0x908d0043  lbu         $t5, 0x43($a0)
    ctx->pc = 0x3442e8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 67)));
    // 0x3442ec: 0xa0750000  sb          $s5, 0x0($v1)
    ctx->pc = 0x3442ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x3442f0: 0xa0590000  sb          $t9, 0x0($v0)
    ctx->pc = 0x3442f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 25));
    // 0x3442f4: 0xa0780001  sb          $t8, 0x1($v1)
    ctx->pc = 0x3442f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 24));
    // 0x3442f8: 0xa04f0001  sb          $t7, 0x1($v0)
    ctx->pc = 0x3442f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 15));
    // 0x3442fc: 0xa06e0002  sb          $t6, 0x2($v1)
    ctx->pc = 0x3442fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 14));
    // 0x344300: 0xa04d0002  sb          $t5, 0x2($v0)
    ctx->pc = 0x344300u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 13));
    // 0x344304: 0x908f0039  lbu         $t7, 0x39($a0)
    ctx->pc = 0x344304u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 57)));
    // 0x344308: 0x908e0044  lbu         $t6, 0x44($a0)
    ctx->pc = 0x344308u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x34430c: 0x908d003a  lbu         $t5, 0x3A($a0)
    ctx->pc = 0x34430cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 58)));
    // 0x344310: 0xa06f0003  sb          $t7, 0x3($v1)
    ctx->pc = 0x344310u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 15));
    // 0x344314: 0xa04e0003  sb          $t6, 0x3($v0)
    ctx->pc = 0x344314u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 14));
    // 0x344318: 0x90840045  lbu         $a0, 0x45($a0)
    ctx->pc = 0x344318u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    // 0x34431c: 0xa06d0004  sb          $t5, 0x4($v1)
    ctx->pc = 0x34431cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 13));
    // 0x344320: 0x1580ffe7  bnez        $t4, . + 4 + (-0x19 << 2)
    ctx->pc = 0x344320u;
    {
        const bool branch_taken_0x344320 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x344324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344320u;
        // 0x344324: 0xa0440004  sb          $a0, 0x4($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344320) {
            ctx->pc = 0x3442C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3442c0;
        }
    }
    ctx->pc = 0x344328u;
    // 0x344328: 0xca1021  addu        $v0, $a2, $t2
    ctx->pc = 0x344328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x34432c: 0xea1821  addu        $v1, $a3, $t2
    ctx->pc = 0x34432cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x344330: 0x10a3021  addu        $a2, $t0, $t2
    ctx->pc = 0x344330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x344334: 0x90440041  lbu         $a0, 0x41($v0)
    ctx->pc = 0x344334u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 65)));
    // 0x344338: 0x904a0036  lbu         $t2, 0x36($v0)
    ctx->pc = 0x344338u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x34433c: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x34433cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x344340: 0x25290052  addiu       $t1, $t1, 0x52
    ctx->pc = 0x344340u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 82));
    // 0x344344: 0x2508000b  addiu       $t0, $t0, 0xB
    ctx->pc = 0x344344u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 11));
    // 0x344348: 0x24e7000b  addiu       $a3, $a3, 0xB
    ctx->pc = 0x344348u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11));
    // 0x34434c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x34434cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x344350: 0x29620003  slti        $v0, $t3, 0x3
    ctx->pc = 0x344350u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x344354: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x344354u;
    {
        const bool branch_taken_0x344354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x344358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344354u;
        // 0x344358: 0xa0ca0000  sb          $t2, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344354) {
            ctx->pc = 0x3442B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3442b4;
        }
    }
    ctx->pc = 0x34435Cu;
    // 0x34435c: 0x1260000e  beqz        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x34435Cu;
    {
        const bool branch_taken_0x34435c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x34435c) {
            ctx->pc = 0x344398u;
            goto label_344398;
        }
    }
    ctx->pc = 0x344364u;
    // 0x344364: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x344364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x344368: 0x5262000c  beql        $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x344368u;
    {
        const bool branch_taken_0x344368 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x344368) {
            ctx->pc = 0x34436Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x344368u;
            // 0x34436c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34439Cu;
            goto label_34439c;
        }
    }
    ctx->pc = 0x344370u;
    // 0x344370: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x344370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x344374: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x344374u;
    {
        const bool branch_taken_0x344374 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x344374) {
            ctx->pc = 0x344390u;
            goto label_344390;
        }
    }
    ctx->pc = 0x34437Cu;
    // 0x34437c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34437cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x344380: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x344380u;
    {
        const bool branch_taken_0x344380 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x344380) {
            ctx->pc = 0x344390u;
            goto label_344390;
        }
    }
    ctx->pc = 0x344388u;
    // 0x344388: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x344388u;
    {
        const bool branch_taken_0x344388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34438Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344388u;
        // 0x34438c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344388) {
            ctx->pc = 0x34439Cu;
            goto label_34439c;
        }
    }
    ctx->pc = 0x344390u;
label_344390:
    // 0x344390: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x344390u;
    {
        const bool branch_taken_0x344390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344390u;
        // 0x344394: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344390) {
            ctx->pc = 0x34439Cu;
            goto label_34439c;
        }
    }
    ctx->pc = 0x344398u;
label_344398:
    // 0x344398: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x344398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34439c:
    // 0x34439c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34439cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3443a0: 0xc0a8d44  jal         func_2A3510
    ctx->pc = 0x3443A0u;
    SET_GPR_U32(ctx, 31, 0x3443A8u);
    ctx->pc = 0x3443A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3443A0u;
    // 0x3443a4: 0x24a50006  addiu       $a1, $a1, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3510u, 0x3443A0u, 0x3443A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3443A8u;
label_3443a8:
    // 0x3443a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3443a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3443ac: 0x1262002c  beq         $s3, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x3443ACu;
    {
        const bool branch_taken_0x3443ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x3443ac) {
            ctx->pc = 0x344460u;
            goto label_344460;
        }
    }
    ctx->pc = 0x3443B4u;
    // 0x3443b4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3443b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3443b8:
    // 0x3443b8: 0x264e0007  addiu       $t6, $s2, 0x7
    ctx->pc = 0x3443b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), 7));
    // 0x3443bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3443bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3443c0:
    // 0x3443c0: 0x2226821  addu        $t5, $s1, $v0
    ctx->pc = 0x3443c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3443c4: 0x91a50000  lbu         $a1, 0x0($t5)
    ctx->pc = 0x3443c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x3443c8: 0x2025821  addu        $t3, $s0, $v0
    ctx->pc = 0x3443c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3443cc: 0x1c26021  addu        $t4, $t6, $v0
    ctx->pc = 0x3443ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x3443d0: 0x916a0000  lbu         $t2, 0x0($t3)
    ctx->pc = 0x3443d0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x3443d4: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x3443d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x3443d8: 0x91a90001  lbu         $t1, 0x1($t5)
    ctx->pc = 0x3443d8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 1)));
    // 0x3443dc: 0x91680001  lbu         $t0, 0x1($t3)
    ctx->pc = 0x3443dcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x3443e0: 0x28440006  slti        $a0, $v0, 0x6
    ctx->pc = 0x3443e0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x3443e4: 0x91a70002  lbu         $a3, 0x2($t5)
    ctx->pc = 0x3443e4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x3443e8: 0x91660002  lbu         $a2, 0x2($t3)
    ctx->pc = 0x3443e8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x3443ec: 0xa1850036  sb          $a1, 0x36($t4)
    ctx->pc = 0x3443ecu;
    WRITE8(ADD32(GPR_U32(ctx, 12), 54), (uint8_t)GPR_U32(ctx, 5));
    // 0x3443f0: 0x91a50003  lbu         $a1, 0x3($t5)
    ctx->pc = 0x3443f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 3)));
    // 0x3443f4: 0xa18a0041  sb          $t2, 0x41($t4)
    ctx->pc = 0x3443f4u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 65), (uint8_t)GPR_U32(ctx, 10));
    // 0x3443f8: 0xa1890037  sb          $t1, 0x37($t4)
    ctx->pc = 0x3443f8u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 55), (uint8_t)GPR_U32(ctx, 9));
    // 0x3443fc: 0xa1880042  sb          $t0, 0x42($t4)
    ctx->pc = 0x3443fcu;
    WRITE8(ADD32(GPR_U32(ctx, 12), 66), (uint8_t)GPR_U32(ctx, 8));
    // 0x344400: 0xa1870038  sb          $a3, 0x38($t4)
    ctx->pc = 0x344400u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 56), (uint8_t)GPR_U32(ctx, 7));
    // 0x344404: 0xa1860043  sb          $a2, 0x43($t4)
    ctx->pc = 0x344404u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 67), (uint8_t)GPR_U32(ctx, 6));
    // 0x344408: 0xa1850039  sb          $a1, 0x39($t4)
    ctx->pc = 0x344408u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 57), (uint8_t)GPR_U32(ctx, 5));
    // 0x34440c: 0x91670003  lbu         $a3, 0x3($t3)
    ctx->pc = 0x34440cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 3)));
    // 0x344410: 0x91a60004  lbu         $a2, 0x4($t5)
    ctx->pc = 0x344410u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x344414: 0x91650004  lbu         $a1, 0x4($t3)
    ctx->pc = 0x344414u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x344418: 0xa1870044  sb          $a3, 0x44($t4)
    ctx->pc = 0x344418u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 68), (uint8_t)GPR_U32(ctx, 7));
    // 0x34441c: 0xa186003a  sb          $a2, 0x3A($t4)
    ctx->pc = 0x34441cu;
    WRITE8(ADD32(GPR_U32(ctx, 12), 58), (uint8_t)GPR_U32(ctx, 6));
    // 0x344420: 0x1480ffe7  bnez        $a0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x344420u;
    {
        const bool branch_taken_0x344420 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x344424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344420u;
        // 0x344424: 0xa1850045  sb          $a1, 0x45($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 69), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344420) {
            ctx->pc = 0x3443C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3443c0;
        }
    }
    ctx->pc = 0x344428u;
    // 0x344428: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x344428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x34442c: 0x1c23021  addu        $a2, $t6, $v0
    ctx->pc = 0x34442cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x344430: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x344430u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x344434: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x344434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x344438: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x344438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x34443c: 0x26520052  addiu       $s2, $s2, 0x52
    ctx->pc = 0x34443cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 82));
    // 0x344440: 0x2631000b  addiu       $s1, $s1, 0xB
    ctx->pc = 0x344440u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 11));
    // 0x344444: 0x2610000b  addiu       $s0, $s0, 0xB
    ctx->pc = 0x344444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11));
    // 0x344448: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x344448u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34444c: 0xa0c50036  sb          $a1, 0x36($a2)
    ctx->pc = 0x34444cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 54), (uint8_t)GPR_U32(ctx, 5));
    // 0x344450: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x344450u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x344454: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x344454u;
    {
        const bool branch_taken_0x344454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x344458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344454u;
        // 0x344458: 0xa0c40041  sb          $a0, 0x41($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 65), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344454) {
            ctx->pc = 0x3443B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3443b8;
        }
    }
    ctx->pc = 0x34445Cu;
    // 0x34445c: 0x0  nop
    ctx->pc = 0x34445cu;
    // NOP
label_344460:
    // 0x344460: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x344460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x344464: 0x52630007  beql        $s3, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x344464u;
    {
        const bool branch_taken_0x344464 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x344464) {
            ctx->pc = 0x344468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x344464u;
            // 0x344468: 0x2782a220  addiu       $v0, $gp, -0x5DE0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943264));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344484u;
            goto label_344484;
        }
    }
    ctx->pc = 0x34446Cu;
label_34446c:
    // 0x34446c: 0xc0a15a4  jal         func_285690
    ctx->pc = 0x34446Cu;
    SET_GPR_U32(ctx, 31, 0x344474u);
    ctx->pc = 0x344470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34446Cu;
    // 0x344470: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285690u, 0x34446Cu, 0x344474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344474u;
label_344474:
    // 0x344474: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x344474u;
    {
        const bool branch_taken_0x344474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344474u;
        // 0x344478: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344474) {
            ctx->pc = 0x344490u;
            goto label_344490;
        }
    }
    ctx->pc = 0x34447Cu;
label_34447c:
    // 0x34447c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x34447Cu;
    {
        const bool branch_taken_0x34447c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34447Cu;
        // 0x344480: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34447c) {
            ctx->pc = 0x344490u;
            goto label_344490;
        }
    }
    ctx->pc = 0x344484u;
label_344484:
    // 0x344484: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x344484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x344488: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x344488u;
    {
        const bool branch_taken_0x344488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344488u;
        // 0x34448c: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344488) {
            ctx->pc = 0x34446Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34446c;
        }
    }
    ctx->pc = 0x344490u;
label_344490:
    // 0x344490: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x344490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x344494: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x344494u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x344498: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x344498u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34449c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34449cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3444a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3444a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3444a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3444a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3444a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3444a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3444ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3444ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3444B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3444ACu;
        // 0x3444b0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3444ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3444B4u;
    // 0x3444b4: 0x0  nop
    ctx->pc = 0x3444b4u;
    // NOP
    // 0x3444b8: 0x0  nop
    ctx->pc = 0x3444b8u;
    // NOP
    // 0x3444bc: 0x0  nop
    ctx->pc = 0x3444bcu;
    // NOP
    ctx->pc = 0x3444c0u;
}
