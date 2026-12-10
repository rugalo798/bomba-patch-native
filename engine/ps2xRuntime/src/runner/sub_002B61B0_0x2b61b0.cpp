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

// Function: sub_002B61B0
// Address: 0x2b61b0 - 0x2b6470
void sub_002B61B0_0x2b61b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B61B0_0x2b61b0");
#endif

    switch (ctx->pc) {
        case 0x2b61c0u: goto label_2b61c0;
        case 0x2b625cu: goto label_2b625c;
        case 0x2b626cu: goto label_2b626c;
        case 0x2b6284u: goto label_2b6284;
        case 0x2b62d0u: goto label_2b62d0;
        case 0x2b62d8u: goto label_2b62d8;
        case 0x2b62e4u: goto label_2b62e4;
        case 0x2b62ecu: goto label_2b62ec;
        case 0x2b631cu: goto label_2b631c;
        case 0x2b6394u: goto label_2b6394;
        case 0x2b63b0u: goto label_2b63b0;
        case 0x2b63e4u: goto label_2b63e4;
        case 0x2b6430u: goto label_2b6430;
        case 0x2b6438u: goto label_2b6438;
        case 0x2b6440u: goto label_2b6440;
        case 0x2b6450u: goto label_2b6450;
        case 0x2b645cu: goto label_2b645c;
        case 0x2b6468u: goto label_2b6468;
        default: break;
    }

    ctx->pc = 0x2b61b0u;

    // 0x2b61b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b61b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b61b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2b61b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b61b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b61b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b61bc: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x2b61bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2b61c0:
    // 0x2b61c0: 0xa0600006  sb          $zero, 0x6($v1)
    ctx->pc = 0x2b61c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b61c4: 0x24e70007  addiu       $a3, $a3, 0x7
    ctx->pc = 0x2b61c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7));
    // 0x2b61c8: 0xa0600007  sb          $zero, 0x7($v1)
    ctx->pc = 0x2b61c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b61cc: 0x28e2000e  slti        $v0, $a3, 0xE
    ctx->pc = 0x2b61ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x2b61d0: 0xa0600008  sb          $zero, 0x8($v1)
    ctx->pc = 0x2b61d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b61d4: 0xa0600009  sb          $zero, 0x9($v1)
    ctx->pc = 0x2b61d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b61d8: 0xa060000a  sb          $zero, 0xA($v1)
    ctx->pc = 0x2b61d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b61dc: 0xa060000b  sb          $zero, 0xB($v1)
    ctx->pc = 0x2b61dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b61e0: 0xa060000c  sb          $zero, 0xC($v1)
    ctx->pc = 0x2b61e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b61e4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2B61E4u;
    {
        const bool branch_taken_0x2b61e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B61E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B61E4u;
        // 0x2b61e8: 0x24630007  addiu       $v1, $v1, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b61e4) {
            ctx->pc = 0x2B61C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b61c0;
        }
    }
    ctx->pc = 0x2B61ECu;
    // 0x2b61ec: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2b61ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2b61f0: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x2b61f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b61f4: 0xa3a20011  sb          $v0, 0x11($sp)
    ctx->pc = 0x2b61f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b61f8: 0x27a70013  addiu       $a3, $sp, 0x13
    ctx->pc = 0x2b61f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 19));
    // 0x2b61fc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2b61fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2b6200: 0x27a30014  addiu       $v1, $sp, 0x14
    ctx->pc = 0x2b6200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x2b6204: 0xa3a20012  sb          $v0, 0x12($sp)
    ctx->pc = 0x2b6204u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b6208: 0x2408001e  addiu       $t0, $zero, 0x1E
    ctx->pc = 0x2b6208u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2b620c: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x2b620cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2b6210: 0xa0680000  sb          $t0, 0x0($v1)
    ctx->pc = 0x2b6210u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b6214: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x2b6214u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b6218: 0x24080026  addiu       $t0, $zero, 0x26
    ctx->pc = 0x2b6218u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x2b621c: 0x27a20015  addiu       $v0, $sp, 0x15
    ctx->pc = 0x2b621cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 21));
    // 0x2b6220: 0xa3aa0010  sb          $t2, 0x10($sp)
    ctx->pc = 0x2b6220u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 10));
    // 0x2b6224: 0xa0480000  sb          $t0, 0x0($v0)
    ctx->pc = 0x2b6224u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b6228: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2b6228u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b622c: 0xa3a80016  sb          $t0, 0x16($sp)
    ctx->pc = 0x2b622cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 22), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b6230: 0x80a90000  lb          $t1, 0x0($a1)
    ctx->pc = 0x2b6230u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b6234: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x2b6234u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b6238: 0x5128000c  beql        $t1, $t0, . + 4 + (0xC << 2)
    ctx->pc = 0x2B6238u;
    {
        const bool branch_taken_0x2b6238 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 8));
        if (branch_taken_0x2b6238) {
            ctx->pc = 0x2B623Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B6238u;
            // 0x2b623c: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B626Cu;
            goto label_2b626c;
        }
    }
    ctx->pc = 0x2B6240u;
    // 0x2b6240: 0x112a0007  beq         $t1, $t2, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B6240u;
    {
        const bool branch_taken_0x2b6240 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 10));
        if (branch_taken_0x2b6240) {
            ctx->pc = 0x2B6260u;
            goto label_2b6260;
        }
    }
    ctx->pc = 0x2B6248u;
    // 0x2b6248: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x2b6248u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b624c: 0x51280003  beql        $t1, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B624Cu;
    {
        const bool branch_taken_0x2b624c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 8));
        if (branch_taken_0x2b624c) {
            ctx->pc = 0x2B6250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B624Cu;
            // 0x2b6250: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B625Cu;
            goto label_2b625c;
        }
    }
    ctx->pc = 0x2B6254u;
    // 0x2b6254: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B6254u;
    {
        const bool branch_taken_0x2b6254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6254u;
        // 0x2b6258: 0x90c90001  lbu         $t1, 0x1($a2) (Delay Slot)
        SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6254) {
            ctx->pc = 0x2B6278u;
            goto label_2b6278;
        }
    }
    ctx->pc = 0x2B625Cu;
