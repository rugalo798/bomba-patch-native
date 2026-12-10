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

// Function: sub_0016FC18
// Address: 0x16fc18 - 0x1702b0
void sub_0016FC18_0x16fc18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FC18_0x16fc18");
#endif

    switch (ctx->pc) {
        case 0x16fc60u: goto label_16fc60;
        case 0x16fe88u: goto label_16fe88;
        case 0x16ff88u: goto label_16ff88;
        case 0x170000u: goto label_170000;
        case 0x170008u: goto label_170008;
        case 0x170010u: goto label_170010;
        case 0x170018u: goto label_170018;
        case 0x170020u: goto label_170020;
        case 0x170030u: goto label_170030;
        case 0x170058u: goto label_170058;
        case 0x170070u: goto label_170070;
        case 0x1700a8u: goto label_1700a8;
        case 0x1700d8u: goto label_1700d8;
        case 0x1700ecu: goto label_1700ec;
        case 0x1700f0u: goto label_1700f0;
        case 0x17012cu: goto label_17012c;
        case 0x170144u: goto label_170144;
        case 0x17017cu: goto label_17017c;
        case 0x170194u: goto label_170194;
        case 0x170198u: goto label_170198;
        case 0x1701c8u: goto label_1701c8;
        case 0x1701d0u: goto label_1701d0;
        case 0x170218u: goto label_170218;
        case 0x170258u: goto label_170258;
        case 0x1702a0u: goto label_1702a0;
        default: break;
    }

    ctx->pc = 0x16fc18u;

    // 0x16fc18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16fc18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16fc1c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16fc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16fc20: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16fc20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16fc24: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16fc24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fc28: 0x262f0010  addiu       $t7, $s1, 0x10
    ctx->pc = 0x16fc28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x16fc2c: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16fc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16fc30: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16fc30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16fc34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16fc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16fc38: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16fc38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16fc3c: 0x2492f370  addiu       $s2, $a0, -0xC90
    ctx->pc = 0x16fc3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964080));
    // 0x16fc40: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16fc40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16fc44: 0x24730344  addiu       $s3, $v1, 0x344
    ctx->pc = 0x16fc44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 836));
    // 0x16fc48: 0x24472770  addiu       $a3, $v0, 0x2770
    ctx->pc = 0x16fc48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 10096));
    // 0x16fc4c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x16fc4cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fc50: 0xc02d  daddu       $t8, $zero, $zero
    ctx->pc = 0x16fc50u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fc54: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x16fc54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16fc58: 0x24190002  addiu       $t9, $zero, 0x2
    ctx->pc = 0x16fc58u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16fc5c: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x16fc5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_16fc60:
    // 0x16fc60: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x16fc60u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x16fc64: 0x545000bd  bnel        $v0, $s0, . + 4 + (0xBD << 2)
    ctx->pc = 0x16FC64u;
    {
        const bool branch_taken_0x16fc64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x16fc64) {
            ctx->pc = 0x16FC68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16FC64u;
            // 0x16fc68: 0x27180001  addiu       $t8, $t8, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16FF5Cu;
            goto label_16ff5c;
        }
    }
    ctx->pc = 0x16FC6Cu;
    // 0x16fc6c: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x16fc6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16fc70: 0x114800bd  beq         $t2, $t0, . + 4 + (0xBD << 2)
    ctx->pc = 0x16FC70u;
    {
        const bool branch_taken_0x16fc70 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 8));
        ctx->pc = 0x16FC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FC70u;
        // 0x16fc74: 0x3c030037  lui         $v1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fc70) {
            ctx->pc = 0x16FF68u;
            goto label_16ff68;
        }
    }
    ctx->pc = 0x16FC78u;
    // 0x16fc78: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x16fc78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x16fc7c: 0x24630348  addiu       $v1, $v1, 0x348
    ctx->pc = 0x16fc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 840));
    // 0x16fc80: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x16fc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16fc84: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16FC84u;
    {
        const bool branch_taken_0x16fc84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x16FC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FC84u;
        // 0x16fc88: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fc84) {
            ctx->pc = 0x16FCA4u;
            goto label_16fca4;
        }
    }
    ctx->pc = 0x16FC8Cu;
    // 0x16fc8c: 0xacc00004  sw          $zero, 0x4($a2)
    ctx->pc = 0x16fc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
    // 0x16fc90: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x16fc90u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x16fc94: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x16fc94u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x16fc98: 0xacc40008  sw          $a0, 0x8($a2)
    ctx->pc = 0x16fc98u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 4));
    // 0x16fc9c: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x16fc9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x16fca0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x16fca0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_16fca4:
    // 0x16fca4: 0x514800b1  beql        $t2, $t0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x16FCA4u;
    {
        const bool branch_taken_0x16fca4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 8));
        if (branch_taken_0x16fca4) {
            ctx->pc = 0x16FCA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16FCA4u;
            // 0x16fca8: 0xae2a0000  sw          $t2, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16FF6Cu;
            goto label_16ff6c;
        }
    }
    ctx->pc = 0x16FCACu;
    // 0x16fcac: 0x80e3005b  lb          $v1, 0x5B($a3)
    ctx->pc = 0x16fcacu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 91)));
    // 0x16fcb0: 0x80e2005a  lb          $v0, 0x5A($a3)
    ctx->pc = 0x16fcb0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 90)));
    // 0x16fcb4: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16FCB4u;
    {
        const bool branch_taken_0x16fcb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16FCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FCB4u;
        // 0x16fcb8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fcb4) {
            ctx->pc = 0x16FCE0u;
            goto label_16fce0;
        }
    }
    ctx->pc = 0x16FCBCu;
    // 0x16fcbc: 0x8ce30020  lw          $v1, 0x20($a3)
    ctx->pc = 0x16fcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x16fcc0: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x16fcc0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x16fcc4: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x16fcc4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x16fcc8: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x16fcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x16fccc: 0x80e2005b  lb          $v0, 0x5B($a3)
    ctx->pc = 0x16fcccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 91)));
    // 0x16fcd0: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x16fcd0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x16fcd4: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x16fcd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x16fcd8: 0x90e2005b  lbu         $v0, 0x5B($a3)
    ctx->pc = 0x16fcd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 91)));
    // 0x16fcdc: 0xa0e2005a  sb          $v0, 0x5A($a3)
    ctx->pc = 0x16fcdcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 90), (uint8_t)GPR_U32(ctx, 2));
