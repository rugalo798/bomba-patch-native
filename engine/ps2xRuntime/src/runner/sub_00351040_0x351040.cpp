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

// Function: sub_00351040
// Address: 0x351040 - 0x351180
void sub_00351040_0x351040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00351040_0x351040");
#endif

    switch (ctx->pc) {
        case 0x351054u: goto label_351054;
        case 0x351060u: goto label_351060;
        case 0x35106cu: goto label_35106c;
        case 0x351078u: goto label_351078;
        case 0x351088u: goto label_351088;
        case 0x351098u: goto label_351098;
        case 0x3510a8u: goto label_3510a8;
        case 0x3510b8u: goto label_3510b8;
        case 0x3510c8u: goto label_3510c8;
        case 0x3510d0u: goto label_3510d0;
        case 0x3510e8u: goto label_3510e8;
        case 0x3510f0u: goto label_3510f0;
        case 0x3510f8u: goto label_3510f8;
        case 0x351100u: goto label_351100;
        case 0x35110cu: goto label_35110c;
        case 0x35111cu: goto label_35111c;
        case 0x35112cu: goto label_35112c;
        case 0x351134u: goto label_351134;
        case 0x35113cu: goto label_35113c;
        case 0x351158u: goto label_351158;
        case 0x351164u: goto label_351164;
        case 0x35116cu: goto label_35116c;
        default: break;
    }

    ctx->pc = 0x351040u;

    // 0x351040: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x351040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x351044: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x351044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x351048: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x351048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x35104c: 0xc224f38  jal         func_893CE0
    ctx->pc = 0x35104Cu;
    SET_GPR_U32(ctx, 31, 0x351054u);
    ctx->pc = 0x351050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35104Cu;
    // 0x351050: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x893CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x893CE0u, 0x35104Cu, 0x351054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351054u;
label_351054:
    // 0x351054: 0x5440002a  bnel        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x351054u;
    {
        const bool branch_taken_0x351054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351054) {
            ctx->pc = 0x351058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351054u;
            // 0x351058: 0x260426dc  addiu       $a0, $s0, 0x26DC (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9948));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351100u;
            goto label_351100;
        }
    }
    ctx->pc = 0x35105Cu;
    // 0x35105c: 0x92020946  lbu         $v0, 0x946($s0)
    ctx->pc = 0x35105cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2374)));
label_351060:
    // 0x351060: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x351060u;
    {
        const bool branch_taken_0x351060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x351060) {
            ctx->pc = 0x351134u;
            goto label_351134;
        }
    }
    ctx->pc = 0x351068u;
    // 0x351068: 0x260426dc  addiu       $a0, $s0, 0x26DC
    ctx->pc = 0x351068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9948));
label_35106c:
    // 0x35106c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x35106cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x351070: 0xc22d720  jal         func_8B5C80
    ctx->pc = 0x351070u;
    SET_GPR_U32(ctx, 31, 0x351078u);
    ctx->pc = 0x351074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351070u;
    // 0x351074: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5C80u, 0x351070u, 0x351078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351078u;
label_351078:
    // 0x351078: 0x260426dc  addiu       $a0, $s0, 0x26DC
    ctx->pc = 0x351078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9948));
    // 0x35107c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x35107cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x351080: 0xc22d720  jal         func_8B5C80
    ctx->pc = 0x351080u;
    SET_GPR_U32(ctx, 31, 0x351088u);
    ctx->pc = 0x351084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351080u;
    // 0x351084: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5C80u, 0x351080u, 0x351088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351088u;
label_351088:
    // 0x351088: 0x260426dc  addiu       $a0, $s0, 0x26DC
    ctx->pc = 0x351088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9948));
    // 0x35108c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x35108cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x351090: 0xc22d720  jal         func_8B5C80
    ctx->pc = 0x351090u;
    SET_GPR_U32(ctx, 31, 0x351098u);
    ctx->pc = 0x351094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351090u;
    // 0x351094: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5C80u, 0x351090u, 0x351098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351098u;
label_351098:
    // 0x351098: 0x260426dc  addiu       $a0, $s0, 0x26DC
    ctx->pc = 0x351098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9948));
    // 0x35109c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x35109cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x3510a0: 0xc22d720  jal         func_8B5C80
    ctx->pc = 0x3510A0u;
    SET_GPR_U32(ctx, 31, 0x3510A8u);
    ctx->pc = 0x3510A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3510A0u;
    // 0x3510a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5C80u, 0x3510A0u, 0x3510A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3510A8u;
label_3510a8:
    // 0x3510a8: 0x260426dc  addiu       $a0, $s0, 0x26DC
    ctx->pc = 0x3510a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9948));
    // 0x3510ac: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x3510acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3510b0: 0xc22d720  jal         func_8B5C80
    ctx->pc = 0x3510B0u;
    SET_GPR_U32(ctx, 31, 0x3510B8u);
    ctx->pc = 0x3510B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3510B0u;
    // 0x3510b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5C80u, 0x3510B0u, 0x3510B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3510B8u;
label_3510b8:
    // 0x3510b8: 0x260426dc  addiu       $a0, $s0, 0x26DC
    ctx->pc = 0x3510b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9948));
    // 0x3510bc: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x3510bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x3510c0: 0xc22d720  jal         func_8B5C80
    ctx->pc = 0x3510C0u;
    SET_GPR_U32(ctx, 31, 0x3510C8u);
    ctx->pc = 0x3510C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3510C0u;
    // 0x3510c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5C80u, 0x3510C0u, 0x3510C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3510C8u;
