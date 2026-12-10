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

// Function: sub_0022D240
// Address: 0x22d240 - 0x22d3d0
void sub_0022D240_0x22d240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D240_0x22d240");
#endif

    switch (ctx->pc) {
        case 0x22d258u: goto label_22d258;
        case 0x22d260u: goto label_22d260;
        case 0x22d28cu: goto label_22d28c;
        case 0x22d2b0u: goto label_22d2b0;
        case 0x22d2c8u: goto label_22d2c8;
        case 0x22d2d0u: goto label_22d2d0;
        case 0x22d2fcu: goto label_22d2fc;
        case 0x22d320u: goto label_22d320;
        case 0x22d338u: goto label_22d338;
        case 0x22d340u: goto label_22d340;
        case 0x22d36cu: goto label_22d36c;
        case 0x22d390u: goto label_22d390;
        case 0x22d3a4u: goto label_22d3a4;
        case 0x22d3b8u: goto label_22d3b8;
        case 0x22d3c0u: goto label_22d3c0;
        default: break;
    }

    ctx->pc = 0x22d240u;

    // 0x22d240: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22d240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22d244: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22d244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22d248: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22d248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22d24c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22d24cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d250: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22D250u;
    SET_GPR_U32(ctx, 31, 0x22D258u);
    ctx->pc = 0x22D254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D250u;
    // 0x22d254: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22D250u, 0x22D258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D258u;
label_22d258:
    // 0x22d258: 0xc08a010  jal         func_228040
    ctx->pc = 0x22D258u;
    SET_GPR_U32(ctx, 31, 0x22D260u);
    ctx->pc = 0x22D25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D258u;
    // 0x22d25c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22D258u, 0x22D260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D260u;
label_22d260:
    // 0x22d260: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d264: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x22D264u;
    {
        const bool branch_taken_0x22d264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22d264) {
            ctx->pc = 0x22D268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D264u;
            // 0x22d268: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D29Cu;
            goto label_22d29c;
        }
    }
    ctx->pc = 0x22D26Cu;
    // 0x22d26c: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x22D26Cu;
    {
        const bool branch_taken_0x22d26c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d26c) {
            ctx->pc = 0x22D270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D26Cu;
            // 0x22d270: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D29Cu;
            goto label_22d29c;
        }
    }
    ctx->pc = 0x22D274u;
    // 0x22d274: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x22d274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22d278: 0x28620071  slti        $v0, $v1, 0x71
    ctx->pc = 0x22d278u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x22d27c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D27Cu;
    {
        const bool branch_taken_0x22d27c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d27c) {
            ctx->pc = 0x22D280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D27Cu;
            // 0x22d280: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D28Cu;
            goto label_22d28c;
        }
    }
    ctx->pc = 0x22D284u;
    // 0x22d284: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22D284u;
    {
        const bool branch_taken_0x22d284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D284u;
        // 0x22d288: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d284) {
            ctx->pc = 0x22D29Cu;
            goto label_22d29c;
        }
    }
    ctx->pc = 0x22D28Cu;
label_22d28c:
    // 0x22d28c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22d28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22d290: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22d290u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22d294: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22d294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22d298: 0x90424baa  lbu         $v0, 0x4BAA($v0)
    ctx->pc = 0x22d298u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19370)));
label_22d29c:
    // 0x22d29c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22d29cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d2a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22d2a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d2a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22d2a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d2a8: 0x3e00008  jr          $ra
    ctx->pc = 0x22D2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D2A8u;
        // 0x22d2ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D2A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D2B0u;
label_22d2b0:
    // 0x22d2b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22d2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22d2b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22d2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22d2b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22d2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22d2bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22d2bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d2c0: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22D2C0u;
    SET_GPR_U32(ctx, 31, 0x22D2C8u);
    ctx->pc = 0x22D2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D2C0u;
    // 0x22d2c4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22D2C0u, 0x22D2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D2C8u;
label_22d2c8:
    // 0x22d2c8: 0xc08a010  jal         func_228040
    ctx->pc = 0x22D2C8u;
    SET_GPR_U32(ctx, 31, 0x22D2D0u);
    ctx->pc = 0x22D2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D2C8u;
    // 0x22d2cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22D2C8u, 0x22D2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D2D0u;
label_22d2d0:
    // 0x22d2d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d2d4: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x22D2D4u;
    {
        const bool branch_taken_0x22d2d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22d2d4) {
            ctx->pc = 0x22D2D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D2D4u;
            // 0x22d2d8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D30Cu;
            goto label_22d30c;
        }
    }
    ctx->pc = 0x22D2DCu;
    // 0x22d2dc: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x22D2DCu;
    {
        const bool branch_taken_0x22d2dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d2dc) {
            ctx->pc = 0x22D2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D2DCu;
            // 0x22d2e0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D30Cu;
            goto label_22d30c;
        }
    }
    ctx->pc = 0x22D2E4u;
    // 0x22d2e4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x22d2e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22d2e8: 0x28620071  slti        $v0, $v1, 0x71
    ctx->pc = 0x22d2e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x22d2ec: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D2ECu;
    {
        const bool branch_taken_0x22d2ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d2ec) {
            ctx->pc = 0x22D2F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D2ECu;
            // 0x22d2f0: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D2FCu;
            goto label_22d2fc;
        }
    }
    ctx->pc = 0x22D2F4u;
    // 0x22d2f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22D2F4u;
    {
        const bool branch_taken_0x22d2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D2F4u;
        // 0x22d2f8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d2f4) {
            ctx->pc = 0x22D30Cu;
            goto label_22d30c;
        }
    }
    ctx->pc = 0x22D2FCu;