label_16fce0:
    // 0x16fce0: 0x114800a1  beq         $t2, $t0, . + 4 + (0xA1 << 2)
    ctx->pc = 0x16FCE0u;
    {
        const bool branch_taken_0x16fce0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 8));
        ctx->pc = 0x16FCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FCE0u;
        // 0x16fce4: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fce0) {
            ctx->pc = 0x16FF68u;
            goto label_16ff68;
        }
    }
    ctx->pc = 0x16FCE8u;
    // 0x16fce8: 0x94e30050  lhu         $v1, 0x50($a3)
    ctx->pc = 0x16fce8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 80)));
    // 0x16fcec: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16FCECu;
    {
        const bool branch_taken_0x16fcec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16fcec) {
            ctx->pc = 0x16FD18u;
            goto label_16fd18;
        }
    }
    ctx->pc = 0x16FCF4u;
    // 0x16fcf4: 0x8ce20020  lw          $v0, 0x20($a3)
    ctx->pc = 0x16fcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x16fcf8: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x16fcf8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x16fcfc: 0xa4d90000  sh          $t9, 0x0($a2)
    ctx->pc = 0x16fcfcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 25));
    // 0x16fd00: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x16fd00u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    // 0x16fd04: 0x80e30050  lb          $v1, 0x50($a3)
    ctx->pc = 0x16fd04u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 80)));
    // 0x16fd08: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x16fd08u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x16fd0c: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x16fd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x16fd10: 0x90e20050  lbu         $v0, 0x50($a3)
    ctx->pc = 0x16fd10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 80)));
    // 0x16fd14: 0xa0e20051  sb          $v0, 0x51($a3)
    ctx->pc = 0x16fd14u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 81), (uint8_t)GPR_U32(ctx, 2));
label_16fd18:
    // 0x16fd18: 0x51480094  beql        $t2, $t0, . + 4 + (0x94 << 2)
    ctx->pc = 0x16FD18u;
    {
        const bool branch_taken_0x16fd18 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 8));
        if (branch_taken_0x16fd18) {
            ctx->pc = 0x16FD1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16FD18u;
            // 0x16fd1c: 0xae2a0000  sw          $t2, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16FF6Cu;
            goto label_16ff6c;
        }
    }
    ctx->pc = 0x16FD20u;
    // 0x16fd20: 0x80e30054  lb          $v1, 0x54($a3)
    ctx->pc = 0x16fd20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 84)));
    // 0x16fd24: 0x80e20055  lb          $v0, 0x55($a3)
    ctx->pc = 0x16fd24u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 85)));
    // 0x16fd28: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16FD28u;
    {
        const bool branch_taken_0x16fd28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16FD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FD28u;
        // 0x16fd2c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fd28) {
            ctx->pc = 0x16FD54u;
            goto label_16fd54;
        }
    }
    ctx->pc = 0x16FD30u;
    // 0x16fd30: 0x8ce30020  lw          $v1, 0x20($a3)
    ctx->pc = 0x16fd30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x16fd34: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x16fd34u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x16fd38: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x16fd38u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x16fd3c: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x16fd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x16fd40: 0x80e20054  lb          $v0, 0x54($a3)
    ctx->pc = 0x16fd40u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 84)));
    // 0x16fd44: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x16fd44u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x16fd48: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x16fd48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x16fd4c: 0x90e20054  lbu         $v0, 0x54($a3)
    ctx->pc = 0x16fd4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 84)));
    // 0x16fd50: 0xa0e20055  sb          $v0, 0x55($a3)
    ctx->pc = 0x16fd50u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 85), (uint8_t)GPR_U32(ctx, 2));
label_16fd54:
    // 0x16fd54: 0x51480085  beql        $t2, $t0, . + 4 + (0x85 << 2)
    ctx->pc = 0x16FD54u;
    {
        const bool branch_taken_0x16fd54 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 8));
        if (branch_taken_0x16fd54) {
            ctx->pc = 0x16FD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16FD54u;
            // 0x16fd58: 0xae2a0000  sw          $t2, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16FF6Cu;
            goto label_16ff6c;
        }
    }
    ctx->pc = 0x16FD5Cu;
    // 0x16fd5c: 0x80e30056  lb          $v1, 0x56($a3)
    ctx->pc = 0x16fd5cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 86)));
    // 0x16fd60: 0x80e20057  lb          $v0, 0x57($a3)
    ctx->pc = 0x16fd60u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 87)));
    // 0x16fd64: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16FD64u;
    {
        const bool branch_taken_0x16fd64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FD64u;
        // 0x16fd68: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fd64) {
            ctx->pc = 0x16FD90u;
            goto label_16fd90;
        }
    }
    ctx->pc = 0x16FD6Cu;
    // 0x16fd6c: 0x8ce30020  lw          $v1, 0x20($a3)
    ctx->pc = 0x16fd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x16fd70: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x16fd70u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x16fd74: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x16fd74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x16fd78: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x16fd78u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x16fd7c: 0x80e20056  lb          $v0, 0x56($a3)
    ctx->pc = 0x16fd7cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 86)));
    // 0x16fd80: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x16fd80u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x16fd84: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x16fd84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x16fd88: 0x90e20056  lbu         $v0, 0x56($a3)
    ctx->pc = 0x16fd88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 86)));
    // 0x16fd8c: 0xa0e20057  sb          $v0, 0x57($a3)
    ctx->pc = 0x16fd8cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 87), (uint8_t)GPR_U32(ctx, 2));