label_2b625c:
    // 0x2b625c: 0xa3a8001a  sb          $t0, 0x1A($sp)
    ctx->pc = 0x2b625cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 26), (uint8_t)GPR_U32(ctx, 8));
label_2b6260:
    // 0x2b6260: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x2b6260u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b6264: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B6264u;
    {
        const bool branch_taken_0x2b6264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6264u;
        // 0x2b6268: 0xa3a80019  sb          $t0, 0x19($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 25), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6264) {
            ctx->pc = 0x2B6274u;
            goto label_2b6274;
        }
    }
    ctx->pc = 0x2B626Cu;
label_2b626c:
    // 0x2b626c: 0xa3a80019  sb          $t0, 0x19($sp)
    ctx->pc = 0x2b626cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 25), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b6270: 0xa3a8001a  sb          $t0, 0x1A($sp)
    ctx->pc = 0x2b6270u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 26), (uint8_t)GPR_U32(ctx, 8));
label_2b6274:
    // 0x2b6274: 0x90c90001  lbu         $t1, 0x1($a2)
    ctx->pc = 0x2b6274u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_2b6278:
    // 0x2b6278: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2b6278u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b627c: 0x51280070  beql        $t1, $t0, . + 4 + (0x70 << 2)
    ctx->pc = 0x2B627Cu;
    {
        const bool branch_taken_0x2b627c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 8));
        if (branch_taken_0x2b627c) {
            ctx->pc = 0x2B6280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B627Cu;
            // 0x2b6280: 0xa3a80018  sb          $t0, 0x18($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B6440u;
            goto label_2b6440;
        }
    }
    ctx->pc = 0x2B6284u;
