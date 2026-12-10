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

// Function: sub_00321BE0
// Address: 0x321be0 - 0x321f30
void sub_00321BE0_0x321be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00321BE0_0x321be0");
#endif

    switch (ctx->pc) {
        case 0x321c2cu: goto label_321c2c;
        case 0x321c3cu: goto label_321c3c;
        case 0x321c64u: goto label_321c64;
        case 0x321c70u: goto label_321c70;
        case 0x321c80u: goto label_321c80;
        case 0x321ca0u: goto label_321ca0;
        case 0x321cb0u: goto label_321cb0;
        case 0x321cbcu: goto label_321cbc;
        case 0x321cd0u: goto label_321cd0;
        case 0x321cfcu: goto label_321cfc;
        case 0x321d10u: goto label_321d10;
        case 0x321d28u: goto label_321d28;
        case 0x321d30u: goto label_321d30;
        case 0x321d40u: goto label_321d40;
        case 0x321d5cu: goto label_321d5c;
        case 0x321d70u: goto label_321d70;
        case 0x321d80u: goto label_321d80;
        case 0x321d90u: goto label_321d90;
        case 0x321dbcu: goto label_321dbc;
        case 0x321dccu: goto label_321dcc;
        case 0x321ddcu: goto label_321ddc;
        case 0x321decu: goto label_321dec;
        case 0x321e04u: goto label_321e04;
        case 0x321e14u: goto label_321e14;
        case 0x321e24u: goto label_321e24;
        case 0x321e34u: goto label_321e34;
        case 0x321e44u: goto label_321e44;
        case 0x321e54u: goto label_321e54;
        case 0x321e68u: goto label_321e68;
        case 0x321e7cu: goto label_321e7c;
        case 0x321e90u: goto label_321e90;
        case 0x321ea4u: goto label_321ea4;
        case 0x321eb8u: goto label_321eb8;
        case 0x321eccu: goto label_321ecc;
        case 0x321ed4u: goto label_321ed4;
        case 0x321ee4u: goto label_321ee4;
        case 0x321eecu: goto label_321eec;
        case 0x321ef4u: goto label_321ef4;
        default: break;
    }

    ctx->pc = 0x321be0u;

    // 0x321be0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x321be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x321be4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x321be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x321be8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x321be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x321bec: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x321becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x321bf0: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x321bf0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321bf4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x321bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x321bf8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x321bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x321bfc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x321bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x321c00: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x321c00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321c04: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x321c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x321c08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x321c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321c0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x321c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x321c10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x321c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x321c14: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x321c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x321c18: 0x8ca20044  lw          $v0, 0x44($a1)
    ctx->pc = 0x321c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x321c1c: 0x8cb40048  lw          $s4, 0x48($a1)
    ctx->pc = 0x321c1cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x321c20: 0x8cb60040  lw          $s6, 0x40($a1)
    ctx->pc = 0x321c20u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x321c24: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x321C24u;
    SET_GPR_U32(ctx, 31, 0x321C2Cu);
    ctx->pc = 0x321C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321C24u;
    // 0x321c28: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x321C24u, 0x321C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321C2Cu;
label_321c2c:
    // 0x321c2c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x321c2cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x321c30: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x321c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x321c34: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x321C34u;
    SET_GPR_U32(ctx, 31, 0x321C3Cu);
    ctx->pc = 0x321C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321C34u;
    // 0x321c38: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x321C34u, 0x321C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321C3Cu;
label_321c3c:
    // 0x321c3c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x321c3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x321c40: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x321c40u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x321c44: 0x2231021  addu        $v0, $s1, $v1
    ctx->pc = 0x321c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x321c48: 0x71082a  slt         $at, $v1, $s1
    ctx->pc = 0x321c48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x321c4c: 0x142000a7  bnez        $at, . + 4 + (0xA7 << 2)
    ctx->pc = 0x321C4Cu;
    {
        const bool branch_taken_0x321c4c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x321C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321C4Cu;
        // 0x321c50: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x321c4c) {
            ctx->pc = 0x321EECu;
            goto label_321eec;
        }
    }
    ctx->pc = 0x321C54u;
    // 0x321c54: 0x223082a  slt         $at, $s1, $v1
    ctx->pc = 0x321c54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x321c58: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x321C58u;
    {
        const bool branch_taken_0x321c58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x321c58) {
            ctx->pc = 0x321C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x321C58u;
            // 0x321c5c: 0x33d000ff  andi        $s0, $fp, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x321C64u;
            goto label_321c64;
        }
    }
    ctx->pc = 0x321C60u;
    // 0x321c60: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x321c60u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_321c64:
    // 0x321c64: 0x33c500ff  andi        $a1, $fp, 0xFF
    ctx->pc = 0x321c64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x321c68: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x321C68u;
    SET_GPR_U32(ctx, 31, 0x321C70u);
    ctx->pc = 0x321C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321C68u;
    // 0x321c6c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x321C68u, 0x321C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321C70u;