label_16fd90:
    // 0x16fd90: 0x51480076  beql        $t2, $t0, . + 4 + (0x76 << 2)
    ctx->pc = 0x16FD90u;
    {
        const bool branch_taken_0x16fd90 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 8));
        if (branch_taken_0x16fd90) {
            ctx->pc = 0x16FD94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16FD90u;
            // 0x16fd94: 0xae2a0000  sw          $t2, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16FF6Cu;
            goto label_16ff6c;
        }
    }
    ctx->pc = 0x16FD98u;
    // 0x16fd98: 0x80e30052  lb          $v1, 0x52($a3)
    ctx->pc = 0x16fd98u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 82)));
    // 0x16fd9c: 0x80e20053  lb          $v0, 0x53($a3)
    ctx->pc = 0x16fd9cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 83)));
    // 0x16fda0: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16FDA0u;
    {
        const bool branch_taken_0x16fda0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FDA0u;
        // 0x16fda4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fda0) {
            ctx->pc = 0x16FDCCu;
            goto label_16fdcc;
        }
    }
    ctx->pc = 0x16FDA8u;
    // 0x16fda8: 0x8ce30020  lw          $v1, 0x20($a3)
    ctx->pc = 0x16fda8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x16fdac: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x16fdacu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x16fdb0: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x16fdb0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x16fdb4: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x16fdb4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x16fdb8: 0x80e20052  lb          $v0, 0x52($a3)
    ctx->pc = 0x16fdb8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 82)));
    // 0x16fdbc: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x16fdbcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x16fdc0: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x16fdc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x16fdc4: 0x90e20052  lbu         $v0, 0x52($a3)
    ctx->pc = 0x16fdc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 82)));
    // 0x16fdc8: 0xa0e20053  sb          $v0, 0x53($a3)
    ctx->pc = 0x16fdc8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 83), (uint8_t)GPR_U32(ctx, 2));
label_16fdcc:
    // 0x16fdcc: 0x51480067  beql        $t2, $t0, . + 4 + (0x67 << 2)
    ctx->pc = 0x16FDCCu;
    {
        const bool branch_taken_0x16fdcc = (GPR_U64(ctx, 10) == GPR_U64(ctx, 8));
        if (branch_taken_0x16fdcc) {
            ctx->pc = 0x16FDD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16FDCCu;
            // 0x16fdd0: 0xae2a0000  sw          $t2, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16FF6Cu;
            goto label_16ff6c;
        }
    }
    ctx->pc = 0x16FDD4u;
    // 0x16fdd4: 0x8ce30030  lw          $v1, 0x30($a3)
    ctx->pc = 0x16fdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x16fdd8: 0x8ce20034  lw          $v0, 0x34($a3)
    ctx->pc = 0x16fdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 52)));
    // 0x16fddc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16FDDCu;
    {
        const bool branch_taken_0x16fddc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16FDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FDDCu;
        // 0x16fde0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fddc) {
            ctx->pc = 0x16FE04u;
            goto label_16fe04;
        }
    }
    ctx->pc = 0x16FDE4u;
    // 0x16fde4: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x16fde4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x16fde8: 0x8ce40020  lw          $a0, 0x20($a3)
    ctx->pc = 0x16fde8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x16fdec: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x16fdecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x16fdf0: 0x8ce30030  lw          $v1, 0x30($a3)
    ctx->pc = 0x16fdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x16fdf4: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x16fdf4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x16fdf8: 0xace30034  sw          $v1, 0x34($a3)
    ctx->pc = 0x16fdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 52), GPR_U32(ctx, 3));
    // 0x16fdfc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x16fdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
    // 0x16fe00: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x16fe00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
label_16fe04:
    // 0x16fe04: 0x51480059  beql        $t2, $t0, . + 4 + (0x59 << 2)
    ctx->pc = 0x16FE04u;
    {
        const bool branch_taken_0x16fe04 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 8));
        if (branch_taken_0x16fe04) {
            ctx->pc = 0x16FE08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16FE04u;
            // 0x16fe08: 0xae2a0000  sw          $t2, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16FF6Cu;
            goto label_16ff6c;
        }
    }
    ctx->pc = 0x16FE0Cu;
    // 0x16fe0c: 0x8ce30038  lw          $v1, 0x38($a3)
    ctx->pc = 0x16fe0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 56)));
    // 0x16fe10: 0x8ce2003c  lw          $v0, 0x3C($a3)
    ctx->pc = 0x16fe10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 60)));
    // 0x16fe14: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x16FE14u;
    {
        const bool branch_taken_0x16fe14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FE14u;
        // 0x16fe18: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fe14) {
            ctx->pc = 0x16FE4Cu;
            goto label_16fe4c;
        }
    }
    ctx->pc = 0x16FE1Cu;
    // 0x16fe1c: 0x8ce50020  lw          $a1, 0x20($a3)
    ctx->pc = 0x16fe1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x16fe20: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x16fe20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x16fe24: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x16fe24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16fe28: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x16fe28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16fe2c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x16fe2cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x16fe30: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x16fe30u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x16fe34: 0xacc3000c  sw          $v1, 0xC($a2)
    ctx->pc = 0x16fe34u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 3));
    // 0x16fe38: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x16fe38u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x16fe3c: 0x8ce20038  lw          $v0, 0x38($a3)
    ctx->pc = 0x16fe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 56)));
    // 0x16fe40: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x16fe40u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
    // 0x16fe44: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x16fe44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x16fe48: 0xace2003c  sw          $v0, 0x3C($a3)
    ctx->pc = 0x16fe48u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 2));
