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

// Function: sub_00133F10
// Address: 0x133f10 - 0x1340c0
void sub_00133F10_0x133f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133F10_0x133f10");
#endif

    switch (ctx->pc) {
        case 0x133f68u: goto label_133f68;
        case 0x133f8cu: goto label_133f8c;
        case 0x133fa0u: goto label_133fa0;
        case 0x134078u: goto label_134078;
        case 0x1340a0u: goto label_1340a0;
        case 0x1340b0u: goto label_1340b0;
        default: break;
    }

    ctx->pc = 0x133f10u;

    // 0x133f10: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x133f10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x133f14: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x133f14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x133f18: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x133f18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x133f1c: 0xac870010  sw          $a3, 0x10($a0)
    ctx->pc = 0x133f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 7));
    // 0x133f20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x133f20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133f24: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x133f24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x133f28: 0x1020005b  beqz        $at, . + 4 + (0x5B << 2)
    ctx->pc = 0x133F28u;
    {
        const bool branch_taken_0x133f28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x133F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133F28u;
        // 0x133f2c: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133f28) {
            ctx->pc = 0x134098u;
            goto label_134098;
        }
    }
    ctx->pc = 0x133F30u;
    // 0x133f30: 0x28e10009  slti        $at, $a3, 0x9
    ctx->pc = 0x133f30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x133f34: 0x14200044  bnez        $at, . + 4 + (0x44 << 2)
    ctx->pc = 0x133F34u;
    {
        const bool branch_taken_0x133f34 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x133F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133F34u;
        // 0x133f38: 0x24e3fff8  addiu       $v1, $a3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133f34) {
            ctx->pc = 0x134048u;
            goto label_134048;
        }
    }
    ctx->pc = 0x133F3Cu;
    // 0x133f3c: 0xe0082a  slt         $at, $a3, $zero
    ctx->pc = 0x133f3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x133f40: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x133f40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133f44: 0x14200056  bnez        $at, . + 4 + (0x56 << 2)
    ctx->pc = 0x133F44u;
    {
        const bool branch_taken_0x133f44 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x133F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133F44u;
        // 0x133f48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133f44) {
            ctx->pc = 0x1340A0u;
            goto label_1340a0;
        }
    }
    ctx->pc = 0x133F4Cu;
    // 0x133f4c: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x133f4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x133f50: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x133f50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x133f54: 0xe1082a  slt         $at, $a3, $at
    ctx->pc = 0x133f54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x133f58: 0x10200051  beqz        $at, . + 4 + (0x51 << 2)
    ctx->pc = 0x133F58u;
    {
        const bool branch_taken_0x133f58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x133f58) {
            ctx->pc = 0x1340A0u;
            goto label_1340a0;
        }
    }
    ctx->pc = 0x133F60u;
    // 0x133f60: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x133F60u;
    {
        const bool branch_taken_0x133f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133F60u;
        // 0x133f64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133f60) {
            ctx->pc = 0x1340A0u;
            goto label_1340a0;
        }
    }
    ctx->pc = 0x133F68u;
label_133f68:
    // 0x133f68: 0xe52824  and         $a1, $a3, $a1
    ctx->pc = 0x133f68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & GPR_U64(ctx, 5));
    // 0x133f6c: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x133F6Cu;
    {
        const bool branch_taken_0x133f6c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x133F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133F6Cu;
        // 0x133f70: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133f6c) {
            ctx->pc = 0x133F80u;
            goto label_133f80;
        }
    }
    ctx->pc = 0x133F74u;
    // 0x133f74: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x133F74u;
    {
        const bool branch_taken_0x133f74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x133f74) {
            ctx->pc = 0x133F80u;
            goto label_133f80;
        }
    }
    ctx->pc = 0x133F7Cu;
    // 0x133f7c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x133f7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_133f80:
    // 0x133f80: 0x11000002  beqz        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x133F80u;
    {
        const bool branch_taken_0x133f80 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x133f80) {
            ctx->pc = 0x133F8Cu;
            goto label_133f8c;
        }
    }
    ctx->pc = 0x133F88u;
    // 0x133f88: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x133f88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_133f8c:
    // 0x133f8c: 0x1120002e  beqz        $t1, . + 4 + (0x2E << 2)
    ctx->pc = 0x133F8Cu;
    {
        const bool branch_taken_0x133f8c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x133f8c) {
            ctx->pc = 0x134048u;
            goto label_134048;
        }
    }
    ctx->pc = 0x133F94u;
    // 0x133f94: 0x3c08001e  lui         $t0, 0x1E
    ctx->pc = 0x133f94u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)30 << 16));
    // 0x133f98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x133f98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133f9c: 0x35182200  ori         $t8, $t0, 0x2200
    ctx->pc = 0x133f9cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)8704);
