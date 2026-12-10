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

// Function: sub_001231D0
// Address: 0x1231d0 - 0x123380
void sub_001231D0_0x1231d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001231D0_0x1231d0");
#endif

    switch (ctx->pc) {
        case 0x123208u: goto label_123208;
        case 0x123224u: goto label_123224;
        case 0x1232fcu: goto label_1232fc;
        case 0x123300u: goto label_123300;
        case 0x123308u: goto label_123308;
        case 0x123310u: goto label_123310;
        case 0x123318u: goto label_123318;
        case 0x123344u: goto label_123344;
        case 0x123354u: goto label_123354;
        case 0x123364u: goto label_123364;
        default: break;
    }

    ctx->pc = 0x1231d0u;

    // 0x1231d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1231d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1231d4: 0x4143a  dsrl        $v0, $a0, 16
    ctx->pc = 0x1231d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) >> 16);
    // 0x1231d8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1231d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1231dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1231dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1231e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1231e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1231e4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1231e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1231e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1231e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1231ec: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1231ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1231f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1231f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1231f4: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x1231f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1231f8: 0x12600043  beqz        $s3, . + 4 + (0x43 << 2)
    ctx->pc = 0x1231F8u;
    {
        const bool branch_taken_0x1231f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1231FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1231F8u;
        // 0x1231fc: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1231f8) {
            ctx->pc = 0x123308u;
            goto label_123308;
        }
    }
    ctx->pc = 0x123200u;
    // 0x123200: 0x1240003e  beqz        $s2, . + 4 + (0x3E << 2)
    ctx->pc = 0x123200u;
    {
        const bool branch_taken_0x123200 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x123200) {
            ctx->pc = 0x1232FCu;
            goto label_1232fc;
        }
    }
    ctx->pc = 0x123208u;
label_123208:
    // 0x123208: 0x2e4115b0  sltiu       $at, $s2, 0x15B0
    ctx->pc = 0x123208u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5552) ? 1 : 0);
    // 0x12320c: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x12320Cu;
    {
        const bool branch_taken_0x12320c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12320c) {
            ctx->pc = 0x123210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12320Cu;
            // 0x123210: 0x240215b0  addiu       $v0, $zero, 0x15B0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5552));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123218u;
            goto label_123218;
        }
    }
    ctx->pc = 0x123214u;
    // 0x123214: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x123214u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_123218:
    // 0x123218: 0x28430010  slti        $v1, $v0, 0x10
    ctx->pc = 0x123218u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x12321c: 0x1460003c  bnez        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x12321Cu;
    {
        const bool branch_taken_0x12321c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x123220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12321Cu;
        // 0x123220: 0x2429023  subu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12321c) {
            ctx->pc = 0x123310u;
            goto label_123310;
        }
    }
    ctx->pc = 0x123224u;