label_16fe4c:
    // 0x16fe4c: 0x11480046  beq         $t2, $t0, . + 4 + (0x46 << 2)
    ctx->pc = 0x16FE4Cu;
    {
        const bool branch_taken_0x16fe4c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 8));
        ctx->pc = 0x16FE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FE4Cu;
        // 0x16fe50: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fe4c) {
            ctx->pc = 0x16FF68u;
            goto label_16ff68;
        }
    }
    ctx->pc = 0x16FE54u;
    // 0x16fe54: 0x51420045  beql        $t2, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x16FE54u;
    {
        const bool branch_taken_0x16fe54 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        if (branch_taken_0x16fe54) {
            ctx->pc = 0x16FE58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16FE54u;
            // 0x16fe58: 0xae2a0000  sw          $t2, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16FF6Cu;
            goto label_16ff6c;
        }
    }
    ctx->pc = 0x16FE5Cu;
    // 0x16fe5c: 0x80e20052  lb          $v0, 0x52($a3)
    ctx->pc = 0x16fe5cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 82)));
    // 0x16fe60: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x16fe60u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fe64: 0x1840001f  blez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x16FE64u;
    {
        const bool branch_taken_0x16fe64 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x16FE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FE64u;
        // 0x16fe68: 0x90e90052  lbu         $t1, 0x52($a3) (Delay Slot)
        SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fe64) {
            ctx->pc = 0x16FEE4u;
            goto label_16fee4;
        }
    }
    ctx->pc = 0x16FE6Cu;
    // 0x16fe6c: 0xa1100  sll         $v0, $t2, 4
    ctx->pc = 0x16fe6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x16fe70: 0x24ed0008  addiu       $t5, $a3, 0x8
    ctx->pc = 0x16fe70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x16fe74: 0x4f2021  addu        $a0, $v0, $t7
    ctx->pc = 0x16fe74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x16fe78: 0x240e0009  addiu       $t6, $zero, 0x9
    ctx->pc = 0x16fe78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16fe7c: 0x240b0040  addiu       $t3, $zero, 0x40
    ctx->pc = 0x16fe7cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x16fe80: 0xeb2821  addu        $a1, $a3, $t3
    ctx->pc = 0x16fe80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x16fe84: 0x0  nop
    ctx->pc = 0x16fe84u;
    // NOP
label_16fe88:
    // 0x16fe88: 0x1ab4021  addu        $t0, $t5, $t3
    ctx->pc = 0x16fe88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x16fe8c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x16fe8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16fe90: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x16fe90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x16fe94: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x16FE94u;
    {
        const bool branch_taken_0x16fe94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16FE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FE94u;
        // 0x16fe98: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fe94) {
            ctx->pc = 0x16FECCu;
            goto label_16fecc;
        }
    }
    ctx->pc = 0x16FE9Cu;
    // 0x16fe9c: 0xac8c0008  sw          $t4, 0x8($a0)
    ctx->pc = 0x16fe9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 12));
    // 0x16fea0: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x16fea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x16fea4: 0x8ce30020  lw          $v1, 0x20($a3)
    ctx->pc = 0x16fea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x16fea8: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x16fea8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x16feac: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x16feacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16feb0: 0xa48e0000  sh          $t6, 0x0($a0)
    ctx->pc = 0x16feb0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x16feb4: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x16feb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x16feb8: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x16feb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x16febc: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x16febcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x16fec0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x16fec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16fec4: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x16fec4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x16fec8: 0x90e90052  lbu         $t1, 0x52($a3)
    ctx->pc = 0x16fec8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 82)));
label_16fecc:
    // 0x16fecc: 0x91600  sll         $v0, $t1, 24
    ctx->pc = 0x16feccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
    // 0x16fed0: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x16fed0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x16fed4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x16fed4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x16fed8: 0x182102a  slt         $v0, $t4, $v0
    ctx->pc = 0x16fed8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x16fedc: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x16FEDCu;
    {
        const bool branch_taken_0x16fedc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16FEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FEDCu;
        // 0x16fee0: 0xeb2821  addu        $a1, $a3, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fedc) {
            ctx->pc = 0x16FE88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16fe88;
        }
    }
    ctx->pc = 0x16FEE4u;
label_16fee4:
    // 0x16fee4: 0x8ce3005c  lw          $v1, 0x5C($a3)
    ctx->pc = 0x16fee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 92)));
    // 0x16fee8: 0x8ce20060  lw          $v0, 0x60($a3)
    ctx->pc = 0x16fee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
    // 0x16feec: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16FEECu;
    {
        const bool branch_taken_0x16feec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16FEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FEECu;
        // 0x16fef0: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16feec) {
            ctx->pc = 0x16FF14u;
            goto label_16ff14;
        }
    }
    ctx->pc = 0x16FEF4u;
    // 0x16fef4: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x16fef4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x16fef8: 0x8ce40020  lw          $a0, 0x20($a3)
    ctx->pc = 0x16fef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x16fefc: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x16fefcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x16ff00: 0x8ce3005c  lw          $v1, 0x5C($a3)
    ctx->pc = 0x16ff00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 92)));
    // 0x16ff04: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x16ff04u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x16ff08: 0xace30060  sw          $v1, 0x60($a3)
    ctx->pc = 0x16ff08u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 96), GPR_U32(ctx, 3));
    // 0x16ff0c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x16ff0cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
    // 0x16ff10: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x16ff10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
