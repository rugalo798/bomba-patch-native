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

// Function: sub_00105E40
// Address: 0x105e40 - 0x105ea8
void sub_00105E40_0x105e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105E40_0x105e40");
#endif

    switch (ctx->pc) {
        case 0x105e70u: goto label_105e70;
        case 0x105e78u: goto label_105e78;
        case 0x105e90u: goto label_105e90;
        default: break;
    }

    ctx->pc = 0x105e40u;

    // 0x105e40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x105e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x105e44: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x105e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x105e48: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x105e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x105e4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x105e4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105e50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x105e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x105e54: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x105e54u;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x105e58: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x105e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x105e5c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x105e5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x105e60: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x105E60u;
    {
        const bool branch_taken_0x105e60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x105e60) {
            ctx->pc = 0x105E70u;
            goto label_105e70;
        }
    }
    ctx->pc = 0x105E68u;
    // 0x105e68: 0xc043d08  jal         func_10F420
    ctx->pc = 0x105E68u;
    SET_GPR_U32(ctx, 31, 0x105E70u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x105E68u, 0x105E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105E70u;
label_105e70:
    // 0x105e70: 0xc04142c  jal         func_1050B0
    ctx->pc = 0x105E70u;
    SET_GPR_U32(ctx, 31, 0x105E78u);
    ctx->pc = 0x105E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105E70u;
    // 0x105e74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1050B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1050B0u, 0x105E70u, 0x105E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105E78u;
label_105e78:
    // 0x105e78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x105e78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105e7c: 0xf  sync
    ctx->pc = 0x105e7cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x105e80: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x105E80u;
    {
        const bool branch_taken_0x105e80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x105E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105E80u;
        // 0x105e84: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105e80) {
            ctx->pc = 0x105E94u;
            goto label_105e94;
        }
    }
    ctx->pc = 0x105E88u;
    // 0x105e88: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x105E88u;
    SET_GPR_U32(ctx, 31, 0x105E90u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x105E88u, 0x105E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105E90u;
label_105e90:
    // 0x105e90: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x105e90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_105e94:
    // 0x105e94: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x105e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x105e98: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x105e98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105e9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x105e9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x105EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105EA0u;
        // 0x105ea4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105EA8u;
}