label_321c70:
    // 0x321c70: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x321c70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x321c74: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x321c74u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321c78: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x321C78u;
    SET_GPR_U32(ctx, 31, 0x321C80u);
    ctx->pc = 0x321C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321C78u;
    // 0x321c7c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x321C78u, 0x321C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321C80u;
label_321c80:
    // 0x321c80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x321c80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321c84: 0x2af2000d  slti        $s2, $s7, 0xD
    ctx->pc = 0x321c84u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x321c88: 0x2ae2000e  slti        $v0, $s7, 0xE
    ctx->pc = 0x321c88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x321c8c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x321c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x321c90: 0x38530001  xori        $s3, $v0, 0x1
    ctx->pc = 0x321c90u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x321c94: 0x3ae2000d  xori        $v0, $s7, 0xD
    ctx->pc = 0x321c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ (uint64_t)(uint16_t)13);
    // 0x321c98: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x321C98u;
    SET_GPR_U32(ctx, 31, 0x321CA0u);
    ctx->pc = 0x321C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321C98u;
    // 0x321c9c: 0x2c570001  sltiu       $s7, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x321C98u, 0x321CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321CA0u;
label_321ca0:
    // 0x321ca0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x321ca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321ca4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321ca8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321CA8u;
    SET_GPR_U32(ctx, 31, 0x321CB0u);
    ctx->pc = 0x321CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321CA8u;
    // 0x321cac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321CA8u, 0x321CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321CB0u;
label_321cb0:
    // 0x321cb0: 0x92c50005  lbu         $a1, 0x5($s6)
    ctx->pc = 0x321cb0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 5)));
    // 0x321cb4: 0xc0bf80c  jal         func_2FE030
    ctx->pc = 0x321CB4u;
    SET_GPR_U32(ctx, 31, 0x321CBCu);
    ctx->pc = 0x321CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321CB4u;
    // 0x321cb8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE030u, 0x321CB4u, 0x321CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321CBCu;
label_321cbc:
    // 0x321cbc: 0x2842002b  slti        $v0, $v0, 0x2B
    ctx->pc = 0x321cbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)43) ? 1 : 0);
    // 0x321cc0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321cc4: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x321cc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x321cc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321CC8u;
    SET_GPR_U32(ctx, 31, 0x321CD0u);
    ctx->pc = 0x321CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321CC8u;
    // 0x321ccc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321CC8u, 0x321CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321CD0u;
label_321cd0:
    // 0x321cd0: 0x3a020010  xori        $v0, $s0, 0x10
    ctx->pc = 0x321cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)16);
    // 0x321cd4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x321cd4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x321cd8: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x321CD8u;
    {
        const bool branch_taken_0x321cd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x321cd8) {
            ctx->pc = 0x321CF0u;
            goto label_321cf0;
        }
    }
    ctx->pc = 0x321CE0u;
    // 0x321ce0: 0x92c20005  lbu         $v0, 0x5($s6)
    ctx->pc = 0x321ce0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 5)));
    // 0x321ce4: 0x92830036  lbu         $v1, 0x36($s4)
    ctx->pc = 0x321ce4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 54)));
    // 0x321ce8: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x321ce8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x321cec: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x321cecu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_321cf0:
    // 0x321cf0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321cf4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321CF4u;
    SET_GPR_U32(ctx, 31, 0x321CFCu);
    ctx->pc = 0x321CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321CF4u;
    // 0x321cf8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321CF4u, 0x321CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321CFCu;
label_321cfc:
    // 0x321cfc: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x321cfcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x321d00: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321d04: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x321d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x321d08: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321D08u;
    SET_GPR_U32(ctx, 31, 0x321D10u);
    ctx->pc = 0x321D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321D08u;
    // 0x321d0c: 0x2e23024  and         $a2, $s7, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321D08u, 0x321D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321D10u;
label_321d10:
    // 0x321d10: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x321d10u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x321d14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321d18: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x321d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x321d1c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x321d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x321d20: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321D20u;
    SET_GPR_U32(ctx, 31, 0x321D28u);
    ctx->pc = 0x321D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321D20u;
    // 0x321d24: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321D20u, 0x321D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321D28u;
label_321d28:
    // 0x321d28: 0xc0c280c  jal         func_30A030
    ctx->pc = 0x321D28u;
    SET_GPR_U32(ctx, 31, 0x321D30u);
    ctx->pc = 0x321D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321D28u;
    // 0x321d2c: 0x8fa400b0  lw          $a0, 0xB0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A030u, 0x321D28u, 0x321D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321D30u;
