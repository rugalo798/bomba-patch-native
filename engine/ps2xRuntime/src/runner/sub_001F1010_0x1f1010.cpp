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

// Function: sub_001F1010
// Address: 0x1f1010 - 0x1f10f0
void sub_001F1010_0x1f1010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1010_0x1f1010");
#endif

    switch (ctx->pc) {
        case 0x1f1024u: goto label_1f1024;
        case 0x1f1064u: goto label_1f1064;
        case 0x1f1098u: goto label_1f1098;
        case 0x1f10a0u: goto label_1f10a0;
        case 0x1f10acu: goto label_1f10ac;
        case 0x1f10b4u: goto label_1f10b4;
        case 0x1f10d4u: goto label_1f10d4;
        default: break;
    }

    ctx->pc = 0x1f1010u;

    // 0x1f1010: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f1010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f1014: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f1014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f1018: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f1018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f101c: 0xc07c5b8  jal         func_1F16E0
    ctx->pc = 0x1F101Cu;
    SET_GPR_U32(ctx, 31, 0x1F1024u);
    ctx->pc = 0x1F1020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F101Cu;
    // 0x1f1020: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F16E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F16E0u, 0x1F101Cu, 0x1F1024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1024u;
label_1f1024:
    // 0x1f1024: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x1F1024u;
    {
        const bool branch_taken_0x1f1024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1024) {
            ctx->pc = 0x1F1028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1024u;
            // 0x1f1028: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F10ACu;
            goto label_1f10ac;
        }
    }
    ctx->pc = 0x1F102Cu;
    // 0x1f102c: 0x2a0200ca  slti        $v0, $s0, 0xCA
    ctx->pc = 0x1f102cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x1f1030: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F1030u;
    {
        const bool branch_taken_0x1f1030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1030) {
            ctx->pc = 0x1F1064u;
            goto label_1f1064;
        }
    }
    ctx->pc = 0x1F1038u;
    // 0x1f1038: 0x2a0100db  slti        $at, $s0, 0xDB
    ctx->pc = 0x1f1038u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x1f103c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F103Cu;
    {
        const bool branch_taken_0x1f103c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f103c) {
            ctx->pc = 0x1F1064u;
            goto label_1f1064;
        }
    }
    ctx->pc = 0x1F1044u;
    // 0x1f1044: 0x2604ff36  addiu       $a0, $s0, -0xCA
    ctx->pc = 0x1f1044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967094));
    // 0x1f1048: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f1048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f104c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f104cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f1050: 0x2442cb90  addiu       $v0, $v0, -0x3470
    ctx->pc = 0x1f1050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953872));
    // 0x1f1054: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f1054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f1058: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f1058u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f105c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1F105Cu;
    {
        const bool branch_taken_0x1f105c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F105Cu;
        // 0x1f1060: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f105c) {
            ctx->pc = 0x1F1098u;
            goto label_1f1098;
        }
    }
    ctx->pc = 0x1F1064u;
label_1f1064:
    // 0x1f1064: 0x2a0200fc  slti        $v0, $s0, 0xFC
    ctx->pc = 0x1f1064u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x1f1068: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1F1068u;
    {
        const bool branch_taken_0x1f1068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1068) {
            ctx->pc = 0x1F10A0u;
            goto label_1f10a0;
        }
    }
    ctx->pc = 0x1F1070u;
    // 0x1f1070: 0x2a01010c  slti        $at, $s0, 0x10C
    ctx->pc = 0x1f1070u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x1f1074: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1F1074u;
    {
        const bool branch_taken_0x1f1074 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1074) {
            ctx->pc = 0x1F10A0u;
            goto label_1f10a0;
        }
    }
    ctx->pc = 0x1F107Cu;
    // 0x1f107c: 0x2604ff04  addiu       $a0, $s0, -0xFC
    ctx->pc = 0x1f107cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967044));
    // 0x1f1080: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f1080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f1084: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f1084u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f1088: 0x2442ce00  addiu       $v0, $v0, -0x3200
    ctx->pc = 0x1f1088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954496));
    // 0x1f108c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f108cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f1090: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f1090u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f1094: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f1094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f1098:
    // 0x1f1098: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1F1098u;
    {
        const bool branch_taken_0x1f1098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F109Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1098u;
        // 0x1f109c: 0x90420020  lbu         $v0, 0x20($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1098) {
            ctx->pc = 0x1F10D4u;
            goto label_1f10d4;
        }
    }
    ctx->pc = 0x1F10A0u;
label_1f10a0:
    // 0x1f10a0: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1f10a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1f10a4: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1F10A4u;
    {
        const bool branch_taken_0x1f10a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F10A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F10A4u;
        // 0x1f10a8: 0x244249e0  addiu       $v0, $v0, 0x49E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f10a4) {
            ctx->pc = 0x1F1098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1098;
        }
    }
    ctx->pc = 0x1F10ACu;
label_1f10ac:
    // 0x1f10ac: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x1F10ACu;
    SET_GPR_U32(ctx, 31, 0x1F10B4u);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x1F10ACu, 0x1F10B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F10B4u;
label_1f10b4:
    // 0x1f10b4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1f10b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f10b8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f10b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f10bc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f10bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f10c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f10c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f10c4: 0x2442ade0  addiu       $v0, $v0, -0x5220
    ctx->pc = 0x1f10c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946272));
    // 0x1f10c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f10c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f10cc: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1F10CCu;
    {
        const bool branch_taken_0x1f10cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F10D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F10CCu;
        // 0x1f10d0: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f10cc) {
            ctx->pc = 0x1F1098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1098;
        }
    }
    ctx->pc = 0x1F10D4u;
label_1f10d4:
    // 0x1f10d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f10d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f10d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f10d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f10dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F10DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F10E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F10DCu;
        // 0x1f10e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F10DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F10E4u;
    // 0x1f10e4: 0x0  nop
    ctx->pc = 0x1f10e4u;
    // NOP
    // 0x1f10e8: 0x0  nop
    ctx->pc = 0x1f10e8u;
    // NOP
    // 0x1f10ec: 0x0  nop
    ctx->pc = 0x1f10ecu;
    // NOP
    ctx->pc = 0x1f10f0u;
}
