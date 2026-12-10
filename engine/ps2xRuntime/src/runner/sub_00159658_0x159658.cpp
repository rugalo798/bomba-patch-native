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

// Function: sub_00159658
// Address: 0x159658 - 0x1596c8
void sub_00159658_0x159658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159658_0x159658");
#endif

    switch (ctx->pc) {
        case 0x159680u: goto label_159680;
        case 0x1596a4u: goto label_1596a4;
        case 0x1596acu: goto label_1596ac;
        case 0x1596b4u: goto label_1596b4;
        default: break;
    }

    ctx->pc = 0x159658u;

    // 0x159658: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15965c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x15965cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x159660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x159660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x159664: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x159664u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x159668: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x159668u;
    {
        const bool branch_taken_0x159668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x15966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159668u;
        // 0x15966c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159668) {
            ctx->pc = 0x159680u;
            goto label_159680;
        }
    }
    ctx->pc = 0x159670u;
    // 0x159670: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x159670u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x159674: 0x2484a538  addiu       $a0, $a0, -0x5AC8
    ctx->pc = 0x159674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944056));
    // 0x159678: 0x8055a16  j           func_156858
    ctx->pc = 0x159678u;
    ctx->pc = 0x15967Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159678u;
    // 0x15967c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x159680u;
label_159680:
    // 0x159680: 0xac85002c  sw          $a1, 0x2C($a0)
    ctx->pc = 0x159680u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 5));
    // 0x159684: 0x3e00008  jr          $ra
    ctx->pc = 0x159684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159684u;
        // 0x159688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15968Cu;
    // 0x15968c: 0x0  nop
    ctx->pc = 0x15968cu;
    // NOP
    // 0x159690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x159694: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x159694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x159698: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x159698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15969c: 0xc0565d4  jal         func_159750
    ctx->pc = 0x15969Cu;
    SET_GPR_U32(ctx, 31, 0x1596A4u);
    ctx->pc = 0x1596A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15969Cu;
    // 0x1596a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x15969Cu, 0x1596A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1596A4u;
label_1596a4:
    // 0x1596a4: 0xc0565b2  jal         func_1596C8
    ctx->pc = 0x1596A4u;
    SET_GPR_U32(ctx, 31, 0x1596ACu);
    ctx->pc = 0x1596A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1596A4u;
    // 0x1596a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1596C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1596C8u, 0x1596A4u, 0x1596ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1596ACu;
label_1596ac:
    // 0x1596ac: 0xc0565da  jal         func_159768
    ctx->pc = 0x1596ACu;
    SET_GPR_U32(ctx, 31, 0x1596B4u);
    ctx->pc = 0x1596B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1596ACu;
    // 0x1596b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x1596ACu, 0x1596B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1596B4u;
label_1596b4:
    // 0x1596b4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1596b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1596b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1596b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1596bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1596bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1596c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1596C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1596C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1596C0u;
        // 0x1596c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1596C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1596C8u;
}