label_16ff14:
    // 0x16ff14: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x16ff14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16ff18: 0x51440014  beql        $t2, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x16FF18u;
    {
        const bool branch_taken_0x16ff18 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 4));
        if (branch_taken_0x16ff18) {
            ctx->pc = 0x16FF1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16FF18u;
            // 0x16ff1c: 0xae2a0000  sw          $t2, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16FF6Cu;
            goto label_16ff6c;
        }
    }
    ctx->pc = 0x16FF20u;
    // 0x16ff20: 0x94e20050  lhu         $v0, 0x50($a3)
    ctx->pc = 0x16ff20u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 80)));
    // 0x16ff24: 0x1450000a  bne         $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x16FF24u;
    {
        const bool branch_taken_0x16ff24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x16ff24) {
            ctx->pc = 0x16FF50u;
            goto label_16ff50;
        }
    }
    ctx->pc = 0x16FF2Cu;
    // 0x16ff2c: 0x8ce20020  lw          $v0, 0x20($a3)
    ctx->pc = 0x16ff2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x16ff30: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x16ff30u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x16ff34: 0xa4d90000  sh          $t9, 0x0($a2)
    ctx->pc = 0x16ff34u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 25));
    // 0x16ff38: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x16ff38u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    // 0x16ff3c: 0x80e30050  lb          $v1, 0x50($a3)
    ctx->pc = 0x16ff3cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 80)));
    // 0x16ff40: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x16ff40u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x16ff44: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x16ff44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x16ff48: 0x90e20050  lbu         $v0, 0x50($a3)
    ctx->pc = 0x16ff48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 80)));
    // 0x16ff4c: 0xa0e20051  sb          $v0, 0x51($a3)
    ctx->pc = 0x16ff4cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 81), (uint8_t)GPR_U32(ctx, 2));
label_16ff50:
    // 0x16ff50: 0x51440006  beql        $t2, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16FF50u;
    {
        const bool branch_taken_0x16ff50 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 4));
        if (branch_taken_0x16ff50) {
            ctx->pc = 0x16FF54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16FF50u;
            // 0x16ff54: 0xae2a0000  sw          $t2, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16FF6Cu;
            goto label_16ff6c;
        }
    }
    ctx->pc = 0x16FF58u;
    // 0x16ff58: 0x27180001  addiu       $t8, $t8, 0x1
    ctx->pc = 0x16ff58u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
label_16ff5c:
    // 0x16ff5c: 0x2b020010  slti        $v0, $t8, 0x10
    ctx->pc = 0x16ff5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x16ff60: 0x1440ff3f  bnez        $v0, . + 4 + (-0xC1 << 2)
    ctx->pc = 0x16FF60u;
    {
        const bool branch_taken_0x16ff60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16FF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FF60u;
        // 0x16ff64: 0x24e70064  addiu       $a3, $a3, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ff60) {
            ctx->pc = 0x16FC60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16fc60;
        }
    }
    ctx->pc = 0x16FF68u;
label_16ff68:
    // 0x16ff68: 0xae2a0000  sw          $t2, 0x0($s1)
    ctx->pc = 0x16ff68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 10));
label_16ff6c:
    // 0x16ff6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16ff6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ff70: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16ff70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16ff74: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16ff74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ff78: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16ff78u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16ff7c: 0x3e00008  jr          $ra
    ctx->pc = 0x16FF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FF7Cu;
        // 0x16ff80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FF84u;
    // 0x16ff84: 0x0  nop
    ctx->pc = 0x16ff84u;
    // NOP
label_16ff88:
    // 0x16ff88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x16ff88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x16ff8c: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16ff8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16ff90: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x16ff90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x16ff94: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16ff94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16ff98: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x16ff98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x16ff9c: 0x2442f368  addiu       $v0, $v0, -0xC98
    ctx->pc = 0x16ff9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964072));
    // 0x16ffa0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x16ffa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x16ffa4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x16ffa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x16ffa8: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x16ffa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x16ffac: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x16ffacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x16ffb0: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x16ffb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x16ffb4: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x16ffb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x16ffb8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x16ffb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x16ffbc: 0x8c640318  lw          $a0, 0x318($v1)
    ctx->pc = 0x16ffbcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x370318u));
    // 0x16ffc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16ffc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16ffc4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x16ffc4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x36F368u));
    // 0x16ffc8: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x16FFC8u;
    {
        const bool branch_taken_0x16ffc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x16FFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FFC8u;
        // 0x16ffcc: 0x3c170037  lui         $s7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ffc8) {
            ctx->pc = 0x16FFE4u;
            goto label_16ffe4;
        }
    }
    ctx->pc = 0x16FFD0u;
    // 0x16ffd0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16ffd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16ffd4: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x16ffd4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370310u));
    // 0x16ffd8: 0x18600094  blez        $v1, . + 4 + (0x94 << 2)
    ctx->pc = 0x16FFD8u;
    {
        const bool branch_taken_0x16ffd8 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x16FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FFD8u;
        // 0x16ffdc: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ffd8) {
            ctx->pc = 0x17022Cu;
            goto label_17022c;
        }
    }
    ctx->pc = 0x16FFE0u;
    // 0x16ffe0: 0x3c170037  lui         $s7, 0x37
    ctx->pc = 0x16ffe0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)55 << 16));
label_16ffe4:
    // 0x16ffe4: 0x8ee2035c  lw          $v0, 0x35C($s7)
    ctx->pc = 0x16ffe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 860)));
    // 0x16ffe8: 0x1440008c  bnez        $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x16FFE8u;
    {
        const bool branch_taken_0x16ffe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16FFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FFE8u;
        // 0x16ffec: 0x26e3035c  addiu       $v1, $s7, 0x35C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 860));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ffe8) {
            ctx->pc = 0x17021Cu;
            goto label_17021c;
        }
    }
    ctx->pc = 0x16FFF0u;
    // 0x16fff0: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x16fff0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x16fff4: 0x3c130037  lui         $s3, 0x37
    ctx->pc = 0x16fff4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
    // 0x16fff8: 0xc05d0ba  jal         func_1742E8
    ctx->pc = 0x16FFF8u;
    SET_GPR_U32(ctx, 31, 0x170000u);
    ctx->pc = 0x16FFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FFF8u;
    // 0x16fffc: 0x26102db8  addiu       $s0, $s0, 0x2DB8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1742E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1742E8u, 0x16FFF8u, 0x170000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170000u;
