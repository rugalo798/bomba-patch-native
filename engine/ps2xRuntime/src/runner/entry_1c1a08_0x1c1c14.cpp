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

// Function: entry_1c1a08
// Address: 0x1c1a08 - 0x1c1c14
void entry_1c1a08_0x1c1c14(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_1c1a08_0x1c1c14");
#endif

    switch (ctx->pc) {
        case 0x1c1a50u: goto label_1c1a50;
        case 0x1c1a90u: goto label_1c1a90;
        case 0x1c1b14u: goto label_1c1b14;
        case 0x1c1b28u: goto label_1c1b28;
        case 0x1c1b38u: goto label_1c1b38;
        case 0x1c1b70u: goto label_1c1b70;
        case 0x1c1b78u: goto label_1c1b78;
        case 0x1c1ba8u: goto label_1c1ba8;
        default: break;
    }

    ctx->pc = 0x1c1a08u;

    // 0x1c1a08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c1a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c1a0c: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1c1a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1c1a10: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1c1a10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a14: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1c1a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1c1a18: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1c1a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1c1a1c: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1c1a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1c1a20: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1c1a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1c1a24: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c1a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1c1a28: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1c1a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1c1a2c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1c1a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1c1a30: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x1c1a30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a34: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1c1a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1c1a38: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1c1a38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a3c: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1c1a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x1c1a40: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1c1a40u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a44: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c1a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1c1a48: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1c1a48u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a4c: 0x0  nop
    ctx->pc = 0x1c1a4cu;
    // NOP
label_1c1a50:
    // 0x1c1a50: 0x82510000  lb          $s1, 0x0($s2)
    ctx->pc = 0x1c1a50u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c1a54: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1c1a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1c1a58: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1c1a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c1a5c: 0x90423f01  lbu         $v0, 0x3F01($v0)
    ctx->pc = 0x1c1a5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16129)));
    // 0x1c1a60: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1c1a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1c1a64: 0x0  nop
    ctx->pc = 0x1c1a64u;
    // NOP
    // 0x1c1a68: 0x0  nop
    ctx->pc = 0x1c1a68u;
    // NOP
    // 0x1c1a6c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1C1A6Cu;
    {
        const bool branch_taken_0x1c1a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1A6Cu;
        // 0x1c1a70: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1a6c) {
            ctx->pc = 0x1C1A50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1a50;
        }
    }
    ctx->pc = 0x1C1A74u;
    // 0x1c1a74: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x1c1a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1c1a78: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C1A78u;
    {
        const bool branch_taken_0x1c1a78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C1A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1A78u;
        // 0x1c1a7c: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1a78) {
            ctx->pc = 0x1C1A90u;
            goto label_1c1a90;
        }
    }
    ctx->pc = 0x1C1A80u;
    // 0x1c1a80: 0x82510000  lb          $s1, 0x0($s2)
    ctx->pc = 0x1c1a80u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c1a84: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c1a84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c1a88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C1A88u;
    {
        const bool branch_taken_0x1c1a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1A88u;
        // 0x1c1a8c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1a88) {
            ctx->pc = 0x1C1AA0u;
            goto label_1c1aa0;
        }
    }
    ctx->pc = 0x1C1A90u;
label_1c1a90:
    // 0x1c1a90: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1A90u;
    {
        const bool branch_taken_0x1c1a90 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c1a90) {
            ctx->pc = 0x1C1AA0u;
            goto label_1c1aa0;
        }
    }
    ctx->pc = 0x1C1A98u;
    // 0x1c1a98: 0x82510000  lb          $s1, 0x0($s2)
    ctx->pc = 0x1c1a98u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c1a9c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c1a9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1c1aa0:
    // 0x1c1aa0: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1AA0u;
    {
        const bool branch_taken_0x1c1aa0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1AA0u;
        // 0x1c1aa4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1aa0) {
            ctx->pc = 0x1C1AB0u;
            goto label_1c1ab0;
        }
    }
    ctx->pc = 0x1C1AA8u;
    // 0x1c1aa8: 0x1662000c  bne         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C1AA8u;
    {
        const bool branch_taken_0x1c1aa8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c1aa8) {
            ctx->pc = 0x1C1ADCu;
            goto label_1c1adc;
        }
    }
    ctx->pc = 0x1C1AB0u;
