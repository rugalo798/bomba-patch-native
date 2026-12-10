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

// Function: sub_00158A48
// Address: 0x158a48 - 0x158aa0
void sub_00158A48_0x158a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158A48_0x158a48");
#endif

    switch (ctx->pc) {
        case 0x158a6cu: goto label_158a6c;
        case 0x158a7cu: goto label_158a7c;
        case 0x158a84u: goto label_158a84;
        default: break;
    }

    ctx->pc = 0x158a48u;

    // 0x158a48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x158a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x158a4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x158a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x158a50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x158a50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158a54: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x158a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x158a58: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x158a58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158a5c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x158a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x158a60: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x158a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x158a64: 0xc0565d4  jal         func_159750
    ctx->pc = 0x158A64u;
    SET_GPR_U32(ctx, 31, 0x158A6Cu);
    ctx->pc = 0x158A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158A64u;
    // 0x158a68: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x158A64u, 0x158A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158A6Cu;
label_158a6c:
    // 0x158a6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x158a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158a70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x158a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158a74: 0xc0562a8  jal         func_158AA0
    ctx->pc = 0x158A74u;
    SET_GPR_U32(ctx, 31, 0x158A7Cu);
    ctx->pc = 0x158A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158A74u;
    // 0x158a78: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158AA0u, 0x158A74u, 0x158A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158A7Cu;
label_158a7c:
    // 0x158a7c: 0xc0565da  jal         func_159768
    ctx->pc = 0x158A7Cu;
    SET_GPR_U32(ctx, 31, 0x158A84u);
    ctx->pc = 0x158A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158A7Cu;
    // 0x158a80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x158A7Cu, 0x158A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158A84u;
label_158a84:
    // 0x158a84: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x158a84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x158a88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x158a88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158a8c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x158a8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158a90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158a90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158a94: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x158a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158a98: 0x3e00008  jr          $ra
    ctx->pc = 0x158A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158A98u;
        // 0x158a9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158AA0u;
}
