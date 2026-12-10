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

// Function: sub_00257DA0
// Address: 0x257da0 - 0x258410
void sub_00257DA0_0x257da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257DA0_0x257da0");
#endif

    switch (ctx->pc) {
        case 0x257db0u: goto label_257db0;
        case 0x257dc0u: goto label_257dc0;
        case 0x257dd0u: goto label_257dd0;
        case 0x257de0u: goto label_257de0;
        case 0x257df0u: goto label_257df0;
        case 0x257e00u: goto label_257e00;
        case 0x257e10u: goto label_257e10;
        case 0x257e20u: goto label_257e20;
        case 0x257e30u: goto label_257e30;
        case 0x257e40u: goto label_257e40;
        case 0x257e50u: goto label_257e50;
        case 0x257e60u: goto label_257e60;
        case 0x257e70u: goto label_257e70;
        case 0x257e80u: goto label_257e80;
        case 0x257e90u: goto label_257e90;
        case 0x257ea0u: goto label_257ea0;
        case 0x257eb0u: goto label_257eb0;
        case 0x257eccu: goto label_257ecc;
        case 0x257f04u: goto label_257f04;
        case 0x257f20u: goto label_257f20;
        case 0x257f34u: goto label_257f34;
        case 0x257f44u: goto label_257f44;
        case 0x257f50u: goto label_257f50;
        case 0x257f60u: goto label_257f60;
        case 0x257f9cu: goto label_257f9c;
        case 0x257facu: goto label_257fac;
        case 0x257fb8u: goto label_257fb8;
        case 0x257fc8u: goto label_257fc8;
        case 0x257fd0u: goto label_257fd0;
        case 0x257fd8u: goto label_257fd8;
        case 0x25800cu: goto label_25800c;
        case 0x258014u: goto label_258014;
        case 0x258044u: goto label_258044;
        case 0x258054u: goto label_258054;
        case 0x258060u: goto label_258060;
        case 0x258070u: goto label_258070;
        case 0x258084u: goto label_258084;
        case 0x258094u: goto label_258094;
        case 0x2580a0u: goto label_2580a0;
        case 0x2580b0u: goto label_2580b0;
        case 0x2580c4u: goto label_2580c4;
        case 0x2580d4u: goto label_2580d4;
        case 0x2580e0u: goto label_2580e0;
        case 0x2580f0u: goto label_2580f0;
        case 0x258104u: goto label_258104;
        case 0x258134u: goto label_258134;
        case 0x258144u: goto label_258144;
        case 0x258174u: goto label_258174;
        case 0x2581a4u: goto label_2581a4;
        case 0x2581d4u: goto label_2581d4;
        case 0x258204u: goto label_258204;
        case 0x258234u: goto label_258234;
        case 0x258264u: goto label_258264;
        case 0x258274u: goto label_258274;
        case 0x2582a4u: goto label_2582a4;
        case 0x2582d4u: goto label_2582d4;
        case 0x2582e4u: goto label_2582e4;
        case 0x258328u: goto label_258328;
        case 0x258338u: goto label_258338;
        case 0x258350u: goto label_258350;
        case 0x258364u: goto label_258364;
        case 0x258374u: goto label_258374;
        case 0x2583a4u: goto label_2583a4;
        case 0x2583b4u: goto label_2583b4;
        case 0x2583e4u: goto label_2583e4;
        case 0x2583f4u: goto label_2583f4;
        default: break;
    }

    ctx->pc = 0x257da0u;

    // 0x257da0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x257da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x257da4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257da8: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x257DA8u;
    SET_GPR_U32(ctx, 31, 0x257DB0u);
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x257DA8u, 0x257DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257DB0u;
label_257db0:
    // 0x257db0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257db4: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x257db4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x257db8: 0x3e00008  jr          $ra
    ctx->pc = 0x257DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257DB8u;
        // 0x257dbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257DC0u;
label_257dc0:
    // 0x257dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x257dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x257dc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257dc8: 0xc096280  jal         func_258A00
    ctx->pc = 0x257DC8u;
    SET_GPR_U32(ctx, 31, 0x257DD0u);
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x257DC8u, 0x257DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257DD0u;
label_257dd0:
    // 0x257dd0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x257DD0u;
    {
        const bool branch_taken_0x257dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x257dd0) {
            ctx->pc = 0x257DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257DD0u;
            // 0x257dd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257DE0u;
            goto label_257de0;
        }
    }
    ctx->pc = 0x257DD8u;
    // 0x257dd8: 0xc086398  jal         func_218E60
    ctx->pc = 0x257DD8u;
    SET_GPR_U32(ctx, 31, 0x257DE0u);
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x257DD8u, 0x257DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257DE0u;
label_257de0:
    // 0x257de0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257de4: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x257de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x257de8: 0x3e00008  jr          $ra
    ctx->pc = 0x257DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257DE8u;
        // 0x257dec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257DF0u;
