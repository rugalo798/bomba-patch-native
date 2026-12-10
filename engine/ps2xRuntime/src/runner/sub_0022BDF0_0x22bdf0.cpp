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

// Function: sub_0022BDF0
// Address: 0x22bdf0 - 0x22c210
void sub_0022BDF0_0x22bdf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022BDF0_0x22bdf0");
#endif

    switch (ctx->pc) {
        case 0x22be18u: goto label_22be18;
        case 0x22be20u: goto label_22be20;
        case 0x22be74u: goto label_22be74;
        case 0x22be7cu: goto label_22be7c;
        case 0x22be84u: goto label_22be84;
        case 0x22bec0u: goto label_22bec0;
        case 0x22bec8u: goto label_22bec8;
        case 0x22bed0u: goto label_22bed0;
        case 0x22bed8u: goto label_22bed8;
        case 0x22bee0u: goto label_22bee0;
        case 0x22bef4u: goto label_22bef4;
        case 0x22bf30u: goto label_22bf30;
        case 0x22bfc8u: goto label_22bfc8;
        case 0x22c010u: goto label_22c010;
        case 0x22c030u: goto label_22c030;
        case 0x22c058u: goto label_22c058;
        case 0x22c060u: goto label_22c060;
        case 0x22c0b4u: goto label_22c0b4;
        case 0x22c0bcu: goto label_22c0bc;
        case 0x22c0c4u: goto label_22c0c4;
        case 0x22c10cu: goto label_22c10c;
        case 0x22c1a0u: goto label_22c1a0;
        default: break;
    }

    ctx->pc = 0x22bdf0u;

    // 0x22bdf0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x22bdf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x22bdf4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x22bdf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x22bdf8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22bdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22bdfc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22bdfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22be00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22be00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22be04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22be04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22be08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22be08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22be0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22be0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22be10: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22BE10u;
    SET_GPR_U32(ctx, 31, 0x22BE18u);
    ctx->pc = 0x22BE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BE10u;
    // 0x22be14: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22BE10u, 0x22BE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BE18u;
label_22be18:
    // 0x22be18: 0xc08a010  jal         func_228040
    ctx->pc = 0x22BE18u;
    SET_GPR_U32(ctx, 31, 0x22BE20u);
    ctx->pc = 0x22BE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BE18u;
    // 0x22be1c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22BE18u, 0x22BE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BE20u;
label_22be20:
    // 0x22be20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22be20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22be24: 0x5043007a  beql        $v0, $v1, . + 4 + (0x7A << 2)
    ctx->pc = 0x22BE24u;
    {
        const bool branch_taken_0x22be24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22be24) {
            ctx->pc = 0x22BE28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BE24u;
            // 0x22be28: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C010u;
            goto label_22c010;
        }
    }
    ctx->pc = 0x22BE2Cu;
    // 0x22be2c: 0x52400078  beql        $s2, $zero, . + 4 + (0x78 << 2)
    ctx->pc = 0x22BE2Cu;
    {
        const bool branch_taken_0x22be2c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x22be2c) {
            ctx->pc = 0x22BE30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BE2Cu;
            // 0x22be30: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C010u;
            goto label_22c010;
        }
    }
    ctx->pc = 0x22BE34u;
    // 0x22be34: 0x92421363  lbu         $v0, 0x1363($s2)
    ctx->pc = 0x22be34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4963)));
    // 0x22be38: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x22be38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22be3c: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x22be3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22be40: 0x50200073  beql        $at, $zero, . + 4 + (0x73 << 2)
    ctx->pc = 0x22BE40u;
    {
        const bool branch_taken_0x22be40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22be40) {
            ctx->pc = 0x22BE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BE40u;
            // 0x22be44: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C010u;
            goto label_22c010;
        }
    }
    ctx->pc = 0x22BE48u;
    // 0x22be48: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x22be48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x22be4c: 0x323300ff  andi        $s3, $s1, 0xFF
    ctx->pc = 0x22be4cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22be50: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22be50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22be54: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x22be54u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22be58: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x22be58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x22be5c: 0x90424ac1  lbu         $v0, 0x4AC1($v0)
    ctx->pc = 0x22be5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19137)));
    // 0x22be60: 0x262082a  slt         $at, $s3, $v0
    ctx->pc = 0x22be60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22be64: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x22BE64u;
    {
        const bool branch_taken_0x22be64 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22be64) {
            ctx->pc = 0x22BE74u;
            goto label_22be74;
        }
    }
    ctx->pc = 0x22BE6Cu;
    // 0x22be6c: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x22BE6Cu;
    {
        const bool branch_taken_0x22be6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BE6Cu;
        // 0x22be70: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22be6c) {
            ctx->pc = 0x22C010u;
            goto label_22c010;
        }
    }
    ctx->pc = 0x22BE74u;
