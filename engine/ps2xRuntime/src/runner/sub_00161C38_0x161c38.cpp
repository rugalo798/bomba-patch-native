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

// Function: sub_00161C38
// Address: 0x161c38 - 0x161ca0
void sub_00161C38_0x161c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161C38_0x161c38");
#endif

    switch (ctx->pc) {
        case 0x161c50u: goto label_161c50;
        case 0x161c58u: goto label_161c58;
        case 0x161c68u: goto label_161c68;
        case 0x161c7cu: goto label_161c7c;
        case 0x161c84u: goto label_161c84;
        case 0x161c8cu: goto label_161c8c;
        default: break;
    }

    ctx->pc = 0x161c38u;

    // 0x161c38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161c3c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x161C3Cu;
    {
        const bool branch_taken_0x161c3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x161C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C3Cu;
        // 0x161c40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161c3c) {
            ctx->pc = 0x161C58u;
            goto label_161c58;
        }
    }
    ctx->pc = 0x161C44u;
    // 0x161c44: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x161c44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x161c48: 0xc055a16  jal         func_156858
    ctx->pc = 0x161C48u;
    SET_GPR_U32(ctx, 31, 0x161C50u);
    ctx->pc = 0x161C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161C48u;
    // 0x161c4c: 0x2484ad30  addiu       $a0, $a0, -0x52D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x161C48u, 0x161C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161C50u;
label_161c50:
    // 0x161c50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x161C50u;
    {
        const bool branch_taken_0x161c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C50u;
        // 0x161c54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161c50) {
            ctx->pc = 0x161C5Cu;
            goto label_161c5c;
        }
    }
    ctx->pc = 0x161C58u;
label_161c58:
    // 0x161c58: 0x84820040  lh          $v0, 0x40($a0)
    ctx->pc = 0x161c58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 64)));
label_161c5c:
    // 0x161c5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161c60: 0x3e00008  jr          $ra
    ctx->pc = 0x161C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C60u;
        // 0x161c64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161C68u;
label_161c68:
    // 0x161c68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161c6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161c70: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x161c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x161c74: 0xc0554a6  jal         func_155298
    ctx->pc = 0x161C74u;
    SET_GPR_U32(ctx, 31, 0x161C7Cu);
    ctx->pc = 0x161C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161C74u;
    // 0x161c78: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x161C74u, 0x161C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161C7Cu;
label_161c7c:
    // 0x161c7c: 0xc058728  jal         func_161CA0
    ctx->pc = 0x161C7Cu;
    SET_GPR_U32(ctx, 31, 0x161C84u);
    ctx->pc = 0x161C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161C7Cu;
    // 0x161c80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161CA0u, 0x161C7Cu, 0x161C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161C84u;
label_161c84:
    // 0x161c84: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x161C84u;
    SET_GPR_U32(ctx, 31, 0x161C8Cu);
    ctx->pc = 0x161C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161C84u;
    // 0x161c88: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x161C84u, 0x161C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161C8Cu;
label_161c8c:
    // 0x161c8c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x161c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161c90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x161c90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161c94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161c94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161c98: 0x3e00008  jr          $ra
    ctx->pc = 0x161C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C98u;
        // 0x161c9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161CA0u;
}
