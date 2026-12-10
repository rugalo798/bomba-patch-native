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

// Function: sub_0034DD50
// Address: 0x34dd50 - 0x34df60
void sub_0034DD50_0x34dd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034DD50_0x34dd50");
#endif

    switch (ctx->pc) {
        case 0x34dd8cu: goto label_34dd8c;
        case 0x34dda4u: goto label_34dda4;
        case 0x34ddb0u: goto label_34ddb0;
        case 0x34ddc8u: goto label_34ddc8;
        case 0x34dde0u: goto label_34dde0;
        case 0x34ddf4u: goto label_34ddf4;
        case 0x34de08u: goto label_34de08;
        case 0x34de1cu: goto label_34de1c;
        case 0x34de30u: goto label_34de30;
        case 0x34de40u: goto label_34de40;
        case 0x34de58u: goto label_34de58;
        case 0x34de6cu: goto label_34de6c;
        case 0x34de88u: goto label_34de88;
        case 0x34ded0u: goto label_34ded0;
        case 0x34dee0u: goto label_34dee0;
        case 0x34def0u: goto label_34def0;
        case 0x34def8u: goto label_34def8;
        case 0x34df00u: goto label_34df00;
        case 0x34df30u: goto label_34df30;
        default: break;
    }

    ctx->pc = 0x34dd50u;

    // 0x34dd50: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x34dd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x34dd54: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x34dd54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x34dd58: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x34dd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x34dd5c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x34dd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x34dd60: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34dd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x34dd64: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x34dd64u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dd68: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34dd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x34dd6c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x34dd6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dd70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34dd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34dd74: 0x27a4008c  addiu       $a0, $sp, 0x8C
    ctx->pc = 0x34dd74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x34dd78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34dd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34dd7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34dd7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34dd80: 0x90d00000  lbu         $s0, 0x0($a2)
    ctx->pc = 0x34dd80u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x34dd84: 0xc0bcf0c  jal         func_2F3C30
    ctx->pc = 0x34DD84u;
    SET_GPR_U32(ctx, 31, 0x34DD8Cu);
    ctx->pc = 0x34DD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DD84u;
    // 0x34dd88: 0x26910018  addiu       $s1, $s4, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3C30u, 0x34DD84u, 0x34DD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DD8Cu;
label_34dd8c:
    // 0x34dd8c: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x34dd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x34dd90: 0x92960001  lbu         $s6, 0x1($s4)
    ctx->pc = 0x34dd90u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x34dd94: 0x92320000  lbu         $s2, 0x0($s1)
    ctx->pc = 0x34dd94u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x34dd98: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x34dd98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x34dd9c: 0xc2e4e9c  jal         func_B93A70
    ctx->pc = 0x34DD9Cu;
    SET_GPR_U32(ctx, 31, 0x34DDA4u);
    ctx->pc = 0x34DDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DD9Cu;
    // 0x34dda0: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0xB93A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB93A70u, 0x34DD9Cu, 0x34DDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DDA4u;
label_34dda4:
    // 0x34dda4: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x34DDA4u;
    {
        const bool branch_taken_0x34dda4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34dda4) {
            ctx->pc = 0x34DEF8u;
            goto label_34def8;
        }
    }
    ctx->pc = 0x34DDACu;
    // 0x34ddac: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x34ddacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_34ddb0:
    // 0x34ddb0: 0x92820002  lbu         $v0, 0x2($s4)
    ctx->pc = 0x34ddb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x34ddb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34ddb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ddb8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x34ddb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34ddbc: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x34ddbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x34ddc0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DDC0u;
    SET_GPR_U32(ctx, 31, 0x34DDC8u);
    ctx->pc = 0x34DDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DDC0u;
    // 0x34ddc4: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DDC0u, 0x34DDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DDC8u;
label_34ddc8:
    // 0x34ddc8: 0x13102b  sltu        $v0, $zero, $s3
    ctx->pc = 0x34ddc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x34ddcc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34ddccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ddd0: 0x38560001  xori        $s6, $v0, 0x1
    ctx->pc = 0x34ddd0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34ddd4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x34ddd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x34ddd8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DDD8u;
    SET_GPR_U32(ctx, 31, 0x34DDE0u);
    ctx->pc = 0x34DDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DDD8u;
    // 0x34dddc: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DDD8u, 0x34DDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DDE0u;