label_22be74:
    // 0x22be74: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22BE74u;
    SET_GPR_U32(ctx, 31, 0x22BE7Cu);
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22BE74u, 0x22BE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BE7Cu;
label_22be7c:
    // 0x22be7c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22BE7Cu;
    SET_GPR_U32(ctx, 31, 0x22BE84u);
    ctx->pc = 0x22BE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BE7Cu;
    // 0x22be80: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22BE7Cu, 0x22BE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BE84u;
label_22be84:
    // 0x22be84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22be84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22be88: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x22BE88u;
    {
        const bool branch_taken_0x22be88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22be88) {
            ctx->pc = 0x22BE8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BE88u;
            // 0x22be8c: 0x640400ff  daddiu      $a0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BEC0u;
            goto label_22bec0;
        }
    }
    ctx->pc = 0x22BE90u;
    // 0x22be90: 0x5240000b  beql        $s2, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x22BE90u;
    {
        const bool branch_taken_0x22be90 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x22be90) {
            ctx->pc = 0x22BE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BE90u;
            // 0x22be94: 0x640400ff  daddiu      $a0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BEC0u;
            goto label_22bec0;
        }
    }
    ctx->pc = 0x22BE98u;
    // 0x22be98: 0x92421363  lbu         $v0, 0x1363($s2)
    ctx->pc = 0x22be98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4963)));
    // 0x22be9c: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x22be9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22bea0: 0x50200007  beql        $at, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x22BEA0u;
    {
        const bool branch_taken_0x22bea0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bea0) {
            ctx->pc = 0x22BEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BEA0u;
            // 0x22bea4: 0x640400ff  daddiu      $a0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BEC0u;
            goto label_22bec0;
        }
    }
    ctx->pc = 0x22BEA8u;
    // 0x22bea8: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x22bea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x22beac: 0x90424ac1  lbu         $v0, 0x4AC1($v0)
    ctx->pc = 0x22beacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19137)));
    // 0x22beb0: 0x262082a  slt         $at, $s3, $v0
    ctx->pc = 0x22beb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22beb4: 0x54200006  bnel        $at, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x22BEB4u;
    {
        const bool branch_taken_0x22beb4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22beb4) {
            ctx->pc = 0x22BEB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BEB4u;
            // 0x22beb8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BED0u;
            goto label_22bed0;
        }
    }
    ctx->pc = 0x22BEBCu;
    // 0x22bebc: 0x640400ff  daddiu      $a0, $zero, 0xFF
    ctx->pc = 0x22bebcu;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
label_22bec0:
    // 0x22bec0: 0xc088390  jal         func_220E40
    ctx->pc = 0x22BEC0u;
    SET_GPR_U32(ctx, 31, 0x22BEC8u);
    ctx->pc = 0x220E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220E40u, 0x22BEC0u, 0x22BEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BEC8u;
label_22bec8:
    // 0x22bec8: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x22BEC8u;
    {
        const bool branch_taken_0x22bec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BEC8u;
        // 0x22becc: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bec8) {
            ctx->pc = 0x22C014u;
            goto label_22c014;
        }
    }
    ctx->pc = 0x22BED0u;
