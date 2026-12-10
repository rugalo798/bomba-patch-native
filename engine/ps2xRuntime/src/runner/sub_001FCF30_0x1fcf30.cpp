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

// Function: sub_001FCF30
// Address: 0x1fcf30 - 0x1fd0b0
void sub_001FCF30_0x1fcf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FCF30_0x1fcf30");
#endif

    switch (ctx->pc) {
        case 0x1fcf60u: goto label_1fcf60;
        case 0x1fcf68u: goto label_1fcf68;
        case 0x1fcf70u: goto label_1fcf70;
        case 0x1fcf78u: goto label_1fcf78;
        case 0x1fcf80u: goto label_1fcf80;
        case 0x1fcf88u: goto label_1fcf88;
        case 0x1fcf90u: goto label_1fcf90;
        case 0x1fcfa0u: goto label_1fcfa0;
        case 0x1fcfa8u: goto label_1fcfa8;
        case 0x1fcfb0u: goto label_1fcfb0;
        case 0x1fcfb8u: goto label_1fcfb8;
        case 0x1fcfc0u: goto label_1fcfc0;
        case 0x1fcfc8u: goto label_1fcfc8;
        case 0x1fcfd0u: goto label_1fcfd0;
        case 0x1fcfd8u: goto label_1fcfd8;
        case 0x1fcfe0u: goto label_1fcfe0;
        case 0x1fcfe8u: goto label_1fcfe8;
        case 0x1fcff0u: goto label_1fcff0;
        case 0x1fcff8u: goto label_1fcff8;
        case 0x1fd000u: goto label_1fd000;
        case 0x1fd008u: goto label_1fd008;
        case 0x1fd010u: goto label_1fd010;
        case 0x1fd018u: goto label_1fd018;
        case 0x1fd020u: goto label_1fd020;
        case 0x1fd028u: goto label_1fd028;
        case 0x1fd030u: goto label_1fd030;
        case 0x1fd038u: goto label_1fd038;
        case 0x1fd040u: goto label_1fd040;
        case 0x1fd048u: goto label_1fd048;
        case 0x1fd050u: goto label_1fd050;
        case 0x1fd058u: goto label_1fd058;
        case 0x1fd060u: goto label_1fd060;
        case 0x1fd068u: goto label_1fd068;
        case 0x1fd070u: goto label_1fd070;
        case 0x1fd078u: goto label_1fd078;
        case 0x1fd080u: goto label_1fd080;
        case 0x1fd088u: goto label_1fd088;
        case 0x1fd090u: goto label_1fd090;
        case 0x1fd098u: goto label_1fd098;
        case 0x1fd0a0u: goto label_1fd0a0;
        default: break;
    }

    ctx->pc = 0x1fcf30u;

    // 0x1fcf30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fcf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fcf34: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1fcf34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1fcf38: 0x2c610022  sltiu       $at, $v1, 0x22
    ctx->pc = 0x1fcf38u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
    // 0x1fcf3c: 0x10200058  beqz        $at, . + 4 + (0x58 << 2)
    ctx->pc = 0x1FCF3Cu;
    {
        const bool branch_taken_0x1fcf3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCF3Cu;
        // 0x1fcf40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcf3c) {
            ctx->pc = 0x1FD0A0u;
            goto label_1fd0a0;
        }
    }
    ctx->pc = 0x1FCF44u;
    // 0x1fcf44: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1fcf44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1fcf48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fcf48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fcf4c: 0x24845de0  addiu       $a0, $a0, 0x5DE0
    ctx->pc = 0x1fcf4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24032));
    // 0x1fcf50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1fcf50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1fcf54: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1fcf54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fcf58: 0x600008  jr          $v1
    ctx->pc = 0x1FCF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FCF60u: goto label_1fcf60;
            case 0x1FCF80u: goto label_1fcf80;
            case 0x1FCF90u: goto label_1fcf90;
            case 0x1FCFA8u: goto label_1fcfa8;
            case 0x1FCFB8u: goto label_1fcfb8;
            case 0x1FCFC8u: goto label_1fcfc8;
            case 0x1FCFD8u: goto label_1fcfd8;
            case 0x1FCFE8u: goto label_1fcfe8;
            case 0x1FCFF8u: goto label_1fcff8;
            case 0x1FD018u: goto label_1fd018;
            case 0x1FD030u: goto label_1fd030;
            case 0x1FD050u: goto label_1fd050;
            case 0x1FD060u: goto label_1fd060;
            case 0x1FD078u: goto label_1fd078;
            case 0x1FD088u: goto label_1fd088;
            case 0x1FD098u: goto label_1fd098;
            case 0x1FD0A0u: goto label_1fd0a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCF58u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FCF60u;