label_3510c8:
    // 0x3510c8: 0xc223940  jal         func_88E500
    ctx->pc = 0x3510C8u;
    SET_GPR_U32(ctx, 31, 0x3510D0u);
    ctx->pc = 0x88E500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88E500u, 0x3510C8u, 0x3510D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3510D0u;
label_3510d0:
    // 0x3510d0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3510D0u;
    {
        const bool branch_taken_0x3510d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3510d0) {
            ctx->pc = 0x3510E8u;
            goto label_3510e8;
        }
    }
    ctx->pc = 0x3510D8u;
    // 0x3510d8: 0x260426dc  addiu       $a0, $s0, 0x26DC
    ctx->pc = 0x3510d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9948));
    // 0x3510dc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x3510dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x3510e0: 0xc22d720  jal         func_8B5C80
    ctx->pc = 0x3510E0u;
    SET_GPR_U32(ctx, 31, 0x3510E8u);
    ctx->pc = 0x3510E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3510E0u;
    // 0x3510e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5C80u, 0x3510E0u, 0x3510E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3510E8u;
label_3510e8:
    // 0x3510e8: 0xc2243a4  jal         func_890E90
    ctx->pc = 0x3510E8u;
    SET_GPR_U32(ctx, 31, 0x3510F0u);
    ctx->pc = 0x890E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x890E90u, 0x3510E8u, 0x3510F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3510F0u;
label_3510f0:
    // 0x3510f0: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x3510F0u;
    {
        const bool branch_taken_0x3510f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3510f0) {
            ctx->pc = 0x3510F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3510F0u;
            // 0x3510f4: 0x260426dc  addiu       $a0, $s0, 0x26DC (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9948));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351158u;
            goto label_351158;
        }
    }
    ctx->pc = 0x3510F8u;
label_3510f8:
    // 0x3510f8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x3510F8u;
    {
        const bool branch_taken_0x3510f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3510FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3510F8u;
        // 0x3510fc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3510f8) {
            ctx->pc = 0x35116Cu;
            goto label_35116c;
        }
    }
    ctx->pc = 0x351100u;
label_351100:
    // 0x351100: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x351100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x351104: 0xc22d720  jal         func_8B5C80
    ctx->pc = 0x351104u;
    SET_GPR_U32(ctx, 31, 0x35110Cu);
    ctx->pc = 0x351108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351104u;
    // 0x351108: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5C80u, 0x351104u, 0x35110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35110Cu;
label_35110c:
    // 0x35110c: 0x260426dc  addiu       $a0, $s0, 0x26DC
    ctx->pc = 0x35110cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9948));
    // 0x351110: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x351110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x351114: 0xc22d720  jal         func_8B5C80
    ctx->pc = 0x351114u;
    SET_GPR_U32(ctx, 31, 0x35111Cu);
    ctx->pc = 0x351118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351114u;
    // 0x351118: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5C80u, 0x351114u, 0x35111Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35111Cu;
label_35111c:
    // 0x35111c: 0x260426dc  addiu       $a0, $s0, 0x26DC
    ctx->pc = 0x35111cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9948));
    // 0x351120: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x351120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x351124: 0xc22d720  jal         func_8B5C80
    ctx->pc = 0x351124u;
    SET_GPR_U32(ctx, 31, 0x35112Cu);
    ctx->pc = 0x351128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351124u;
    // 0x351128: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5C80u, 0x351124u, 0x35112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35112Cu;
label_35112c:
    // 0x35112c: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x35112Cu;
    {
        const bool branch_taken_0x35112c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35112Cu;
        // 0x351130: 0x92020946  lbu         $v0, 0x946($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2374)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35112c) {
            ctx->pc = 0x351060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_351060;
        }
    }
    ctx->pc = 0x351134u;
label_351134:
    // 0x351134: 0xc2239d4  jal         func_88E750
    ctx->pc = 0x351134u;
    SET_GPR_U32(ctx, 31, 0x35113Cu);
    ctx->pc = 0x88E750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88E750u, 0x351134u, 0x35113Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35113Cu;
label_35113c:
    // 0x35113c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x35113cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x351140: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x351140u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x351144: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x351144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x351148: 0x1462ffdf  bne         $v1, $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x351148u;
    {
        const bool branch_taken_0x351148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x351148) {
            ctx->pc = 0x3510C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3510c8;
        }
    }
    ctx->pc = 0x351150u;
    // 0x351150: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x351150u;
    {
        const bool branch_taken_0x351150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351150u;
        // 0x351154: 0x260426dc  addiu       $a0, $s0, 0x26DC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9948));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351150) {
            ctx->pc = 0x35106Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_35106c;
        }
    }
    ctx->pc = 0x351158u;
label_351158:
    // 0x351158: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x351158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x35115c: 0xc22d720  jal         func_8B5C80
    ctx->pc = 0x35115Cu;
    SET_GPR_U32(ctx, 31, 0x351164u);
    ctx->pc = 0x351160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35115Cu;
    // 0x351160: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5C80u, 0x35115Cu, 0x351164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351164u;
label_351164:
    // 0x351164: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x351164u;
    {
        const bool branch_taken_0x351164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x351164) {
            ctx->pc = 0x3510F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3510f8;
        }
    }
    ctx->pc = 0x35116Cu;
label_35116c:
    // 0x35116c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x35116cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x351170: 0x3e00008  jr          $ra
    ctx->pc = 0x351170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x351174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351170u;
        // 0x351174: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x351178u;
    // 0x351178: 0x0  nop
    ctx->pc = 0x351178u;
    // NOP
    // 0x35117c: 0x0  nop
    ctx->pc = 0x35117cu;
    // NOP
    ctx->pc = 0x351180u;
}
