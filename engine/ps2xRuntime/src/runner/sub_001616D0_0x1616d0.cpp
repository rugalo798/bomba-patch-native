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

// Function: sub_001616D0
// Address: 0x1616d0 - 0x161758
void sub_001616D0_0x1616d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001616D0_0x1616d0");
#endif

    switch (ctx->pc) {
        case 0x1616e8u: goto label_1616e8;
        case 0x1616f0u: goto label_1616f0;
        case 0x161710u: goto label_161710;
        case 0x161734u: goto label_161734;
        case 0x16173cu: goto label_16173c;
        case 0x161744u: goto label_161744;
        default: break;
    }

    ctx->pc = 0x1616d0u;

    // 0x1616d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1616d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1616d4: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1616D4u;
    {
        const bool branch_taken_0x1616d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1616D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1616D4u;
        // 0x1616d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1616d4) {
            ctx->pc = 0x1616F0u;
            goto label_1616f0;
        }
    }
    ctx->pc = 0x1616DCu;
    // 0x1616dc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1616dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1616e0: 0xc055a16  jal         func_156858
    ctx->pc = 0x1616E0u;
    SET_GPR_U32(ctx, 31, 0x1616E8u);
    ctx->pc = 0x1616E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1616E0u;
    // 0x1616e4: 0x2484ab80  addiu       $a0, $a0, -0x5480 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x1616E0u, 0x1616E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1616E8u;
label_1616e8:
    // 0x1616e8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1616E8u;
    {
        const bool branch_taken_0x1616e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1616ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1616E8u;
        // 0x1616ec: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1616e8) {
            ctx->pc = 0x161710u;
            goto label_161710;
        }
    }
    ctx->pc = 0x1616F0u;
label_1616f0:
    // 0x1616f0: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x1616f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1616f4: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1616f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1616f8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1616F8u;
    {
        const bool branch_taken_0x1616f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1616f8) {
            ctx->pc = 0x1616FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1616F8u;
            // 0x1616fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x161710u;
            goto label_161710;
        }
    }
    ctx->pc = 0x161700u;
    // 0x161700: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x161700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x161704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161708: 0x8057786  j           func_15DE18
    ctx->pc = 0x161708u;
    ctx->pc = 0x16170Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161708u;
    // 0x16170c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE18u;
    sub_0015DE18_0x15de18(rdram, ctx, runtime); return;
    ctx->pc = 0x161710u;
label_161710:
    // 0x161710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161714: 0x3e00008  jr          $ra
    ctx->pc = 0x161714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161714u;
        // 0x161718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16171Cu;
    // 0x16171c: 0x0  nop
    ctx->pc = 0x16171cu;
    // NOP
    // 0x161720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161724: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161728: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x161728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16172c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x16172Cu;
    SET_GPR_U32(ctx, 31, 0x161734u);
    ctx->pc = 0x161730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16172Cu;
    // 0x161730: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x16172Cu, 0x161734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161734u;
label_161734:
    // 0x161734: 0xc0585d6  jal         func_161758
    ctx->pc = 0x161734u;
    SET_GPR_U32(ctx, 31, 0x16173Cu);
    ctx->pc = 0x161738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161734u;
    // 0x161738: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161758u, 0x161734u, 0x16173Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16173Cu;
label_16173c:
    // 0x16173c: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x16173Cu;
    SET_GPR_U32(ctx, 31, 0x161744u);
    ctx->pc = 0x161740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16173Cu;
    // 0x161740: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x16173Cu, 0x161744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161744u;
label_161744:
    // 0x161744: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x161744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161748: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x161748u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16174c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16174cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161750: 0x3e00008  jr          $ra
    ctx->pc = 0x161750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161750u;
        // 0x161754: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161758u;
}