label_34dde0:
    // 0x34dde0: 0x2003026  xor         $a2, $s0, $zero
    ctx->pc = 0x34dde0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 0));
    // 0x34dde4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34dde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dde8: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x34dde8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34ddec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DDECu;
    SET_GPR_U32(ctx, 31, 0x34DDF4u);
    ctx->pc = 0x34DDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DDECu;
    // 0x34ddf0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DDECu, 0x34DDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DDF4u;
label_34ddf4:
    // 0x34ddf4: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x34ddf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x34ddf8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34ddf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ddfc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34ddfcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34de00: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DE00u;
    SET_GPR_U32(ctx, 31, 0x34DE08u);
    ctx->pc = 0x34DE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DE00u;
    // 0x34de04: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DE00u, 0x34DE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DE08u;
label_34de08:
    // 0x34de08: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x34de08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x34de0c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34de0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34de10: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34de10u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34de14: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DE14u;
    SET_GPR_U32(ctx, 31, 0x34DE1Cu);
    ctx->pc = 0x34DE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DE14u;
    // 0x34de18: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DE14u, 0x34DE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DE1Cu;
label_34de1c:
    // 0x34de1c: 0x2003026  xor         $a2, $s0, $zero
    ctx->pc = 0x34de1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 0));
    // 0x34de20: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34de20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34de24: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x34de24u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34de28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DE28u;
    SET_GPR_U32(ctx, 31, 0x34DE30u);
    ctx->pc = 0x34DE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DE28u;
    // 0x34de2c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DE28u, 0x34DE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DE30u;
label_34de30:
    // 0x34de30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34de30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34de34: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x34de34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x34de38: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DE38u;
    SET_GPR_U32(ctx, 31, 0x34DE40u);
    ctx->pc = 0x34DE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DE38u;
    // 0x34de3c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DE38u, 0x34DE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DE40u;
label_34de40:
    // 0x34de40: 0x92820002  lbu         $v0, 0x2($s4)
    ctx->pc = 0x34de40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x34de44: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34de44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34de48: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x34de48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x34de4c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34de4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34de50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DE50u;
    SET_GPR_U32(ctx, 31, 0x34DE58u);
    ctx->pc = 0x34DE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DE50u;
    // 0x34de54: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DE50u, 0x34DE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DE58u;
label_34de58:
    // 0x34de58: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x34de58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x34de5c: 0x16420006  bne         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x34DE5Cu;
    {
        const bool branch_taken_0x34de5c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x34DE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DE5Cu;
        // 0x34de60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34de5c) {
            ctx->pc = 0x34DE78u;
            goto label_34de78;
        }
    }
    ctx->pc = 0x34DE64u;
    // 0x34de64: 0xc2e4e9c  jal         func_B93A70
    ctx->pc = 0x34DE64u;
    SET_GPR_U32(ctx, 31, 0x34DE6Cu);
    ctx->pc = 0xB93A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB93A70u, 0x34DE64u, 0x34DE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DE6Cu;
label_34de6c:
    // 0x34de6c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x34DE6Cu;
    {
        const bool branch_taken_0x34de6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34de6c) {
            ctx->pc = 0x34DE78u;
            goto label_34de78;
        }
    }
    ctx->pc = 0x34DE74u;
    // 0x34de74: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x34de74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34de78:
    // 0x34de78: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34de78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34de7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34de7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34de80: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DE80u;
    SET_GPR_U32(ctx, 31, 0x34DE88u);
    ctx->pc = 0x34DE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DE80u;
    // 0x34de84: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DE80u, 0x34DE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DE88u;
label_34de88:
    // 0x34de88: 0x86830014  lh          $v1, 0x14($s4)
    ctx->pc = 0x34de88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x34de8c: 0x86220028  lh          $v0, 0x28($s1)
    ctx->pc = 0x34de8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x34de90: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x34de90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x34de94: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x34de94u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34de98: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x34DE98u;
    {
        const bool branch_taken_0x34de98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34de98) {
            ctx->pc = 0x34DEB0u;
            goto label_34deb0;
        }
    }
    ctx->pc = 0x34DEA0u;
    // 0x34dea0: 0x86830016  lh          $v1, 0x16($s4)
    ctx->pc = 0x34dea0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 22)));
    // 0x34dea4: 0x8622002a  lh          $v0, 0x2A($s1)
    ctx->pc = 0x34dea4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 42)));
    // 0x34dea8: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x34dea8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x34deac: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x34deacu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_34deb0:
    // 0x34deb0: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x34DEB0u;
    {
        const bool branch_taken_0x34deb0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34deb0) {
            ctx->pc = 0x34DEC4u;
            goto label_34dec4;
        }
    }
    ctx->pc = 0x34DEB8u;
    // 0x34deb8: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x34deb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x34debc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x34debcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x34dec0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34dec0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34dec4:
    // 0x34dec4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34dec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dec8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DEC8u;
    SET_GPR_U32(ctx, 31, 0x34DED0u);
    ctx->pc = 0x34DECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DEC8u;
    // 0x34decc: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DEC8u, 0x34DED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DED0u;