label_321d30:
    // 0x321d30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x321d30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321d34: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321d38: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321D38u;
    SET_GPR_U32(ctx, 31, 0x321D40u);
    ctx->pc = 0x321D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321D38u;
    // 0x321d3c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321D38u, 0x321D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321D40u;
label_321d40:
    // 0x321d40: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x321d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x321d44: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321d48: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x321d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x321d4c: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x321d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x321d50: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x321d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x321d54: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321D54u;
    SET_GPR_U32(ctx, 31, 0x321D5Cu);
    ctx->pc = 0x321D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321D54u;
    // 0x321d58: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321D54u, 0x321D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321D5Cu;
label_321d5c:
    // 0x321d5c: 0x2f18824  and         $s1, $s7, $s1
    ctx->pc = 0x321d5cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 23) & GPR_U64(ctx, 17));
    // 0x321d60: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321d64: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x321d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x321d68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321D68u;
    SET_GPR_U32(ctx, 31, 0x321D70u);
    ctx->pc = 0x321D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321D68u;
    // 0x321d6c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321D68u, 0x321D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321D70u;
label_321d70:
    // 0x321d70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321d74: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x321d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x321d78: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321D78u;
    SET_GPR_U32(ctx, 31, 0x321D80u);
    ctx->pc = 0x321D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321D78u;
    // 0x321d7c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321D78u, 0x321D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321D80u;
label_321d80:
    // 0x321d80: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321d84: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x321d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x321d88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321D88u;
    SET_GPR_U32(ctx, 31, 0x321D90u);
    ctx->pc = 0x321D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321D88u;
    // 0x321d8c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321D88u, 0x321D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321D90u;
label_321d90:
    // 0x321d90: 0x33c200ff  andi        $v0, $fp, 0xFF
    ctx->pc = 0x321d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x321d94: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321d98: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x321d98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x321d9c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x321d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x321da0: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x321da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x321da4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x321da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x321da8: 0x2456003c  addiu       $s6, $v0, 0x3C
    ctx->pc = 0x321da8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x321dac: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x321dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x321db0: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x321db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x321db4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321DB4u;
    SET_GPR_U32(ctx, 31, 0x321DBCu);
    ctx->pc = 0x321DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321DB4u;
    // 0x321db8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321DB4u, 0x321DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321DBCu;
label_321dbc:
    // 0x321dbc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321dc0: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x321dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x321dc4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321DC4u;
    SET_GPR_U32(ctx, 31, 0x321DCCu);
    ctx->pc = 0x321DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321DC4u;
    // 0x321dc8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321DC4u, 0x321DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321DCCu;
label_321dcc:
    // 0x321dcc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321dd0: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x321dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x321dd4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321DD4u;
    SET_GPR_U32(ctx, 31, 0x321DDCu);
    ctx->pc = 0x321DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321DD4u;
    // 0x321dd8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321DD4u, 0x321DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321DDCu;
label_321ddc:
    // 0x321ddc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321de0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x321de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x321de4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321DE4u;
    SET_GPR_U32(ctx, 31, 0x321DECu);
    ctx->pc = 0x321DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321DE4u;
    // 0x321de8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321DE4u, 0x321DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321DECu;
label_321dec:
    // 0x321dec: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x321decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x321df0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321df4: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x321df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x321df8: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x321df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x321dfc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321DFCu;
    SET_GPR_U32(ctx, 31, 0x321E04u);
    ctx->pc = 0x321E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321DFCu;
    // 0x321e00: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321DFCu, 0x321E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321E04u;
label_321e04:
    // 0x321e04: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x321e04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321e08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321e0c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321E0Cu;
    SET_GPR_U32(ctx, 31, 0x321E14u);
    ctx->pc = 0x321E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321E0Cu;
    // 0x321e10: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321E0Cu, 0x321E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321E14u;
label_321e14:
    // 0x321e14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321e18: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x321e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x321e1c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321E1Cu;
    SET_GPR_U32(ctx, 31, 0x321E24u);
    ctx->pc = 0x321E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321E1Cu;
    // 0x321e20: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321E1Cu, 0x321E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321E24u;
label_321e24:
    // 0x321e24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321e28: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x321e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x321e2c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321E2Cu;
    SET_GPR_U32(ctx, 31, 0x321E34u);
    ctx->pc = 0x321E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321E2Cu;
    // 0x321e30: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321E2Cu, 0x321E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321E34u;
label_321e34:
    // 0x321e34: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x321e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321e38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321e3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321E3Cu;
    SET_GPR_U32(ctx, 31, 0x321E44u);
    ctx->pc = 0x321E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321E3Cu;
    // 0x321e40: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321E3Cu, 0x321E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321E44u;