label_22bed0:
    // 0x22bed0: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22BED0u;
    SET_GPR_U32(ctx, 31, 0x22BED8u);
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22BED0u, 0x22BED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BED8u;
label_22bed8:
    // 0x22bed8: 0xc08a010  jal         func_228040
    ctx->pc = 0x22BED8u;
    SET_GPR_U32(ctx, 31, 0x22BEE0u);
    ctx->pc = 0x22BEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BED8u;
    // 0x22bedc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22BED8u, 0x22BEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BEE0u;
label_22bee0:
    // 0x22bee0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22bee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22bee4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22BEE4u;
    {
        const bool branch_taken_0x22bee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22bee4) {
            ctx->pc = 0x22BEF4u;
            goto label_22bef4;
        }
    }
    ctx->pc = 0x22BEECu;
    // 0x22beec: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x22BEECu;
    {
        const bool branch_taken_0x22beec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BEECu;
        // 0x22bef0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22beec) {
            ctx->pc = 0x22BFFCu;
            goto label_22bffc;
        }
    }
    ctx->pc = 0x22BEF4u;
label_22bef4:
    // 0x22bef4: 0x52200041  beql        $s1, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x22BEF4u;
    {
        const bool branch_taken_0x22bef4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bef4) {
            ctx->pc = 0x22BEF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BEF4u;
            // 0x22bef8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BFFCu;
            goto label_22bffc;
        }
    }
    ctx->pc = 0x22BEFCu;
    // 0x22befc: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x22befcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x22bf00: 0x1020003d  beqz        $at, . + 4 + (0x3D << 2)
    ctx->pc = 0x22BF00u;
    {
        const bool branch_taken_0x22bf00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bf00) {
            ctx->pc = 0x22BFF8u;
            goto label_22bff8;
        }
    }
    ctx->pc = 0x22BF08u;
    // 0x22bf08: 0x2a010014  slti        $at, $s0, 0x14
    ctx->pc = 0x22bf08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x22bf0c: 0x1020003a  beqz        $at, . + 4 + (0x3A << 2)
    ctx->pc = 0x22BF0Cu;
    {
        const bool branch_taken_0x22bf0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bf0c) {
            ctx->pc = 0x22BFF8u;
            goto label_22bff8;
        }
    }
    ctx->pc = 0x22BF14u;
    // 0x22bf14: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x22bf14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x22bf18: 0x10200037  beqz        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x22BF18u;
    {
        const bool branch_taken_0x22bf18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BF18u;
        // 0x22bf1c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bf18) {
            ctx->pc = 0x22BFF8u;
            goto label_22bff8;
        }
    }
    ctx->pc = 0x22BF20u;
    // 0x22bf20: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x22bf20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22bf24: 0x2c810009  sltiu       $at, $a0, 0x9
    ctx->pc = 0x22bf24u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x22bf28: 0x14200023  bnez        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x22BF28u;
    {
        const bool branch_taken_0x22bf28 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x22BF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BF28u;
        // 0x22bf2c: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bf28) {
            ctx->pc = 0x22BFB8u;
            goto label_22bfb8;
        }
    }
    ctx->pc = 0x22BF30u;