label_123224:
    // 0x123224: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x123224u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x123228: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x123228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x12322c: 0x92680001  lbu         $t0, 0x1($s3)
    ctx->pc = 0x12322cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x123230: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x123230u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x123234: 0x92670002  lbu         $a3, 0x2($s3)
    ctx->pc = 0x123234u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x123238: 0x92660003  lbu         $a2, 0x3($s3)
    ctx->pc = 0x123238u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x12323c: 0x92650004  lbu         $a1, 0x4($s3)
    ctx->pc = 0x12323cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x123240: 0x92640005  lbu         $a0, 0x5($s3)
    ctx->pc = 0x123240u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x123244: 0x223502d  daddu       $t2, $s1, $v1
    ctx->pc = 0x123244u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 3));
    // 0x123248: 0x148482d  daddu       $t1, $t2, $t0
    ctx->pc = 0x123248u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 8));
    // 0x12324c: 0x92630006  lbu         $v1, 0x6($s3)
    ctx->pc = 0x12324cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x123250: 0x20a402d  daddu       $t0, $s0, $t2
    ctx->pc = 0x123250u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 10));
    // 0x123254: 0x127382d  daddu       $a3, $t1, $a3
    ctx->pc = 0x123254u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 7));
    // 0x123258: 0x109402d  daddu       $t0, $t0, $t1
    ctx->pc = 0x123258u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 9));
    // 0x12325c: 0x107402d  daddu       $t0, $t0, $a3
    ctx->pc = 0x12325cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 7));
    // 0x123260: 0xe6382d  daddu       $a3, $a3, $a2
    ctx->pc = 0x123260u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 6));
    // 0x123264: 0x107302d  daddu       $a2, $t0, $a3
    ctx->pc = 0x123264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 7));
    // 0x123268: 0xe5282d  daddu       $a1, $a3, $a1
    ctx->pc = 0x123268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 5));
    // 0x12326c: 0xc5302d  daddu       $a2, $a2, $a1
    ctx->pc = 0x12326cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 5));
    // 0x123270: 0x92680008  lbu         $t0, 0x8($s3)
    ctx->pc = 0x123270u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x123274: 0xa4282d  daddu       $a1, $a1, $a0
    ctx->pc = 0x123274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 4));
    // 0x123278: 0x92670009  lbu         $a3, 0x9($s3)
    ctx->pc = 0x123278u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
    // 0x12327c: 0xa3482d  daddu       $t1, $a1, $v1
    ctx->pc = 0x12327cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 3));
    // 0x123280: 0xc5202d  daddu       $a0, $a2, $a1
    ctx->pc = 0x123280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 5));
    // 0x123284: 0x92630007  lbu         $v1, 0x7($s3)
    ctx->pc = 0x123284u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 7)));
    // 0x123288: 0x89502d  daddu       $t2, $a0, $t1
    ctx->pc = 0x123288u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 9));
    // 0x12328c: 0x9266000a  lbu         $a2, 0xA($s3)
    ctx->pc = 0x12328cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x123290: 0x9265000b  lbu         $a1, 0xB($s3)
    ctx->pc = 0x123290u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 11)));
    // 0x123294: 0x9264000c  lbu         $a0, 0xC($s3)
    ctx->pc = 0x123294u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x123298: 0x123482d  daddu       $t1, $t1, $v1
    ctx->pc = 0x123298u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 3));
    // 0x12329c: 0x149502d  daddu       $t2, $t2, $t1
    ctx->pc = 0x12329cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 9));
    // 0x1232a0: 0x9263000d  lbu         $v1, 0xD($s3)
    ctx->pc = 0x1232a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
    // 0x1232a4: 0x128482d  daddu       $t1, $t1, $t0
    ctx->pc = 0x1232a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 8));
    // 0x1232a8: 0x149402d  daddu       $t0, $t2, $t1
    ctx->pc = 0x1232a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 9));
    // 0x1232ac: 0x127382d  daddu       $a3, $t1, $a3
    ctx->pc = 0x1232acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 7));
    // 0x1232b0: 0x107402d  daddu       $t0, $t0, $a3
    ctx->pc = 0x1232b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 7));
    // 0x1232b4: 0xe6382d  daddu       $a3, $a3, $a2
    ctx->pc = 0x1232b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 6));
    // 0x1232b8: 0x107302d  daddu       $a2, $t0, $a3
    ctx->pc = 0x1232b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 7));
    // 0x1232bc: 0xe5282d  daddu       $a1, $a3, $a1
    ctx->pc = 0x1232bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 5));
    // 0x1232c0: 0xc5302d  daddu       $a2, $a2, $a1
    ctx->pc = 0x1232c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 5));
    // 0x1232c4: 0xa4282d  daddu       $a1, $a1, $a0
    ctx->pc = 0x1232c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 4));
    // 0x1232c8: 0xc5202d  daddu       $a0, $a2, $a1
    ctx->pc = 0x1232c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 5));
    // 0x1232cc: 0xa3282d  daddu       $a1, $a1, $v1
    ctx->pc = 0x1232ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 3));
    // 0x1232d0: 0x85302d  daddu       $a2, $a0, $a1
    ctx->pc = 0x1232d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 5));
    // 0x1232d4: 0x9263000f  lbu         $v1, 0xF($s3)
    ctx->pc = 0x1232d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 15)));
    // 0x1232d8: 0x9264000e  lbu         $a0, 0xE($s3)
    ctx->pc = 0x1232d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x1232dc: 0xa4282d  daddu       $a1, $a1, $a0
    ctx->pc = 0x1232dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 4));
    // 0x1232e0: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1232e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1232e4: 0xc5202d  daddu       $a0, $a2, $a1
    ctx->pc = 0x1232e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 5));
    // 0x1232e8: 0xa3882d  daddu       $s1, $a1, $v1
    ctx->pc = 0x1232e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 3));
    // 0x1232ec: 0x1020ffcd  beqz        $at, . + 4 + (-0x33 << 2)
    ctx->pc = 0x1232ECu;
    {
        const bool branch_taken_0x1232ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1232F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1232ECu;
        // 0x1232f0: 0x91802d  daddu       $s0, $a0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1232ec) {
            ctx->pc = 0x123224u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123224;
        }
    }
    ctx->pc = 0x1232F4u;
    // 0x1232f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1232F4u;
    {
        const bool branch_taken_0x1232f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1232f4) {
            ctx->pc = 0x123310u;
            goto label_123310;
        }
    }
    ctx->pc = 0x1232FCu;