label_257df0:
    // 0x257df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x257df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x257df4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257df8: 0xc096280  jal         func_258A00
    ctx->pc = 0x257DF8u;
    SET_GPR_U32(ctx, 31, 0x257E00u);
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x257DF8u, 0x257E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257E00u;
label_257e00:
    // 0x257e00: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x257E00u;
    {
        const bool branch_taken_0x257e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x257e00) {
            ctx->pc = 0x257E04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257E00u;
            // 0x257e04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257E10u;
            goto label_257e10;
        }
    }
    ctx->pc = 0x257E08u;
    // 0x257e08: 0xc086398  jal         func_218E60
    ctx->pc = 0x257E08u;
    SET_GPR_U32(ctx, 31, 0x257E10u);
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x257E08u, 0x257E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257E10u;
label_257e10:
    // 0x257e10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257e14: 0x9442000c  lhu         $v0, 0xC($v0)
    ctx->pc = 0x257e14u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x257e18: 0x3e00008  jr          $ra
    ctx->pc = 0x257E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257E18u;
        // 0x257e1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257E20u;
label_257e20:
    // 0x257e20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x257e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x257e24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257e28: 0xc096280  jal         func_258A00
    ctx->pc = 0x257E28u;
    SET_GPR_U32(ctx, 31, 0x257E30u);
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x257E28u, 0x257E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257E30u;
label_257e30:
    // 0x257e30: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x257E30u;
    {
        const bool branch_taken_0x257e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x257e30) {
            ctx->pc = 0x257E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257E30u;
            // 0x257e34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257E40u;
            goto label_257e40;
        }
    }
    ctx->pc = 0x257E38u;
    // 0x257e38: 0xc086398  jal         func_218E60
    ctx->pc = 0x257E38u;
    SET_GPR_U32(ctx, 31, 0x257E40u);
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x257E38u, 0x257E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257E40u;
label_257e40:
    // 0x257e40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257e44: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x257e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x257e48: 0x3e00008  jr          $ra
    ctx->pc = 0x257E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257E48u;
        // 0x257e4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257E50u;
label_257e50:
    // 0x257e50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x257e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x257e54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257e58: 0xc096280  jal         func_258A00
    ctx->pc = 0x257E58u;
    SET_GPR_U32(ctx, 31, 0x257E60u);
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x257E58u, 0x257E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257E60u;
label_257e60:
    // 0x257e60: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x257E60u;
    {
        const bool branch_taken_0x257e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x257e60) {
            ctx->pc = 0x257E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257E60u;
            // 0x257e64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257E70u;
            goto label_257e70;
        }
    }
    ctx->pc = 0x257E68u;
    // 0x257e68: 0xc086398  jal         func_218E60
    ctx->pc = 0x257E68u;
    SET_GPR_U32(ctx, 31, 0x257E70u);
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x257E68u, 0x257E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257E70u;
label_257e70:
    // 0x257e70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257e74: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x257e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x257e78: 0x3e00008  jr          $ra
    ctx->pc = 0x257E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257E78u;
        // 0x257e7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257E80u;
label_257e80:
    // 0x257e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x257e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x257e84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257e88: 0xc096280  jal         func_258A00
    ctx->pc = 0x257E88u;
    SET_GPR_U32(ctx, 31, 0x257E90u);
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x257E88u, 0x257E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257E90u;
label_257e90:
    // 0x257e90: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x257E90u;
    {
        const bool branch_taken_0x257e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x257e90) {
            ctx->pc = 0x257E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257E90u;
            // 0x257e94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257EA0u;
            goto label_257ea0;
        }
    }
    ctx->pc = 0x257E98u;
    // 0x257e98: 0xc086398  jal         func_218E60
    ctx->pc = 0x257E98u;
    SET_GPR_U32(ctx, 31, 0x257EA0u);
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x257E98u, 0x257EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257EA0u;
label_257ea0:
    // 0x257ea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257ea4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x257ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x257ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x257EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257EA8u;
        // 0x257eac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257EB0u;
label_257eb0:
    // 0x257eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x257eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x257eb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x257eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x257eb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x257eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x257ebc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x257ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x257ec0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x257ec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257ec4: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x257EC4u;
    SET_GPR_U32(ctx, 31, 0x257ECCu);
    ctx->pc = 0x257EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257EC4u;
    // 0x257ec8: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x257EC4u, 0x257ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257ECCu;
