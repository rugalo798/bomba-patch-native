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

// Function: sub_001E3BF0
// Address: 0x1e3bf0 - 0x1e3d80
void sub_001E3BF0_0x1e3bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3BF0_0x1e3bf0");
#endif

    switch (ctx->pc) {
        case 0x1e3c10u: goto label_1e3c10;
        case 0x1e3c5cu: goto label_1e3c5c;
        case 0x1e3ce0u: goto label_1e3ce0;
        case 0x1e3d28u: goto label_1e3d28;
        default: break;
    }

    ctx->pc = 0x1e3bf0u;

    // 0x1e3bf0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e3bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1e3bf4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1e3bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e3bf8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e3bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e3bfc: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1e3bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1e3c00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e3c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e3c04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e3c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e3c08: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E3C08u;
    {
        const bool branch_taken_0x1e3c08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3C08u;
        // 0x1e3c0c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3c08) {
            ctx->pc = 0x1E3C2Cu;
            goto label_1e3c2c;
        }
    }
    ctx->pc = 0x1E3C10u;
label_1e3c10:
    // 0x1e3c10: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1e3c10u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e3c14: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e3c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e3c18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e3c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e3c1c: 0x0  nop
    ctx->pc = 0x1e3c1cu;
    // NOP
    // 0x1e3c20: 0x0  nop
    ctx->pc = 0x1e3c20u;
    // NOP
    // 0x1e3c24: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E3C24u;
    {
        const bool branch_taken_0x1e3c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3c24) {
            ctx->pc = 0x1E3C10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3c10;
        }
    }
    ctx->pc = 0x1E3C2Cu;
label_1e3c2c:
    // 0x1e3c2c: 0x938680c4  lbu         $a2, -0x7F3C($gp)
    ctx->pc = 0x1e3c2cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934724)));
    // 0x1e3c30: 0x27b2005d  addiu       $s2, $sp, 0x5D
    ctx->pc = 0x1e3c30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 93));
    // 0x1e3c34: 0x938580c5  lbu         $a1, -0x7F3B($gp)
    ctx->pc = 0x1e3c34u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934725)));
    // 0x1e3c38: 0x27b1005e  addiu       $s1, $sp, 0x5E
    ctx->pc = 0x1e3c38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 94));
    // 0x1e3c3c: 0x938380c6  lbu         $v1, -0x7F3A($gp)
    ctx->pc = 0x1e3c3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934726)));
    // 0x1e3c40: 0x27b0005f  addiu       $s0, $sp, 0x5F
    ctx->pc = 0x1e3c40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 95));
    // 0x1e3c44: 0x938280c7  lbu         $v0, -0x7F39($gp)
    ctx->pc = 0x1e3c44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934727)));
    // 0x1e3c48: 0xa3a6005c  sb          $a2, 0x5C($sp)
    ctx->pc = 0x1e3c48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 92), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e3c4c: 0xa2450000  sb          $a1, 0x0($s2)
    ctx->pc = 0x1e3c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e3c50: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x1e3c50u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e3c54: 0xc078f60  jal         func_1E3D80
    ctx->pc = 0x1E3C54u;
    SET_GPR_U32(ctx, 31, 0x1E3C5Cu);
    ctx->pc = 0x1E3C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3C54u;
    // 0x1e3c58: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3D80u, 0x1E3C54u, 0x1E3C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3C5Cu;