label_2b6284:
    // 0x2b6284: 0x80a90001  lb          $t1, 0x1($a1)
    ctx->pc = 0x2b6284u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x2b6288: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x2b6288u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b628c: 0xa3a9001b  sb          $t1, 0x1B($sp)
    ctx->pc = 0x2b628cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 27), (uint8_t)GPR_U32(ctx, 9));
    // 0x2b6290: 0x90ca0002  lbu         $t2, 0x2($a2)
    ctx->pc = 0x2b6290u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x2b6294: 0x51480015  beql        $t2, $t0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B6294u;
    {
        const bool branch_taken_0x2b6294 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 8));
        if (branch_taken_0x2b6294) {
            ctx->pc = 0x2B6298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B6294u;
            // 0x2b6298: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B62ECu;
            goto label_2b62ec;
        }
    }
    ctx->pc = 0x2B629Cu;
    // 0x2b629c: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x2b629cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b62a0: 0x51480010  beql        $t2, $t0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2B62A0u;
    {
        const bool branch_taken_0x2b62a0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 8));
        if (branch_taken_0x2b62a0) {
            ctx->pc = 0x2B62A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B62A0u;
            // 0x2b62a4: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B62E4u;
            goto label_2b62e4;
        }
    }
    ctx->pc = 0x2B62A8u;
    // 0x2b62a8: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x2b62a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b62ac: 0x1149000a  beq         $t2, $t1, . + 4 + (0xA << 2)
    ctx->pc = 0x2B62ACu;
    {
        const bool branch_taken_0x2b62ac = (GPR_U64(ctx, 10) == GPR_U64(ctx, 9));
        if (branch_taken_0x2b62ac) {
            ctx->pc = 0x2B62D8u;
            goto label_2b62d8;
        }
    }
    ctx->pc = 0x2B62B4u;
    // 0x2b62b4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2b62b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b62b8: 0x51480007  beql        $t2, $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B62B8u;
    {
        const bool branch_taken_0x2b62b8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 8));
        if (branch_taken_0x2b62b8) {
            ctx->pc = 0x2B62BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B62B8u;
            // 0x2b62bc: 0xa3a8001f  sb          $t0, 0x1F($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 31), (uint8_t)GPR_U32(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B62D8u;
            goto label_2b62d8;
        }
    }
    ctx->pc = 0x2B62C0u;
    // 0x2b62c0: 0x51400003  beql        $t2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B62C0u;
    {
        const bool branch_taken_0x2b62c0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b62c0) {
            ctx->pc = 0x2B62C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B62C0u;
            // 0x2b62c4: 0xa3a9001f  sb          $t1, 0x1F($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 31), (uint8_t)GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B62D0u;
            goto label_2b62d0;
        }
    }
    ctx->pc = 0x2B62C8u;
    // 0x2b62c8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B62C8u;
    {
        const bool branch_taken_0x2b62c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B62CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B62C8u;
        // 0x2b62cc: 0x27ac001f  addiu       $t4, $sp, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b62c8) {
            ctx->pc = 0x2B62F4u;
            goto label_2b62f4;
        }
    }
    ctx->pc = 0x2B62D0u;
label_2b62d0:
    // 0x2b62d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B62D0u;
    {
        const bool branch_taken_0x2b62d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B62D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B62D0u;
        // 0x2b62d4: 0xa3a9001e  sb          $t1, 0x1E($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 30), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b62d0) {
            ctx->pc = 0x2B62F0u;
            goto label_2b62f0;
        }
    }
    ctx->pc = 0x2B62D8u;
label_2b62d8:
    // 0x2b62d8: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x2b62d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b62dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B62DCu;
    {
        const bool branch_taken_0x2b62dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B62E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B62DCu;
        // 0x2b62e0: 0xa3a8001e  sb          $t0, 0x1E($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 30), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b62dc) {
            ctx->pc = 0x2B62F0u;
            goto label_2b62f0;
        }
    }
    ctx->pc = 0x2B62E4u;