label_257ecc:
    // 0x257ecc: 0xa0500003  sb          $s0, 0x3($v0)
    ctx->pc = 0x257eccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 16));
    // 0x257ed0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257ed4: 0xa07115ce  sb          $s1, 0x15CE($v1)
    ctx->pc = 0x257ed4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x5715CEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715CEu, _value); } while (0);
    // 0x257ed8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x257ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257edc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x257edcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257ee0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x257ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257ee4: 0x3e00008  jr          $ra
    ctx->pc = 0x257EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257EE4u;
        // 0x257ee8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257EECu;
    // 0x257eec: 0x0  nop
    ctx->pc = 0x257eecu;
    // NOP
    // 0x257ef0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x257ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x257ef4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x257ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x257ef8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x257ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x257efc: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x257EFCu;
    SET_GPR_U32(ctx, 31, 0x257F04u);
    ctx->pc = 0x257F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257EFCu;
    // 0x257f00: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x257EFCu, 0x257F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F04u;
label_257f04:
    // 0x257f04: 0xa0500001  sb          $s0, 0x1($v0)
    ctx->pc = 0x257f04u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 16));
    // 0x257f08: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257f0c: 0xa07015bc  sb          $s0, 0x15BC($v1)
    ctx->pc = 0x257f0cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x5715BCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BCu, _value); } while (0);
    // 0x257f10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x257f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257f14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x257f14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257f18: 0x3e00008  jr          $ra
    ctx->pc = 0x257F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257F18u;
        // 0x257f1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257F20u;
label_257f20:
    // 0x257f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x257f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x257f24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x257f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x257f28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x257f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x257f2c: 0xc096280  jal         func_258A00
    ctx->pc = 0x257F2Cu;
    SET_GPR_U32(ctx, 31, 0x257F34u);
    ctx->pc = 0x257F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257F2Cu;
    // 0x257f30: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x257F2Cu, 0x257F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F34u;
label_257f34:
    // 0x257f34: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x257F34u;
    {
        const bool branch_taken_0x257f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x257f34) {
            ctx->pc = 0x257F38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257F34u;
            // 0x257f38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257F44u;
            goto label_257f44;
        }
    }
    ctx->pc = 0x257F3Cu;
    // 0x257f3c: 0xc086398  jal         func_218E60
    ctx->pc = 0x257F3Cu;
    SET_GPR_U32(ctx, 31, 0x257F44u);
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x257F3Cu, 0x257F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F44u;
label_257f44:
    // 0x257f44: 0xac500010  sw          $s0, 0x10($v0)
    ctx->pc = 0x257f44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 16));
    // 0x257f48: 0xc2bd5d4  jal         func_AF5750
    ctx->pc = 0x257F48u;
    SET_GPR_U32(ctx, 31, 0x257F50u);
    ctx->pc = 0x257F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257F48u;
    // 0x257f4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAF5750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF5750u, 0x257F48u, 0x257F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F50u;
label_257f50:
    // 0x257f50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x257f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257f54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x257f54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257f58: 0x3e00008  jr          $ra
    ctx->pc = 0x257F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257F58u;
        // 0x257f5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257F60u;
label_257f60:
    // 0x257f60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x257f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x257f64: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x257f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x257f68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x257f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x257f6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x257f6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257f70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x257f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x257f74: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x257f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x257f78: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x257F78u;
    {
        const bool branch_taken_0x257f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x257F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257F78u;
        // 0x257f7c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257f78) {
            ctx->pc = 0x257F84u;
            goto label_257f84;
        }
    }
    ctx->pc = 0x257F80u;
    // 0x257f80: 0x6412000a  daddiu      $s2, $zero, 0xA
    ctx->pc = 0x257f80u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)10);
label_257f84:
    // 0x257f84: 0x3250ffff  andi        $s0, $s2, 0xFFFF
    ctx->pc = 0x257f84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x257f88: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x257F88u;
    {
        const bool branch_taken_0x257f88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x257F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257F88u;
        // 0x257f8c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257f88) {
            ctx->pc = 0x257F94u;
            goto label_257f94;
        }
    }
    ctx->pc = 0x257F90u;
    // 0x257f90: 0x6411000a  daddiu      $s1, $zero, 0xA
    ctx->pc = 0x257f90u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)10);