label_1fcf60:
    // 0x1fcf60: 0xc2bc580  jal         func_AF1600
    ctx->pc = 0x1FCF60u;
    SET_GPR_U32(ctx, 31, 0x1FCF68u);
    ctx->pc = 0xAF1600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF1600u, 0x1FCF60u, 0x1FCF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCF68u;
label_1fcf68:
    // 0x1fcf68: 0xc0a78b8  jal         func_29E2E0
    ctx->pc = 0x1FCF68u;
    SET_GPR_U32(ctx, 31, 0x1FCF70u);
    ctx->pc = 0x29E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2E0u, 0x1FCF68u, 0x1FCF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCF70u;
label_1fcf70:
    // 0x1fcf70: 0xc07ce00  jal         func_1F3800
    ctx->pc = 0x1FCF70u;
    SET_GPR_U32(ctx, 31, 0x1FCF78u);
    ctx->pc = 0x1F3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3800u, 0x1FCF70u, 0x1FCF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCF78u;
label_1fcf78:
    // 0x1fcf78: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x1FCF78u;
    {
        const bool branch_taken_0x1fcf78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCF78u;
        // 0x1fcf7c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcf78) {
            ctx->pc = 0x1FD0A4u;
            goto label_1fd0a4;
        }
    }
    ctx->pc = 0x1FCF80u;
label_1fcf80:
    // 0x1fcf80: 0xc0a78b8  jal         func_29E2E0
    ctx->pc = 0x1FCF80u;
    SET_GPR_U32(ctx, 31, 0x1FCF88u);
    ctx->pc = 0x29E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2E0u, 0x1FCF80u, 0x1FCF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCF88u;
label_1fcf88:
    // 0x1fcf88: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1FCF88u;
    {
        const bool branch_taken_0x1fcf88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcf88) {
            ctx->pc = 0x1FD0A0u;
            goto label_1fd0a0;
        }
    }
    ctx->pc = 0x1FCF90u;
label_1fcf90:
    // 0x1fcf90: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1fcf90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fcf94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fcf94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fcf98: 0xc07ce00  jal         func_1F3800
    ctx->pc = 0x1FCF98u;
    SET_GPR_U32(ctx, 31, 0x1FCFA0u);
    ctx->pc = 0x1FCF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCF98u;
    // 0x1fcf9c: 0xa0432142  sb          $v1, 0x2142($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 8514), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3800u, 0x1FCF98u, 0x1FCFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCFA0u;
label_1fcfa0:
    // 0x1fcfa0: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x1FCFA0u;
    {
        const bool branch_taken_0x1fcfa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcfa0) {
            ctx->pc = 0x1FD0A0u;
            goto label_1fd0a0;
        }
    }
    ctx->pc = 0x1FCFA8u;
label_1fcfa8:
    // 0x1fcfa8: 0xc0a78b8  jal         func_29E2E0
    ctx->pc = 0x1FCFA8u;
    SET_GPR_U32(ctx, 31, 0x1FCFB0u);
    ctx->pc = 0x29E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2E0u, 0x1FCFA8u, 0x1FCFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCFB0u;
label_1fcfb0:
    // 0x1fcfb0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1FCFB0u;
    {
        const bool branch_taken_0x1fcfb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcfb0) {
            ctx->pc = 0x1FD0A0u;
            goto label_1fd0a0;
        }
    }
    ctx->pc = 0x1FCFB8u;
label_1fcfb8:
    // 0x1fcfb8: 0xc0a78b8  jal         func_29E2E0
    ctx->pc = 0x1FCFB8u;
    SET_GPR_U32(ctx, 31, 0x1FCFC0u);
    ctx->pc = 0x29E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2E0u, 0x1FCFB8u, 0x1FCFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCFC0u;
label_1fcfc0:
    // 0x1fcfc0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1FCFC0u;
    {
        const bool branch_taken_0x1fcfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcfc0) {
            ctx->pc = 0x1FD0A0u;
            goto label_1fd0a0;
        }
    }
    ctx->pc = 0x1FCFC8u;
