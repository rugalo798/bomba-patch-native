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

// Function: sub_001F10F0
// Address: 0x1f10f0 - 0x1f11d0
void sub_001F10F0_0x1f10f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F10F0_0x1f10f0");
#endif

    switch (ctx->pc) {
        case 0x1f1104u: goto label_1f1104;
        case 0x1f1144u: goto label_1f1144;
        case 0x1f1178u: goto label_1f1178;
        case 0x1f1180u: goto label_1f1180;
        case 0x1f118cu: goto label_1f118c;
        case 0x1f1194u: goto label_1f1194;
        case 0x1f11b4u: goto label_1f11b4;
        default: break;
    }

    ctx->pc = 0x1f10f0u;

    // 0x1f10f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f10f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f10f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f10f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f10f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f10f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f10fc: 0xc07c5b8  jal         func_1F16E0
    ctx->pc = 0x1F10FCu;
    SET_GPR_U32(ctx, 31, 0x1F1104u);
    ctx->pc = 0x1F1100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F10FCu;
    // 0x1f1100: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F16E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F16E0u, 0x1F10FCu, 0x1F1104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1104u;
label_1f1104:
    // 0x1f1104: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x1F1104u;
    {
        const bool branch_taken_0x1f1104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1104) {
            ctx->pc = 0x1F1108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1104u;
            // 0x1f1108: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F118Cu;
            goto label_1f118c;
        }
    }
    ctx->pc = 0x1F110Cu;
    // 0x1f110c: 0x2a0200ca  slti        $v0, $s0, 0xCA
    ctx->pc = 0x1f110cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x1f1110: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F1110u;
    {
        const bool branch_taken_0x1f1110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1110) {
            ctx->pc = 0x1F1144u;
            goto label_1f1144;
        }
    }
    ctx->pc = 0x1F1118u;
    // 0x1f1118: 0x2a0100db  slti        $at, $s0, 0xDB
    ctx->pc = 0x1f1118u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x1f111c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F111Cu;
    {
        const bool branch_taken_0x1f111c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f111c) {
            ctx->pc = 0x1F1144u;
            goto label_1f1144;
        }
    }
    ctx->pc = 0x1F1124u;
    // 0x1f1124: 0x2604ff36  addiu       $a0, $s0, -0xCA
    ctx->pc = 0x1f1124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967094));
    // 0x1f1128: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f1128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f112c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f112cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f1130: 0x2442cb90  addiu       $v0, $v0, -0x3470
    ctx->pc = 0x1f1130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953872));
    // 0x1f1134: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f1134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f1138: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f1138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f113c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1F113Cu;
    {
        const bool branch_taken_0x1f113c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F113Cu;
        // 0x1f1140: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f113c) {
            ctx->pc = 0x1F1178u;
            goto label_1f1178;
        }
    }
    ctx->pc = 0x1F1144u;
label_1f1144:
    // 0x1f1144: 0x2a0200fc  slti        $v0, $s0, 0xFC
    ctx->pc = 0x1f1144u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x1f1148: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1F1148u;
    {
        const bool branch_taken_0x1f1148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1148) {
            ctx->pc = 0x1F1180u;
            goto label_1f1180;
        }
    }
    ctx->pc = 0x1F1150u;
    // 0x1f1150: 0x2a01010c  slti        $at, $s0, 0x10C
    ctx->pc = 0x1f1150u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x1f1154: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1F1154u;
    {
        const bool branch_taken_0x1f1154 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1154) {
            ctx->pc = 0x1F1180u;
            goto label_1f1180;
        }
    }
    ctx->pc = 0x1F115Cu;
    // 0x1f115c: 0x2604ff04  addiu       $a0, $s0, -0xFC
    ctx->pc = 0x1f115cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967044));
    // 0x1f1160: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f1160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f1164: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f1164u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f1168: 0x2442ce00  addiu       $v0, $v0, -0x3200
    ctx->pc = 0x1f1168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954496));
    // 0x1f116c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f116cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f1170: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f1170u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f1174: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f1174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f1178:
    // 0x1f1178: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1F1178u;
    {
        const bool branch_taken_0x1f1178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1178u;
        // 0x1f117c: 0x9042001f  lbu         $v0, 0x1F($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 31)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1178) {
            ctx->pc = 0x1F11B4u;
            goto label_1f11b4;
        }
    }
    ctx->pc = 0x1F1180u;
label_1f1180:
    // 0x1f1180: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1f1180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1f1184: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1F1184u;
    {
        const bool branch_taken_0x1f1184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1184u;
        // 0x1f1188: 0x244249e0  addiu       $v0, $v0, 0x49E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1184) {
            ctx->pc = 0x1F1178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1178;
        }
    }
    ctx->pc = 0x1F118Cu;
label_1f118c:
    // 0x1f118c: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x1F118Cu;
    SET_GPR_U32(ctx, 31, 0x1F1194u);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x1F118Cu, 0x1F1194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1194u;
label_1f1194:
    // 0x1f1194: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1f1194u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f1198: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f1198u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f119c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f119cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f11a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f11a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f11a4: 0x2442ade0  addiu       $v0, $v0, -0x5220
    ctx->pc = 0x1f11a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946272));
    // 0x1f11a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f11a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f11ac: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1F11ACu;
    {
        const bool branch_taken_0x1f11ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F11B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F11ACu;
        // 0x1f11b0: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f11ac) {
            ctx->pc = 0x1F1178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1178;
        }
    }
    ctx->pc = 0x1F11B4u;
label_1f11b4:
    // 0x1f11b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f11b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f11b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f11b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f11bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F11BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F11C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F11BCu;
        // 0x1f11c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F11BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F11C4u;
    // 0x1f11c4: 0x0  nop
    ctx->pc = 0x1f11c4u;
    // NOP
    // 0x1f11c8: 0x0  nop
    ctx->pc = 0x1f11c8u;
    // NOP
    // 0x1f11cc: 0x0  nop
    ctx->pc = 0x1f11ccu;
    // NOP
    ctx->pc = 0x1f11d0u;
}