label_257f94:
    // 0x257f94: 0xc096280  jal         func_258A00
    ctx->pc = 0x257F94u;
    SET_GPR_U32(ctx, 31, 0x257F9Cu);
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x257F94u, 0x257F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F9Cu;
label_257f9c:
    // 0x257f9c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x257F9Cu;
    {
        const bool branch_taken_0x257f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x257f9c) {
            ctx->pc = 0x257FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257F9Cu;
            // 0x257fa0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257FACu;
            goto label_257fac;
        }
    }
    ctx->pc = 0x257FA4u;
    // 0x257fa4: 0xc086398  jal         func_218E60
    ctx->pc = 0x257FA4u;
    SET_GPR_U32(ctx, 31, 0x257FACu);
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x257FA4u, 0x257FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257FACu;
label_257fac:
    // 0x257fac: 0xa451000c  sh          $s1, 0xC($v0)
    ctx->pc = 0x257facu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 17));
    // 0x257fb0: 0xc2bd5dc  jal         func_AF5770
    ctx->pc = 0x257FB0u;
    SET_GPR_U32(ctx, 31, 0x257FB8u);
    ctx->pc = 0x257FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257FB0u;
    // 0x257fb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAF5770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF5770u, 0x257FB0u, 0x257FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257FB8u;
label_257fb8:
    // 0x257fb8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257fbc: 0x906317d6  lbu         $v1, 0x17D6($v1)
    ctx->pc = 0x257fbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5717D6u));
    // 0x257fc0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x257FC0u;
    {
        const bool branch_taken_0x257fc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x257fc0) {
            ctx->pc = 0x257FD0u;
            goto label_257fd0;
        }
    }
    ctx->pc = 0x257FC8u;
label_257fc8:
    // 0x257fc8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x257FC8u;
    {
        const bool branch_taken_0x257fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257FC8u;
        // 0x257fcc: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257fc8) {
            ctx->pc = 0x258014u;
            goto label_258014;
        }
    }
    ctx->pc = 0x257FD0u;
label_257fd0:
    // 0x257fd0: 0xc25ee38  jal         func_97B8E0
    ctx->pc = 0x257FD0u;
    SET_GPR_U32(ctx, 31, 0x257FD8u);
    ctx->pc = 0x97B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x97B8E0u, 0x257FD0u, 0x257FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257FD8u;
label_257fd8:
    // 0x257fd8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257fdc: 0x906315e4  lbu         $v1, 0x15E4($v1)
    ctx->pc = 0x257fdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x257fe0: 0x2032018  mult        $a0, $s0, $v1
    ctx->pc = 0x257fe0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x257fe4: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x257fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x257fe8: 0x34636667  ori         $v1, $v1, 0x6667
    ctx->pc = 0x257fe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
    // 0x257fec: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x257fecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x257ff0: 0x42fc2  srl         $a1, $a0, 31
    ctx->pc = 0x257ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x257ff4: 0x0  nop
    ctx->pc = 0x257ff4u;
    // NOP
    // 0x257ff8: 0x1810  mfhi        $v1
    ctx->pc = 0x257ff8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x257ffc: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x257ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x258000: 0x31083  sra         $v0, $v1, 2
    ctx->pc = 0x258000u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
    // 0x258004: 0xc25ed4c  jal         func_97B530
    ctx->pc = 0x258004u;
    SET_GPR_U32(ctx, 31, 0x25800Cu);
    ctx->pc = 0x258008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258004u;
    // 0x258008: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x97B530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x97B530u, 0x258004u, 0x25800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25800Cu;
label_25800c:
    // 0x25800c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x25800Cu;
    {
        const bool branch_taken_0x25800c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25800c) {
            ctx->pc = 0x257FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257fc8;
        }
    }
    ctx->pc = 0x258014u;
label_258014:
    // 0x258014: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x258014u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x258018: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x258018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25801c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25801cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258020: 0x3e00008  jr          $ra
    ctx->pc = 0x258020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258020u;
        // 0x258024: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258028u;
    // 0x258028: 0x0  nop
    ctx->pc = 0x258028u;
    // NOP
    // 0x25802c: 0x0  nop
    ctx->pc = 0x25802cu;
    // NOP
    // 0x258030: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x258030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x258034: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x258034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x258038: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x258038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25803c: 0xc096280  jal         func_258A00
    ctx->pc = 0x25803Cu;
    SET_GPR_U32(ctx, 31, 0x258044u);
    ctx->pc = 0x258040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25803Cu;
    // 0x258040: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x25803Cu, 0x258044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258044u;
label_258044:
    // 0x258044: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x258044u;
    {
        const bool branch_taken_0x258044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x258044) {
            ctx->pc = 0x258048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258044u;
            // 0x258048: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x258054u;
            goto label_258054;
        }
    }
    ctx->pc = 0x25804Cu;
    // 0x25804c: 0xc086398  jal         func_218E60
    ctx->pc = 0x25804Cu;
    SET_GPR_U32(ctx, 31, 0x258054u);
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x25804Cu, 0x258054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258054u;
label_258054:
    // 0x258054: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x258054u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x258058: 0xc2bd678  jal         func_AF59E0
    ctx->pc = 0x258058u;
    SET_GPR_U32(ctx, 31, 0x258060u);
    ctx->pc = 0x25805Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258058u;
    // 0x25805c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAF59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF59E0u, 0x258058u, 0x258060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258060u;
