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

// Function: sub_001F0F30
// Address: 0x1f0f30 - 0x1f1010
void sub_001F0F30_0x1f0f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F0F30_0x1f0f30");
#endif

    switch (ctx->pc) {
        case 0x1f0f44u: goto label_1f0f44;
        case 0x1f0f84u: goto label_1f0f84;
        case 0x1f0fb8u: goto label_1f0fb8;
        case 0x1f0fc0u: goto label_1f0fc0;
        case 0x1f0fccu: goto label_1f0fcc;
        case 0x1f0fd4u: goto label_1f0fd4;
        case 0x1f0ff4u: goto label_1f0ff4;
        default: break;
    }

    ctx->pc = 0x1f0f30u;

    // 0x1f0f30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f0f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f0f34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f0f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f0f38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f0f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f0f3c: 0xc07c5b8  jal         func_1F16E0
    ctx->pc = 0x1F0F3Cu;
    SET_GPR_U32(ctx, 31, 0x1F0F44u);
    ctx->pc = 0x1F0F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0F3Cu;
    // 0x1f0f40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F16E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F16E0u, 0x1F0F3Cu, 0x1F0F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0F44u;
label_1f0f44:
    // 0x1f0f44: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x1F0F44u;
    {
        const bool branch_taken_0x1f0f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0f44) {
            ctx->pc = 0x1F0F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0F44u;
            // 0x1f0f48: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0FCCu;
            goto label_1f0fcc;
        }
    }
    ctx->pc = 0x1F0F4Cu;
    // 0x1f0f4c: 0x2a0200ca  slti        $v0, $s0, 0xCA
    ctx->pc = 0x1f0f4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x1f0f50: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F0F50u;
    {
        const bool branch_taken_0x1f0f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0f50) {
            ctx->pc = 0x1F0F84u;
            goto label_1f0f84;
        }
    }
    ctx->pc = 0x1F0F58u;
    // 0x1f0f58: 0x2a0100db  slti        $at, $s0, 0xDB
    ctx->pc = 0x1f0f58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x1f0f5c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F0F5Cu;
    {
        const bool branch_taken_0x1f0f5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0f5c) {
            ctx->pc = 0x1F0F84u;
            goto label_1f0f84;
        }
    }
    ctx->pc = 0x1F0F64u;
    // 0x1f0f64: 0x2604ff36  addiu       $a0, $s0, -0xCA
    ctx->pc = 0x1f0f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967094));
    // 0x1f0f68: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f0f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f0f6c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f0f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f0f70: 0x2442cb90  addiu       $v0, $v0, -0x3470
    ctx->pc = 0x1f0f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953872));
    // 0x1f0f74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f0f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f0f78: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f0f78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f0f7c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1F0F7Cu;
    {
        const bool branch_taken_0x1f0f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F7Cu;
        // 0x1f0f80: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0f7c) {
            ctx->pc = 0x1F0FB8u;
            goto label_1f0fb8;
        }
    }
    ctx->pc = 0x1F0F84u;
label_1f0f84:
    // 0x1f0f84: 0x2a0200fc  slti        $v0, $s0, 0xFC
    ctx->pc = 0x1f0f84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x1f0f88: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1F0F88u;
    {
        const bool branch_taken_0x1f0f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0f88) {
            ctx->pc = 0x1F0FC0u;
            goto label_1f0fc0;
        }
    }
    ctx->pc = 0x1F0F90u;
    // 0x1f0f90: 0x2a01010c  slti        $at, $s0, 0x10C
    ctx->pc = 0x1f0f90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x1f0f94: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1F0F94u;
    {
        const bool branch_taken_0x1f0f94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0f94) {
            ctx->pc = 0x1F0FC0u;
            goto label_1f0fc0;
        }
    }
    ctx->pc = 0x1F0F9Cu;
    // 0x1f0f9c: 0x2604ff04  addiu       $a0, $s0, -0xFC
    ctx->pc = 0x1f0f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967044));
    // 0x1f0fa0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f0fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f0fa4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f0fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f0fa8: 0x2442ce00  addiu       $v0, $v0, -0x3200
    ctx->pc = 0x1f0fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954496));
    // 0x1f0fac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f0facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f0fb0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f0fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f0fb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f0fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f0fb8:
    // 0x1f0fb8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1F0FB8u;
    {
        const bool branch_taken_0x1f0fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0FB8u;
        // 0x1f0fbc: 0x90420021  lbu         $v0, 0x21($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 33)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0fb8) {
            ctx->pc = 0x1F0FF4u;
            goto label_1f0ff4;
        }
    }
    ctx->pc = 0x1F0FC0u;
label_1f0fc0:
    // 0x1f0fc0: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1f0fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1f0fc4: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1F0FC4u;
    {
        const bool branch_taken_0x1f0fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0FC4u;
        // 0x1f0fc8: 0x244249e0  addiu       $v0, $v0, 0x49E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0fc4) {
            ctx->pc = 0x1F0FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0fb8;
        }
    }
    ctx->pc = 0x1F0FCCu;
label_1f0fcc:
    // 0x1f0fcc: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x1F0FCCu;
    SET_GPR_U32(ctx, 31, 0x1F0FD4u);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x1F0FCCu, 0x1F0FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0FD4u;
label_1f0fd4:
    // 0x1f0fd4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1f0fd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f0fd8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f0fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f0fdc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f0fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f0fe0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f0fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f0fe4: 0x2442ade0  addiu       $v0, $v0, -0x5220
    ctx->pc = 0x1f0fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946272));
    // 0x1f0fe8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f0fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f0fec: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1F0FECu;
    {
        const bool branch_taken_0x1f0fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0FECu;
        // 0x1f0ff0: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0fec) {
            ctx->pc = 0x1F0FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0fb8;
        }
    }
    ctx->pc = 0x1F0FF4u;
label_1f0ff4:
    // 0x1f0ff4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f0ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f0ff8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f0ff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f0ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F0FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0FFCu;
        // 0x1f1000: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1004u;
    // 0x1f1004: 0x0  nop
    ctx->pc = 0x1f1004u;
    // NOP
    // 0x1f1008: 0x0  nop
    ctx->pc = 0x1f1008u;
    // NOP
    // 0x1f100c: 0x0  nop
    ctx->pc = 0x1f100cu;
    // NOP
    ctx->pc = 0x1f1010u;
}