label_133fa0:
    // 0x133fa0: 0x8c990004  lw          $t9, 0x4($a0)
    ctx->pc = 0x133fa0u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x133fa4: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x133fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x133fa8: 0x3c0e0004  lui         $t6, 0x4
    ctx->pc = 0x133fa8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4 << 16));
    // 0x133fac: 0x3c0d0008  lui         $t5, 0x8
    ctx->pc = 0x133facu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)8 << 16));
    // 0x133fb0: 0x3c0c000b  lui         $t4, 0xB
    ctx->pc = 0x133fb0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)11 << 16));
    // 0x133fb4: 0x3c0b000f  lui         $t3, 0xF
    ctx->pc = 0x133fb4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)15 << 16));
    // 0x133fb8: 0x3c0a0013  lui         $t2, 0x13
    ctx->pc = 0x133fb8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)19 << 16));
    // 0x133fbc: 0x3c090017  lui         $t1, 0x17
    ctx->pc = 0x133fbcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)23 << 16));
    // 0x133fc0: 0x3c08001a  lui         $t0, 0x1A
    ctx->pc = 0x133fc0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)26 << 16));
    // 0x133fc4: 0xc3782a  slt         $t7, $a2, $v1
    ctx->pc = 0x133fc4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x133fc8: 0x325c821  addu        $t9, $t9, $a1
    ctx->pc = 0x133fc8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 5)));
    // 0x133fcc: 0xaf200000  sw          $zero, 0x0($t9)
    ctx->pc = 0x133fccu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 0), GPR_U32(ctx, 0));
    // 0x133fd0: 0x8c990004  lw          $t9, 0x4($a0)
    ctx->pc = 0x133fd0u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x133fd4: 0x325c821  addu        $t9, $t9, $a1
    ctx->pc = 0x133fd4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 5)));
    // 0x133fd8: 0x32e7021  addu        $t6, $t9, $t6
    ctx->pc = 0x133fd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 14)));
    // 0x133fdc: 0xadc0c440  sw          $zero, -0x3BC0($t6)
    ctx->pc = 0x133fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294952000), GPR_U32(ctx, 0));
    // 0x133fe0: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x133fe0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x133fe4: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x133fe4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x133fe8: 0x1cd6821  addu        $t5, $t6, $t5
    ctx->pc = 0x133fe8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x133fec: 0xada08880  sw          $zero, -0x7780($t5)
    ctx->pc = 0x133fecu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4294936704), GPR_U32(ctx, 0));
    // 0x133ff0: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x133ff0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x133ff4: 0x1a56821  addu        $t5, $t5, $a1
    ctx->pc = 0x133ff4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 5)));
    // 0x133ff8: 0x1ac6021  addu        $t4, $t5, $t4
    ctx->pc = 0x133ff8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x133ffc: 0xad804cc0  sw          $zero, 0x4CC0($t4)
    ctx->pc = 0x133ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 19648), GPR_U32(ctx, 0));
    // 0x134000: 0x8c8c0004  lw          $t4, 0x4($a0)
    ctx->pc = 0x134000u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x134004: 0x1856021  addu        $t4, $t4, $a1
    ctx->pc = 0x134004u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x134008: 0x18b5821  addu        $t3, $t4, $t3
    ctx->pc = 0x134008u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x13400c: 0xad601100  sw          $zero, 0x1100($t3)
    ctx->pc = 0x13400cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4352), GPR_U32(ctx, 0));
    // 0x134010: 0x8c8b0004  lw          $t3, 0x4($a0)
    ctx->pc = 0x134010u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x134014: 0x1655821  addu        $t3, $t3, $a1
    ctx->pc = 0x134014u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x134018: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x134018u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x13401c: 0xad40d540  sw          $zero, -0x2AC0($t2)
    ctx->pc = 0x13401cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4294956352), GPR_U32(ctx, 0));
    // 0x134020: 0x8c8a0004  lw          $t2, 0x4($a0)
    ctx->pc = 0x134020u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x134024: 0x1455021  addu        $t2, $t2, $a1
    ctx->pc = 0x134024u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x134028: 0x1494821  addu        $t1, $t2, $t1
    ctx->pc = 0x134028u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x13402c: 0xad209980  sw          $zero, -0x6680($t1)
    ctx->pc = 0x13402cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4294941056), GPR_U32(ctx, 0));
    // 0x134030: 0x8c890004  lw          $t1, 0x4($a0)
    ctx->pc = 0x134030u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x134034: 0x1254821  addu        $t1, $t1, $a1
    ctx->pc = 0x134034u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x134038: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x134038u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x13403c: 0xb82821  addu        $a1, $a1, $t8
    ctx->pc = 0x13403cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 24)));
    // 0x134040: 0x15e0ffd7  bnez        $t7, . + 4 + (-0x29 << 2)
    ctx->pc = 0x134040u;
    {
        const bool branch_taken_0x134040 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x134044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134040u;
        // 0x134044: 0xad005dc0  sw          $zero, 0x5DC0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 24000), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134040) {
            ctx->pc = 0x133FA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133fa0;
        }
    }
    ctx->pc = 0x134048u;
