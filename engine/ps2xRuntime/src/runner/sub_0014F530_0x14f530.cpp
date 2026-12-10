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

// Function: sub_0014F530
// Address: 0x14f530 - 0x14f570
void sub_0014F530_0x14f530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F530_0x14f530");
#endif

    ctx->pc = 0x14f530u;

    // 0x14f530: 0x3e00008  jr          $ra
    ctx->pc = 0x14F530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F530u;
        // 0x14f534: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F538u;
    // 0x14f538: 0x0  nop
    ctx->pc = 0x14f538u;
    // NOP
    // 0x14f53c: 0x0  nop
    ctx->pc = 0x14f53cu;
    // NOP
    // 0x14f540: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x14f540u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14f544: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14f544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14f548: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14f548u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14f54c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14f54cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14f550: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14f550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14f554: 0x2442cf70  addiu       $v0, $v0, -0x3090
    ctx->pc = 0x14f554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954864));
    // 0x14f558: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14f558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14f55c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f560: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x14f560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x14f564: 0x3e00008  jr          $ra
    ctx->pc = 0x14F564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F564u;
        // 0x14f568: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F56Cu;
    // 0x14f56c: 0x0  nop
    ctx->pc = 0x14f56cu;
    // NOP
    ctx->pc = 0x14f570u;
}