label_2b62e4:
    // 0x2b62e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B62E4u;
    {
        const bool branch_taken_0x2b62e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B62E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B62E4u;
        // 0x2b62e8: 0xa3a8001f  sb          $t0, 0x1F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 31), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b62e4) {
            ctx->pc = 0x2B62F0u;
            goto label_2b62f0;
        }
    }
    ctx->pc = 0x2B62ECu;
label_2b62ec:
    // 0x2b62ec: 0xa3a8001f  sb          $t0, 0x1F($sp)
    ctx->pc = 0x2b62ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 31), (uint8_t)GPR_U32(ctx, 8));
label_2b62f0:
    // 0x2b62f0: 0x27ac001f  addiu       $t4, $sp, 0x1F
    ctx->pc = 0x2b62f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 31));
label_2b62f4:
    // 0x2b62f4: 0x27ab001e  addiu       $t3, $sp, 0x1E
    ctx->pc = 0x2b62f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 30));
    // 0x2b62f8: 0x816a0000  lb          $t2, 0x0($t3)
    ctx->pc = 0x2b62f8u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2b62fc: 0x81890000  lb          $t1, 0x0($t4)
    ctx->pc = 0x2b62fcu;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2b6300: 0x80a80002  lb          $t0, 0x2($a1)
    ctx->pc = 0x2b6300u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x2b6304: 0x1494821  addu        $t1, $t2, $t1
    ctx->pc = 0x2b6304u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x2b6308: 0x109082a  slt         $at, $t0, $t1
    ctx->pc = 0x2b6308u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x2b630c: 0x54200050  bnel        $at, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x2B630Cu;
    {
        const bool branch_taken_0x2b630c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b630c) {
            ctx->pc = 0x2B6310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B630Cu;
            // 0x2b6310: 0xa3a8001d  sb          $t0, 0x1D($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B6450u;
            goto label_2b6450;
        }
    }
    ctx->pc = 0x2B6314u;
    // 0x2b6314: 0x1094023  subu        $t0, $t0, $t1
    ctx->pc = 0x2b6314u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x2b6318: 0xa3a8001d  sb          $t0, 0x1D($sp)
    ctx->pc = 0x2b6318u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 8));
label_2b631c:
    // 0x2b631c: 0x81680000  lb          $t0, 0x0($t3)
    ctx->pc = 0x2b631cu;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2b6320: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x2b6320u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b6324: 0x150a0007  bne         $t0, $t2, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B6324u;
    {
        const bool branch_taken_0x2b6324 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 10));
        if (branch_taken_0x2b6324) {
            ctx->pc = 0x2B6344u;
            goto label_2b6344;
        }
    }
    ctx->pc = 0x2B632Cu;
    // 0x2b632c: 0x80a90000  lb          $t1, 0x0($a1)
    ctx->pc = 0x2b632cu;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b6330: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x2b6330u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b6334: 0x15280003  bne         $t1, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B6334u;
    {
        const bool branch_taken_0x2b6334 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 8));
        if (branch_taken_0x2b6334) {
            ctx->pc = 0x2B6344u;
            goto label_2b6344;
        }
    }
    ctx->pc = 0x2B633Cu;
    // 0x2b633c: 0xa1600000  sb          $zero, 0x0($t3)
    ctx->pc = 0x2b633cu;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b6340: 0xa3aa001c  sb          $t2, 0x1C($sp)
    ctx->pc = 0x2b6340u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 10));
