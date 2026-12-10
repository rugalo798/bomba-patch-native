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

// Function: sub_001630A8
// Address: 0x1630a8 - 0x163100
void sub_001630A8_0x1630a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001630A8_0x1630a8");
#endif

    switch (ctx->pc) {
        case 0x1630b0u: goto label_1630b0;
        case 0x1630d4u: goto label_1630d4;
        case 0x1630e4u: goto label_1630e4;
        default: break;
    }

    ctx->pc = 0x1630a8u;

    // 0x1630a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1630A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1630ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1630A8u;
        // 0x1630ac: 0x80820098  lb          $v0, 0x98($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 152)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1630A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1630B0u;
label_1630b0:
    // 0x1630b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1630b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1630b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1630b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1630b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1630b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1630bc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1630bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1630c0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1630c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1630c4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1630c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1630c8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1630c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1630cc: 0xc0554a6  jal         func_155298
    ctx->pc = 0x1630CCu;
    SET_GPR_U32(ctx, 31, 0x1630D4u);
    ctx->pc = 0x1630D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1630CCu;
    // 0x1630d0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x1630CCu, 0x1630D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1630D4u;
label_1630d4:
    // 0x1630d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1630d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1630d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1630d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1630dc: 0xc058c40  jal         func_163100
    ctx->pc = 0x1630DCu;
    SET_GPR_U32(ctx, 31, 0x1630E4u);
    ctx->pc = 0x1630E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1630DCu;
    // 0x1630e0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163100u, 0x1630DCu, 0x1630E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1630E4u;
label_1630e4:
    // 0x1630e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1630e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1630e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1630e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1630ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1630ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1630f0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1630f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1630f4: 0x80554a8  j           func_1552A0
    ctx->pc = 0x1630F4u;
    ctx->pc = 0x1630F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1630F4u;
    // 0x1630f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1630FCu;
    // 0x1630fc: 0x0  nop
    ctx->pc = 0x1630fcu;
    // NOP
    ctx->pc = 0x163100u;
}