label_1c1ab0:
    // 0x1c1ab0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1c1ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1c1ab4: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C1AB4u;
    {
        const bool branch_taken_0x1c1ab4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C1AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1AB4u;
        // 0x1c1ab8: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1ab4) {
            ctx->pc = 0x1C1ADCu;
            goto label_1c1adc;
        }
    }
    ctx->pc = 0x1C1ABCu;
    // 0x1c1abc: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x1c1abcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c1ac0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1AC0u;
    {
        const bool branch_taken_0x1c1ac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C1AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1AC0u;
        // 0x1c1ac4: 0x24020058  addiu       $v0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1ac0) {
            ctx->pc = 0x1C1AD0u;
            goto label_1c1ad0;
        }
    }
    ctx->pc = 0x1C1AC8u;
    // 0x1c1ac8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C1AC8u;
    {
        const bool branch_taken_0x1c1ac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c1ac8) {
            ctx->pc = 0x1C1ADCu;
            goto label_1c1adc;
        }
    }
    ctx->pc = 0x1C1AD0u;
label_1c1ad0:
    // 0x1c1ad0: 0x82510001  lb          $s1, 0x1($s2)
    ctx->pc = 0x1c1ad0u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x1c1ad4: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x1c1ad4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x1c1ad8: 0x24130010  addiu       $s3, $zero, 0x10
    ctx->pc = 0x1c1ad8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1c1adc:
    // 0x1c1adc: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C1ADCu;
    {
        const bool branch_taken_0x1c1adc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1ADCu;
        // 0x1c1ae0: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1adc) {
            ctx->pc = 0x1C1AF0u;
            goto label_1c1af0;
        }
    }
    ctx->pc = 0x1C1AE4u;
    // 0x1c1ae4: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x1c1ae4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c1ae8: 0x3a220030  xori        $v0, $s1, 0x30
    ctx->pc = 0x1c1ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)48);
    // 0x1c1aec: 0x62980b  movn        $s3, $v1, $v0
    ctx->pc = 0x1c1aecu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_1c1af0:
    // 0x1c1af0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1c1af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c1af4: 0x2107a  dsrl        $v0, $v0, 1
    ctx->pc = 0x1c1af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
    // 0x1c1af8: 0x34148000  ori         $s4, $zero, 0x8000
    ctx->pc = 0x1c1af8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1c1afc: 0x14a43c  dsll32      $s4, $s4, 16
    ctx->pc = 0x1c1afcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) << (32 + 16));
    // 0x1c1b00: 0x57a00a  movz        $s4, $v0, $s7
    ctx->pc = 0x1c1b00u;
    if (GPR_U64(ctx, 23) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
    // 0x1c1b04: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x1c1b04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c1b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b0c: 0xc0479bc  jal         func_11E6F0
    ctx->pc = 0x1C1B0Cu;
    SET_GPR_U32(ctx, 31, 0x1C1B14u);
    ctx->pc = 0x1C1B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1B0Cu;
    // 0x1c1b10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E6F0u, 0x1C1B0Cu, 0x1C1B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1B14u;
label_1c1b14:
    // 0x1c1b14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c1b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b18: 0x2b03c  dsll32      $s6, $v0, 0
    ctx->pc = 0x1c1b18u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1c1b1c: 0x16b03f  dsra32      $s6, $s6, 0
    ctx->pc = 0x1c1b1cu;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x1c1b20: 0xc04785c  jal         func_11E170
    ctx->pc = 0x1C1B20u;
    SET_GPR_U32(ctx, 31, 0x1C1B28u);
    ctx->pc = 0x1C1B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1B20u;
    // 0x1c1b24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E170u, 0x1C1B20u, 0x1C1B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1B28u;
label_1c1b28:
    // 0x1c1b28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c1b28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b2c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1c1b2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b30: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1C1B30u;
    {
        const bool branch_taken_0x1c1b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B30u;
        // 0x1c1b34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b30) {
            ctx->pc = 0x1C1B88u;
            goto label_1c1b88;
        }
    }
    ctx->pc = 0x1C1B38u;