label_170000:
    // 0x170000: 0xc05d150  jal         func_174540
    ctx->pc = 0x170000u;
    SET_GPR_U32(ctx, 31, 0x170008u);
    ctx->pc = 0x170004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170000u;
    // 0x170004: 0x26710364  addiu       $s1, $s3, 0x364 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 868));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174540u, 0x170000u, 0x170008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170008u;
label_170008:
    // 0x170008: 0xc05a6b0  jal         func_169AC0
    ctx->pc = 0x170008u;
    SET_GPR_U32(ctx, 31, 0x170010u);
    ctx->pc = 0x17000Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170008u;
    // 0x17000c: 0x3c140037  lui         $s4, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169AC0u, 0x170008u, 0x170010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170010u;
label_170010:
    // 0x170010: 0xc05c0ac  jal         func_1702B0
    ctx->pc = 0x170010u;
    SET_GPR_U32(ctx, 31, 0x170018u);
    ctx->pc = 0x170014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170010u;
    // 0x170014: 0x3c120037  lui         $s2, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1702B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1702B0u, 0x170010u, 0x170018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170018u;
label_170018:
    // 0x170018: 0xc05bdd8  jal         func_16F760
    ctx->pc = 0x170018u;
    SET_GPR_U32(ctx, 31, 0x170020u);
    ctx->pc = 0x16F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F760u, 0x170018u, 0x170020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170020u;
label_170020:
    // 0x170020: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x170020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170024: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x170024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170028: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x170028u;
    SET_GPR_U32(ctx, 31, 0x170030u);
    ctx->pc = 0x17002Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170028u;
    // 0x17002c: 0x240608d0  addiu       $a2, $zero, 0x8D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x170028u, 0x170030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170030u;
label_170030:
    // 0x170030: 0x24040880  addiu       $a0, $zero, 0x880
    ctx->pc = 0x170030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2176));
    // 0x170034: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x170034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x170038: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x170038u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x17003c: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x17003cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x170040: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x170040u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x170044: 0xae842db4  sw          $a0, 0x2DB4($s4)
    ctx->pc = 0x170044u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 11700), GPR_U32(ctx, 4));
    // 0x170048: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x170048u;
    {
        const bool branch_taken_0x170048 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170048u;
        // 0x17004c: 0xae500360  sw          $s0, 0x360($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 864), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170048) {
            ctx->pc = 0x170090u;
            goto label_170090;
        }
    }
    ctx->pc = 0x170050u;
    // 0x170050: 0xc0435a6  jal         func_10D698
    ctx->pc = 0x170050u;
    SET_GPR_U32(ctx, 31, 0x170058u);
    ctx->pc = 0x170054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170050u;
    // 0x170054: 0x240408d0  addiu       $a0, $zero, 0x8D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D698u, 0x170050u, 0x170058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170058u;
label_170058:
    // 0x170058: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x170058u;
    {
        const bool branch_taken_0x170058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170058u;
        // 0x17005c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170058) {
            ctx->pc = 0x170090u;
            goto label_170090;
        }
    }
    ctx->pc = 0x170060u;
    // 0x170060: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x170060u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x170064: 0x240508d0  addiu       $a1, $zero, 0x8D0
    ctx->pc = 0x170064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2256));
    // 0x170068: 0xc057124  jal         func_15C490
    ctx->pc = 0x170068u;
    SET_GPR_U32(ctx, 31, 0x170070u);
    ctx->pc = 0x17006Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170068u;
    // 0x17006c: 0x2484df48  addiu       $a0, $a0, -0x20B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x170068u, 0x170070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170070u;
label_170070:
    // 0x170070: 0x0  nop
    ctx->pc = 0x170070u;
    // NOP
    // 0x170074: 0x0  nop
    ctx->pc = 0x170074u;
    // NOP
    // 0x170078: 0x0  nop
    ctx->pc = 0x170078u;
    // NOP
    // 0x17007c: 0x0  nop
    ctx->pc = 0x17007cu;
    // NOP
    // 0x170080: 0x0  nop
    ctx->pc = 0x170080u;
    // NOP
    // 0x170084: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x170084u;
    {
        const bool branch_taken_0x170084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x170084) {
            ctx->pc = 0x170070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170070;
        }
    }
    ctx->pc = 0x17008Cu;
    // 0x17008c: 0x0  nop
    ctx->pc = 0x17008cu;
    // NOP
label_170090:
    // 0x170090: 0x26700364  addiu       $s0, $s3, 0x364
    ctx->pc = 0x170090u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 868));
    // 0x170094: 0x3c16003b  lui         $s6, 0x3B
    ctx->pc = 0x170094u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)59 << 16));
    // 0x170098: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x170098u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17009c: 0x26c4de10  addiu       $a0, $s6, -0x21F0
    ctx->pc = 0x17009cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294958608));
    // 0x1700a0: 0xc057124  jal         func_15C490
    ctx->pc = 0x1700A0u;
    SET_GPR_U32(ctx, 31, 0x1700A8u);
    ctx->pc = 0x1700A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1700A0u;
    // 0x1700a4: 0x240508d0  addiu       $a1, $zero, 0x8D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x1700A0u, 0x1700A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1700A8u;
