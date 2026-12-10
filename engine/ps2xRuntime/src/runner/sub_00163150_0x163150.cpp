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

// Function: sub_00163150
// Address: 0x163150 - 0x1631c0
void sub_00163150_0x163150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163150_0x163150");
#endif

    switch (ctx->pc) {
        case 0x163168u: goto label_163168;
        case 0x163178u: goto label_163178;
        case 0x163188u: goto label_163188;
        case 0x16319cu: goto label_16319c;
        case 0x1631a4u: goto label_1631a4;
        case 0x1631acu: goto label_1631ac;
        default: break;
    }

    ctx->pc = 0x163150u;

    // 0x163150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x163154: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x163154u;
    {
        const bool branch_taken_0x163154 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x163158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163154u;
        // 0x163158: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163154) {
            ctx->pc = 0x163178u;
            goto label_163178;
        }
    }
    ctx->pc = 0x16315Cu;
    // 0x16315c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16315cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x163160: 0xc055a16  jal         func_156858
    ctx->pc = 0x163160u;
    SET_GPR_U32(ctx, 31, 0x163168u);
    ctx->pc = 0x163164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163160u;
    // 0x163164: 0x2484b0d0  addiu       $a0, $a0, -0x4F30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x163160u, 0x163168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163168u;
label_163168:
    // 0x163168: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x163168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x16316c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16316cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163170: 0x3e00008  jr          $ra
    ctx->pc = 0x163170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163170u;
        // 0x163174: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163178u;
label_163178:
    // 0x163178: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x163178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x16317c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16317cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163180: 0x805771a  j           func_15DC68
    ctx->pc = 0x163180u;
    ctx->pc = 0x163184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163180u;
    // 0x163184: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DC68u;
    sub_0015DC68_0x15dc68(rdram, ctx, runtime); return;
    ctx->pc = 0x163188u;
label_163188:
    // 0x163188: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16318c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16318cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163190: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x163190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x163194: 0xc0554a6  jal         func_155298
    ctx->pc = 0x163194u;
    SET_GPR_U32(ctx, 31, 0x16319Cu);
    ctx->pc = 0x163198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163194u;
    // 0x163198: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x163194u, 0x16319Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16319Cu;
label_16319c:
    // 0x16319c: 0xc058c70  jal         func_1631C0
    ctx->pc = 0x16319Cu;
    SET_GPR_U32(ctx, 31, 0x1631A4u);
    ctx->pc = 0x1631A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16319Cu;
    // 0x1631a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1631C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1631C0u, 0x16319Cu, 0x1631A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1631A4u;
label_1631a4:
    // 0x1631a4: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x1631A4u;
    SET_GPR_U32(ctx, 31, 0x1631ACu);
    ctx->pc = 0x1631A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1631A4u;
    // 0x1631a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x1631A4u, 0x1631ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1631ACu;
label_1631ac:
    // 0x1631ac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1631acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1631b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1631b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1631b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1631b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1631b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1631B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1631BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1631B8u;
        // 0x1631bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1631B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1631C0u;
}
