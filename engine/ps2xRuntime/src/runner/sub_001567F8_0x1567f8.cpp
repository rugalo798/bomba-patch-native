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

// Function: sub_001567F8
// Address: 0x1567f8 - 0x156858
void sub_001567F8_0x1567f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001567F8_0x1567f8");
#endif

    switch (ctx->pc) {
        case 0x156814u: goto label_156814;
        case 0x156830u: goto label_156830;
        default: break;
    }

    ctx->pc = 0x1567f8u;

    // 0x1567f8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1567f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1567fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1567fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x156800: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x156800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156804: 0x2484a7c8  addiu       $a0, $a0, -0x5838
    ctx->pc = 0x156804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944712));
    // 0x156808: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x156808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15680c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x15680Cu;
    SET_GPR_U32(ctx, 31, 0x156814u);
    ctx->pc = 0x156810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15680Cu;
    // 0x156810: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x15680Cu, 0x156814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156814u;
label_156814:
    // 0x156814: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x156814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x156818: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x156818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15681c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15681cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x156820: 0xac60a7c0  sw          $zero, -0x5840($v1)
    ctx->pc = 0x156820u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35A7C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35A7C0u, _value); } while (0);
    // 0x156824: 0xac40a7c4  sw          $zero, -0x583C($v0)
    ctx->pc = 0x156824u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35A7C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35A7C4u, _value); } while (0);
    // 0x156828: 0x3e00008  jr          $ra
    ctx->pc = 0x156828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156828u;
        // 0x15682c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156830u;
label_156830:
    // 0x156830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x156830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x156834: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x156834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x156838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x156838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15683c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15683cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x156840: 0xac44a7c0  sw          $a0, -0x5840($v0)
    ctx->pc = 0x156840u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x35A7C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35A7C0u, _value); } while (0);
    // 0x156844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x156844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156848: 0xac65a7c4  sw          $a1, -0x583C($v1)
    ctx->pc = 0x156848u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294944708), GPR_U32(ctx, 5));
    // 0x15684c: 0x805d482  j           func_175208
    ctx->pc = 0x15684Cu;
    ctx->pc = 0x156850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15684Cu;
    // 0x156850: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175208u, 0x15684Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x156854u;
    // 0x156854: 0x0  nop
    ctx->pc = 0x156854u;
    // NOP
    ctx->pc = 0x156858u;
}