label_1e3c5c:
    // 0x1e3c5c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E3C5Cu;
    {
        const bool branch_taken_0x1e3c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3c5c) {
            ctx->pc = 0x1E3C84u;
            goto label_1e3c84;
        }
    }
    ctx->pc = 0x1E3C64u;
    // 0x1e3c64: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1e3c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1e3c68: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E3C68u;
    {
        const bool branch_taken_0x1e3c68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3c68) {
            ctx->pc = 0x1E3C84u;
            goto label_1e3c84;
        }
    }
    ctx->pc = 0x1E3C70u;
    // 0x1e3c70: 0x7ba30040  lq          $v1, 0x40($sp)
    ctx->pc = 0x1e3c70u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e3c74: 0x7c430010  sq          $v1, 0x10($v0)
    ctx->pc = 0x1e3c74u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 3));
    // 0x1e3c78: 0x90430035  lbu         $v1, 0x35($v0)
    ctx->pc = 0x1e3c78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 53)));
    // 0x1e3c7c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e3c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e3c80: 0xa0430035  sb          $v1, 0x35($v0)
    ctx->pc = 0x1e3c80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 3));
label_1e3c84:
    // 0x1e3c84: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1E3C84u;
    {
        const bool branch_taken_0x1e3c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3c84) {
            ctx->pc = 0x1E3D5Cu;
            goto label_1e3d5c;
        }
    }
    ctx->pc = 0x1E3C8Cu;
    // 0x1e3c8c: 0x27a3005c  addiu       $v1, $sp, 0x5C
    ctx->pc = 0x1e3c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1e3c90: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x1E3C90u;
    {
        const bool branch_taken_0x1e3c90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3c90) {
            ctx->pc = 0x1E3D5Cu;
            goto label_1e3d5c;
        }
    }
    ctx->pc = 0x1E3C98u;
    // 0x1e3c98: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x1e3c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1e3c9c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1e3c9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e3ca0: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x1E3CA0u;
    {
        const bool branch_taken_0x1e3ca0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3CA0u;
        // 0x1e3ca4: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3ca0) {
            ctx->pc = 0x1E3D5Cu;
            goto label_1e3d5c;
        }
    }
    ctx->pc = 0x1E3CA8u;
    // 0x1e3ca8: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x1e3ca8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e3cac: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1e3cacu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3cb0: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1e3cb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e3cb4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1e3cb4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3cb8: 0x92180000  lbu         $t8, 0x0($s0)
    ctx->pc = 0x1e3cb8u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e3cbc: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x1e3cbcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x1e3cc0: 0x93a9005c  lbu         $t1, 0x5C($sp)
    ctx->pc = 0x1e3cc0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1e3cc4: 0x93a8005d  lbu         $t0, 0x5D($sp)
    ctx->pc = 0x1e3cc4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x1e3cc8: 0x93a7005e  lbu         $a3, 0x5E($sp)
    ctx->pc = 0x1e3cc8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x1e3ccc: 0x93a6005f  lbu         $a2, 0x5F($sp)
    ctx->pc = 0x1e3cccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1e3cd0: 0x24120080  addiu       $s2, $zero, 0x80
    ctx->pc = 0x1e3cd0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e3cd4: 0x93a5005c  lbu         $a1, 0x5C($sp)
    ctx->pc = 0x1e3cd4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1e3cd8: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x1e3cd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e3cdc: 0x187843  sra         $t7, $t8, 1
    ctx->pc = 0x1e3cdcu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 24), 1));