label_22bf30:
    // 0x22bf30: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x22bf30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22bf34: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x22bf34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x22bf38: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x22bf38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x22bf3c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x22bf3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x22bf40: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22bf40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22bf44: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x22bf44u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x22bf48: 0x62202a  slt         $a0, $v1, $v0
    ctx->pc = 0x22bf48u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22bf4c: 0x2256821  addu        $t5, $s1, $a1
    ctx->pc = 0x22bf4cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x22bf50: 0x91a54ac1  lbu         $a1, 0x4AC1($t5)
    ctx->pc = 0x22bf50u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19137)));
    // 0x22bf54: 0x91ab4acd  lbu         $t3, 0x4ACD($t5)
    ctx->pc = 0x22bf54u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19149)));
    // 0x22bf58: 0x91aa4ad9  lbu         $t2, 0x4AD9($t5)
    ctx->pc = 0x22bf58u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19161)));
    // 0x22bf5c: 0x91a94ae5  lbu         $t1, 0x4AE5($t5)
    ctx->pc = 0x22bf5cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19173)));
    // 0x22bf60: 0x91a84af1  lbu         $t0, 0x4AF1($t5)
    ctx->pc = 0x22bf60u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19185)));
    // 0x22bf64: 0x91a74afd  lbu         $a3, 0x4AFD($t5)
    ctx->pc = 0x22bf64u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19197)));
    // 0x22bf68: 0x2852821  addu        $a1, $s4, $a1
    ctx->pc = 0x22bf68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x22bf6c: 0x91a64b09  lbu         $a2, 0x4B09($t5)
    ctx->pc = 0x22bf6cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19209)));
    // 0x22bf70: 0x30ac00ff  andi        $t4, $a1, 0xFF
    ctx->pc = 0x22bf70u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x22bf74: 0x18b5821  addu        $t3, $t4, $t3
    ctx->pc = 0x22bf74u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x22bf78: 0x91a54b15  lbu         $a1, 0x4B15($t5)
    ctx->pc = 0x22bf78u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19221)));
    // 0x22bf7c: 0x316b00ff  andi        $t3, $t3, 0xFF
    ctx->pc = 0x22bf7cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x22bf80: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x22bf80u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x22bf84: 0x314a00ff  andi        $t2, $t2, 0xFF
    ctx->pc = 0x22bf84u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x22bf88: 0x1494821  addu        $t1, $t2, $t1
    ctx->pc = 0x22bf88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x22bf8c: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x22bf8cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x22bf90: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x22bf90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x22bf94: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x22bf94u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x22bf98: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x22bf98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x22bf9c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x22bf9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x22bfa0: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x22bfa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x22bfa4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x22bfa4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x22bfa8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x22bfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x22bfac: 0x1480ffe0  bnez        $a0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x22BFACu;
    {
        const bool branch_taken_0x22bfac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x22BFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BFACu;
        // 0x22bfb0: 0x30b400ff  andi        $s4, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bfac) {
            ctx->pc = 0x22BF30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22bf30;
        }
    }
    ctx->pc = 0x22BFB4u;
    // 0x22bfb4: 0x0  nop
    ctx->pc = 0x22bfb4u;
    // NOP
label_22bfb8:
    // 0x22bfb8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x22bfb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22bfbc: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x22bfbcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x22bfc0: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x22BFC0u;
    {
        const bool branch_taken_0x22bfc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bfc0) {
            ctx->pc = 0x22BFF8u;
            goto label_22bff8;
        }
    }
    ctx->pc = 0x22BFC8u;
label_22bfc8:
    // 0x22bfc8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x22bfc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22bfcc: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x22bfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22bfd0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22bfd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22bfd4: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x22bfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x22bfd8: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x22bfd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x22bfdc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x22bfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22bfe0: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x22bfe0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x22bfe4: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x22bfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x22bfe8: 0x90844ac1  lbu         $a0, 0x4AC1($a0)
    ctx->pc = 0x22bfe8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19137)));
    // 0x22bfec: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x22bfecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x22bff0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x22BFF0u;
    {
        const bool branch_taken_0x22bff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BFF0u;
        // 0x22bff4: 0x309400ff  andi        $s4, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bff0) {
            ctx->pc = 0x22BFC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22bfc8;
        }
    }
    ctx->pc = 0x22BFF8u;
label_22bff8:
    // 0x22bff8: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x22bff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
label_22bffc:
    // 0x22bffc: 0x2721821  addu        $v1, $s3, $s2
    ctx->pc = 0x22bffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x22c000: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22c000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c004: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c008: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x22C008u;
    {
        const bool branch_taken_0x22c008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C008u;
        // 0x22c00c: 0x90440071  lbu         $a0, 0x71($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 113)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c008) {
            ctx->pc = 0x22BEC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22bec0;
        }
    }
    ctx->pc = 0x22C010u;
