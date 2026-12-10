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

// Function: sub_00161CA0
// Address: 0x161ca0 - 0x161d08
void sub_00161CA0_0x161ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161CA0_0x161ca0");
#endif

    switch (ctx->pc) {
        case 0x161cb0u: goto label_161cb0;
        case 0x161cdcu: goto label_161cdc;
        case 0x161ce8u: goto label_161ce8;
        case 0x161cf0u: goto label_161cf0;
        default: break;
    }

    ctx->pc = 0x161ca0u;

    // 0x161ca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x161ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x161ca8: 0xc0577da  jal         func_15DF68
    ctx->pc = 0x161CA8u;
    SET_GPR_U32(ctx, 31, 0x161CB0u);
    ctx->pc = 0x161CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161CA8u;
    // 0x161cac: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DF68u, 0x161CA8u, 0x161CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161CB0u;
label_161cb0:
    // 0x161cb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x161CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161CB4u;
        // 0x161cb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161CBCu;
    // 0x161cbc: 0x0  nop
    ctx->pc = 0x161cbcu;
    // NOP
    // 0x161cc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x161cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x161cc4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161cc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x161cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161ccc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x161cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x161cd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x161cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x161cd4: 0xc0554a6  jal         func_155298
    ctx->pc = 0x161CD4u;
    SET_GPR_U32(ctx, 31, 0x161CDCu);
    ctx->pc = 0x161CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161CD4u;
    // 0x161cd8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x161CD4u, 0x161CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161CDCu;
label_161cdc:
    // 0x161cdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x161cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161ce0: 0xc058742  jal         func_161D08
    ctx->pc = 0x161CE0u;
    SET_GPR_U32(ctx, 31, 0x161CE8u);
    ctx->pc = 0x161CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161CE0u;
    // 0x161ce4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161D08u, 0x161CE0u, 0x161CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161CE8u;
label_161ce8:
    // 0x161ce8: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x161CE8u;
    SET_GPR_U32(ctx, 31, 0x161CF0u);
    ctx->pc = 0x161CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161CE8u;
    // 0x161cec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x161CE8u, 0x161CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161CF0u;
label_161cf0:
    // 0x161cf0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x161cf0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161cf4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x161cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161cf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x161cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161cfc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161cfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161d00: 0x3e00008  jr          $ra
    ctx->pc = 0x161D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161D00u;
        // 0x161d04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161D08u;
}