label_321e44:
    // 0x321e44: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x321e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321e48: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321e4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321E4Cu;
    SET_GPR_U32(ctx, 31, 0x321E54u);
    ctx->pc = 0x321E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321E4Cu;
    // 0x321e50: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321E4Cu, 0x321E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321E54u;
label_321e54:
    // 0x321e54: 0x3a02000d  xori        $v0, $s0, 0xD
    ctx->pc = 0x321e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)13);
    // 0x321e58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321e5c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x321e5cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x321e60: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321E60u;
    SET_GPR_U32(ctx, 31, 0x321E68u);
    ctx->pc = 0x321E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321E60u;
    // 0x321e64: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321E60u, 0x321E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321E68u;
label_321e68:
    // 0x321e68: 0x3a020010  xori        $v0, $s0, 0x10
    ctx->pc = 0x321e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)16);
    // 0x321e6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321e70: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x321e70u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x321e74: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321E74u;
    SET_GPR_U32(ctx, 31, 0x321E7Cu);
    ctx->pc = 0x321E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321E74u;
    // 0x321e78: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321E74u, 0x321E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321E7Cu;
label_321e7c:
    // 0x321e7c: 0x3a020011  xori        $v0, $s0, 0x11
    ctx->pc = 0x321e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)17);
    // 0x321e80: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321e84: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x321e84u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x321e88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321E88u;
    SET_GPR_U32(ctx, 31, 0x321E90u);
    ctx->pc = 0x321E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321E88u;
    // 0x321e8c: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321E88u, 0x321E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321E90u;
label_321e90:
    // 0x321e90: 0x3a020012  xori        $v0, $s0, 0x12
    ctx->pc = 0x321e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)18);
    // 0x321e94: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321e98: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x321e98u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x321e9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321E9Cu;
    SET_GPR_U32(ctx, 31, 0x321EA4u);
    ctx->pc = 0x321EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321E9Cu;
    // 0x321ea0: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321E9Cu, 0x321EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321EA4u;
label_321ea4:
    // 0x321ea4: 0x2a020013  slti        $v0, $s0, 0x13
    ctx->pc = 0x321ea4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x321ea8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321eac: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x321eacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x321eb0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321EB0u;
    SET_GPR_U32(ctx, 31, 0x321EB8u);
    ctx->pc = 0x321EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321EB0u;
    // 0x321eb4: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321EB0u, 0x321EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321EB8u;
label_321eb8:
    // 0x321eb8: 0x3a02000d  xori        $v0, $s0, 0xD
    ctx->pc = 0x321eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)13);
    // 0x321ebc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321ec0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x321ec0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x321ec4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321EC4u;
    SET_GPR_U32(ctx, 31, 0x321ECCu);
    ctx->pc = 0x321EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321EC4u;
    // 0x321ec8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321EC4u, 0x321ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321ECCu;
label_321ecc:
    // 0x321ecc: 0xc0c5cd0  jal         func_317340
    ctx->pc = 0x321ECCu;
    SET_GPR_U32(ctx, 31, 0x321ED4u);
    ctx->pc = 0x321ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321ECCu;
    // 0x321ed0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317340u, 0x321ECCu, 0x321ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321ED4u;
label_321ed4:
    // 0x321ed4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x321ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321ed8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x321ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321edc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321EDCu;
    SET_GPR_U32(ctx, 31, 0x321EE4u);
    ctx->pc = 0x321EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321EDCu;
    // 0x321ee0: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321EDCu, 0x321EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321EE4u;
label_321ee4:
    // 0x321ee4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x321EE4u;
    {
        const bool branch_taken_0x321ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x321EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321EE4u;
        // 0x321ee8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x321ee4) {
            ctx->pc = 0x321EF4u;
            goto label_321ef4;
        }
    }
    ctx->pc = 0x321EECu;
label_321eec:
    // 0x321eec: 0x1000ff5d  b           . + 4 + (-0xA3 << 2)
    ctx->pc = 0x321EECu;
    {
        const bool branch_taken_0x321eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x321EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321EECu;
        // 0x321ef0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x321eec) {
            ctx->pc = 0x321C64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321c64;
        }
    }
    ctx->pc = 0x321EF4u;
label_321ef4:
    // 0x321ef4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x321ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x321ef8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x321ef8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x321efc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x321efcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x321f00: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x321f00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x321f04: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x321f04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x321f08: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x321f08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x321f0c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x321f0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x321f10: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x321f10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x321f14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x321f14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x321f18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x321f18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x321f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x321F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x321F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321F1Cu;
        // 0x321f20: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x321F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x321F24u;
    // 0x321f24: 0x0  nop
    ctx->pc = 0x321f24u;
    // NOP
    // 0x321f28: 0x0  nop
    ctx->pc = 0x321f28u;
    // NOP
    // 0x321f2c: 0x0  nop
    ctx->pc = 0x321f2cu;
    // NOP
    ctx->pc = 0x321f30u;
}
