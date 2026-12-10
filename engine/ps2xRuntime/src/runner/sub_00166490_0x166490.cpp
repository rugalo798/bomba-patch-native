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

// Function: sub_00166490
// Address: 0x166490 - 0x1664f8
void sub_00166490_0x166490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166490_0x166490");
#endif

    switch (ctx->pc) {
        case 0x166490u: goto label_166490;
        case 0x166494u: goto label_166494;
        case 0x166498u: goto label_166498;
        case 0x16649cu: goto label_16649c;
        case 0x1664a0u: goto label_1664a0;
        case 0x1664a4u: goto label_1664a4;
        case 0x1664a8u: goto label_1664a8;
        case 0x1664acu: goto label_1664ac;
        case 0x1664b0u: goto label_1664b0;
        case 0x1664b4u: goto label_1664b4;
        case 0x1664b8u: goto label_1664b8;
        case 0x1664bcu: goto label_1664bc;
        case 0x1664c0u: goto label_1664c0;
        case 0x1664c4u: goto label_1664c4;
        case 0x1664c8u: goto label_1664c8;
        case 0x1664ccu: goto label_1664cc;
        case 0x1664d0u: goto label_1664d0;
        case 0x1664d4u: goto label_1664d4;
        case 0x1664d8u: goto label_1664d8;
        case 0x1664dcu: goto label_1664dc;
        case 0x1664e0u: goto label_1664e0;
        case 0x1664e4u: goto label_1664e4;
        case 0x1664e8u: goto label_1664e8;
        case 0x1664ecu: goto label_1664ec;
        case 0x1664f0u: goto label_1664f0;
        case 0x1664f4u: goto label_1664f4;
        default: break;
    }

    ctx->pc = 0x166490u;

label_166490:
    // 0x166490: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x166490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_166494:
    // 0x166494: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x166494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_166498:
    // 0x166498: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_16649c:
    if (ctx->pc == 0x16649Cu) {
        ctx->pc = 0x16649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166498u;
        // 0x16649c: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1664A0u;
        goto label_1664a0;
    }
    ctx->pc = 0x166498u;
    {
        const bool branch_taken_0x166498 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166498u;
        // 0x16649c: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166498) {
            ctx->pc = 0x1664B8u;
            goto label_1664b8;
        }
    }
    ctx->pc = 0x1664A0u;
label_1664a0:
    // 0x1664a0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1664a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1664a4:
    // 0x1664a4: 0xc05964c  jal         func_165930
label_1664a8:
    if (ctx->pc == 0x1664A8u) {
        ctx->pc = 0x1664A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1664A4u;
        // 0x1664a8: 0x2484b638  addiu       $a0, $a0, -0x49C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1664ACu;
        goto label_1664ac;
    }
    ctx->pc = 0x1664A4u;
    SET_GPR_U32(ctx, 31, 0x1664ACu);
    ctx->pc = 0x1664A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1664A4u;
    // 0x1664a8: 0x2484b638  addiu       $a0, $a0, -0x49C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x1664A4u, 0x1664ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1664ACu;
label_1664ac:
    // 0x1664ac: 0x1000000e  b           . + 4 + (0xE << 2)
label_1664b0:
    if (ctx->pc == 0x1664B0u) {
        ctx->pc = 0x1664B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1664ACu;
        // 0x1664b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1664B4u;
        goto label_1664b4;
    }
    ctx->pc = 0x1664ACu;
    {
        const bool branch_taken_0x1664ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1664B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1664ACu;
        // 0x1664b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1664ac) {
            ctx->pc = 0x1664E8u;
            goto label_1664e8;
        }
    }
    ctx->pc = 0x1664B4u;
label_1664b4:
    // 0x1664b4: 0x0  nop
    ctx->pc = 0x1664b4u;
    // NOP
label_1664b8:
    // 0x1664b8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1664b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1664bc:
    // 0x1664bc: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1664bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_1664c0:
    // 0x1664c0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1664c4:
    if (ctx->pc == 0x1664C4u) {
        ctx->pc = 0x1664C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1664C0u;
        // 0x1664c4: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1664C8u;
        goto label_1664c8;
    }
    ctx->pc = 0x1664C0u;
    {
        const bool branch_taken_0x1664c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1664c0) {
            ctx->pc = 0x1664C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1664C0u;
            // 0x1664c4: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1664D8u;
            goto label_1664d8;
        }
    }
    ctx->pc = 0x1664C8u;
label_1664c8:
    // 0x1664c8: 0x40f809  jalr        $v0
label_1664cc:
    if (ctx->pc == 0x1664CCu) {
        ctx->pc = 0x1664CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1664C8u;
        // 0x1664cc: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1664D0u;
        goto label_1664d0;
    }
    ctx->pc = 0x1664C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1664D0u);
        ctx->pc = 0x1664CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1664C8u;
        // 0x1664cc: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1664C8u, 0x1664D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1664D0u;
label_1664d0:
    // 0x1664d0: 0x10000004  b           . + 4 + (0x4 << 2)
label_1664d4:
    if (ctx->pc == 0x1664D4u) {
        ctx->pc = 0x1664D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1664D0u;
        // 0x1664d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1664D8u;
        goto label_1664d8;
    }
    ctx->pc = 0x1664D0u;
    {
        const bool branch_taken_0x1664d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1664D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1664D0u;
        // 0x1664d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1664d0) {
            ctx->pc = 0x1664E4u;
            goto label_1664e4;
        }
    }
    ctx->pc = 0x1664D8u;
label_1664d8:
    // 0x1664d8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1664d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1664dc:
    // 0x1664dc: 0xc05964c  jal         func_165930
label_1664e0:
    if (ctx->pc == 0x1664E0u) {
        ctx->pc = 0x1664E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1664DCu;
        // 0x1664e0: 0x2484b658  addiu       $a0, $a0, -0x49A8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1664E4u;
        goto label_1664e4;
    }
    ctx->pc = 0x1664DCu;
    SET_GPR_U32(ctx, 31, 0x1664E4u);
    ctx->pc = 0x1664E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1664DCu;
    // 0x1664e0: 0x2484b658  addiu       $a0, $a0, -0x49A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x1664DCu, 0x1664E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1664E4u;
label_1664e4:
    // 0x1664e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1664e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1664e8:
    // 0x1664e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1664e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1664ec:
    // 0x1664ec: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1664ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1664f0:
    // 0x1664f0: 0x3e00008  jr          $ra
label_1664f4:
    if (ctx->pc == 0x1664F4u) {
        ctx->pc = 0x1664F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1664F0u;
        // 0x1664f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1664F8u;
        goto label_fallthrough_0x1664f0;
    }
    ctx->pc = 0x1664F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1664F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1664F0u;
        // 0x1664f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1664F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1664f0:
    ctx->pc = 0x1664F8u;
}