label_34ded0:
    // 0x34ded0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x34ded0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ded4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34ded4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ded8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DED8u;
    SET_GPR_U32(ctx, 31, 0x34DEE0u);
    ctx->pc = 0x34DEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DED8u;
    // 0x34dedc: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DED8u, 0x34DEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DEE0u;
label_34dee0:
    // 0x34dee0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34dee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dee4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x34dee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dee8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DEE8u;
    SET_GPR_U32(ctx, 31, 0x34DEF0u);
    ctx->pc = 0x34DEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DEE8u;
    // 0x34deec: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DEE8u, 0x34DEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DEF0u;
label_34def0:
    // 0x34def0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x34DEF0u;
    {
        const bool branch_taken_0x34def0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34DEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DEF0u;
        // 0x34def4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34def0) {
            ctx->pc = 0x34DF30u;
            goto label_34df30;
        }
    }
    ctx->pc = 0x34DEF8u;
label_34def8:
    // 0x34def8: 0xc2e4e40  jal         func_B93900
    ctx->pc = 0x34DEF8u;
    SET_GPR_U32(ctx, 31, 0x34DF00u);
    ctx->pc = 0xB93900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB93900u, 0x34DEF8u, 0x34DF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DF00u;
label_34df00:
    // 0x34df00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x34df00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x34df04: 0x242082a  slt         $at, $s2, $v0
    ctx->pc = 0x34df04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x34df08: 0x5020ffa9  beql        $at, $zero, . + 4 + (-0x57 << 2)
    ctx->pc = 0x34DF08u;
    {
        const bool branch_taken_0x34df08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34df08) {
            ctx->pc = 0x34DF0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34DF08u;
            // 0x34df0c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34DDB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ddb0;
        }
    }
    ctx->pc = 0x34DF10u;
    // 0x34df10: 0x32c200ff  andi        $v0, $s6, 0xFF
    ctx->pc = 0x34df10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x34df14: 0x5052ffa6  beql        $v0, $s2, . + 4 + (-0x5A << 2)
    ctx->pc = 0x34DF14u;
    {
        const bool branch_taken_0x34df14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x34df14) {
            ctx->pc = 0x34DF18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34DF14u;
            // 0x34df18: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34DDB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ddb0;
        }
    }
    ctx->pc = 0x34DF1Cu;
    // 0x34df1c: 0x52082a  slt         $at, $v0, $s2
    ctx->pc = 0x34df1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x34df20: 0x5020ffa3  beql        $at, $zero, . + 4 + (-0x5D << 2)
    ctx->pc = 0x34DF20u;
    {
        const bool branch_taken_0x34df20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34df20) {
            ctx->pc = 0x34DF24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34DF20u;
            // 0x34df24: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34DDB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ddb0;
        }
    }
    ctx->pc = 0x34DF28u;
    // 0x34df28: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x34DF28u;
    {
        const bool branch_taken_0x34df28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34DF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DF28u;
        // 0x34df2c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34df28) {
            ctx->pc = 0x34DDB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ddb0;
        }
    }
    ctx->pc = 0x34DF30u;
label_34df30:
    // 0x34df30: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x34df30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x34df34: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x34df34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x34df38: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x34df38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34df3c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34df3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34df40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34df40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34df44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34df44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34df48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34df48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34df4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34df4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34df50: 0x3e00008  jr          $ra
    ctx->pc = 0x34DF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34DF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DF50u;
        // 0x34df54: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34DF58u;
    // 0x34df58: 0x0  nop
    ctx->pc = 0x34df58u;
    // NOP
    // 0x34df5c: 0x0  nop
    ctx->pc = 0x34df5cu;
    // NOP
    ctx->pc = 0x34df60u;
}
