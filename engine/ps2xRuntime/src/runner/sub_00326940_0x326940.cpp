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

// Function: sub_00326940
// Address: 0x326940 - 0x326970
void sub_00326940_0x326940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00326940_0x326940");
#endif

    switch (ctx->pc) {
        case 0x32695cu: goto label_32695c;
        default: break;
    }

    ctx->pc = 0x326940u;

    // 0x326940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x326940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x326944: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x326944u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x326948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32694c: 0x2484f160  addiu       $a0, $a0, -0xEA0
    ctx->pc = 0x32694cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963552));
    // 0x326950: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x326950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326954: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x326954u;
    SET_GPR_U32(ctx, 31, 0x32695Cu);
    ctx->pc = 0x326958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326954u;
    // 0x326958: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x326954u, 0x32695Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32695Cu;
label_32695c:
    // 0x32695c: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x32695cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x326960: 0xac60f16c  sw          $zero, -0xE94($v1)
    ctx->pc = 0x326960u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5CF16Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5CF16Cu, _value); } while (0);
    // 0x326964: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x326964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x326968: 0x3e00008  jr          $ra
    ctx->pc = 0x326968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32696Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326968u;
        // 0x32696c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326970u;
}
