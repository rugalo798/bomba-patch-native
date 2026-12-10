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

// Function: sub_00321570
// Address: 0x321570 - 0x3215c0
void sub_00321570_0x321570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00321570_0x321570");
#endif

    switch (ctx->pc) {
        case 0x321590u: goto label_321590;
        case 0x3215a0u: goto label_3215a0;
        case 0x3215b0u: goto label_3215b0;
        default: break;
    }

    ctx->pc = 0x321570u;

    // 0x321570: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x321570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x321574: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x321574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x321578: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x321578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32157c: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x32157cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x321580: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x321580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x321584: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x321584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321588: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x321588u;
    SET_GPR_U32(ctx, 31, 0x321590u);
    ctx->pc = 0x32158Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321588u;
    // 0x32158c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x321588u, 0x321590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321590u;
label_321590:
    // 0x321590: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x321590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321594: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x321594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x321598: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321598u;
    SET_GPR_U32(ctx, 31, 0x3215A0u);
    ctx->pc = 0x32159Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321598u;
    // 0x32159c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321598u, 0x3215A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3215A0u;
label_3215a0:
    // 0x3215a0: 0x24040035  addiu       $a0, $zero, 0x35
    ctx->pc = 0x3215a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x3215a4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x3215a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3215a8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x3215A8u;
    SET_GPR_U32(ctx, 31, 0x3215B0u);
    ctx->pc = 0x3215ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3215A8u;
    // 0x3215ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x3215A8u, 0x3215B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3215B0u;
label_3215b0:
    // 0x3215b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3215b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3215b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3215b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3215b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3215B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3215BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3215B8u;
        // 0x3215bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3215B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3215C0u;
}
