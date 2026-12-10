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

// Function: sub_00160E70
// Address: 0x160e70 - 0x160ed0
void sub_00160E70_0x160e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160E70_0x160e70");
#endif

    switch (ctx->pc) {
        case 0x160e88u: goto label_160e88;
        case 0x160e90u: goto label_160e90;
        case 0x160ea0u: goto label_160ea0;
        case 0x160eb4u: goto label_160eb4;
        case 0x160ebcu: goto label_160ebc;
        default: break;
    }

    ctx->pc = 0x160e70u;

    // 0x160e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x160e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x160e74: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x160E74u;
    {
        const bool branch_taken_0x160e74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x160E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160E74u;
        // 0x160e78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160e74) {
            ctx->pc = 0x160E90u;
            goto label_160e90;
        }
    }
    ctx->pc = 0x160E7Cu;
    // 0x160e7c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x160e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x160e80: 0xc055a16  jal         func_156858
    ctx->pc = 0x160E80u;
    SET_GPR_U32(ctx, 31, 0x160E88u);
    ctx->pc = 0x160E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160E80u;
    // 0x160e84: 0x2484aad0  addiu       $a0, $a0, -0x5530 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x160E80u, 0x160E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160E88u;
label_160e88:
    // 0x160e88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x160E88u;
    {
        const bool branch_taken_0x160e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160E88u;
        // 0x160e8c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160e88) {
            ctx->pc = 0x160E94u;
            goto label_160e94;
        }
    }
    ctx->pc = 0x160E90u;
label_160e90:
    // 0x160e90: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x160e90u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_160e94:
    // 0x160e94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x160e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160e98: 0x3e00008  jr          $ra
    ctx->pc = 0x160E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160E98u;
        // 0x160e9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160EA0u;
label_160ea0:
    // 0x160ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x160ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x160ea4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x160ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x160ea8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x160ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x160eac: 0xc0554a6  jal         func_155298
    ctx->pc = 0x160EACu;
    SET_GPR_U32(ctx, 31, 0x160EB4u);
    ctx->pc = 0x160EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160EACu;
    // 0x160eb0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x160EACu, 0x160EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160EB4u;
label_160eb4:
    // 0x160eb4: 0xc0583b4  jal         func_160ED0
    ctx->pc = 0x160EB4u;
    SET_GPR_U32(ctx, 31, 0x160EBCu);
    ctx->pc = 0x160EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160EB4u;
    // 0x160eb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160ED0u, 0x160EB4u, 0x160EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160EBCu;
label_160ebc:
    // 0x160ebc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160ebcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160ec0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x160ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x160ec4: 0x80554a8  j           func_1552A0
    ctx->pc = 0x160EC4u;
    ctx->pc = 0x160EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160EC4u;
    // 0x160ec8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x160ECCu;
    // 0x160ecc: 0x0  nop
    ctx->pc = 0x160eccu;
    // NOP
    ctx->pc = 0x160ed0u;
}
