#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_defaultdataset_functions.h"


#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00904A70
// Address: 0x904a70 - 0x904bd0
void sub_00904A70_0x904a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00904A70_0x904a70");
#endif

    switch (ctx->pc) {
        case 0x904a94u: goto label_904a94;
        case 0x904ab0u: goto label_904ab0;
        case 0x904ac8u: goto label_904ac8;
        case 0x904accu: goto label_904acc;
        case 0x904ad4u: goto label_904ad4;
        case 0x904ae0u: goto label_904ae0;
        case 0x904af8u: goto label_904af8;
        case 0x904b00u: goto label_904b00;
        case 0x904b08u: goto label_904b08;
        case 0x904b20u: goto label_904b20;
        case 0x904b2cu: goto label_904b2c;
        case 0x904b44u: goto label_904b44;
        case 0x904b50u: goto label_904b50;
        case 0x904b68u: goto label_904b68;
        case 0x904b74u: goto label_904b74;
        case 0x904b90u: goto label_904b90;
        case 0x904b98u: goto label_904b98;
        case 0x904ba0u: goto label_904ba0;
        case 0x904bacu: goto label_904bac;
        default: break;
    }

    ctx->pc = 0x904a70u;

    // 0x904a70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x904a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x904a74: 0x3c05009e  lui         $a1, 0x9E
    ctx->pc = 0x904a74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)158 << 16));
    // 0x904a78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x904a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x904a7c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x904a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x904a80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x904a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x904a84: 0x24a5dad0  addiu       $a1, $a1, -0x2530
    ctx->pc = 0x904a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957776));
    // 0x904a88: 0x8c44063c  lw          $a0, 0x63C($v0)
    ctx->pc = 0x904a88u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x51063Cu));
    // 0x904a8c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x904A8Cu;
    SET_GPR_U32(ctx, 31, 0x904A94u);
    ctx->pc = 0x904A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904A8Cu;
    // 0x904a90: 0x24065800  addiu       $a2, $zero, 0x5800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x904A8Cu, 0x904A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904A94u;
label_904a94:
    // 0x904a94: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x904a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x904a98: 0x3c05009d  lui         $a1, 0x9D
    ctx->pc = 0x904a98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)157 << 16));
    // 0x904a9c: 0x8c440640  lw          $a0, 0x640($v0)
    ctx->pc = 0x904a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x510640u));
    // 0x904aa0: 0x24a5b590  addiu       $a1, $a1, -0x4A70
    ctx->pc = 0x904aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948240));
    // 0x904aa4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x904aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x904aa8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x904AA8u;
    SET_GPR_U32(ctx, 31, 0x904AB0u);
    ctx->pc = 0x904AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904AA8u;
    // 0x904aac: 0x34462540  ori         $a2, $v0, 0x2540 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x904AA8u, 0x904AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904AB0u;
label_904ab0:
    // 0x904ab0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x904ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x904ab4: 0x3c05009b  lui         $a1, 0x9B
    ctx->pc = 0x904ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)155 << 16));
    // 0x904ab8: 0x8c440644  lw          $a0, 0x644($v0)
    ctx->pc = 0x904ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x510644u));
    // 0x904abc: 0x24a58560  addiu       $a1, $a1, -0x7AA0
    ctx->pc = 0x904abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935904));
    // 0x904ac0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x904AC0u;
    SET_GPR_U32(ctx, 31, 0x904AC8u);
    ctx->pc = 0x904AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904AC0u;
    // 0x904ac4: 0x3406be00  ori         $a2, $zero, 0xBE00 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48640);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x904AC0u, 0x904AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904AC8u;
label_904ac8:
    // 0x904ac8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x904ac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_904acc:
    // 0x904acc: 0xc0b892c  jal         func_2E24B0
    ctx->pc = 0x904ACCu;
    SET_GPR_U32(ctx, 31, 0x904AD4u);
    ctx->pc = 0x904AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904ACCu;
    // 0x904ad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E24B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E24B0u, 0x904ACCu, 0x904AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904AD4u;
label_904ad4:
    // 0x904ad4: 0x5040002e  beql        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x904AD4u;
    {
        const bool branch_taken_0x904ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x904ad4) {
            ctx->pc = 0x904AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x904AD4u;
            // 0x904ad8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x904B90u;
            goto label_904b90;
        }
    }
    ctx->pc = 0x904ADCu;
    // 0x904adc: 0x0  nop
    ctx->pc = 0x904adcu;
    // NOP
label_904ae0:
    // 0x904ae0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x904ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x904ae4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x904ae4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x904ae8: 0x2a010039  slti        $at, $s0, 0x39
    ctx->pc = 0x904ae8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x904aec: 0x1420fff7  bnez        $at, . + 4 + (-0x9 << 2)
    ctx->pc = 0x904AECu;
    {
        const bool branch_taken_0x904aec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x904aec) {
            ctx->pc = 0x904ACCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904acc;
        }
    }
    ctx->pc = 0x904AF4u;
    // 0x904af4: 0x64100039  daddiu      $s0, $zero, 0x39
    ctx->pc = 0x904af4u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)57);
label_904af8:
    // 0x904af8: 0xc0b892c  jal         func_2E24B0
    ctx->pc = 0x904AF8u;
    SET_GPR_U32(ctx, 31, 0x904B00u);
    ctx->pc = 0x904AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904AF8u;
    // 0x904afc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E24B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E24B0u, 0x904AF8u, 0x904B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904B00u;
