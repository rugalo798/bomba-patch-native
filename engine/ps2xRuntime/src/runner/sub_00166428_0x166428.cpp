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

// Function: sub_00166428
// Address: 0x166428 - 0x166490
void sub_00166428_0x166428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166428_0x166428");
#endif

    switch (ctx->pc) {
        case 0x166428u: goto label_166428;
        case 0x16642cu: goto label_16642c;
        case 0x166430u: goto label_166430;
        case 0x166434u: goto label_166434;
        case 0x166438u: goto label_166438;
        case 0x16643cu: goto label_16643c;
        case 0x166440u: goto label_166440;
        case 0x166444u: goto label_166444;
        case 0x166448u: goto label_166448;
        case 0x16644cu: goto label_16644c;
        case 0x166450u: goto label_166450;
        case 0x166454u: goto label_166454;
        case 0x166458u: goto label_166458;
        case 0x16645cu: goto label_16645c;
        case 0x166460u: goto label_166460;
        case 0x166464u: goto label_166464;
        case 0x166468u: goto label_166468;
        case 0x16646cu: goto label_16646c;
        case 0x166470u: goto label_166470;
        case 0x166474u: goto label_166474;
        case 0x166478u: goto label_166478;
        case 0x16647cu: goto label_16647c;
        case 0x166480u: goto label_166480;
        case 0x166484u: goto label_166484;
        case 0x166488u: goto label_166488;
        case 0x16648cu: goto label_16648c;
        default: break;
    }

    ctx->pc = 0x166428u;

label_166428:
    // 0x166428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x166428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16642c:
    // 0x16642c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16642cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_166430:
    // 0x166430: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_166434:
    if (ctx->pc == 0x166434u) {
        ctx->pc = 0x166434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166430u;
        // 0x166434: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166438u;
        goto label_166438;
    }
    ctx->pc = 0x166430u;
    {
        const bool branch_taken_0x166430 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x166434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166430u;
        // 0x166434: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166430) {
            ctx->pc = 0x166450u;
            goto label_166450;
        }
    }
    ctx->pc = 0x166438u;
label_166438:
    // 0x166438: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166438u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16643c:
    // 0x16643c: 0xc05964c  jal         func_165930
label_166440:
    if (ctx->pc == 0x166440u) {
        ctx->pc = 0x166440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16643Cu;
        // 0x166440: 0x2484b600  addiu       $a0, $a0, -0x4A00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166444u;
        goto label_166444;
    }
    ctx->pc = 0x16643Cu;
    SET_GPR_U32(ctx, 31, 0x166444u);
    ctx->pc = 0x166440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16643Cu;
    // 0x166440: 0x2484b600  addiu       $a0, $a0, -0x4A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x16643Cu, 0x166444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166444u;
label_166444:
    // 0x166444: 0x1000000e  b           . + 4 + (0xE << 2)
label_166448:
    if (ctx->pc == 0x166448u) {
        ctx->pc = 0x166448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166444u;
        // 0x166448: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16644Cu;
        goto label_16644c;
    }
    ctx->pc = 0x166444u;
    {
        const bool branch_taken_0x166444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166444u;
        // 0x166448: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166444) {
            ctx->pc = 0x166480u;
            goto label_166480;
        }
    }
    ctx->pc = 0x16644Cu;
label_16644c:
    // 0x16644c: 0x0  nop
    ctx->pc = 0x16644cu;
    // NOP
label_166450:
    // 0x166450: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x166450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_166454:
    // 0x166454: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x166454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_166458:
    // 0x166458: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_16645c:
    if (ctx->pc == 0x16645Cu) {
        ctx->pc = 0x16645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166458u;
        // 0x16645c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166460u;
        goto label_166460;
    }
    ctx->pc = 0x166458u;
    {
        const bool branch_taken_0x166458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166458) {
            ctx->pc = 0x16645Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166458u;
            // 0x16645c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166470u;
            goto label_166470;
        }
    }
    ctx->pc = 0x166460u;
label_166460:
    // 0x166460: 0x40f809  jalr        $v0
label_166464:
    if (ctx->pc == 0x166464u) {
        ctx->pc = 0x166464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166460u;
        // 0x166464: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166468u;
        goto label_166468;
    }
    ctx->pc = 0x166460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x166468u);
        ctx->pc = 0x166464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166460u;
        // 0x166464: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166460u, 0x166468u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x166468u;
label_166468:
    // 0x166468: 0x10000004  b           . + 4 + (0x4 << 2)
label_16646c:
    if (ctx->pc == 0x16646Cu) {
        ctx->pc = 0x16646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166468u;
        // 0x16646c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166470u;
        goto label_166470;
    }
    ctx->pc = 0x166468u;
    {
        const bool branch_taken_0x166468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166468u;
        // 0x16646c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166468) {
            ctx->pc = 0x16647Cu;
            goto label_16647c;
        }
    }
    ctx->pc = 0x166470u;
label_166470:
    // 0x166470: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x166470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_166474:
    // 0x166474: 0xc05964c  jal         func_165930
label_166478:
    if (ctx->pc == 0x166478u) {
        ctx->pc = 0x166478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166474u;
        // 0x166478: 0x2484b620  addiu       $a0, $a0, -0x49E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16647Cu;
        goto label_16647c;
    }
    ctx->pc = 0x166474u;
    SET_GPR_U32(ctx, 31, 0x16647Cu);
    ctx->pc = 0x166478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166474u;
    // 0x166478: 0x2484b620  addiu       $a0, $a0, -0x49E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166474u, 0x16647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16647Cu;
label_16647c:
    // 0x16647c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x16647cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_166480:
    // 0x166480: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x166480u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_166484:
    // 0x166484: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x166484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_166488:
    // 0x166488: 0x3e00008  jr          $ra
label_16648c:
    if (ctx->pc == 0x16648Cu) {
        ctx->pc = 0x16648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166488u;
        // 0x16648c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166490u;
        goto label_fallthrough_0x166488;
    }
    ctx->pc = 0x166488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166488u;
        // 0x16648c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x166488:
    ctx->pc = 0x166490u;
}
