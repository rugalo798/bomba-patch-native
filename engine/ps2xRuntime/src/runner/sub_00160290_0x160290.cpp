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

// Function: sub_00160290
// Address: 0x160290 - 0x1602e8
void sub_00160290_0x160290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160290_0x160290");
#endif

    switch (ctx->pc) {
        case 0x1602b4u: goto label_1602b4;
        case 0x1602c4u: goto label_1602c4;
        case 0x1602ccu: goto label_1602cc;
        default: break;
    }

    ctx->pc = 0x160290u;

    // 0x160290: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x160294: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x160294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x160298: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x160298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16029c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16029cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1602a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1602a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1602a4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1602a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1602a8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1602a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1602ac: 0xc0554a6  jal         func_155298
    ctx->pc = 0x1602ACu;
    SET_GPR_U32(ctx, 31, 0x1602B4u);
    ctx->pc = 0x1602B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1602ACu;
    // 0x1602b0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x1602ACu, 0x1602B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1602B4u;
label_1602b4:
    // 0x1602b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1602b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1602b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1602b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1602bc: 0xc0580ba  jal         func_1602E8
    ctx->pc = 0x1602BCu;
    SET_GPR_U32(ctx, 31, 0x1602C4u);
    ctx->pc = 0x1602C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1602BCu;
    // 0x1602c0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1602E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1602E8u, 0x1602BCu, 0x1602C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1602C4u;
label_1602c4:
    // 0x1602c4: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x1602C4u;
    SET_GPR_U32(ctx, 31, 0x1602CCu);
    ctx->pc = 0x1602C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1602C4u;
    // 0x1602c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x1602C4u, 0x1602CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1602CCu;
label_1602cc:
    // 0x1602cc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1602ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1602d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1602d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1602d4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1602d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1602d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1602d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1602dc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1602dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1602e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1602E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1602E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1602E0u;
        // 0x1602e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1602E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1602E8u;
}