label_22d2fc:
    // 0x22d2fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22d2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22d300: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22d300u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22d304: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22d304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22d308: 0x90424baf  lbu         $v0, 0x4BAF($v0)
    ctx->pc = 0x22d308u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19375)));
label_22d30c:
    // 0x22d30c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22d30cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d310: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22d310u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d314: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22d314u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d318: 0x3e00008  jr          $ra
    ctx->pc = 0x22D318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D318u;
        // 0x22d31c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D320u;
label_22d320:
    // 0x22d320: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22d320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22d324: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22d324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22d328: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22d328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22d32c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22d32cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d330: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22D330u;
    SET_GPR_U32(ctx, 31, 0x22D338u);
    ctx->pc = 0x22D334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D330u;
    // 0x22d334: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22D330u, 0x22D338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D338u;
label_22d338:
    // 0x22d338: 0xc08a010  jal         func_228040
    ctx->pc = 0x22D338u;
    SET_GPR_U32(ctx, 31, 0x22D340u);
    ctx->pc = 0x22D33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D338u;
    // 0x22d33c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22D338u, 0x22D340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D340u;
label_22d340:
    // 0x22d340: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d344: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x22D344u;
    {
        const bool branch_taken_0x22d344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22d344) {
            ctx->pc = 0x22D348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D344u;
            // 0x22d348: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D37Cu;
            goto label_22d37c;
        }
    }
    ctx->pc = 0x22D34Cu;
    // 0x22d34c: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x22D34Cu;
    {
        const bool branch_taken_0x22d34c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d34c) {
            ctx->pc = 0x22D350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D34Cu;
            // 0x22d350: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D37Cu;
            goto label_22d37c;
        }
    }
    ctx->pc = 0x22D354u;
    // 0x22d354: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x22d354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22d358: 0x28620071  slti        $v0, $v1, 0x71
    ctx->pc = 0x22d358u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x22d35c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D35Cu;
    {
        const bool branch_taken_0x22d35c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d35c) {
            ctx->pc = 0x22D360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D35Cu;
            // 0x22d360: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D36Cu;
            goto label_22d36c;
        }
    }
    ctx->pc = 0x22D364u;
    // 0x22d364: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22D364u;
    {
        const bool branch_taken_0x22d364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D364u;
        // 0x22d368: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d364) {
            ctx->pc = 0x22D37Cu;
            goto label_22d37c;
        }
    }
    ctx->pc = 0x22D36Cu;
label_22d36c:
    // 0x22d36c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22d36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22d370: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22d370u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22d374: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22d374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22d378: 0x90424bae  lbu         $v0, 0x4BAE($v0)
    ctx->pc = 0x22d378u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19374)));
label_22d37c:
    // 0x22d37c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22d37cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d380: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22d380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d384: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22d384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d388: 0x3e00008  jr          $ra
    ctx->pc = 0x22D388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D388u;
        // 0x22d38c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D390u;
label_22d390:
    // 0x22d390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22d390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22d394: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22d394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22d398: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22d398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22d39c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22D39Cu;
    SET_GPR_U32(ctx, 31, 0x22D3A4u);
    ctx->pc = 0x22D3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D39Cu;
    // 0x22d3a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22D39Cu, 0x22D3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D3A4u;
label_22d3a4:
    // 0x22d3a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d3a8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D3A8u;
    {
        const bool branch_taken_0x22d3a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22d3a8) {
            ctx->pc = 0x22D3ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D3A8u;
            // 0x22d3ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D3B8u;
            goto label_22d3b8;
        }
    }
    ctx->pc = 0x22D3B0u;
    // 0x22d3b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22D3B0u;
    {
        const bool branch_taken_0x22d3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D3B0u;
        // 0x22d3b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d3b0) {
            ctx->pc = 0x22D3C0u;
            goto label_22d3c0;
        }
    }
    ctx->pc = 0x22D3B8u;
label_22d3b8:
    // 0x22d3b8: 0xc08af3c  jal         func_22BCF0
    ctx->pc = 0x22D3B8u;
    SET_GPR_U32(ctx, 31, 0x22D3C0u);
    ctx->pc = 0x22BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BCF0u, 0x22D3B8u, 0x22D3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D3C0u;
label_22d3c0:
    // 0x22d3c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22d3c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d3c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22d3c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d3c8: 0x3e00008  jr          $ra
    ctx->pc = 0x22D3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D3C8u;
        // 0x22d3cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D3D0u;
}
