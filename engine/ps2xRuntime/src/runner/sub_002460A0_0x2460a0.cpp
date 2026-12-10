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

// Function: sub_002460A0
// Address: 0x2460a0 - 0x246190
void sub_002460A0_0x2460a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002460A0_0x2460a0");
#endif

    switch (ctx->pc) {
        case 0x2460b0u: goto label_2460b0;
        case 0x2460b8u: goto label_2460b8;
        case 0x2460c0u: goto label_2460c0;
        case 0x2460d0u: goto label_2460d0;
        case 0x2460d8u: goto label_2460d8;
        case 0x2460f4u: goto label_2460f4;
        case 0x2460fcu: goto label_2460fc;
        case 0x246108u: goto label_246108;
        case 0x246114u: goto label_246114;
        case 0x246120u: goto label_246120;
        case 0x246150u: goto label_246150;
        case 0x246160u: goto label_246160;
        case 0x246170u: goto label_246170;
        case 0x246178u: goto label_246178;
        default: break;
    }

    ctx->pc = 0x2460a0u;

    // 0x2460a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2460a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2460a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2460a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2460a8: 0xc091864  jal         func_246190
    ctx->pc = 0x2460A8u;
    SET_GPR_U32(ctx, 31, 0x2460B0u);
    ctx->pc = 0x246190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246190u, 0x2460A8u, 0x2460B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2460B0u;
label_2460b0:
    // 0x2460b0: 0xc09161c  jal         func_245870
    ctx->pc = 0x2460B0u;
    SET_GPR_U32(ctx, 31, 0x2460B8u);
    ctx->pc = 0x245870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245870u, 0x2460B0u, 0x2460B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2460B8u;
label_2460b8:
    // 0x2460b8: 0xaf809e40  sw          $zero, -0x61C0($gp)
    ctx->pc = 0x2460b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942272), GPR_U32(ctx, 0));
    // 0x2460bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2460bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2460c0:
    // 0x2460c0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x2460c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x2460c4: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x2460c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2460c8: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x2460C8u;
    SET_GPR_U32(ctx, 31, 0x2460D0u);
    ctx->pc = 0x2460CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2460C8u;
    // 0x2460cc: 0x4203f  dsra32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x2460C8u, 0x2460D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2460D0u;
label_2460d0:
    // 0x2460d0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2460D0u;
    {
        const bool branch_taken_0x2460d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2460d0) {
            ctx->pc = 0x2460D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2460D0u;
            // 0x2460d4: 0x8f849e40  lw          $a0, -0x61C0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942272)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2460F4u;
            goto label_2460f4;
        }
    }
    ctx->pc = 0x2460D8u;
label_2460d8:
    // 0x2460d8: 0x8f839e40  lw          $v1, -0x61C0($gp)
    ctx->pc = 0x2460d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942272)));
    // 0x2460dc: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x2460dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2460e0: 0x28830008  slti        $v1, $a0, 0x8
    ctx->pc = 0x2460e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2460e4: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x2460E4u;
    {
        const bool branch_taken_0x2460e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2460E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2460E4u;
        // 0x2460e8: 0xaf849e40  sw          $a0, -0x61C0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942272), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2460e4) {
            ctx->pc = 0x2460C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2460c0;
        }
    }
    ctx->pc = 0x2460ECu;
    // 0x2460ec: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2460ECu;
    {
        const bool branch_taken_0x2460ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2460ec) {
            ctx->pc = 0x246178u;
            goto label_246178;
        }
    }
    ctx->pc = 0x2460F4u;
label_2460f4:
    // 0x2460f4: 0xc091750  jal         func_245D40
    ctx->pc = 0x2460F4u;
    SET_GPR_U32(ctx, 31, 0x2460FCu);
    ctx->pc = 0x245D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245D40u, 0x2460F4u, 0x2460FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2460FCu;
label_2460fc:
    // 0x2460fc: 0x8f849e40  lw          $a0, -0x61C0($gp)
    ctx->pc = 0x2460fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942272)));
    // 0x246100: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x246100u;
    SET_GPR_U32(ctx, 31, 0x246108u);
    ctx->pc = 0x246104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246100u;
    // 0x246104: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x246100u, 0x246108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246108u;
label_246108:
    // 0x246108: 0x8f849e40  lw          $a0, -0x61C0($gp)
    ctx->pc = 0x246108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942272)));
    // 0x24610c: 0xc091230  jal         func_2448C0
    ctx->pc = 0x24610Cu;
    SET_GPR_U32(ctx, 31, 0x246114u);
    ctx->pc = 0x246110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24610Cu;
    // 0x246110: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2448C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2448C0u, 0x24610Cu, 0x246114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246114u;
label_246114:
    // 0x246114: 0x8f849e40  lw          $a0, -0x61C0($gp)
    ctx->pc = 0x246114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942272)));
    // 0x246118: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x246118u;
    SET_GPR_U32(ctx, 31, 0x246120u);
    ctx->pc = 0x24611Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246118u;
    // 0x24611c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x246118u, 0x246120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246120u;
label_246120:
    // 0x246120: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x246120u;
    {
        const bool branch_taken_0x246120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x246120) {
            ctx->pc = 0x246160u;
            goto label_246160;
        }
    }
    ctx->pc = 0x246128u;
    // 0x246128: 0x8f849e40  lw          $a0, -0x61C0($gp)
    ctx->pc = 0x246128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942272)));
    // 0x24612c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x24612cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246130: 0x24423980  addiu       $v0, $v0, 0x3980
    ctx->pc = 0x246130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14720));
    // 0x246134: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x246134u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246138: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246138u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24613c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24613cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x246140: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x246140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246144: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x246144u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x246148: 0xc091264  jal         func_244990
    ctx->pc = 0x246148u;
    SET_GPR_U32(ctx, 31, 0x246150u);
    ctx->pc = 0x24614Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246148u;
    // 0x24614c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244990u, 0x246148u, 0x246150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246150u;
label_246150:
    // 0x246150: 0x8f849e40  lw          $a0, -0x61C0($gp)
    ctx->pc = 0x246150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942272)));
    // 0x246154: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x246154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x246158: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246158u;
    SET_GPR_U32(ctx, 31, 0x246160u);
    ctx->pc = 0x24615Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246158u;
    // 0x24615c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246158u, 0x246160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246160u;
label_246160:
    // 0x246160: 0x8f849e40  lw          $a0, -0x61C0($gp)
    ctx->pc = 0x246160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942272)));
    // 0x246164: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x246164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x246168: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246168u;
    SET_GPR_U32(ctx, 31, 0x246170u);
    ctx->pc = 0x24616Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246168u;
    // 0x24616c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246168u, 0x246170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246170u;
label_246170:
    // 0x246170: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x246170u;
    {
        const bool branch_taken_0x246170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x246170) {
            ctx->pc = 0x2460D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2460d8;
        }
    }
    ctx->pc = 0x246178u;
label_246178:
    // 0x246178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x246178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24617c: 0x3e00008  jr          $ra
    ctx->pc = 0x24617Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24617Cu;
        // 0x246180: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24617Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246184u;
    // 0x246184: 0x0  nop
    ctx->pc = 0x246184u;
    // NOP
    // 0x246188: 0x0  nop
    ctx->pc = 0x246188u;
    // NOP
    // 0x24618c: 0x0  nop
    ctx->pc = 0x24618cu;
    // NOP
    ctx->pc = 0x246190u;
}