label_258060:
    // 0x258060: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x258060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258064: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x258064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258068: 0x3e00008  jr          $ra
    ctx->pc = 0x258068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258068u;
        // 0x25806c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258070u;
label_258070:
    // 0x258070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x258070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x258074: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x258074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x258078: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x258078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25807c: 0xc096280  jal         func_258A00
    ctx->pc = 0x25807Cu;
    SET_GPR_U32(ctx, 31, 0x258084u);
    ctx->pc = 0x258080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25807Cu;
    // 0x258080: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x25807Cu, 0x258084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258084u;
label_258084:
    // 0x258084: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x258084u;
    {
        const bool branch_taken_0x258084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x258084) {
            ctx->pc = 0x258088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258084u;
            // 0x258088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x258094u;
            goto label_258094;
        }
    }
    ctx->pc = 0x25808Cu;
    // 0x25808c: 0xc086398  jal         func_218E60
    ctx->pc = 0x25808Cu;
    SET_GPR_U32(ctx, 31, 0x258094u);
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x25808Cu, 0x258094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258094u;
label_258094:
    // 0x258094: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x258094u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
    // 0x258098: 0xc2bd6dc  jal         func_AF5B70
    ctx->pc = 0x258098u;
    SET_GPR_U32(ctx, 31, 0x2580A0u);
    ctx->pc = 0x25809Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258098u;
    // 0x25809c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAF5B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF5B70u, 0x258098u, 0x2580A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2580A0u;
label_2580a0:
    // 0x2580a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2580a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2580a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2580a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2580a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2580A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2580ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2580A8u;
        // 0x2580ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2580A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2580B0u;
label_2580b0:
    // 0x2580b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2580b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2580b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2580b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2580b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2580b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2580bc: 0xc096280  jal         func_258A00
    ctx->pc = 0x2580BCu;
    SET_GPR_U32(ctx, 31, 0x2580C4u);
    ctx->pc = 0x2580C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2580BCu;
    // 0x2580c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x2580BCu, 0x2580C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2580C4u;
label_2580c4:
    // 0x2580c4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2580C4u;
    {
        const bool branch_taken_0x2580c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2580c4) {
            ctx->pc = 0x2580C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2580C4u;
            // 0x2580c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2580D4u;
            goto label_2580d4;
        }
    }
    ctx->pc = 0x2580CCu;
    // 0x2580cc: 0xc086398  jal         func_218E60
    ctx->pc = 0x2580CCu;
    SET_GPR_U32(ctx, 31, 0x2580D4u);
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x2580CCu, 0x2580D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2580D4u;
label_2580d4:
    // 0x2580d4: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2580d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x2580d8: 0xc2bd740  jal         func_AF5D00
    ctx->pc = 0x2580D8u;
    SET_GPR_U32(ctx, 31, 0x2580E0u);
    ctx->pc = 0x2580DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2580D8u;
    // 0x2580dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAF5D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF5D00u, 0x2580D8u, 0x2580E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2580E0u;
label_2580e0:
    // 0x2580e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2580e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2580e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2580e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2580e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2580E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2580ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2580E8u;
        // 0x2580ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2580E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2580F0u;
label_2580f0:
    // 0x2580f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2580f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2580f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2580f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2580f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2580f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2580fc: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x2580FCu;
    SET_GPR_U32(ctx, 31, 0x258104u);
    ctx->pc = 0x258100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2580FCu;
    // 0x258100: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x2580FCu, 0x258104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258104u;
label_258104:
    // 0x258104: 0xa0500003  sb          $s0, 0x3($v0)
    ctx->pc = 0x258104u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 16));
    // 0x258108: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x258108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25810c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25810cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258110: 0x3e00008  jr          $ra
    ctx->pc = 0x258110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258110u;
        // 0x258114: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258118u;
    // 0x258118: 0x0  nop
    ctx->pc = 0x258118u;
    // NOP
    // 0x25811c: 0x0  nop
    ctx->pc = 0x25811cu;
    // NOP
    // 0x258120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x258120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x258124: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x258124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x258128: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x258128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25812c: 0xc096280  jal         func_258A00
    ctx->pc = 0x25812Cu;
    SET_GPR_U32(ctx, 31, 0x258134u);
    ctx->pc = 0x258130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25812Cu;
    // 0x258130: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x25812Cu, 0x258134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258134u;