label_22c010:
    // 0x22c010: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x22c010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22c014:
    // 0x22c014: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22c014u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c018: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22c018u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c01c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22c01cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c020: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22c020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c024: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22c024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c028: 0x3e00008  jr          $ra
    ctx->pc = 0x22C028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C028u;
        // 0x22c02c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C030u;
label_22c030:
    // 0x22c030: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x22c030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x22c034: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x22c034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x22c038: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22c038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22c03c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22c03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22c040: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22c040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22c044: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22c044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22c048: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22c048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22c04c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22c04cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c050: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22C050u;
    SET_GPR_U32(ctx, 31, 0x22C058u);
    ctx->pc = 0x22C054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C050u;
    // 0x22c054: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22C050u, 0x22C058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C058u;
label_22c058:
    // 0x22c058: 0xc08a010  jal         func_228040
    ctx->pc = 0x22C058u;
    SET_GPR_U32(ctx, 31, 0x22C060u);
    ctx->pc = 0x22C05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C058u;
    // 0x22c05c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22C058u, 0x22C060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C060u;
label_22c060:
    // 0x22c060: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c064: 0x5043005f  beql        $v0, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x22C064u;
    {
        const bool branch_taken_0x22c064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22c064) {
            ctx->pc = 0x22C068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C064u;
            // 0x22c068: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C1E4u;
            goto label_22c1e4;
        }
    }
    ctx->pc = 0x22C06Cu;
    // 0x22c06c: 0x5240005d  beql        $s2, $zero, . + 4 + (0x5D << 2)
    ctx->pc = 0x22C06Cu;
    {
        const bool branch_taken_0x22c06c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c06c) {
            ctx->pc = 0x22C070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C06Cu;
            // 0x22c070: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C1E4u;
            goto label_22c1e4;
        }
    }
    ctx->pc = 0x22C074u;
    // 0x22c074: 0x92421363  lbu         $v0, 0x1363($s2)
    ctx->pc = 0x22c074u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4963)));
    // 0x22c078: 0x321300ff  andi        $s3, $s0, 0xFF
    ctx->pc = 0x22c078u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22c07c: 0x262082a  slt         $at, $s3, $v0
    ctx->pc = 0x22c07cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22c080: 0x50200058  beql        $at, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x22C080u;
    {
        const bool branch_taken_0x22c080 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c080) {
            ctx->pc = 0x22C084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C080u;
            // 0x22c084: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C1E4u;
            goto label_22c1e4;
        }
    }
    ctx->pc = 0x22C088u;
    // 0x22c088: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x22c088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x22c08c: 0x323100ff  andi        $s1, $s1, 0xFF
    ctx->pc = 0x22c08cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22c090: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x22c090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x22c094: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22c094u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c098: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x22c098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x22c09c: 0x90424ac1  lbu         $v0, 0x4AC1($v0)
    ctx->pc = 0x22c09cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19137)));
    // 0x22c0a0: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x22c0a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22c0a4: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22C0A4u;
    {
        const bool branch_taken_0x22c0a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c0a4) {
            ctx->pc = 0x22C0A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C0A4u;
            // 0x22c0a8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C0B4u;
            goto label_22c0b4;
        }
    }
    ctx->pc = 0x22C0ACu;
    // 0x22c0ac: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x22C0ACu;
    {
        const bool branch_taken_0x22c0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C0ACu;
        // 0x22c0b0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c0ac) {
            ctx->pc = 0x22C1E4u;
            goto label_22c1e4;
        }
    }
    ctx->pc = 0x22C0B4u;
