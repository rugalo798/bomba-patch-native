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

// Function: sub_00168C38
// Address: 0x168c38 - 0x168cb0
void sub_00168C38_0x168c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168C38_0x168c38");
#endif

    switch (ctx->pc) {
        case 0x168c5cu: goto label_168c5c;
        case 0x168c6cu: goto label_168c6c;
        case 0x168c88u: goto label_168c88;
        case 0x168c90u: goto label_168c90;
        default: break;
    }

    ctx->pc = 0x168c38u;

    // 0x168c38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x168c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x168c3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x168c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x168c40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x168c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168c44: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x168c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x168c48: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x168c48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168c4c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x168c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x168c50: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x168c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x168c54: 0xc05a2a2  jal         func_168A88
    ctx->pc = 0x168C54u;
    SET_GPR_U32(ctx, 31, 0x168C5Cu);
    ctx->pc = 0x168C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168C54u;
    // 0x168c58: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168A88u, 0x168C54u, 0x168C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168C5Cu;
label_168c5c:
    // 0x168c5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x168c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168c60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x168c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168c64: 0xc042c98  jal         func_10B260
    ctx->pc = 0x168C64u;
    SET_GPR_U32(ctx, 31, 0x168C6Cu);
    ctx->pc = 0x168C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168C64u;
    // 0x168c68: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B260u, 0x168C64u, 0x168C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168C6Cu;
label_168c6c:
    // 0x168c6c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x168c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x168c70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x168c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168c74: 0x2484c3b0  addiu       $a0, $a0, -0x3C50
    ctx->pc = 0x168c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951856));
    // 0x168c78: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x168C78u;
    {
        const bool branch_taken_0x168c78 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x168C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168C78u;
        // 0x168c7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168c78) {
            ctx->pc = 0x168C88u;
            goto label_168c88;
        }
    }
    ctx->pc = 0x168C80u;
    // 0x168c80: 0xc042012  jal         func_108048
    ctx->pc = 0x168C80u;
    SET_GPR_U32(ctx, 31, 0x168C88u);
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x168C80u, 0x168C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168C88u;
label_168c88:
    // 0x168c88: 0xc05a2b0  jal         func_168AC0
    ctx->pc = 0x168C88u;
    SET_GPR_U32(ctx, 31, 0x168C90u);
    ctx->pc = 0x168AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168AC0u, 0x168C88u, 0x168C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168C90u;
label_168c90:
    // 0x168c90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x168c90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168c94: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x168c94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x168c98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x168c98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168c9c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x168c9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x168ca0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x168ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x168ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x168CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168CA4u;
        // 0x168ca8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168CACu;
    // 0x168cac: 0x0  nop
    ctx->pc = 0x168cacu;
    // NOP
    ctx->pc = 0x168cb0u;
}