label_1c1b38:
    // 0x1c1b38: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x1c1b38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1c1b3c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C1B3Cu;
    {
        const bool branch_taken_0x1c1b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1b3c) {
            ctx->pc = 0x1C1BC8u;
            goto label_1c1bc8;
        }
    }
    ctx->pc = 0x1C1B44u;
    // 0x1c1b44: 0x4c00008  bltz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C1B44u;
    {
        const bool branch_taken_0x1c1b44 = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x1C1B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B44u;
        // 0x1c1b48: 0x285102b  sltu        $v0, $s4, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b44) {
            ctx->pc = 0x1C1B68u;
            goto label_1c1b68;
        }
    }
    ctx->pc = 0x1C1B4Cu;
    // 0x1c1b4c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1C1B4Cu;
    {
        const bool branch_taken_0x1c1b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1b4c) {
            ctx->pc = 0x1C1B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1B4Cu;
            // 0x1c1b50: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1B80u;
            goto label_1c1b80;
        }
    }
    ctx->pc = 0x1C1B54u;
    // 0x1c1b54: 0x14b40006  bne         $a1, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C1B54u;
    {
        const bool branch_taken_0x1c1b54 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 20));
        ctx->pc = 0x1C1B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B54u;
        // 0x1c1b58: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b54) {
            ctx->pc = 0x1C1B70u;
            goto label_1c1b70;
        }
    }
    ctx->pc = 0x1C1B5Cu;
    // 0x1c1b5c: 0x2d1102a  slt         $v0, $s6, $s1
    ctx->pc = 0x1c1b5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1c1b60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1B60u;
    {
        const bool branch_taken_0x1c1b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1b60) {
            ctx->pc = 0x1C1B70u;
            goto label_1c1b70;
        }
    }
    ctx->pc = 0x1C1B68u;
label_1c1b68:
    // 0x1c1b68: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C1B68u;
    {
        const bool branch_taken_0x1c1b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B68u;
        // 0x1c1b6c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b68) {
            ctx->pc = 0x1C1B80u;
            goto label_1c1b80;
        }
    }
    ctx->pc = 0x1C1B70u;
label_1c1b70:
    // 0x1c1b70: 0xc0474f4  jal         func_11D3D0
    ctx->pc = 0x1C1B70u;
    SET_GPR_U32(ctx, 31, 0x1C1B78u);
    ctx->pc = 0x1C1B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1B70u;
    // 0x1c1b74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3D0u, 0x1C1B70u, 0x1C1B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1B78u;
label_1c1b78:
    // 0x1c1b78: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c1b78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1b7c: 0x222282d  daddu       $a1, $s1, $v0
    ctx->pc = 0x1c1b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 2));
label_1c1b80:
    // 0x1c1b80: 0x82510000  lb          $s1, 0x0($s2)
    ctx->pc = 0x1c1b80u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c1b84: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c1b84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1c1b88:
    // 0x1c1b88: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1c1b88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1c1b8c: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x1c1b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1c1b90: 0x90843f01  lbu         $a0, 0x3F01($a0)
    ctx->pc = 0x1c1b90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16129)));
    // 0x1c1b94: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x1c1b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x1c1b98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1B98u;
    {
        const bool branch_taken_0x1c1b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B98u;
        // 0x1c1b9c: 0x30820003  andi        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b98) {
            ctx->pc = 0x1C1BA8u;
            goto label_1c1ba8;
        }
    }
    ctx->pc = 0x1C1BA0u;
    // 0x1c1ba0: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1C1BA0u;
    {
        const bool branch_taken_0x1c1ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BA0u;
        // 0x1c1ba4: 0x2631ffd0  addiu       $s1, $s1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1ba0) {
            ctx->pc = 0x1C1B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1b38;
        }
    }
    ctx->pc = 0x1C1BA8u;
