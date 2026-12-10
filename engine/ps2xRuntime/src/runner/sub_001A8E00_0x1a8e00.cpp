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

// Function: sub_001A8E00
// Address: 0x1a8e00 - 0x1a8fb0
void sub_001A8E00_0x1a8e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8E00_0x1a8e00");
#endif

    switch (ctx->pc) {
        case 0x1a8e74u: goto label_1a8e74;
        case 0x1a8e88u: goto label_1a8e88;
        case 0x1a8ea8u: goto label_1a8ea8;
        case 0x1a8eb4u: goto label_1a8eb4;
        case 0x1a8ee0u: goto label_1a8ee0;
        case 0x1a8f08u: goto label_1a8f08;
        case 0x1a8f28u: goto label_1a8f28;
        case 0x1a8f30u: goto label_1a8f30;
        case 0x1a8f3cu: goto label_1a8f3c;
        case 0x1a8f48u: goto label_1a8f48;
        case 0x1a8f80u: goto label_1a8f80;
        case 0x1a8f88u: goto label_1a8f88;
        default: break;
    }

    ctx->pc = 0x1a8e00u;

    // 0x1a8e00: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1a8e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1a8e04: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a8e04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a8e08: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1a8e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1a8e0c: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1a8e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1a8e10: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a8e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a8e14: 0x24631dd0  addiu       $v1, $v1, 0x1DD0
    ctx->pc = 0x1a8e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7632));
    // 0x1a8e18: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a8e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a8e1c: 0x24c61ad0  addiu       $a2, $a2, 0x1AD0
    ctx->pc = 0x1a8e1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6864));
    // 0x1a8e20: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a8e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a8e24: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1a8e24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8e28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a8e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a8e2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a8e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a8e30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a8e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a8e34: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a8e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a8e38: 0x90880000  lbu         $t0, 0x0($a0)
    ctx->pc = 0x1a8e38u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a8e3c: 0x82880  sll         $a1, $t0, 2
    ctx->pc = 0x1a8e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1a8e40: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x1a8e40u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x1a8e44: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1a8e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a8e48: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x1a8e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1a8e4c: 0xe82821  addu        $a1, $a3, $t0
    ctx->pc = 0x1a8e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1a8e50: 0x53840  sll         $a3, $a1, 1
    ctx->pc = 0x1a8e50u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1a8e54: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1a8e54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a8e58: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x1a8e58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1a8e5c: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x1a8e5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1a8e60: 0x90b00066  lbu         $s0, 0x66($a1)
    ctx->pc = 0x1a8e60u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 102)));
    // 0x1a8e64: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8E64u;
    {
        const bool branch_taken_0x1a8e64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A8E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8E64u;
        // 0x1a8e68: 0xc78821  addu        $s1, $a2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8e64) {
            ctx->pc = 0x1A8E74u;
            goto label_1a8e74;
        }
    }
    ctx->pc = 0x1A8E6Cu;
    // 0x1a8e6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A8E6Cu;
    {
        const bool branch_taken_0x1a8e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8E6Cu;
        // 0x1a8e70: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8e6c) {
            ctx->pc = 0x1A8E78u;
            goto label_1a8e78;
        }
    }
    ctx->pc = 0x1A8E74u;
label_1a8e74:
    // 0x1a8e74: 0x90930006  lbu         $s3, 0x6($a0)
    ctx->pc = 0x1a8e74u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
label_1a8e78:
    // 0x1a8e78: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1a8e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1a8e7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a8e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8e80: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1A8E80u;
    SET_GPR_U32(ctx, 31, 0x1A8E88u);
    ctx->pc = 0x1A8E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8E80u;
    // 0x1a8e84: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1A8E80u, 0x1A8E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8E88u;
label_1a8e88:
    // 0x1a8e88: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x1a8e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x1a8e8c: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x1a8e8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a8e90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8E90u;
    {
        const bool branch_taken_0x1a8e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8e90) {
            ctx->pc = 0x1A8EA8u;
            goto label_1a8ea8;
        }
    }
    ctx->pc = 0x1A8E98u;
    // 0x1a8e98: 0x8e850018  lw          $a1, 0x18($s4)
    ctx->pc = 0x1a8e98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x1a8e9c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1a8e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1a8ea0: 0xc0705f0  jal         func_1C17C0
    ctx->pc = 0x1A8EA0u;
    SET_GPR_U32(ctx, 31, 0x1A8EA8u);
    ctx->pc = 0x1A8EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8EA0u;
    // 0x1a8ea4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x1A8EA0u, 0x1A8EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8EA8u;
label_1a8ea8:
    // 0x1a8ea8: 0x26240002  addiu       $a0, $s1, 0x2
    ctx->pc = 0x1a8ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1a8eac: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1A8EACu;
    SET_GPR_U32(ctx, 31, 0x1A8EB4u);
    ctx->pc = 0x1A8EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8EACu;
    // 0x1a8eb0: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1A8EACu, 0x1A8EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8EB4u;
label_1a8eb4:
    // 0x1a8eb4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A8EB4u;
    {
        const bool branch_taken_0x1a8eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8eb4) {
            ctx->pc = 0x1A8ED4u;
            goto label_1a8ed4;
        }
    }
    ctx->pc = 0x1A8EBCu;
    // 0x1a8ebc: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x1a8ebcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a8ec0: 0x14700004  bne         $v1, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A8EC0u;
    {
        const bool branch_taken_0x1a8ec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x1a8ec0) {
            ctx->pc = 0x1A8ED4u;
            goto label_1a8ed4;
        }
    }
    ctx->pc = 0x1A8EC8u;
    // 0x1a8ec8: 0x82230001  lb          $v1, 0x1($s1)
    ctx->pc = 0x1a8ec8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1a8ecc: 0x1073002e  beq         $v1, $s3, . + 4 + (0x2E << 2)
    ctx->pc = 0x1A8ECCu;
    {
        const bool branch_taken_0x1a8ecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x1a8ecc) {
            ctx->pc = 0x1A8F88u;
            goto label_1a8f88;
        }
    }
    ctx->pc = 0x1A8ED4u;
