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

// Function: sub_002C34A0
// Address: 0x2c34a0 - 0x2c35b0
void sub_002C34A0_0x2c34a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C34A0_0x2c34a0");
#endif

    switch (ctx->pc) {
        case 0x2c34e4u: goto label_2c34e4;
        case 0x2c34f8u: goto label_2c34f8;
        case 0x2c3500u: goto label_2c3500;
        case 0x2c350cu: goto label_2c350c;
        case 0x2c3514u: goto label_2c3514;
        case 0x2c3520u: goto label_2c3520;
        case 0x2c3534u: goto label_2c3534;
        case 0x2c353cu: goto label_2c353c;
        case 0x2c3544u: goto label_2c3544;
        case 0x2c3554u: goto label_2c3554;
        case 0x2c355cu: goto label_2c355c;
        case 0x2c3564u: goto label_2c3564;
        case 0x2c3570u: goto label_2c3570;
        case 0x2c3580u: goto label_2c3580;
        case 0x2c3588u: goto label_2c3588;
        case 0x2c359cu: goto label_2c359c;
        default: break;
    }

    ctx->pc = 0x2c34a0u;

label_2c34a0:
    // 0x2c34a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c34a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c34a4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2c34a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2c34a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c34a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c34ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c34acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c34b0: 0x10820022  beq         $a0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2C34B0u;
    {
        const bool branch_taken_0x2c34b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C34B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C34B0u;
        // 0x2c34b4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c34b0) {
            ctx->pc = 0x2C353Cu;
            goto label_2c353c;
        }
    }
    ctx->pc = 0x2C34B8u;
    // 0x2c34b8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2c34b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c34bc: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2C34BCu;
    {
        const bool branch_taken_0x2c34bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c34bc) {
            ctx->pc = 0x2C3514u;
            goto label_2c3514;
        }
    }
    ctx->pc = 0x2C34C4u;
    // 0x2c34c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c34c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c34c8: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2C34C8u;
    {
        const bool branch_taken_0x2c34c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c34c8) {
            ctx->pc = 0x2C3514u;
            goto label_2c3514;
        }
    }
    ctx->pc = 0x2C34D0u;
    // 0x2c34d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c34d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c34d4: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2C34D4u;
    {
        const bool branch_taken_0x2c34d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c34d4) {
            ctx->pc = 0x2C3514u;
            goto label_2c3514;
        }
    }
    ctx->pc = 0x2C34DCu;
    // 0x2c34dc: 0xc08ce10  jal         func_233840
    ctx->pc = 0x2C34DCu;
    SET_GPR_U32(ctx, 31, 0x2C34E4u);
    ctx->pc = 0x233840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233840u, 0x2C34DCu, 0x2C34E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C34E4u;
label_2c34e4:
    // 0x2c34e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C34E4u;
    {
        const bool branch_taken_0x2c34e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c34e4) {
            ctx->pc = 0x2C3500u;
            goto label_2c3500;
        }
    }
    ctx->pc = 0x2C34ECu;
    // 0x2c34ec: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2c34ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2c34f0: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2C34F0u;
    SET_GPR_U32(ctx, 31, 0x2C34F8u);
    ctx->pc = 0x2C34F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C34F0u;
    // 0x2c34f4: 0x8c44b824  lw          $a0, -0x47DC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294948900)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2C34F0u, 0x2C34F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C34F8u;
label_2c34f8:
    // 0x2c34f8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2C34F8u;
    {
        const bool branch_taken_0x2c34f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c34f8) {
            ctx->pc = 0x2C3544u;
            goto label_2c3544;
        }
    }
    ctx->pc = 0x2C3500u;
label_2c3500:
    // 0x2c3500: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2c3500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2c3504: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2C3504u;
    SET_GPR_U32(ctx, 31, 0x2C350Cu);
    ctx->pc = 0x2C3508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3504u;
    // 0x2c3508: 0x8c44b820  lw          $a0, -0x47E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294948896)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2C3504u, 0x2C350Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C350Cu;
label_2c350c:
    // 0x2c350c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2C350Cu;
    {
        const bool branch_taken_0x2c350c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c350c) {
            ctx->pc = 0x2C3544u;
            goto label_2c3544;
        }
    }
    ctx->pc = 0x2C3514u;