label_1fcfc8:
    // 0x1fcfc8: 0xc0a78b8  jal         func_29E2E0
    ctx->pc = 0x1FCFC8u;
    SET_GPR_U32(ctx, 31, 0x1FCFD0u);
    ctx->pc = 0x29E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2E0u, 0x1FCFC8u, 0x1FCFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCFD0u;
label_1fcfd0:
    // 0x1fcfd0: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1FCFD0u;
    {
        const bool branch_taken_0x1fcfd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcfd0) {
            ctx->pc = 0x1FD0A0u;
            goto label_1fd0a0;
        }
    }
    ctx->pc = 0x1FCFD8u;
label_1fcfd8:
    // 0x1fcfd8: 0xc0a78b8  jal         func_29E2E0
    ctx->pc = 0x1FCFD8u;
    SET_GPR_U32(ctx, 31, 0x1FCFE0u);
    ctx->pc = 0x29E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2E0u, 0x1FCFD8u, 0x1FCFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCFE0u;
label_1fcfe0:
    // 0x1fcfe0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1FCFE0u;
    {
        const bool branch_taken_0x1fcfe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcfe0) {
            ctx->pc = 0x1FD0A0u;
            goto label_1fd0a0;
        }
    }
    ctx->pc = 0x1FCFE8u;
label_1fcfe8:
    // 0x1fcfe8: 0xc0a78b8  jal         func_29E2E0
    ctx->pc = 0x1FCFE8u;
    SET_GPR_U32(ctx, 31, 0x1FCFF0u);
    ctx->pc = 0x29E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2E0u, 0x1FCFE8u, 0x1FCFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCFF0u;
label_1fcff0:
    // 0x1fcff0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1FCFF0u;
    {
        const bool branch_taken_0x1fcff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcff0) {
            ctx->pc = 0x1FD0A0u;
            goto label_1fd0a0;
        }
    }
    ctx->pc = 0x1FCFF8u;
label_1fcff8:
    // 0x1fcff8: 0xc0a78b8  jal         func_29E2E0
    ctx->pc = 0x1FCFF8u;
    SET_GPR_U32(ctx, 31, 0x1FD000u);
    ctx->pc = 0x29E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2E0u, 0x1FCFF8u, 0x1FD000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD000u;
label_1fd000:
    // 0x1fd000: 0xc0aa954  jal         func_2AA550
    ctx->pc = 0x1FD000u;
    SET_GPR_U32(ctx, 31, 0x1FD008u);
    ctx->pc = 0x2AA550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA550u, 0x1FD000u, 0x1FD008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD008u;
label_1fd008:
    // 0x1fd008: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1FD008u;
    SET_GPR_U32(ctx, 31, 0x1FD010u);
    ctx->pc = 0x1FD00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD008u;
    // 0x1fd00c: 0xc78c9ccc  lwc1        $f12, -0x6334($gp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941900)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1FD008u, 0x1FD010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD010u;
label_1fd010:
    // 0x1fd010: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1FD010u;
    {
        const bool branch_taken_0x1fd010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd010) {
            ctx->pc = 0x1FD0A0u;
            goto label_1fd0a0;
        }
    }
    ctx->pc = 0x1FD018u;
label_1fd018:
    // 0x1fd018: 0xc0a78b8  jal         func_29E2E0
    ctx->pc = 0x1FD018u;
    SET_GPR_U32(ctx, 31, 0x1FD020u);
    ctx->pc = 0x29E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2E0u, 0x1FD018u, 0x1FD020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD020u;
label_1fd020:
    // 0x1fd020: 0xc0aa954  jal         func_2AA550
    ctx->pc = 0x1FD020u;
    SET_GPR_U32(ctx, 31, 0x1FD028u);
    ctx->pc = 0x2AA550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA550u, 0x1FD020u, 0x1FD028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD028u;
label_1fd028:
    // 0x1fd028: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1FD028u;
    {
        const bool branch_taken_0x1fd028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd028) {
            ctx->pc = 0x1FD0A0u;
            goto label_1fd0a0;
        }
    }
    ctx->pc = 0x1FD030u;
label_1fd030:
    // 0x1fd030: 0xc066ba0  jal         func_19AE80
    ctx->pc = 0x1FD030u;
    SET_GPR_U32(ctx, 31, 0x1FD038u);
    ctx->pc = 0x19AE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AE80u, 0x1FD030u, 0x1FD038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD038u;