label_1e3ce0:
    // 0x1e3ce0: 0x8c4d0030  lw          $t5, 0x30($v0)
    ctx->pc = 0x1e3ce0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1e3ce4: 0x1ab6821  addu        $t5, $t5, $t3
    ctx->pc = 0x1e3ce4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x1e3ce8: 0xa1a90000  sb          $t1, 0x0($t5)
    ctx->pc = 0x1e3ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x1e3cec: 0xa1a80001  sb          $t0, 0x1($t5)
    ctx->pc = 0x1e3cecu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x1e3cf0: 0xa1a70002  sb          $a3, 0x2($t5)
    ctx->pc = 0x1e3cf0u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x1e3cf4: 0xa1a60003  sb          $a2, 0x3($t5)
    ctx->pc = 0x1e3cf4u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e3cf8: 0x8c4d002c  lw          $t5, 0x2C($v0)
    ctx->pc = 0x1e3cf8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1e3cfc: 0x1aa6821  addu        $t5, $t5, $t2
    ctx->pc = 0x1e3cfcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x1e3d00: 0xa1a50000  sb          $a1, 0x0($t5)
    ctx->pc = 0x1e3d00u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e3d04: 0x8c4d002c  lw          $t5, 0x2C($v0)
    ctx->pc = 0x1e3d04u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1e3d08: 0x1aa6821  addu        $t5, $t5, $t2
    ctx->pc = 0x1e3d08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x1e3d0c: 0xa1a40001  sb          $a0, 0x1($t5)
    ctx->pc = 0x1e3d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3d10: 0x8c4d002c  lw          $t5, 0x2C($v0)
    ctx->pc = 0x1e3d10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1e3d14: 0x1aa6821  addu        $t5, $t5, $t2
    ctx->pc = 0x1e3d14u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x1e3d18: 0x17110003  bne         $t8, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E3D18u;
    {
        const bool branch_taken_0x1e3d18 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 17));
        ctx->pc = 0x1E3D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3D18u;
        // 0x1e3d1c: 0xa1a30002  sb          $v1, 0x2($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3d18) {
            ctx->pc = 0x1E3D28u;
            goto label_1e3d28;
        }
    }
    ctx->pc = 0x1E3D20u;
    // 0x1e3d20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E3D20u;
    {
        const bool branch_taken_0x1e3d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3D20u;
        // 0x1e3d24: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3d20) {
            ctx->pc = 0x1E3D2Cu;
            goto label_1e3d2c;
        }
    }
    ctx->pc = 0x1E3D28u;
label_1e3d28:
    // 0x1e3d28: 0x1e0802d  daddu       $s0, $t7, $zero
    ctx->pc = 0x1e3d28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1e3d2c:
    // 0x1e3d2c: 0x8c4d002c  lw          $t5, 0x2C($v0)
    ctx->pc = 0x1e3d2cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1e3d30: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1e3d30u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1e3d34: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x1e3d34u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x1e3d38: 0x1aa6821  addu        $t5, $t5, $t2
    ctx->pc = 0x1e3d38u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x1e3d3c: 0xa1b00003  sb          $s0, 0x3($t5)
    ctx->pc = 0x1e3d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 3), (uint8_t)GPR_U32(ctx, 16));
    // 0x1e3d40: 0x8c4d002c  lw          $t5, 0x2C($v0)
    ctx->pc = 0x1e3d40u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1e3d44: 0x1aa6821  addu        $t5, $t5, $t2
    ctx->pc = 0x1e3d44u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x1e3d48: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x1e3d48u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x1e3d4c: 0x8c4d0008  lw          $t5, 0x8($v0)
    ctx->pc = 0x1e3d4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1e3d50: 0x18d682a  slt         $t5, $t4, $t5
    ctx->pc = 0x1e3d50u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1e3d54: 0x15a0ffe2  bnez        $t5, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1E3D54u;
    {
        const bool branch_taken_0x1e3d54 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3D54u;
        // 0x1e3d58: 0x254a0008  addiu       $t2, $t2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3d54) {
            ctx->pc = 0x1E3CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3ce0;
        }
    }
    ctx->pc = 0x1E3D5Cu;
label_1e3d5c:
    // 0x1e3d5c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e3d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e3d60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e3d60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e3d64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e3d64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e3d68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e3d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e3d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E3D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3D6Cu;
        // 0x1e3d70: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3D74u;
    // 0x1e3d74: 0x0  nop
    ctx->pc = 0x1e3d74u;
    // NOP
    // 0x1e3d78: 0x0  nop
    ctx->pc = 0x1e3d78u;
    // NOP
    // 0x1e3d7c: 0x0  nop
    ctx->pc = 0x1e3d7cu;
    // NOP
    ctx->pc = 0x1e3d80u;
}
