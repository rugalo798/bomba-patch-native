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

// Function: sub_001723A0
// Address: 0x1723a0 - 0x1723f8
void sub_001723A0_0x1723a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001723A0_0x1723a0");
#endif

    switch (ctx->pc) {
        case 0x1723c4u: goto label_1723c4;
        case 0x1723d4u: goto label_1723d4;
        case 0x1723dcu: goto label_1723dc;
        default: break;
    }

    ctx->pc = 0x1723a0u;

    // 0x1723a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1723a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1723a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1723a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1723a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1723a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1723ac: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1723acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1723b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1723b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1723b4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1723b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1723b8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1723b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1723bc: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x1723BCu;
    SET_GPR_U32(ctx, 31, 0x1723C4u);
    ctx->pc = 0x1723C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1723BCu;
    // 0x1723c0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x1723BCu, 0x1723C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1723C4u;
label_1723c4:
    // 0x1723c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1723c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1723c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1723c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1723cc: 0xc05c8fe  jal         func_1723F8
    ctx->pc = 0x1723CCu;
    SET_GPR_U32(ctx, 31, 0x1723D4u);
    ctx->pc = 0x1723D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1723CCu;
    // 0x1723d0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1723F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1723F8u, 0x1723CCu, 0x1723D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1723D4u;
label_1723d4:
    // 0x1723d4: 0xc05c5fc  jal         func_1717F0
    ctx->pc = 0x1723D4u;
    SET_GPR_U32(ctx, 31, 0x1723DCu);
    ctx->pc = 0x1723D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1723D4u;
    // 0x1723d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717F0u, 0x1723D4u, 0x1723DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1723DCu;
label_1723dc:
    // 0x1723dc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1723dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1723e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1723e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1723e4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1723e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1723e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1723e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1723ec: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1723ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1723f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1723F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1723F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1723F0u;
        // 0x1723f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1723F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1723F8u;
}