label_22c0b4:
    // 0x22c0b4: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22C0B4u;
    SET_GPR_U32(ctx, 31, 0x22C0BCu);
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22C0B4u, 0x22C0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C0BCu;
label_22c0bc:
    // 0x22c0bc: 0xc08a010  jal         func_228040
    ctx->pc = 0x22C0BCu;
    SET_GPR_U32(ctx, 31, 0x22C0C4u);
    ctx->pc = 0x22C0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C0BCu;
    // 0x22c0c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22C0BCu, 0x22C0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C0C4u;
label_22c0c4:
    // 0x22c0c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c0c8: 0x50430042  beql        $v0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x22C0C8u;
    {
        const bool branch_taken_0x22c0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22c0c8) {
            ctx->pc = 0x22C0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C0C8u;
            // 0x22c0cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C1D4u;
            goto label_22c1d4;
        }
    }
    ctx->pc = 0x22C0D0u;
    // 0x22c0d0: 0x52000040  beql        $s0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x22C0D0u;
    {
        const bool branch_taken_0x22c0d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c0d0) {
            ctx->pc = 0x22C0D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C0D0u;
            // 0x22c0d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C1D4u;
            goto label_22c1d4;
        }
    }
    ctx->pc = 0x22C0D8u;
    // 0x22c0d8: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x22c0d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22c0dc: 0x1020003c  beqz        $at, . + 4 + (0x3C << 2)
    ctx->pc = 0x22C0DCu;
    {
        const bool branch_taken_0x22c0dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c0dc) {
            ctx->pc = 0x22C1D0u;
            goto label_22c1d0;
        }
    }
    ctx->pc = 0x22C0E4u;
    // 0x22c0e4: 0x2a610014  slti        $at, $s3, 0x14
    ctx->pc = 0x22c0e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x22c0e8: 0x10200039  beqz        $at, . + 4 + (0x39 << 2)
    ctx->pc = 0x22C0E8u;
    {
        const bool branch_taken_0x22c0e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c0e8) {
            ctx->pc = 0x22C1D0u;
            goto label_22c1d0;
        }
    }
    ctx->pc = 0x22C0F0u;
    // 0x22c0f0: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x22c0f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22c0f4: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x22C0F4u;
    {
        const bool branch_taken_0x22c0f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C0F4u;
        // 0x22c0f8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c0f4) {
            ctx->pc = 0x22C1D0u;
            goto label_22c1d0;
        }
    }
    ctx->pc = 0x22C0FCu;
    // 0x22c0fc: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x22c0fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22c100: 0x2c810009  sltiu       $at, $a0, 0x9
    ctx->pc = 0x22c100u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x22c104: 0x14200022  bnez        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x22C104u;
    {
        const bool branch_taken_0x22c104 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x22C108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C104u;
        // 0x22c108: 0x2662fff8  addiu       $v0, $s3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c104) {
            ctx->pc = 0x22C190u;
            goto label_22c190;
        }
    }
    ctx->pc = 0x22C10Cu;