label_134048:
    // 0x134048: 0xc7082a  slt         $at, $a2, $a3
    ctx->pc = 0x134048u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x13404c: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x13404Cu;
    {
        const bool branch_taken_0x13404c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13404c) {
            ctx->pc = 0x134098u;
            goto label_134098;
        }
    }
    ctx->pc = 0x134054u;
    // 0x134054: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x134054u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x134058: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x134058u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x13405c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x13405cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x134060: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x134060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x134064: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x134064u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x134068: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x134068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x13406c: 0x34980  sll         $t1, $v1, 6
    ctx->pc = 0x13406cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x134070: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x134070u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x134074: 0x3465c440  ori         $a1, $v1, 0xC440
    ctx->pc = 0x134074u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50240);
label_134078:
    // 0x134078: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x134078u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x13407c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x13407cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x134080: 0xc7182a  slt         $v1, $a2, $a3
    ctx->pc = 0x134080u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x134084: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x134084u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x134088: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x134088u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x13408c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13408Cu;
    {
        const bool branch_taken_0x13408c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x134090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13408Cu;
        // 0x134090: 0x1254821  addu        $t1, $t1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13408c) {
            ctx->pc = 0x134078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134078;
        }
    }
    ctx->pc = 0x134094u;
    // 0x134094: 0x0  nop
    ctx->pc = 0x134094u;
    // NOP
label_134098:
    // 0x134098: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x134098u;
    {
        const bool branch_taken_0x134098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134098) {
            ctx->pc = 0x1340B0u;
            goto label_1340b0;
        }
    }
    ctx->pc = 0x1340A0u;
label_1340a0:
    // 0x1340a0: 0x10a0ffba  beqz        $a1, . + 4 + (-0x46 << 2)
    ctx->pc = 0x1340A0u;
    {
        const bool branch_taken_0x1340a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1340a0) {
            ctx->pc = 0x133F8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133f8c;
        }
    }
    ctx->pc = 0x1340A8u;
    // 0x1340a8: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x1340A8u;
    {
        const bool branch_taken_0x1340a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1340ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1340A8u;
        // 0x1340ac: 0x3c058000  lui         $a1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1340a8) {
            ctx->pc = 0x133F68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133f68;
        }
    }
    ctx->pc = 0x1340B0u;
label_1340b0:
    // 0x1340b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1340B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1340B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1340B8u;
    // 0x1340b8: 0x0  nop
    ctx->pc = 0x1340b8u;
    // NOP
    // 0x1340bc: 0x0  nop
    ctx->pc = 0x1340bcu;
    // NOP
    ctx->pc = 0x1340c0u;
}