label_258134:
    // 0x258134: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x258134u;
    {
        const bool branch_taken_0x258134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x258134) {
            ctx->pc = 0x258138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258134u;
            // 0x258138: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x258148u;
            goto label_258148;
        }
    }
    ctx->pc = 0x25813Cu;
    // 0x25813c: 0xc086398  jal         func_218E60
    ctx->pc = 0x25813Cu;
    SET_GPR_U32(ctx, 31, 0x258144u);
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x25813Cu, 0x258144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258144u;
label_258144:
    // 0x258144: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x258144u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_258148:
    // 0x258148: 0xac70002c  sw          $s0, 0x2C($v1)
    ctx->pc = 0x258148u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 16));
    // 0x25814c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25814cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258150: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x258150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258154: 0x3e00008  jr          $ra
    ctx->pc = 0x258154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258154u;
        // 0x258158: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25815Cu;
    // 0x25815c: 0x0  nop
    ctx->pc = 0x25815cu;
    // NOP
    // 0x258160: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x258160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x258164: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x258164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x258168: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x258168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25816c: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x25816Cu;
    SET_GPR_U32(ctx, 31, 0x258174u);
    ctx->pc = 0x258170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25816Cu;
    // 0x258170: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x25816Cu, 0x258174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258174u;
label_258174:
    // 0x258174: 0xa0500002  sb          $s0, 0x2($v0)
    ctx->pc = 0x258174u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x258178: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x258178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25817c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25817cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258180: 0x3e00008  jr          $ra
    ctx->pc = 0x258180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258180u;
        // 0x258184: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258188u;
    // 0x258188: 0x0  nop
    ctx->pc = 0x258188u;
    // NOP
    // 0x25818c: 0x0  nop
    ctx->pc = 0x25818cu;
    // NOP
    // 0x258190: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x258190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x258194: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x258194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x258198: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x258198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25819c: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x25819Cu;
    SET_GPR_U32(ctx, 31, 0x2581A4u);
    ctx->pc = 0x2581A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25819Cu;
    // 0x2581a0: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x25819Cu, 0x2581A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2581A4u;
label_2581a4:
    // 0x2581a4: 0xa0500001  sb          $s0, 0x1($v0)
    ctx->pc = 0x2581a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 16));
    // 0x2581a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2581a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2581ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2581acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2581b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2581B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2581B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2581B0u;
        // 0x2581b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2581B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2581B8u;
    // 0x2581b8: 0x0  nop
    ctx->pc = 0x2581b8u;
    // NOP
    // 0x2581bc: 0x0  nop
    ctx->pc = 0x2581bcu;
    // NOP
    // 0x2581c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2581c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2581c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2581c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2581c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2581c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2581cc: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x2581CCu;
    SET_GPR_U32(ctx, 31, 0x2581D4u);
    ctx->pc = 0x2581D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2581CCu;
    // 0x2581d0: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x2581CCu, 0x2581D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2581D4u;
label_2581d4:
    // 0x2581d4: 0xa050000a  sb          $s0, 0xA($v0)
    ctx->pc = 0x2581d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 16));
    // 0x2581d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2581d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2581dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2581dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2581e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2581E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2581E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2581E0u;
        // 0x2581e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2581E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2581E8u;
    // 0x2581e8: 0x0  nop
    ctx->pc = 0x2581e8u;
    // NOP
    // 0x2581ec: 0x0  nop
    ctx->pc = 0x2581ecu;
    // NOP
    // 0x2581f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2581f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2581f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2581f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2581f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2581f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2581fc: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x2581FCu;
    SET_GPR_U32(ctx, 31, 0x258204u);
    ctx->pc = 0x258200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2581FCu;
    // 0x258200: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x2581FCu, 0x258204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258204u;
label_258204:
    // 0x258204: 0xa0500009  sb          $s0, 0x9($v0)
    ctx->pc = 0x258204u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 16));
    // 0x258208: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x258208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25820c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25820cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258210: 0x3e00008  jr          $ra
    ctx->pc = 0x258210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258210u;
        // 0x258214: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258218u;
    // 0x258218: 0x0  nop
    ctx->pc = 0x258218u;
    // NOP
    // 0x25821c: 0x0  nop
    ctx->pc = 0x25821cu;
    // NOP
    // 0x258220: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x258220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x258224: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x258224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x258228: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x258228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25822c: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x25822Cu;
    SET_GPR_U32(ctx, 31, 0x258234u);
    ctx->pc = 0x258230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25822Cu;
    // 0x258230: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x25822Cu, 0x258234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258234u;