label_2b6344:
    // 0x2b6344: 0x80ab0004  lb          $t3, 0x4($a1)
    ctx->pc = 0x2b6344u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2b6348: 0x27a80022  addiu       $t0, $sp, 0x22
    ctx->pc = 0x2b6348u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x2b634c: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x2b634cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2b6350: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x2b6350u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b6354: 0xa10b0000  sb          $t3, 0x0($t0)
    ctx->pc = 0x2b6354u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x2b6358: 0x80ab0003  lb          $t3, 0x3($a1)
    ctx->pc = 0x2b6358u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x2b635c: 0xa12b0000  sb          $t3, 0x0($t1)
    ctx->pc = 0x2b635cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x2b6360: 0x80ab0004  lb          $t3, 0x4($a1)
    ctx->pc = 0x2b6360u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2b6364: 0x90c60003  lbu         $a2, 0x3($a2)
    ctx->pc = 0x2b6364u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x2b6368: 0x80a50003  lb          $a1, 0x3($a1)
    ctx->pc = 0x2b6368u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x2b636c: 0x10ca001d  beq         $a2, $t2, . + 4 + (0x1D << 2)
    ctx->pc = 0x2B636Cu;
    {
        const bool branch_taken_0x2b636c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 10));
        ctx->pc = 0x2B6370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B636Cu;
        // 0x2b6370: 0x1652821  addu        $a1, $t3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b636c) {
            ctx->pc = 0x2B63E4u;
            goto label_2b63e4;
        }
    }
    ctx->pc = 0x2B6374u;
    // 0x2b6374: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b6374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b6378: 0x10c3000d  beq         $a2, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2B6378u;
    {
        const bool branch_taken_0x2b6378 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6378) {
            ctx->pc = 0x2B63B0u;
            goto label_2b63b0;
        }
    }
    ctx->pc = 0x2B6380u;
    // 0x2b6380: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2b6380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b6384: 0x50c30003  beql        $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B6384u;
    {
        const bool branch_taken_0x2b6384 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6384) {
            ctx->pc = 0x2B6388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B6384u;
            // 0x2b6388: 0x28a10003  slti        $at, $a1, 0x3 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B6394u;
            goto label_2b6394;
        }
    }
    ctx->pc = 0x2B638Cu;
    // 0x2b638c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2B638Cu;
    {
        const bool branch_taken_0x2b638c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B638Cu;
        // 0x2b6390: 0x81230000  lb          $v1, 0x0($t1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b638c) {
            ctx->pc = 0x2B6420u;
            goto label_2b6420;
        }
    }
    ctx->pc = 0x2B6394u;
label_2b6394:
    // 0x2b6394: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B6394u;
    {
        const bool branch_taken_0x2b6394 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b6394) {
            ctx->pc = 0x2B63B0u;
            goto label_2b63b0;
        }
    }
    ctx->pc = 0x2B639Cu;
    // 0x2b639c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x2b639cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b63a0: 0xa3aa0021  sb          $t2, 0x21($sp)
    ctx->pc = 0x2b63a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 10));
    // 0x2b63a4: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2b63a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x2b63a8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2B63A8u;
    {
        const bool branch_taken_0x2b63a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B63ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B63A8u;
        // 0x2b63ac: 0xa1230000  sb          $v1, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b63a8) {
            ctx->pc = 0x2B641Cu;
            goto label_2b641c;
        }
    }
    ctx->pc = 0x2B63B0u;
label_2b63b0:
    // 0x2b63b0: 0x28a10002  slti        $at, $a1, 0x2
    ctx->pc = 0x2b63b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b63b4: 0x14200019  bnez        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x2B63B4u;
    {
        const bool branch_taken_0x2b63b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b63b4) {
            ctx->pc = 0x2B641Cu;
            goto label_2b641c;
        }
    }
    ctx->pc = 0x2B63BCu;
    // 0x2b63bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b63bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b63c0: 0x81250000  lb          $a1, 0x0($t1)
    ctx->pc = 0x2b63c0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b63c4: 0xa3a30021  sb          $v1, 0x21($sp)
    ctx->pc = 0x2b63c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b63c8: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x2b63c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2b63cc: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x2b63ccu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b63d0: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x2b63d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2b63d4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x2b63d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b63d8: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x2b63d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2b63dc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2B63DCu;
    {
        const bool branch_taken_0x2b63dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B63E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B63DCu;
        // 0x2b63e0: 0xa1230000  sb          $v1, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b63dc) {
            ctx->pc = 0x2B641Cu;
            goto label_2b641c;
        }
    }
    ctx->pc = 0x2B63E4u;
