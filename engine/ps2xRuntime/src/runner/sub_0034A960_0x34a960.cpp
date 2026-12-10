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

// Function: sub_0034A960
// Address: 0x34a960 - 0x34aa90
void sub_0034A960_0x34a960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034A960_0x34a960");
#endif

    switch (ctx->pc) {
        case 0x34a9bcu: goto label_34a9bc;
        case 0x34a9d0u: goto label_34a9d0;
        case 0x34a9d8u: goto label_34a9d8;
        case 0x34aa2cu: goto label_34aa2c;
        case 0x34aa30u: goto label_34aa30;
        case 0x34aa38u: goto label_34aa38;
        case 0x34aa64u: goto label_34aa64;
        case 0x34aa6cu: goto label_34aa6c;
        case 0x34aa74u: goto label_34aa74;
        default: break;
    }

    ctx->pc = 0x34a960u;

    // 0x34a960: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x34a960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x34a964: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x34a964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x34a968: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x34a968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x34a96c: 0x2442fd27  addiu       $v0, $v0, -0x2D9
    ctx->pc = 0x34a96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966567));
    // 0x34a970: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34a970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x34a974: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34a974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34a978: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34a978u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a97c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34a97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34a980: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x34a980u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a984: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34a984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34a988: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x34a988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a98c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x34a98cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x34a990: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x34a990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x34a994: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x34a994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x34a998: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x34a998u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34a99c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x34a99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x34a9a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x34a9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34a9a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34a9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34a9a8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x34a9a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34a9ac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x34A9ACu;
    {
        const bool branch_taken_0x34a9ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A9ACu;
        // 0x34a9b0: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a9ac) {
            ctx->pc = 0x34A9D0u;
            goto label_34a9d0;
        }
    }
    ctx->pc = 0x34A9B4u;
    // 0x34a9b4: 0xc2e4e34  jal         func_B938D0
    ctx->pc = 0x34A9B4u;
    SET_GPR_U32(ctx, 31, 0x34A9BCu);
    ctx->pc = 0x34A9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A9B4u;
    // 0x34a9b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB938D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB938D0u, 0x34A9B4u, 0x34A9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A9BCu;
label_34a9bc:
    // 0x34a9bc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x34A9BCu;
    {
        const bool branch_taken_0x34a9bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a9bc) {
            ctx->pc = 0x34A9D0u;
            goto label_34a9d0;
        }
    }
    ctx->pc = 0x34A9C4u;
    // 0x34a9c4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x34a9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x34a9c8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x34A9C8u;
    {
        const bool branch_taken_0x34a9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A9C8u;
        // 0x34a9cc: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a9c8) {
            ctx->pc = 0x34AA30u;
            goto label_34aa30;
        }
    }
    ctx->pc = 0x34A9D0u;
label_34a9d0:
    // 0x34a9d0: 0xc2e4e34  jal         func_B938D0
    ctx->pc = 0x34A9D0u;
    SET_GPR_U32(ctx, 31, 0x34A9D8u);
    ctx->pc = 0x34A9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A9D0u;
    // 0x34a9d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB938D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB938D0u, 0x34A9D0u, 0x34A9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A9D8u;
label_34a9d8:
    // 0x34a9d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x34A9D8u;
    {
        const bool branch_taken_0x34a9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a9d8) {
            ctx->pc = 0x34A9ECu;
            goto label_34a9ec;
        }
    }
    ctx->pc = 0x34A9E0u;
    // 0x34a9e0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x34a9e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x34a9e4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34a9e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34a9e8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x34a9e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_34a9ec:
    // 0x34a9ec: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x34a9ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x34a9f0: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x34a9f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34a9f4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x34a9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x34a9f8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x34a9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x34a9fc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x34a9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x34aa00: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x34aa00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x34aa04: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x34aa04u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34aa08: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x34aa08u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x34aa0c: 0xc5082a  slt         $at, $a2, $a1
    ctx->pc = 0x34aa0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x34aa10: 0x54200009  bnel        $at, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x34AA10u;
    {
        const bool branch_taken_0x34aa10 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x34aa10) {
            ctx->pc = 0x34AA14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34AA10u;
            // 0x34aa14: 0x86440002  lh          $a0, 0x2($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34AA38u;
            goto label_34aa38;
        }
    }
    ctx->pc = 0x34AA18u;
    // 0x34aa18: 0x54a60004  bnel        $a1, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x34AA18u;
    {
        const bool branch_taken_0x34aa18 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x34aa18) {
            ctx->pc = 0x34AA1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34AA18u;
            // 0x34aa1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34AA2Cu;
            goto label_34aa2c;
        }
    }
    ctx->pc = 0x34AA20u;
    // 0x34aa20: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x34aa20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34aa24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x34AA24u;
    {
        const bool branch_taken_0x34aa24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA24u;
        // 0x34aa28: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34aa24) {
            ctx->pc = 0x34AA30u;
            goto label_34aa30;
        }
    }
    ctx->pc = 0x34AA2Cu;
label_34aa2c:
    // 0x34aa2c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x34aa2cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_34aa30:
    // 0x34aa30: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x34AA30u;
    {
        const bool branch_taken_0x34aa30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA30u;
        // 0x34aa34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34aa30) {
            ctx->pc = 0x34AA74u;
            goto label_34aa74;
        }
    }
    ctx->pc = 0x34AA38u;
label_34aa38:
    // 0x34aa38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34aa38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34aa3c: 0x86420000  lh          $v0, 0x0($s2)
    ctx->pc = 0x34aa3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x34aa40: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x34aa40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x34aa44: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x34AA44u;
    {
        const bool branch_taken_0x34aa44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34aa44) {
            ctx->pc = 0x34AA48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34AA44u;
            // 0x34aa48: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34AA6Cu;
            goto label_34aa6c;
        }
    }
    ctx->pc = 0x34AA4Cu;
    // 0x34aa4c: 0xa61023  subu        $v0, $a1, $a2
    ctx->pc = 0x34aa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x34aa50: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x34AA50u;
    {
        const bool branch_taken_0x34aa50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x34aa50) {
            ctx->pc = 0x34AA54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34AA50u;
            // 0x34aa54: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34AA64u;
            goto label_34aa64;
        }
    }
    ctx->pc = 0x34AA58u;
    // 0x34aa58: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x34aa58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x34aa5c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x34AA5Cu;
    {
        const bool branch_taken_0x34aa5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA5Cu;
        // 0x34aa60: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34aa5c) {
            ctx->pc = 0x34AA30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34aa30;
        }
    }
    ctx->pc = 0x34AA64u;
label_34aa64:
    // 0x34aa64: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x34AA64u;
    {
        const bool branch_taken_0x34aa64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA64u;
        // 0x34aa68: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34aa64) {
            ctx->pc = 0x34AA30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34aa30;
        }
    }
    ctx->pc = 0x34AA6Cu;
label_34aa6c:
    // 0x34aa6c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x34AA6Cu;
    {
        const bool branch_taken_0x34aa6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA6Cu;
        // 0x34aa70: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34aa6c) {
            ctx->pc = 0x34AA30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34aa30;
        }
    }
    ctx->pc = 0x34AA74u;
label_34aa74:
    // 0x34aa74: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x34aa74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34aa78: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34aa78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34aa7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34aa7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34aa80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34aa80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34aa84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34aa84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34aa88: 0x3e00008  jr          $ra
    ctx->pc = 0x34AA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34AA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA88u;
        // 0x34aa8c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34AA90u;
}