label_258234:
    // 0x258234: 0xa0500008  sb          $s0, 0x8($v0)
    ctx->pc = 0x258234u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 16));
    // 0x258238: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x258238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25823c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25823cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258240: 0x3e00008  jr          $ra
    ctx->pc = 0x258240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258240u;
        // 0x258244: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258248u;
    // 0x258248: 0x0  nop
    ctx->pc = 0x258248u;
    // NOP
    // 0x25824c: 0x0  nop
    ctx->pc = 0x25824cu;
    // NOP
    // 0x258250: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x258250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x258254: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x258254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x258258: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x258258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25825c: 0xc096280  jal         func_258A00
    ctx->pc = 0x25825Cu;
    SET_GPR_U32(ctx, 31, 0x258264u);
    ctx->pc = 0x258260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25825Cu;
    // 0x258260: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x25825Cu, 0x258264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258264u;
label_258264:
    // 0x258264: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x258264u;
    {
        const bool branch_taken_0x258264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x258264) {
            ctx->pc = 0x258268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258264u;
            // 0x258268: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x258278u;
            goto label_258278;
        }
    }
    ctx->pc = 0x25826Cu;
    // 0x25826c: 0xc086398  jal         func_218E60
    ctx->pc = 0x25826Cu;
    SET_GPR_U32(ctx, 31, 0x258274u);
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x25826Cu, 0x258274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258274u;
label_258274:
    // 0x258274: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x258274u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_258278:
    // 0x258278: 0xa0700015  sb          $s0, 0x15($v1)
    ctx->pc = 0x258278u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 16));
    // 0x25827c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25827cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258280: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x258280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258284: 0x3e00008  jr          $ra
    ctx->pc = 0x258284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258284u;
        // 0x258288: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25828Cu;
    // 0x25828c: 0x0  nop
    ctx->pc = 0x25828cu;
    // NOP
    // 0x258290: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x258290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x258294: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x258294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x258298: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x258298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25829c: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x25829Cu;
    SET_GPR_U32(ctx, 31, 0x2582A4u);
    ctx->pc = 0x2582A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25829Cu;
    // 0x2582a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x25829Cu, 0x2582A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2582A4u;
label_2582a4:
    // 0x2582a4: 0xa0500001  sb          $s0, 0x1($v0)
    ctx->pc = 0x2582a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 16));
    // 0x2582a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2582a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2582ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2582acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2582b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2582B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2582B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2582B0u;
        // 0x2582b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2582B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2582B8u;
    // 0x2582b8: 0x0  nop
    ctx->pc = 0x2582b8u;
    // NOP
    // 0x2582bc: 0x0  nop
    ctx->pc = 0x2582bcu;
    // NOP
    // 0x2582c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2582c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2582c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2582c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2582c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2582c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2582cc: 0xc096280  jal         func_258A00
    ctx->pc = 0x2582CCu;
    SET_GPR_U32(ctx, 31, 0x2582D4u);
    ctx->pc = 0x2582D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2582CCu;
    // 0x2582d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x2582CCu, 0x2582D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2582D4u;
label_2582d4:
    // 0x2582d4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2582D4u;
    {
        const bool branch_taken_0x2582d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2582d4) {
            ctx->pc = 0x2582D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2582D4u;
            // 0x2582d8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2582E8u;
            goto label_2582e8;
        }
    }
    ctx->pc = 0x2582DCu;
    // 0x2582dc: 0xc086398  jal         func_218E60
    ctx->pc = 0x2582DCu;
    SET_GPR_U32(ctx, 31, 0x2582E4u);
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x2582DCu, 0x2582E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2582E4u;
label_2582e4:
    // 0x2582e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2582e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2582e8:
    // 0x2582e8: 0xac700010  sw          $s0, 0x10($v1)
    ctx->pc = 0x2582e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 16));
    // 0x2582ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2582ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2582f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2582f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2582f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2582F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2582F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2582F4u;
        // 0x2582f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2582F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2582FCu;
    // 0x2582fc: 0x0  nop
    ctx->pc = 0x2582fcu;
    // NOP
    // 0x258300: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x258300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x258304: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x258304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x258308: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x258308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25830c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25830cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258310: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x258310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x258314: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x258314u;
    {
        const bool branch_taken_0x258314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x258314) {
            ctx->pc = 0x258320u;
            goto label_258320;
        }
    }
    ctx->pc = 0x25831Cu;
    // 0x25831c: 0x6410000a  daddiu      $s0, $zero, 0xA
    ctx->pc = 0x25831cu;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)10);