label_904b00:
    // 0x904b00: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x904B00u;
    {
        const bool branch_taken_0x904b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x904b00) {
            ctx->pc = 0x904BA0u;
            goto label_904ba0;
        }
    }
    ctx->pc = 0x904B08u;
label_904b08:
    // 0x904b08: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x904b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x904b0c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x904b0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x904b10: 0x2a010040  slti        $at, $s0, 0x40
    ctx->pc = 0x904b10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x904b14: 0x1420fff8  bnez        $at, . + 4 + (-0x8 << 2)
    ctx->pc = 0x904B14u;
    {
        const bool branch_taken_0x904b14 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x904b14) {
            ctx->pc = 0x904AF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904af8;
        }
    }
    ctx->pc = 0x904B1Cu;
    // 0x904b1c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x904b1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_904b20:
    // 0x904b20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x904b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904b24: 0xc0b88b8  jal         func_2E22E0
    ctx->pc = 0x904B24u;
    SET_GPR_U32(ctx, 31, 0x904B2Cu);
    ctx->pc = 0x904B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904B24u;
    // 0x904b28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E22E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E22E0u, 0x904B24u, 0x904B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904B2Cu;
label_904b2c:
    // 0x904b2c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x904b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x904b30: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x904b30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x904b34: 0x2a010039  slti        $at, $s0, 0x39
    ctx->pc = 0x904b34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x904b38: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x904B38u;
    {
        const bool branch_taken_0x904b38 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x904b38) {
            ctx->pc = 0x904B20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904b20;
        }
    }
    ctx->pc = 0x904B40u;
    // 0x904b40: 0x64100039  daddiu      $s0, $zero, 0x39
    ctx->pc = 0x904b40u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)57);
label_904b44:
    // 0x904b44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x904b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904b48: 0xc0b88b8  jal         func_2E22E0
    ctx->pc = 0x904B48u;
    SET_GPR_U32(ctx, 31, 0x904B50u);
    ctx->pc = 0x904B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904B48u;
    // 0x904b4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E22E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E22E0u, 0x904B48u, 0x904B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904B50u;
label_904b50:
    // 0x904b50: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x904b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x904b54: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x904b54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x904b58: 0x2a010040  slti        $at, $s0, 0x40
    ctx->pc = 0x904b58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x904b5c: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x904B5Cu;
    {
        const bool branch_taken_0x904b5c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x904b5c) {
            ctx->pc = 0x904B44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904b44;
        }
    }
    ctx->pc = 0x904B64u;
    // 0x904b64: 0x64100040  daddiu      $s0, $zero, 0x40
    ctx->pc = 0x904b64u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)64);
label_904b68:
    // 0x904b68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x904b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904b6c: 0xc0b88b8  jal         func_2E22E0
    ctx->pc = 0x904B6Cu;
    SET_GPR_U32(ctx, 31, 0x904B74u);
    ctx->pc = 0x904B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904B6Cu;
    // 0x904b70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E22E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E22E0u, 0x904B6Cu, 0x904B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904B74u;
label_904b74:
    // 0x904b74: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x904b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x904b78: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x904b78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x904b7c: 0x2a0100ca  slti        $at, $s0, 0xCA
    ctx->pc = 0x904b7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x904b80: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x904B80u;
    {
        const bool branch_taken_0x904b80 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x904b80) {
            ctx->pc = 0x904B68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904b68;
        }
    }
    ctx->pc = 0x904B88u;
    // 0x904b88: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x904B88u;
    {
        const bool branch_taken_0x904b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x904b88) {
            ctx->pc = 0x904BB8u;
            goto label_904bb8;
        }
    }
    ctx->pc = 0x904B90u;
label_904b90:
    // 0x904b90: 0xc0b88d4  jal         func_2E2350
    ctx->pc = 0x904B90u;
    SET_GPR_U32(ctx, 31, 0x904B98u);
    ctx->pc = 0x904B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904B90u;
    // 0x904b94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2350u, 0x904B90u, 0x904B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904B98u;
label_904b98:
    // 0x904b98: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x904B98u;
    {
        const bool branch_taken_0x904b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x904b98) {
            ctx->pc = 0x904AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904ae0;
        }
    }
    ctx->pc = 0x904BA0u;
label_904ba0:
    // 0x904ba0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x904ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904ba4: 0xc0b88d4  jal         func_2E2350
    ctx->pc = 0x904BA4u;
    SET_GPR_U32(ctx, 31, 0x904BACu);
    ctx->pc = 0x904BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904BA4u;
    // 0x904ba8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2350u, 0x904BA4u, 0x904BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904BACu;
label_904bac:
    // 0x904bac: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x904BACu;
    {
        const bool branch_taken_0x904bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x904bac) {
            ctx->pc = 0x904B08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904b08;
        }
    }
    ctx->pc = 0x904BB4u;
    // 0x904bb4: 0x0  nop
    ctx->pc = 0x904bb4u;
    // NOP
label_904bb8:
    // 0x904bb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x904bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x904bbc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x904bbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x904bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x904BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x904BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x904BC0u;
        // 0x904bc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x904BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x904BC8u;
    // 0x904bc8: 0x0  nop
    ctx->pc = 0x904bc8u;
    // NOP
    // 0x904bcc: 0x0  nop
    ctx->pc = 0x904bccu;
    // NOP
    ctx->pc = 0x904bd0u;
}