label_1fd038:
    // 0x1fd038: 0xc06758c  jal         func_19D630
    ctx->pc = 0x1FD038u;
    SET_GPR_U32(ctx, 31, 0x1FD040u);
    ctx->pc = 0x19D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D630u, 0x1FD038u, 0x1FD040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD040u;
label_1fd040:
    // 0x1fd040: 0xc0a78b8  jal         func_29E2E0
    ctx->pc = 0x1FD040u;
    SET_GPR_U32(ctx, 31, 0x1FD048u);
    ctx->pc = 0x29E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2E0u, 0x1FD040u, 0x1FD048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD048u;
label_1fd048:
    // 0x1fd048: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1FD048u;
    {
        const bool branch_taken_0x1fd048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd048) {
            ctx->pc = 0x1FD0A0u;
            goto label_1fd0a0;
        }
    }
    ctx->pc = 0x1FD050u;
label_1fd050:
    // 0x1fd050: 0xc0a78b8  jal         func_29E2E0
    ctx->pc = 0x1FD050u;
    SET_GPR_U32(ctx, 31, 0x1FD058u);
    ctx->pc = 0x29E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2E0u, 0x1FD050u, 0x1FD058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD058u;
label_1fd058:
    // 0x1fd058: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1FD058u;
    {
        const bool branch_taken_0x1fd058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd058) {
            ctx->pc = 0x1FD0A0u;
            goto label_1fd0a0;
        }
    }
    ctx->pc = 0x1FD060u;
label_1fd060:
    // 0x1fd060: 0xc0a78b8  jal         func_29E2E0
    ctx->pc = 0x1FD060u;
    SET_GPR_U32(ctx, 31, 0x1FD068u);
    ctx->pc = 0x29E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2E0u, 0x1FD060u, 0x1FD068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD068u;
label_1fd068:
    // 0x1fd068: 0xc07ce00  jal         func_1F3800
    ctx->pc = 0x1FD068u;
    SET_GPR_U32(ctx, 31, 0x1FD070u);
    ctx->pc = 0x1F3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3800u, 0x1FD068u, 0x1FD070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD070u;
label_1fd070:
    // 0x1fd070: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1FD070u;
    {
        const bool branch_taken_0x1fd070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd070) {
            ctx->pc = 0x1FD0A0u;
            goto label_1fd0a0;
        }
    }
    ctx->pc = 0x1FD078u;
label_1fd078:
    // 0x1fd078: 0xc0a78b8  jal         func_29E2E0
    ctx->pc = 0x1FD078u;
    SET_GPR_U32(ctx, 31, 0x1FD080u);
    ctx->pc = 0x29E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2E0u, 0x1FD078u, 0x1FD080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD080u;
label_1fd080:
    // 0x1fd080: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FD080u;
    {
        const bool branch_taken_0x1fd080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd080) {
            ctx->pc = 0x1FD0A0u;
            goto label_1fd0a0;
        }
    }
    ctx->pc = 0x1FD088u;
label_1fd088:
    // 0x1fd088: 0xc0a78b8  jal         func_29E2E0
    ctx->pc = 0x1FD088u;
    SET_GPR_U32(ctx, 31, 0x1FD090u);
    ctx->pc = 0x29E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2E0u, 0x1FD088u, 0x1FD090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD090u;
label_1fd090:
    // 0x1fd090: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD090u;
    {
        const bool branch_taken_0x1fd090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd090) {
            ctx->pc = 0x1FD0A0u;
            goto label_1fd0a0;
        }
    }
    ctx->pc = 0x1FD098u;
label_1fd098:
    // 0x1fd098: 0xc0a78b8  jal         func_29E2E0
    ctx->pc = 0x1FD098u;
    SET_GPR_U32(ctx, 31, 0x1FD0A0u);
    ctx->pc = 0x29E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2E0u, 0x1FD098u, 0x1FD0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD0A0u;
label_1fd0a0:
    // 0x1fd0a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fd0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fd0a4:
    // 0x1fd0a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD0A4u;
        // 0x1fd0a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD0ACu;
    // 0x1fd0ac: 0x0  nop
    ctx->pc = 0x1fd0acu;
    // NOP
    ctx->pc = 0x1fd0b0u;
}