label_1232fc:
    // 0x1232fc: 0x101438  dsll        $v0, $s0, 16
    ctx->pc = 0x1232fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << 16);
label_123300:
    // 0x123300: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x123300u;
    {
        const bool branch_taken_0x123300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123300u;
        // 0x123304: 0x511025  or          $v0, $v0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123300) {
            ctx->pc = 0x123364u;
            goto label_123364;
        }
    }
    ctx->pc = 0x123308u;
label_123308:
    // 0x123308: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x123308u;
    {
        const bool branch_taken_0x123308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123308u;
        // 0x12330c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123308) {
            ctx->pc = 0x123364u;
            goto label_123364;
        }
    }
    ctx->pc = 0x123310u;
label_123310:
    // 0x123310: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x123310u;
    {
        const bool branch_taken_0x123310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123310) {
            ctx->pc = 0x123338u;
            goto label_123338;
        }
    }
    ctx->pc = 0x123318u;
label_123318:
    // 0x123318: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x123318u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12331c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x12331cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x123320: 0x223882d  daddu       $s1, $s1, $v1
    ctx->pc = 0x123320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 3));
    // 0x123324: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x123324u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x123328: 0x211802d  daddu       $s0, $s0, $s1
    ctx->pc = 0x123328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 17));
    // 0x12332c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12332Cu;
    {
        const bool branch_taken_0x12332c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12332c) {
            ctx->pc = 0x123318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123318;
        }
    }
    ctx->pc = 0x123334u;
    // 0x123334: 0x0  nop
    ctx->pc = 0x123334u;
    // NOP
label_123338:
    // 0x123338: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x123338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12333c: 0xc0479bc  jal         func_11E6F0
    ctx->pc = 0x12333Cu;
    SET_GPR_U32(ctx, 31, 0x123344u);
    ctx->pc = 0x123340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12333Cu;
    // 0x123340: 0x3405fff1  ori         $a1, $zero, 0xFFF1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65521);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E6F0u, 0x12333Cu, 0x123344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123344u;
label_123344:
    // 0x123344: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x123344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123348: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x123348u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12334c: 0xc0479bc  jal         func_11E6F0
    ctx->pc = 0x12334Cu;
    SET_GPR_U32(ctx, 31, 0x123354u);
    ctx->pc = 0x123350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12334Cu;
    // 0x123350: 0x3405fff1  ori         $a1, $zero, 0xFFF1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65521);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E6F0u, 0x12334Cu, 0x123354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123354u;
label_123354:
    // 0x123354: 0x1640ffac  bnez        $s2, . + 4 + (-0x54 << 2)
    ctx->pc = 0x123354u;
    {
        const bool branch_taken_0x123354 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x123358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123354u;
        // 0x123358: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123354) {
            ctx->pc = 0x123208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123208;
        }
    }
    ctx->pc = 0x12335Cu;
    // 0x12335c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x12335Cu;
    {
        const bool branch_taken_0x12335c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12335Cu;
        // 0x123360: 0x101438  dsll        $v0, $s0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << 16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12335c) {
            ctx->pc = 0x123300u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123300;
        }
    }
    ctx->pc = 0x123364u;
label_123364:
    // 0x123364: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x123364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x123368: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x123368u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12336c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12336cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x123370: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x123370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123374: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123378: 0x3e00008  jr          $ra
    ctx->pc = 0x123378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123378u;
        // 0x12337c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123380u;
}