label_1700a8:
    // 0x1700a8: 0x3c080037  lui         $t0, 0x37
    ctx->pc = 0x1700a8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)55 << 16));
    // 0x1700ac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1700acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1700b0: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1700b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1700b4: 0x2403ffc0  addiu       $v1, $zero, -0x40
    ctx->pc = 0x1700b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x1700b8: 0x8e450360  lw          $a1, 0x360($s2)
    ctx->pc = 0x1700b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 864)));
    // 0x1700bc: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1700bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1700c0: 0x8e872db4  lw          $a3, 0x2DB4($s4)
    ctx->pc = 0x1700c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11700)));
    // 0x1700c4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1700c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1700c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1700c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1700cc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1700ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1700d0: 0xc05a5cc  jal         func_169730
    ctx->pc = 0x1700D0u;
    SET_GPR_U32(ctx, 31, 0x1700D8u);
    ctx->pc = 0x1700D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1700D0u;
    // 0x1700d4: 0xad020368  sw          $v0, 0x368($t0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 8), 872), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169730u, 0x1700D0u, 0x1700D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1700D8u;
label_1700d8:
    // 0x1700d8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1700D8u;
    {
        const bool branch_taken_0x1700d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1700DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1700D8u;
        // 0x1700dc: 0xae022db0  sw          $v0, 0x2DB0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 11696), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1700d8) {
            ctx->pc = 0x170110u;
            goto label_170110;
        }
    }
    ctx->pc = 0x1700E0u;
    // 0x1700e0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1700e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1700e4: 0xc057124  jal         func_15C490
    ctx->pc = 0x1700E4u;
    SET_GPR_U32(ctx, 31, 0x1700ECu);
    ctx->pc = 0x1700E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1700E4u;
    // 0x1700e8: 0x2484df90  addiu       $a0, $a0, -0x2070 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x1700E4u, 0x1700ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1700ECu;
label_1700ec:
    // 0x1700ec: 0x0  nop
    ctx->pc = 0x1700ecu;
    // NOP
label_1700f0:
    // 0x1700f0: 0x0  nop
    ctx->pc = 0x1700f0u;
    // NOP
    // 0x1700f4: 0x0  nop
    ctx->pc = 0x1700f4u;
    // NOP
    // 0x1700f8: 0x0  nop
    ctx->pc = 0x1700f8u;
    // NOP
    // 0x1700fc: 0x0  nop
    ctx->pc = 0x1700fcu;
    // NOP
    // 0x170100: 0x0  nop
    ctx->pc = 0x170100u;
    // NOP
    // 0x170104: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x170104u;
    {
        const bool branch_taken_0x170104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x170104) {
            ctx->pc = 0x1700F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1700f0;
        }
    }
    ctx->pc = 0x17010Cu;
    // 0x17010c: 0x0  nop
    ctx->pc = 0x17010cu;
    // NOP
label_170110:
    // 0x170110: 0x26102db0  addiu       $s0, $s0, 0x2DB0
    ctx->pc = 0x170110u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11696));
    // 0x170114: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x170114u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x170118: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x170118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17011c: 0x24a5fbb8  addiu       $a1, $a1, -0x448
    ctx->pc = 0x17011cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966200));
    // 0x170120: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x170120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170124: 0xc05a64c  jal         func_169930
    ctx->pc = 0x170124u;
    SET_GPR_U32(ctx, 31, 0x17012Cu);
    ctx->pc = 0x170128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170124u;
    // 0x170128: 0x3c110037  lui         $s1, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169930u, 0x170124u, 0x17012Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17012Cu;
label_17012c:
    // 0x17012c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x17012cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x170130: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x170130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x170134: 0x24a5fc18  addiu       $a1, $a1, -0x3E8
    ctx->pc = 0x170134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966296));
    // 0x170138: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x170138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17013c: 0xc05a650  jal         func_169940
    ctx->pc = 0x17013Cu;
    SET_GPR_U32(ctx, 31, 0x170144u);
    ctx->pc = 0x170140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17013Cu;
    // 0x170140: 0x2634032c  addiu       $s4, $s1, 0x32C (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 812));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169940u, 0x17013Cu, 0x170144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170144u;
label_170144:
    // 0x170144: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x170144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x170148: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x170148u;
    {
        const bool branch_taken_0x170148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170148u;
        // 0x17014c: 0x3c130037  lui         $s3, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170148) {
            ctx->pc = 0x1701D0u;
            goto label_1701d0;
        }
    }
    ctx->pc = 0x170150u;
    // 0x170150: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x170154: 0x3c150037  lui         $s5, 0x37
    ctx->pc = 0x170154u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)55 << 16));
    // 0x170158: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x170158u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370310u));
    // 0x17015c: 0x26b00328  addiu       $s0, $s5, 0x328
    ctx->pc = 0x17015cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 808));
    // 0x170160: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x170160u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170164: 0x31280  sll         $v0, $v1, 10
    ctx->pc = 0x170164u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 10));
    // 0x170168: 0xae630334  sw          $v1, 0x334($s3)
    ctx->pc = 0x170168u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 820), GPR_U32(ctx, 3));
    // 0x17016c: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x17016cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x170170: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x170170u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x170174: 0xc0435a6  jal         func_10D698
    ctx->pc = 0x170174u;
    SET_GPR_U32(ctx, 31, 0x17017Cu);
    ctx->pc = 0x170178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170174u;
    // 0x170178: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D698u, 0x170174u, 0x17017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17017Cu;
label_17017c:
    // 0x17017c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x17017Cu;
    {
        const bool branch_taken_0x17017c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x170180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17017Cu;
        // 0x170180: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17017c) {
            ctx->pc = 0x1701B8u;
            goto label_1701b8;
        }
    }
    ctx->pc = 0x170184u;
    // 0x170184: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x170184u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x170188: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x170188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17018c: 0xc057124  jal         func_15C490
    ctx->pc = 0x17018Cu;
    SET_GPR_U32(ctx, 31, 0x170194u);
    ctx->pc = 0x170190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17018Cu;
    // 0x170190: 0x2484dfb8  addiu       $a0, $a0, -0x2048 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x17018Cu, 0x170194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170194u;
