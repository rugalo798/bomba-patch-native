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

// Function: sub_0019EE00
// Address: 0x19ee00 - 0x19ee40
void sub_0019EE00_0x19ee00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019EE00_0x19ee00");
#endif

    switch (ctx->pc) {
        case 0x19ee1cu: goto label_19ee1c;
        default: break;
    }

    ctx->pc = 0x19ee00u;

    // 0x19ee00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19ee00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19ee04: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19ee04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19ee08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19ee08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19ee0c: 0x2484fe30  addiu       $a0, $a0, -0x1D0
    ctx->pc = 0x19ee0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966832));
    // 0x19ee10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19ee10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ee14: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x19EE14u;
    SET_GPR_U32(ctx, 31, 0x19EE1Cu);
    ctx->pc = 0x19EE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EE14u;
    // 0x19ee18: 0x240601c0  addiu       $a2, $zero, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x19EE14u, 0x19EE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EE1Cu;
label_19ee1c:
    // 0x19ee1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19ee1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19ee20: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19ee20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19ee24: 0xac64ffe0  sw          $a0, -0x20($v1)
    ctx->pc = 0x19ee24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFFE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFFE0u, _value); } while (0);
    // 0x19ee28: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19ee28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19ee2c: 0xac64ffe4  sw          $a0, -0x1C($v1)
    ctx->pc = 0x19ee2cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFFE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFFE4u, _value); } while (0);
    // 0x19ee30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19ee30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ee34: 0x3e00008  jr          $ra
    ctx->pc = 0x19EE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE34u;
        // 0x19ee38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EE34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EE3Cu;
    // 0x19ee3c: 0x0  nop
    ctx->pc = 0x19ee3cu;
    // NOP
    ctx->pc = 0x19ee40u;
}
