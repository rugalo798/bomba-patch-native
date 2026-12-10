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

// Function: sub_00161758
// Address: 0x161758 - 0x1617e0
void sub_00161758_0x161758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161758_0x161758");
#endif

    switch (ctx->pc) {
        case 0x161770u: goto label_161770;
        case 0x161778u: goto label_161778;
        case 0x161798u: goto label_161798;
        case 0x1617bcu: goto label_1617bc;
        case 0x1617c4u: goto label_1617c4;
        case 0x1617ccu: goto label_1617cc;
        default: break;
    }

    ctx->pc = 0x161758u;

    // 0x161758: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16175c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16175Cu;
    {
        const bool branch_taken_0x16175c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x161760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16175Cu;
        // 0x161760: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16175c) {
            ctx->pc = 0x161778u;
            goto label_161778;
        }
    }
    ctx->pc = 0x161764u;
    // 0x161764: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x161764u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x161768: 0xc055a16  jal         func_156858
    ctx->pc = 0x161768u;
    SET_GPR_U32(ctx, 31, 0x161770u);
    ctx->pc = 0x16176Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161768u;
    // 0x16176c: 0x2484abb0  addiu       $a0, $a0, -0x5450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x161768u, 0x161770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161770u;
label_161770:
    // 0x161770: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x161770u;
    {
        const bool branch_taken_0x161770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161770u;
        // 0x161774: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161770) {
            ctx->pc = 0x161798u;
            goto label_161798;
        }
    }
    ctx->pc = 0x161778u;
label_161778:
    // 0x161778: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x161778u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x16177c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x16177cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x161780: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x161780u;
    {
        const bool branch_taken_0x161780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161780) {
            ctx->pc = 0x161784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161780u;
            // 0x161784: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x161798u;
            goto label_161798;
        }
    }
    ctx->pc = 0x161788u;
    // 0x161788: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x161788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x16178c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16178cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161790: 0x8057820  j           func_15E080
    ctx->pc = 0x161790u;
    ctx->pc = 0x161794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161790u;
    // 0x161794: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E080u, 0x161790u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x161798u;
label_161798:
    // 0x161798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16179c: 0x3e00008  jr          $ra
    ctx->pc = 0x16179Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1617A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16179Cu;
        // 0x1617a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16179Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1617A4u;
    // 0x1617a4: 0x0  nop
    ctx->pc = 0x1617a4u;
    // NOP
    // 0x1617a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1617a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1617ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1617acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1617b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1617b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1617b4: 0xc0554a6  jal         func_155298
    ctx->pc = 0x1617B4u;
    SET_GPR_U32(ctx, 31, 0x1617BCu);
    ctx->pc = 0x1617B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1617B4u;
    // 0x1617b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x1617B4u, 0x1617BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1617BCu;
label_1617bc:
    // 0x1617bc: 0xc0585f8  jal         func_1617E0
    ctx->pc = 0x1617BCu;
    SET_GPR_U32(ctx, 31, 0x1617C4u);
    ctx->pc = 0x1617C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1617BCu;
    // 0x1617c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1617E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1617E0u, 0x1617BCu, 0x1617C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1617C4u;
label_1617c4:
    // 0x1617c4: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x1617C4u;
    SET_GPR_U32(ctx, 31, 0x1617CCu);
    ctx->pc = 0x1617C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1617C4u;
    // 0x1617c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x1617C4u, 0x1617CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1617CCu;
label_1617cc:
    // 0x1617cc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1617ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1617d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1617d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1617d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1617d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1617d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1617D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1617DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1617D8u;
        // 0x1617dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1617D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1617E0u;
}
