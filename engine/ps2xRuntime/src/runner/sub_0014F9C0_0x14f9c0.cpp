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

// Function: sub_0014F9C0
// Address: 0x14f9c0 - 0x14fa20
void sub_0014F9C0_0x14f9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F9C0_0x14f9c0");
#endif

    switch (ctx->pc) {
        case 0x14f9d0u: goto label_14f9d0;
        case 0x14f9e4u: goto label_14f9e4;
        case 0x14fa14u: goto label_14fa14;
        default: break;
    }

    ctx->pc = 0x14f9c0u;

    // 0x14f9c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14f9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14f9c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14f9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14f9c8: 0xc05423c  jal         func_1508F0
    ctx->pc = 0x14F9C8u;
    SET_GPR_U32(ctx, 31, 0x14F9D0u);
    ctx->pc = 0x1508F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1508F0u, 0x14F9C8u, 0x14F9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F9D0u;
label_14f9d0:
    // 0x14f9d0: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x14f9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x14f9d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14f9d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f9d8: 0x2484d1f0  addiu       $a0, $a0, -0x2E10
    ctx->pc = 0x14f9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955504));
    // 0x14f9dc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x14F9DCu;
    SET_GPR_U32(ctx, 31, 0x14F9E4u);
    ctx->pc = 0x14F9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F9DCu;
    // 0x14f9e0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x14F9DCu, 0x14F9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F9E4u;
label_14f9e4:
    // 0x14f9e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14f9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f9e8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14f9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14f9ec: 0xac43d1f0  sw          $v1, -0x2E10($v0)
    ctx->pc = 0x14f9ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4ED1F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ED1F0u, _value); } while (0);
    // 0x14f9f0: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x14f9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x14f9f4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x14f9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x14f9f8: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x14f9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x14f9fc: 0x8c4593a8  lw          $a1, -0x6C58($v0)
    ctx->pc = 0x14f9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3A93A8u));
    // 0x14fa00: 0x8c6393ac  lw          $v1, -0x6C54($v1)
    ctx->pc = 0x14fa00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3A93ACu));
    // 0x14fa04: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14fa04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14fa08: 0xac85d1f4  sw          $a1, -0x2E0C($a0)
    ctx->pc = 0x14fa08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4ED1F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ED1F4u, _value); } while (0);
    // 0x14fa0c: 0xc054148  jal         func_150520
    ctx->pc = 0x14FA0Cu;
    SET_GPR_U32(ctx, 31, 0x14FA14u);
    ctx->pc = 0x14FA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FA0Cu;
    // 0x14fa10: 0xac43d1f8  sw          $v1, -0x2E08($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294955512), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150520u, 0x14FA0Cu, 0x14FA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FA14u;
label_14fa14:
    // 0x14fa14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14fa14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14fa18: 0x3e00008  jr          $ra
    ctx->pc = 0x14FA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14FA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FA18u;
        // 0x14fa1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14FA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14FA20u;
}
