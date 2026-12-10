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

// Function: sub_00105F10
// Address: 0x105f10 - 0x105f78
void sub_00105F10_0x105f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105F10_0x105f10");
#endif

    switch (ctx->pc) {
        case 0x105f40u: goto label_105f40;
        case 0x105f48u: goto label_105f48;
        case 0x105f60u: goto label_105f60;
        default: break;
    }

    ctx->pc = 0x105f10u;

    // 0x105f10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x105f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x105f14: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x105f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x105f18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x105f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x105f1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x105f1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105f20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x105f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x105f24: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x105f24u;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x105f28: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x105f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x105f2c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x105f2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x105f30: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x105F30u;
    {
        const bool branch_taken_0x105f30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x105f30) {
            ctx->pc = 0x105F40u;
            goto label_105f40;
        }
    }
    ctx->pc = 0x105F38u;
    // 0x105f38: 0xc043d08  jal         func_10F420
    ctx->pc = 0x105F38u;
    SET_GPR_U32(ctx, 31, 0x105F40u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x105F38u, 0x105F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105F40u;
label_105f40:
    // 0x105f40: 0xc041434  jal         func_1050D0
    ctx->pc = 0x105F40u;
    SET_GPR_U32(ctx, 31, 0x105F48u);
    ctx->pc = 0x105F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105F40u;
    // 0x105f44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1050D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1050D0u, 0x105F40u, 0x105F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105F48u;
label_105f48:
    // 0x105f48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x105f48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105f4c: 0xf  sync
    ctx->pc = 0x105f4cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x105f50: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x105F50u;
    {
        const bool branch_taken_0x105f50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x105F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105F50u;
        // 0x105f54: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105f50) {
            ctx->pc = 0x105F64u;
            goto label_105f64;
        }
    }
    ctx->pc = 0x105F58u;
    // 0x105f58: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x105F58u;
    SET_GPR_U32(ctx, 31, 0x105F60u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x105F58u, 0x105F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105F60u;
label_105f60:
    // 0x105f60: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x105f60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_105f64:
    // 0x105f64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x105f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x105f68: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x105f68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105f6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x105f6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105f70: 0x3e00008  jr          $ra
    ctx->pc = 0x105F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105F70u;
        // 0x105f74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105F78u;
}
