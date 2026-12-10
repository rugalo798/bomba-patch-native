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

// Function: sub_00253EA0
// Address: 0x253ea0 - 0x253ef0
void sub_00253EA0_0x253ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253EA0_0x253ea0");
#endif

    switch (ctx->pc) {
        case 0x253ebcu: goto label_253ebc;
        case 0x253ec4u: goto label_253ec4;
        case 0x253edcu: goto label_253edc;
        default: break;
    }

    ctx->pc = 0x253ea0u;

    // 0x253ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x253ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x253ea4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x253ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x253ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x253ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x253eac: 0x2484cbe0  addiu       $a0, $a0, -0x3420
    ctx->pc = 0x253eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953952));
    // 0x253eb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x253eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253eb4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x253EB4u;
    SET_GPR_U32(ctx, 31, 0x253EBCu);
    ctx->pc = 0x253EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253EB4u;
    // 0x253eb8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x253EB4u, 0x253EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253EBCu;
label_253ebc:
    // 0x253ebc: 0xc053d14  jal         func_14F450
    ctx->pc = 0x253EBCu;
    SET_GPR_U32(ctx, 31, 0x253EC4u);
    ctx->pc = 0x253EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253EBCu;
    // 0x253ec0: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x253EBCu, 0x253EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253EC4u;
label_253ec4:
    // 0x253ec4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x253ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x253ec8: 0x3c050025  lui         $a1, 0x25
    ctx->pc = 0x253ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)37 << 16));
    // 0x253ecc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x253eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x253ed0: 0xac62cbe0  sw          $v0, -0x3420($v1)
    ctx->pc = 0x253ed0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CBE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CBE0u, _value); } while (0);
    // 0x253ed4: 0xc094e7c  jal         func_2539F0
    ctx->pc = 0x253ED4u;
    SET_GPR_U32(ctx, 31, 0x253EDCu);
    ctx->pc = 0x253ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253ED4u;
    // 0x253ed8: 0x24a53d30  addiu       $a1, $a1, 0x3D30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539F0u, 0x253ED4u, 0x253EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253EDCu;
label_253edc:
    // 0x253edc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x253edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x253EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253EE0u;
        // 0x253ee4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253EE8u;
    // 0x253ee8: 0x0  nop
    ctx->pc = 0x253ee8u;
    // NOP
    // 0x253eec: 0x0  nop
    ctx->pc = 0x253eecu;
    // NOP
    ctx->pc = 0x253ef0u;
}