label_2b63e4:
    // 0x2b63e4: 0x28a10002  slti        $at, $a1, 0x2
    ctx->pc = 0x2b63e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b63e8: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x2B63E8u;
    {
        const bool branch_taken_0x2b63e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b63e8) {
            ctx->pc = 0x2B641Cu;
            goto label_2b641c;
        }
    }
    ctx->pc = 0x2B63F0u;
    // 0x2b63f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b63f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b63f4: 0x81260000  lb          $a2, 0x0($t1)
    ctx->pc = 0x2b63f4u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b63f8: 0xa3a50021  sb          $a1, 0x21($sp)
    ctx->pc = 0x2b63f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 5));
    // 0x2b63fc: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x2b63fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x2b6400: 0xa0e50000  sb          $a1, 0x0($a3)
    ctx->pc = 0x2b6400u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2b6404: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x2b6404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2b6408: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x2b6408u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2b640c: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x2b640cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2b6410: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x2b6410u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2b6414: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x2b6414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2b6418: 0xa1230000  sb          $v1, 0x0($t1)
    ctx->pc = 0x2b6418u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
label_2b641c:
    // 0x2b641c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x2b641cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_2b6420:
    // 0x2b6420: 0x5860000e  blezl       $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2B6420u;
    {
        const bool branch_taken_0x2b6420 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2b6420) {
            ctx->pc = 0x2B6424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B6420u;
            // 0x2b6424: 0x81020000  lb          $v0, 0x0($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B645Cu;
            goto label_2b645c;
        }
    }
    ctx->pc = 0x2B6428u;
    // 0x2b6428: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x2b6428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x2b642c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x2b642cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_2b6430:
    // 0x2b6430: 0xc0ad974  jal         func_2B65D0
    ctx->pc = 0x2B6430u;
    SET_GPR_U32(ctx, 31, 0x2B6438u);
    ctx->pc = 0x2B6434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6430u;
    // 0x2b6434: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B65D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B65D0u, 0x2B6430u, 0x2B6438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6438u;
label_2b6438:
    // 0x2b6438: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2B6438u;
    {
        const bool branch_taken_0x2b6438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6438u;
        // 0x2b643c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6438) {
            ctx->pc = 0x2B6468u;
            goto label_2b6468;
        }
    }
    ctx->pc = 0x2B6440u;
label_2b6440:
    // 0x2b6440: 0x83a80019  lb          $t0, 0x19($sp)
    ctx->pc = 0x2b6440u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 25)));
    // 0x2b6444: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x2b6444u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x2b6448: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x2B6448u;
    {
        const bool branch_taken_0x2b6448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B644Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6448u;
        // 0x2b644c: 0xa3a80019  sb          $t0, 0x19($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 25), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6448) {
            ctx->pc = 0x2B6284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6284;
        }
    }
    ctx->pc = 0x2B6450u;
label_2b6450:
    // 0x2b6450: 0xa1800000  sb          $zero, 0x0($t4)
    ctx->pc = 0x2b6450u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b6454: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x2B6454u;
    {
        const bool branch_taken_0x2b6454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6454u;
        // 0x2b6458: 0xa1600000  sb          $zero, 0x0($t3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6454) {
            ctx->pc = 0x2B631Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b631c;
        }
    }
    ctx->pc = 0x2B645Cu;
label_2b645c:
    // 0x2b645c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b645cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b6460: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2B6460u;
    {
        const bool branch_taken_0x2b6460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6460u;
        // 0x2b6464: 0xa1020000  sb          $v0, 0x0($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6460) {
            ctx->pc = 0x2B6430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6430;
        }
    }
    ctx->pc = 0x2B6468u;
label_2b6468:
    // 0x2b6468: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6468u;
        // 0x2b646c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6470u;
}