label_1c1ba8:
    // 0x1c1ba8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C1BA8u;
    {
        const bool branch_taken_0x1c1ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BA8u;
        // 0x1c1bac: 0x2622ffc9  addiu       $v0, $s1, -0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967241));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1ba8) {
            ctx->pc = 0x1C1BC8u;
            goto label_1c1bc8;
        }
    }
    ctx->pc = 0x1C1BB0u;
    // 0x1c1bb0: 0x2623ffa9  addiu       $v1, $s1, -0x57
    ctx->pc = 0x1c1bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967209));
    // 0x1c1bb4: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1c1bb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1c1bb8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c1bb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1bbc: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1C1BBCu;
    {
        const bool branch_taken_0x1c1bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BBCu;
        // 0x1c1bc0: 0x64880a  movz        $s1, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1bbc) {
            ctx->pc = 0x1C1B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1b38;
        }
    }
    ctx->pc = 0x1C1BC4u;
    // 0x1c1bc4: 0x0  nop
    ctx->pc = 0x1c1bc4u;
    // NOP
label_1c1bc8:
    // 0x1c1bc8: 0x4c1000b  bgez        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x1C1BC8u;
    {
        const bool branch_taken_0x1c1bc8 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x1C1BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BC8u;
        // 0x1c1bcc: 0x5102f  dsubu       $v0, $zero, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) - GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1bc8) {
            ctx->pc = 0x1C1BF8u;
            goto label_1c1bf8;
        }
    }
    ctx->pc = 0x1C1BD0u;
    // 0x1c1bd0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1c1bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c1bd4: 0x3187a  dsrl        $v1, $v1, 1
    ctx->pc = 0x1c1bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 1);
    // 0x1c1bd8: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x1c1bd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1c1bdc: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1c1bdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1c1be0: 0x77280a  movz        $a1, $v1, $s7
    ctx->pc = 0x1c1be0u;
    if (GPR_U64(ctx, 23) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x1c1be4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1c1be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1be8: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x1c1be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1c1bec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1BECu;
    {
        const bool branch_taken_0x1c1bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BECu;
        // 0x1c1bf0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1bec) {
            ctx->pc = 0x1C1BFCu;
            goto label_1c1bfc;
        }
    }
    ctx->pc = 0x1C1BF4u;
    // 0x1c1bf4: 0x0  nop
    ctx->pc = 0x1c1bf4u;
    // NOP
label_1c1bf8:
    // 0x1c1bf8: 0x57280b  movn        $a1, $v0, $s7
    ctx->pc = 0x1c1bf8u;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_1c1bfc:
    // 0x1c1bfc: 0x13c00003  beqz        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1BFCu;
    {
        const bool branch_taken_0x1c1bfc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BFCu;
        // 0x1c1c00: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1bfc) {
            ctx->pc = 0x1C1C0Cu;
            goto label_1c1c0c;
        }
    }
    ctx->pc = 0x1C1C04u;
    // 0x1c1c04: 0x46a80b  movn        $s5, $v0, $a2
    ctx->pc = 0x1c1c04u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
    // 0x1c1c08: 0xafd50000  sw          $s5, 0x0($fp)
    ctx->pc = 0x1c1c08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 21));
label_1c1c0c:
    // 0x1c1c0c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c1c0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1c10: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1c1c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1c1c14u;
}