label_170194:
    // 0x170194: 0x0  nop
    ctx->pc = 0x170194u;
    // NOP
label_170198:
    // 0x170198: 0x0  nop
    ctx->pc = 0x170198u;
    // NOP
    // 0x17019c: 0x0  nop
    ctx->pc = 0x17019cu;
    // NOP
    // 0x1701a0: 0x0  nop
    ctx->pc = 0x1701a0u;
    // NOP
    // 0x1701a4: 0x0  nop
    ctx->pc = 0x1701a4u;
    // NOP
    // 0x1701a8: 0x0  nop
    ctx->pc = 0x1701a8u;
    // NOP
    // 0x1701ac: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1701ACu;
    {
        const bool branch_taken_0x1701ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1701ac) {
            ctx->pc = 0x170198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170198;
        }
    }
    ctx->pc = 0x1701B4u;
    // 0x1701b4: 0x0  nop
    ctx->pc = 0x1701b4u;
    // NOP
label_1701b8:
    // 0x1701b8: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x1701b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x1701bc: 0x26c4de10  addiu       $a0, $s6, -0x21F0
    ctx->pc = 0x1701bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294958608));
    // 0x1701c0: 0xc057124  jal         func_15C490
    ctx->pc = 0x1701C0u;
    SET_GPR_U32(ctx, 31, 0x1701C8u);
    ctx->pc = 0x1701C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1701C0u;
    // 0x1701c4: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x1701C0u, 0x1701C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1701C8u;
label_1701c8:
    // 0x1701c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1701C8u;
    {
        const bool branch_taken_0x1701c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1701CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1701C8u;
        // 0x1701cc: 0x8e22032c  lw          $v0, 0x32C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1701c8) {
            ctx->pc = 0x1701D8u;
            goto label_1701d8;
        }
    }
    ctx->pc = 0x1701D0u;
label_1701d0:
    // 0x1701d0: 0x3c150037  lui         $s5, 0x37
    ctx->pc = 0x1701d0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)55 << 16));
    // 0x1701d4: 0x8e22032c  lw          $v0, 0x32C($s1)
    ctx->pc = 0x1701d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
label_1701d8:
    // 0x1701d8: 0x2403ffc0  addiu       $v1, $zero, -0x40
    ctx->pc = 0x1701d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x1701dc: 0x8e650334  lw          $a1, 0x334($s3)
    ctx->pc = 0x1701dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 820)));
    // 0x1701e0: 0x3c090037  lui         $t1, 0x37
    ctx->pc = 0x1701e0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)55 << 16));
    // 0x1701e4: 0x2442003f  addiu       $v0, $v0, 0x3F
    ctx->pc = 0x1701e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x1701e8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1701e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1701ec: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1701ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1701f0: 0x8ea30328  lw          $v1, 0x328($s5)
    ctx->pc = 0x1701f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 808)));
    // 0x1701f4: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x1701f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x1701f8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1701f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1701fc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1701fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x170200: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x170200u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170204: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x170204u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170208: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x170208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x17020c: 0xad220330  sw          $v0, 0x330($t1)
    ctx->pc = 0x17020cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 816), GPR_U32(ctx, 2));
    // 0x170210: 0xc05a70a  jal         func_169C28
    ctx->pc = 0x170210u;
    SET_GPR_U32(ctx, 31, 0x170218u);
    ctx->pc = 0x170214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170210u;
    // 0x170214: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x170210u, 0x170218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170218u;
label_170218:
    // 0x170218: 0x26e3035c  addiu       $v1, $s7, 0x35C
    ctx->pc = 0x170218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 860));
label_17021c:
    // 0x17021c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x17021cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x170220: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x170220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x170224: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x170224u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x170228: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x170228u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_17022c:
    // 0x17022c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x17022cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x170230: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x170230u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x170234: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x170234u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x170238: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x170238u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17023c: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x17023cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x170240: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x170240u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x170244: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x170244u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x170248: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x170248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17024c: 0x3e00008  jr          $ra
    ctx->pc = 0x17024Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17024Cu;
        // 0x170250: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17024Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170254u;
    // 0x170254: 0x0  nop
    ctx->pc = 0x170254u;
    // NOP
label_170258:
    // 0x170258: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x17025c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17025cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x170260: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x170260u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370318u));
    // 0x170264: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x170264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x170268: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x170268u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17026c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x17026cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x170270: 0x14650005  bne         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x170270u;
    {
        const bool branch_taken_0x170270 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x170274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170270u;
        // 0x170274: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170270) {
            ctx->pc = 0x170288u;
            goto label_170288;
        }
    }
    ctx->pc = 0x170278u;
    // 0x170278: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x17027c: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x17027cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370310u));
    // 0x170280: 0x58600008  blezl       $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x170280u;
    {
        const bool branch_taken_0x170280 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x170280) {
            ctx->pc = 0x170284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170280u;
            // 0x170284: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1702A4u;
            goto label_1702a4;
        }
    }
    ctx->pc = 0x170288u;
label_170288:
    // 0x170288: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x170288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17028c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17028cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x170290: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x170290u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170294: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x170294u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170298: 0xc05a70a  jal         func_169C28
    ctx->pc = 0x170298u;
    SET_GPR_U32(ctx, 31, 0x1702A0u);
    ctx->pc = 0x17029Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170298u;
    // 0x17029c: 0xafa90000  sw          $t1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x170298u, 0x1702A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1702A0u;
label_1702a0:
    // 0x1702a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1702a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1702a4:
    // 0x1702a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1702A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1702A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1702A4u;
        // 0x1702a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1702A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1702ACu;
    // 0x1702ac: 0x0  nop
    ctx->pc = 0x1702acu;
    // NOP
    ctx->pc = 0x1702b0u;
}
