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

// Function: sub_0030B8F0
// Address: 0x30b8f0 - 0x30b9f0
void sub_0030B8F0_0x30b8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030B8F0_0x30b8f0");
#endif

    switch (ctx->pc) {
        case 0x30b918u: goto label_30b918;
        case 0x30b944u: goto label_30b944;
        case 0x30b958u: goto label_30b958;
        case 0x30b968u: goto label_30b968;
        case 0x30b984u: goto label_30b984;
        default: break;
    }

    ctx->pc = 0x30b8f0u;

    // 0x30b8f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30b8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x30b8f4: 0x28a10002  slti        $at, $a1, 0x2
    ctx->pc = 0x30b8f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x30b8f8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x30b8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x30b8fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x30b8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x30b900: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30b900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30b904: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30b904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30b908: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x30B908u;
    {
        const bool branch_taken_0x30b908 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x30B90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B908u;
        // 0x30b90c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b908) {
            ctx->pc = 0x30B918u;
            goto label_30b918;
        }
    }
    ctx->pc = 0x30B910u;
    // 0x30b910: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x30B910u;
    {
        const bool branch_taken_0x30b910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B910u;
        // 0x30b914: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b910) {
            ctx->pc = 0x30B9D0u;
            goto label_30b9d0;
        }
    }
    ctx->pc = 0x30B918u;
label_30b918:
    // 0x30b918: 0x51280  sll         $v0, $a1, 10
    ctx->pc = 0x30b918u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 10));
    // 0x30b91c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x30b91cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b920: 0x829021  addu        $s2, $a0, $v0
    ctx->pc = 0x30b920u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x30b924: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x30b924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x30b928: 0x452023  subu        $a0, $v0, $a1
    ctx->pc = 0x30b928u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x30b92c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x30b92cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x30b930: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x30b930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x30b934: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x30b934u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30b938: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x30b938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x30b93c: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x30b93cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x30b940: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x30b940u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_30b944:
    // 0x30b944: 0x265000c4  addiu       $s0, $s2, 0xC4
    ctx->pc = 0x30b944u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 196));
    // 0x30b948: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x30b948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b94c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30b94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b950: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x30B950u;
    SET_GPR_U32(ctx, 31, 0x30B958u);
    ctx->pc = 0x30B954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B950u;
    // 0x30b954: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x30B950u, 0x30B958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B958u;
label_30b958:
    // 0x30b958: 0x96220046  lhu         $v0, 0x46($s1)
    ctx->pc = 0x30b958u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x30b95c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x30B95Cu;
    {
        const bool branch_taken_0x30b95c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b95c) {
            ctx->pc = 0x30B960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30B95Cu;
            // 0x30b960: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30B984u;
            goto label_30b984;
        }
    }
    ctx->pc = 0x30B964u;
    // 0x30b964: 0x0  nop
    ctx->pc = 0x30b964u;
    // NOP
label_30b968:
    // 0x30b968: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x30b968u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x30b96c: 0x2a620020  slti        $v0, $s3, 0x20
    ctx->pc = 0x30b96cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30b970: 0x26520020  addiu       $s2, $s2, 0x20
    ctx->pc = 0x30b970u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x30b974: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x30B974u;
    {
        const bool branch_taken_0x30b974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30B978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B974u;
        // 0x30b978: 0x26310348  addiu       $s1, $s1, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b974) {
            ctx->pc = 0x30B944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b944;
        }
    }
    ctx->pc = 0x30B97Cu;
    // 0x30b97c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x30B97Cu;
    {
        const bool branch_taken_0x30b97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B97Cu;
        // 0x30b980: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b97c) {
            ctx->pc = 0x30B9D0u;
            goto label_30b9d0;
        }
    }
    ctx->pc = 0x30B984u;
label_30b984:
    // 0x30b984: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x30b984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x30b988: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x30b988u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x30b98c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x30b98cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x30b990: 0xa6000002  sh          $zero, 0x2($s0)
    ctx->pc = 0x30b990u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x30b994: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x30b994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30b998: 0xa2050010  sb          $a1, 0x10($s0)
    ctx->pc = 0x30b998u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x30b99c: 0x240300ee  addiu       $v1, $zero, 0xEE
    ctx->pc = 0x30b99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
    // 0x30b9a0: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x30b9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
    // 0x30b9a4: 0x3442fe00  ori         $v0, $v0, 0xFE00
    ctx->pc = 0x30b9a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65024);
    // 0x30b9a8: 0xa2030011  sb          $v1, 0x11($s0)
    ctx->pc = 0x30b9a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x30b9ac: 0xa6050008  sh          $a1, 0x8($s0)
    ctx->pc = 0x30b9acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x30b9b0: 0xa605000e  sh          $a1, 0xE($s0)
    ctx->pc = 0x30b9b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 5));
    // 0x30b9b4: 0xa605000a  sh          $a1, 0xA($s0)
    ctx->pc = 0x30b9b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x30b9b8: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x30b9b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x30b9bc: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x30b9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x30b9c0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30b9c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x30b9c4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x30B9C4u;
    {
        const bool branch_taken_0x30b9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B9C4u;
        // 0x30b9c8: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b9c4) {
            ctx->pc = 0x30B968u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b968;
        }
    }
    ctx->pc = 0x30B9CCu;
    // 0x30b9cc: 0x0  nop
    ctx->pc = 0x30b9ccu;
    // NOP
label_30b9d0:
    // 0x30b9d0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x30b9d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30b9d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x30b9d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30b9d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30b9d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30b9dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30b9dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30b9e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30b9e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30b9e4: 0x3e00008  jr          $ra
    ctx->pc = 0x30B9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30B9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B9E4u;
        // 0x30b9e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30B9ECu;
    // 0x30b9ec: 0x0  nop
    ctx->pc = 0x30b9ecu;
    // NOP
    ctx->pc = 0x30b9f0u;
}
