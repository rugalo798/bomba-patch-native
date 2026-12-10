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

// Function: sub_0016EB80
// Address: 0x16eb80 - 0x16ebc0
void sub_0016EB80_0x16eb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EB80_0x16eb80");
#endif

    switch (ctx->pc) {
        case 0x16eb9cu: goto label_16eb9c;
        default: break;
    }

    ctx->pc = 0x16eb80u;

    // 0x16eb80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16eb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16eb84: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16eb84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16eb88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16eb88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16eb8c: 0x2484f328  addiu       $a0, $a0, -0xCD8
    ctx->pc = 0x16eb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964008));
    // 0x16eb90: 0x24060168  addiu       $a2, $zero, 0x168
    ctx->pc = 0x16eb90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x16eb94: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x16EB94u;
    SET_GPR_U32(ctx, 31, 0x16EB9Cu);
    ctx->pc = 0x16EB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EB94u;
    // 0x16eb98: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x16EB94u, 0x16EB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EB9Cu;
label_16eb9c:
    // 0x16eb9c: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16eb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16eba0: 0x2463f358  addiu       $v1, $v1, -0xCA8
    ctx->pc = 0x16eba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964056));
    // 0x16eba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16eba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16eba8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x16eba8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x36F358u));
    // 0x16ebac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16ebacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16ebb0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x16ebb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x36F358u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x36F358u, _value); } while (0);
    // 0x16ebb4: 0x3e00008  jr          $ra
    ctx->pc = 0x16EBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EBB4u;
        // 0x16ebb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EBB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16EBBCu;
    // 0x16ebbc: 0x0  nop
    ctx->pc = 0x16ebbcu;
    // NOP
    ctx->pc = 0x16ebc0u;
}
