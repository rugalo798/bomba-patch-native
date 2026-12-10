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

// Function: sub_00162C38
// Address: 0x162c38 - 0x162c98
void sub_00162C38_0x162c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162C38_0x162c38");
#endif

    switch (ctx->pc) {
        case 0x162c50u: goto label_162c50;
        case 0x162c58u: goto label_162c58;
        case 0x162c68u: goto label_162c68;
        case 0x162c7cu: goto label_162c7c;
        case 0x162c84u: goto label_162c84;
        default: break;
    }

    ctx->pc = 0x162c38u;

    // 0x162c38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162c3c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x162C3Cu;
    {
        const bool branch_taken_0x162c3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x162C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162C3Cu;
        // 0x162c40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162c3c) {
            ctx->pc = 0x162C58u;
            goto label_162c58;
        }
    }
    ctx->pc = 0x162C44u;
    // 0x162c44: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x162c44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x162c48: 0xc055a16  jal         func_156858
    ctx->pc = 0x162C48u;
    SET_GPR_U32(ctx, 31, 0x162C50u);
    ctx->pc = 0x162C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162C48u;
    // 0x162c4c: 0x2484b0a0  addiu       $a0, $a0, -0x4F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x162C48u, 0x162C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162C50u;
label_162c50:
    // 0x162c50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x162C50u;
    {
        const bool branch_taken_0x162c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162C50u;
        // 0x162c54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162c50) {
            ctx->pc = 0x162C5Cu;
            goto label_162c5c;
        }
    }
    ctx->pc = 0x162C58u;
label_162c58:
    // 0x162c58: 0x80820072  lb          $v0, 0x72($a0)
    ctx->pc = 0x162c58u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 114)));
label_162c5c:
    // 0x162c5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x162c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162c60: 0x3e00008  jr          $ra
    ctx->pc = 0x162C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162C60u;
        // 0x162c64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162C68u;
label_162c68:
    // 0x162c68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162c6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x162c70: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x162c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x162c74: 0xc0554a6  jal         func_155298
    ctx->pc = 0x162C74u;
    SET_GPR_U32(ctx, 31, 0x162C7Cu);
    ctx->pc = 0x162C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162C74u;
    // 0x162c78: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x162C74u, 0x162C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162C7Cu;
label_162c7c:
    // 0x162c7c: 0xc058b26  jal         func_162C98
    ctx->pc = 0x162C7Cu;
    SET_GPR_U32(ctx, 31, 0x162C84u);
    ctx->pc = 0x162C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162C7Cu;
    // 0x162c80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162C98u, 0x162C7Cu, 0x162C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162C84u;
label_162c84:
    // 0x162c84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x162c84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162c88: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x162c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x162c8c: 0x80554a8  j           func_1552A0
    ctx->pc = 0x162C8Cu;
    ctx->pc = 0x162C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162C8Cu;
    // 0x162c90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x162C94u;
    // 0x162c94: 0x0  nop
    ctx->pc = 0x162c94u;
    // NOP
    ctx->pc = 0x162c98u;
}