label_1a8ed4:
    // 0x1a8ed4: 0x26240002  addiu       $a0, $s1, 0x2
    ctx->pc = 0x1a8ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1a8ed8: 0xc070482  jal         func_1C1208
    ctx->pc = 0x1A8ED8u;
    SET_GPR_U32(ctx, 31, 0x1A8EE0u);
    ctx->pc = 0x1A8EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8ED8u;
    // 0x1a8edc: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x1A8ED8u, 0x1A8EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8EE0u;
label_1a8ee0:
    // 0x1a8ee0: 0xa2300000  sb          $s0, 0x0($s1)
    ctx->pc = 0x1a8ee0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x1a8ee4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a8ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8ee8: 0xa2330001  sb          $s3, 0x1($s1)
    ctx->pc = 0x1a8ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 19));
    // 0x1a8eec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a8eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8ef0: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x1a8ef0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a8ef4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1a8ef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8ef8: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x1a8ef8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a8efc: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x1a8efcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1a8f00: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A8F00u;
    SET_GPR_U32(ctx, 31, 0x1A8F08u);
    ctx->pc = 0x1A8F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8F00u;
    // 0x1a8f04: 0x24552422  addiu       $s5, $v0, 0x2422 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 9250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A8F00u, 0x1A8F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8F08u;
label_1a8f08:
    // 0x1a8f08: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a8f08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8f0c: 0x26070fb4  addiu       $a3, $s0, 0xFB4
    ctx->pc = 0x1a8f0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4020));
    // 0x1a8f10: 0x26260002  addiu       $a2, $s1, 0x2
    ctx->pc = 0x1a8f10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1a8f14: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a8f14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8f18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a8f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8f1c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1a8f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8f20: 0xc06a6cc  jal         func_1A9B30
    ctx->pc = 0x1A8F20u;
    SET_GPR_U32(ctx, 31, 0x1A8F28u);
    ctx->pc = 0x1A8F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8F20u;
    // 0x1a8f24: 0x240900e6  addiu       $t1, $zero, 0xE6 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9B30u, 0x1A8F20u, 0x1A8F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8F28u;
label_1a8f28:
    // 0x1a8f28: 0xc050250  jal         func_140940
    ctx->pc = 0x1A8F28u;
    SET_GPR_U32(ctx, 31, 0x1A8F30u);
    ctx->pc = 0x1A8F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8F28u;
    // 0x1a8f2c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1A8F28u, 0x1A8F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8F30u;
label_1a8f30:
    // 0x1a8f30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a8f30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8f34: 0xc0527d8  jal         func_149F60
    ctx->pc = 0x1A8F34u;
    SET_GPR_U32(ctx, 31, 0x1A8F3Cu);
    ctx->pc = 0x1A8F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8F34u;
    // 0x1a8f38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149F60u, 0x1A8F34u, 0x1A8F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8F3Cu;
label_1a8f3c:
    // 0x1a8f3c: 0x92900000  lbu         $s0, 0x0($s4)
    ctx->pc = 0x1a8f3cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a8f40: 0xc050250  jal         func_140940
    ctx->pc = 0x1A8F40u;
    SET_GPR_U32(ctx, 31, 0x1A8F48u);
    ctx->pc = 0x1A8F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8F40u;
    // 0x1a8f44: 0x24042511  addiu       $a0, $zero, 0x2511 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9489));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1A8F40u, 0x1A8F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8F48u;
label_1a8f48:
    // 0x1a8f48: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1a8f48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a8f4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a8f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8f50: 0x510c2  srl         $v0, $a1, 3
    ctx->pc = 0x1a8f50u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
    // 0x1a8f54: 0x30a30007  andi        $v1, $a1, 0x7
    ctx->pc = 0x1a8f54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x1a8f58: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1a8f58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1a8f5c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1a8f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1a8f60: 0x24420060  addiu       $v0, $v0, 0x60
    ctx->pc = 0x1a8f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x1a8f64: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x1a8f64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1a8f68: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x1a8f68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a8f6c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1a8f6cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1a8f70: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1a8f70u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1a8f74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a8f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8f78: 0xc0529dc  jal         func_14A770
    ctx->pc = 0x1A8F78u;
    SET_GPR_U32(ctx, 31, 0x1A8F80u);
    ctx->pc = 0x1A8F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8F78u;
    // 0x1a8f7c: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A770u, 0x1A8F78u, 0x1A8F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8F80u;
label_1a8f80:
    // 0x1a8f80: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A8F80u;
    SET_GPR_U32(ctx, 31, 0x1A8F88u);
    ctx->pc = 0x1A8F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8F80u;
    // 0x1a8f84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A8F80u, 0x1A8F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8F88u;
label_1a8f88:
    // 0x1a8f88: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1a8f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a8f8c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a8f8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a8f90: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a8f90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a8f94: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a8f94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a8f98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a8f98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8f9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a8f9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a8fa0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a8fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a8fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8FA4u;
        // 0x1a8fa8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8FACu;
    // 0x1a8fac: 0x0  nop
    ctx->pc = 0x1a8facu;
    // NOP
    ctx->pc = 0x1a8fb0u;
}