label_258320:
    // 0x258320: 0xc096280  jal         func_258A00
    ctx->pc = 0x258320u;
    SET_GPR_U32(ctx, 31, 0x258328u);
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x258320u, 0x258328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258328u;
label_258328:
    // 0x258328: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x258328u;
    {
        const bool branch_taken_0x258328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x258328) {
            ctx->pc = 0x25832Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258328u;
            // 0x25832c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25833Cu;
            goto label_25833c;
        }
    }
    ctx->pc = 0x258330u;
    // 0x258330: 0xc086398  jal         func_218E60
    ctx->pc = 0x258330u;
    SET_GPR_U32(ctx, 31, 0x258338u);
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x258330u, 0x258338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258338u;
label_258338:
    // 0x258338: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x258338u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25833c:
    // 0x25833c: 0xa470000c  sh          $s0, 0xC($v1)
    ctx->pc = 0x25833cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 16));
    // 0x258340: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x258340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258344: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x258344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258348: 0x3e00008  jr          $ra
    ctx->pc = 0x258348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258348u;
        // 0x25834c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258350u;
label_258350:
    // 0x258350: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x258350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x258354: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x258354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x258358: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x258358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25835c: 0xc096280  jal         func_258A00
    ctx->pc = 0x25835Cu;
    SET_GPR_U32(ctx, 31, 0x258364u);
    ctx->pc = 0x258360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25835Cu;
    // 0x258360: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x25835Cu, 0x258364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258364u;
label_258364:
    // 0x258364: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x258364u;
    {
        const bool branch_taken_0x258364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x258364) {
            ctx->pc = 0x258368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258364u;
            // 0x258368: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x258378u;
            goto label_258378;
        }
    }
    ctx->pc = 0x25836Cu;
    // 0x25836c: 0xc086398  jal         func_218E60
    ctx->pc = 0x25836Cu;
    SET_GPR_U32(ctx, 31, 0x258374u);
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x25836Cu, 0x258374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258374u;
label_258374:
    // 0x258374: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x258374u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_258378:
    // 0x258378: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x258378u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x25837c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25837cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258380: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x258380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258384: 0x3e00008  jr          $ra
    ctx->pc = 0x258384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258384u;
        // 0x258388: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25838Cu;
    // 0x25838c: 0x0  nop
    ctx->pc = 0x25838cu;
    // NOP
    // 0x258390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x258390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x258394: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x258394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x258398: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x258398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25839c: 0xc096280  jal         func_258A00
    ctx->pc = 0x25839Cu;
    SET_GPR_U32(ctx, 31, 0x2583A4u);
    ctx->pc = 0x2583A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25839Cu;
    // 0x2583a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x25839Cu, 0x2583A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2583A4u;
label_2583a4:
    // 0x2583a4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2583A4u;
    {
        const bool branch_taken_0x2583a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2583a4) {
            ctx->pc = 0x2583A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2583A4u;
            // 0x2583a8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2583B8u;
            goto label_2583b8;
        }
    }
    ctx->pc = 0x2583ACu;
    // 0x2583ac: 0xc086398  jal         func_218E60
    ctx->pc = 0x2583ACu;
    SET_GPR_U32(ctx, 31, 0x2583B4u);
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x2583ACu, 0x2583B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2583B4u;
label_2583b4:
    // 0x2583b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2583b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2583b8:
    // 0x2583b8: 0xac700004  sw          $s0, 0x4($v1)
    ctx->pc = 0x2583b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 16));
    // 0x2583bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2583bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2583c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2583c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2583c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2583C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2583C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2583C4u;
        // 0x2583c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2583C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2583CCu;
    // 0x2583cc: 0x0  nop
    ctx->pc = 0x2583ccu;
    // NOP
    // 0x2583d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2583d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2583d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2583d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2583d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2583d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2583dc: 0xc096280  jal         func_258A00
    ctx->pc = 0x2583DCu;
    SET_GPR_U32(ctx, 31, 0x2583E4u);
    ctx->pc = 0x2583E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2583DCu;
    // 0x2583e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x2583DCu, 0x2583E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2583E4u;
label_2583e4:
    // 0x2583e4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2583E4u;
    {
        const bool branch_taken_0x2583e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2583e4) {
            ctx->pc = 0x2583E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2583E4u;
            // 0x2583e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2583F8u;
            goto label_2583f8;
        }
    }
    ctx->pc = 0x2583ECu;
    // 0x2583ec: 0xc086398  jal         func_218E60
    ctx->pc = 0x2583ECu;
    SET_GPR_U32(ctx, 31, 0x2583F4u);
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x2583ECu, 0x2583F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2583F4u;
label_2583f4:
    // 0x2583f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2583f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2583f8:
    // 0x2583f8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2583f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x2583fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2583fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258400: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x258400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258404: 0x3e00008  jr          $ra
    ctx->pc = 0x258404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258404u;
        // 0x258408: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25840Cu;
    // 0x25840c: 0x0  nop
    ctx->pc = 0x25840cu;
    // NOP
    ctx->pc = 0x258410u;
}
