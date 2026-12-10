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

// Function: sub_001636F8
// Address: 0x1636f8 - 0x163740
void sub_001636F8_0x1636f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001636F8_0x1636f8");
#endif

    switch (ctx->pc) {
        case 0x163700u: goto label_163700;
        case 0x16371cu: goto label_16371c;
        case 0x163728u: goto label_163728;
        default: break;
    }

    ctx->pc = 0x1636f8u;

    // 0x1636f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1636F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1636FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1636F8u;
        // 0x1636fc: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1636F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163700u;
label_163700:
    // 0x163700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x163700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x163704: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x163704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163708: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x163708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16370c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16370cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x163710: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x163710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x163714: 0xc0554a6  jal         func_155298
    ctx->pc = 0x163714u;
    SET_GPR_U32(ctx, 31, 0x16371Cu);
    ctx->pc = 0x163718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163714u;
    // 0x163718: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x163714u, 0x16371Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16371Cu;
label_16371c:
    // 0x16371c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16371cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163720: 0xc058dd0  jal         func_163740
    ctx->pc = 0x163720u;
    SET_GPR_U32(ctx, 31, 0x163728u);
    ctx->pc = 0x163724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163720u;
    // 0x163724: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163740u, 0x163720u, 0x163728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163728u;
label_163728:
    // 0x163728: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163728u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16372c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16372cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163730: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x163730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163734: 0x80554a8  j           func_1552A0
    ctx->pc = 0x163734u;
    ctx->pc = 0x163738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163734u;
    // 0x163738: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x16373Cu;
    // 0x16373c: 0x0  nop
    ctx->pc = 0x16373cu;
    // NOP
    ctx->pc = 0x163740u;
}