label_22c10c:
    // 0x22c10c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x22c10cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22c110: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x22c110u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x22c114: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x22c114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x22c118: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x22c118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x22c11c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22c11cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22c120: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x22c120u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x22c124: 0x62202a  slt         $a0, $v1, $v0
    ctx->pc = 0x22c124u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22c128: 0x2056821  addu        $t5, $s0, $a1
    ctx->pc = 0x22c128u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x22c12c: 0x91a54ac1  lbu         $a1, 0x4AC1($t5)
    ctx->pc = 0x22c12cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19137)));
    // 0x22c130: 0x91ab4acd  lbu         $t3, 0x4ACD($t5)
    ctx->pc = 0x22c130u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19149)));
    // 0x22c134: 0x91aa4ad9  lbu         $t2, 0x4AD9($t5)
    ctx->pc = 0x22c134u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19161)));
    // 0x22c138: 0x91a94ae5  lbu         $t1, 0x4AE5($t5)
    ctx->pc = 0x22c138u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19173)));
    // 0x22c13c: 0x91a84af1  lbu         $t0, 0x4AF1($t5)
    ctx->pc = 0x22c13cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19185)));
    // 0x22c140: 0x91a74afd  lbu         $a3, 0x4AFD($t5)
    ctx->pc = 0x22c140u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19197)));
    // 0x22c144: 0x2852821  addu        $a1, $s4, $a1
    ctx->pc = 0x22c144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x22c148: 0x91a64b09  lbu         $a2, 0x4B09($t5)
    ctx->pc = 0x22c148u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19209)));
    // 0x22c14c: 0x30ac00ff  andi        $t4, $a1, 0xFF
    ctx->pc = 0x22c14cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x22c150: 0x18b5821  addu        $t3, $t4, $t3
    ctx->pc = 0x22c150u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x22c154: 0x91a54b15  lbu         $a1, 0x4B15($t5)
    ctx->pc = 0x22c154u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19221)));
    // 0x22c158: 0x316b00ff  andi        $t3, $t3, 0xFF
    ctx->pc = 0x22c158u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x22c15c: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x22c15cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x22c160: 0x314a00ff  andi        $t2, $t2, 0xFF
    ctx->pc = 0x22c160u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x22c164: 0x1494821  addu        $t1, $t2, $t1
    ctx->pc = 0x22c164u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x22c168: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x22c168u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x22c16c: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x22c16cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x22c170: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x22c170u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x22c174: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x22c174u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x22c178: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x22c178u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x22c17c: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x22c17cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x22c180: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x22c180u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x22c184: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x22c184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x22c188: 0x1480ffe0  bnez        $a0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x22C188u;
    {
        const bool branch_taken_0x22c188 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x22C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C188u;
        // 0x22c18c: 0x30b400ff  andi        $s4, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c188) {
            ctx->pc = 0x22C10Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22c10c;
        }
    }
    ctx->pc = 0x22C190u;
label_22c190:
    // 0x22c190: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x22c190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22c194: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x22c194u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22c198: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x22C198u;
    {
        const bool branch_taken_0x22c198 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c198) {
            ctx->pc = 0x22C1D0u;
            goto label_22c1d0;
        }
    }
    ctx->pc = 0x22C1A0u;
label_22c1a0:
    // 0x22c1a0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x22c1a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22c1a4: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x22c1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22c1a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22c1a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c1ac: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x22c1acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x22c1b0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x22c1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x22c1b4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x22c1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22c1b8: 0x73102a  slt         $v0, $v1, $s3
    ctx->pc = 0x22c1b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22c1bc: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x22c1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x22c1c0: 0x90844ac1  lbu         $a0, 0x4AC1($a0)
    ctx->pc = 0x22c1c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19137)));
    // 0x22c1c4: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x22c1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x22c1c8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x22C1C8u;
    {
        const bool branch_taken_0x22c1c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22C1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C1C8u;
        // 0x22c1cc: 0x309400ff  andi        $s4, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c1c8) {
            ctx->pc = 0x22C1A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22c1a0;
        }
    }
    ctx->pc = 0x22C1D0u;
label_22c1d0:
    // 0x22c1d0: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x22c1d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
label_22c1d4:
    // 0x22c1d4: 0x2321821  addu        $v1, $s1, $s2
    ctx->pc = 0x22c1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x22c1d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22c1d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c1dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c1e0: 0x90420071  lbu         $v0, 0x71($v0)
    ctx->pc = 0x22c1e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 113)));
label_22c1e4:
    // 0x22c1e4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x22c1e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22c1e8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22c1e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c1ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22c1ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c1f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22c1f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c1f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22c1f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c1f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22c1f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c1fc: 0x3e00008  jr          $ra
    ctx->pc = 0x22C1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C1FCu;
        // 0x22c200: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C1FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C204u;
    // 0x22c204: 0x0  nop
    ctx->pc = 0x22c204u;
    // NOP
    // 0x22c208: 0x0  nop
    ctx->pc = 0x22c208u;
    // NOP
    // 0x22c20c: 0x0  nop
    ctx->pc = 0x22c20cu;
    // NOP
    ctx->pc = 0x22c210u;
}