label_2c3514:
    // 0x2c3514: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x2c3514u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2c3518: 0xc0899ac  jal         func_2266B0
    ctx->pc = 0x2C3518u;
    SET_GPR_U32(ctx, 31, 0x2C3520u);
    ctx->pc = 0x2C351Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3518u;
    // 0x2c351c: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2266B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2266B0u, 0x2C3518u, 0x2C3520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3520u;
label_2c3520:
    // 0x2c3520: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x2c3520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2c3524: 0x5043000b  beql        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2C3524u;
    {
        const bool branch_taken_0x2c3524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c3524) {
            ctx->pc = 0x2C3528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3524u;
            // 0x2c3528: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3554u;
            goto label_2c3554;
        }
    }
    ctx->pc = 0x2C352Cu;
    // 0x2c352c: 0xc086224  jal         func_218890
    ctx->pc = 0x2C352Cu;
    SET_GPR_U32(ctx, 31, 0x2C3534u);
    ctx->pc = 0x2C3530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C352Cu;
    // 0x2c3530: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218890u, 0x2C352Cu, 0x2C3534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3534u;
label_2c3534:
    // 0x2c3534: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C3534u;
    {
        const bool branch_taken_0x2c3534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3534) {
            ctx->pc = 0x2C3544u;
            goto label_2c3544;
        }
    }
    ctx->pc = 0x2C353Cu;
label_2c353c:
    // 0x2c353c: 0xc089994  jal         func_226650
    ctx->pc = 0x2C353Cu;
    SET_GPR_U32(ctx, 31, 0x2C3544u);
    ctx->pc = 0x2C3540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C353Cu;
    // 0x2c3540: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226650u, 0x2C353Cu, 0x2C3544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3544u;
label_2c3544:
    // 0x2c3544: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2C3544u;
    {
        const bool branch_taken_0x2c3544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3544) {
            ctx->pc = 0x2C3548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3544u;
            // 0x2c3548: 0x27828214  addiu       $v0, $gp, -0x7DEC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935060));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C354Cu;
            goto label_2c354c;
        }
    }
    ctx->pc = 0x2C354Cu;
label_2c354c:
    // 0x2c354c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C354Cu;
    {
        const bool branch_taken_0x2c354c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C354Cu;
        // 0x2c3550: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c354c) {
            ctx->pc = 0x2C3564u;
            goto label_2c3564;
        }
    }
    ctx->pc = 0x2C3554u;
label_2c3554:
    // 0x2c3554: 0xc089994  jal         func_226650
    ctx->pc = 0x2C3554u;
    SET_GPR_U32(ctx, 31, 0x2C355Cu);
    ctx->pc = 0x226650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226650u, 0x2C3554u, 0x2C355Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C355Cu;
label_2c355c:
    // 0x2c355c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C355Cu;
    {
        const bool branch_taken_0x2c355c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c355c) {
            ctx->pc = 0x2C3544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c3544;
        }
    }
    ctx->pc = 0x2C3564u;
label_2c3564:
    // 0x2c3564: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c3564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c3568: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C356Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3568u;
        // 0x2c356c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3570u;
label_2c3570:
    // 0x2c3570: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c3570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c3574: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c3574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c3578: 0xc0885ec  jal         func_2217B0
    ctx->pc = 0x2C3578u;
    SET_GPR_U32(ctx, 31, 0x2C3580u);
    ctx->pc = 0x2C357Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3578u;
    // 0x2c357c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2217B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2217B0u, 0x2C3578u, 0x2C3580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3580u;
label_2c3580:
    // 0x2c3580: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x2C3580u;
    SET_GPR_U32(ctx, 31, 0x2C3588u);
    ctx->pc = 0x2C3584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3580u;
    // 0x2c3584: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x2C3580u, 0x2C3588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3588u;
label_2c3588:
    // 0x2c3588: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2c3588u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c358c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c358cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c3590: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x2c3590u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x2c3594: 0xc0b0d28  jal         func_2C34A0
    ctx->pc = 0x2C3594u;
    SET_GPR_U32(ctx, 31, 0x2C359Cu);
    ctx->pc = 0x2C3598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3594u;
    // 0x2c3598: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C34A0u;
    goto label_2c34a0;
    ctx->pc = 0x2C359Cu;
label_2c359c:
    // 0x2c359c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c359cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c35a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c35a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c35a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C35A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C35A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C35A4u;
        // 0x2c35a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C35A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C35ACu;
    // 0x2c35ac: 0x0  nop
    ctx->pc = 0x2c35acu;
    // NOP
    ctx->pc = 0x2c35b0u;
}
