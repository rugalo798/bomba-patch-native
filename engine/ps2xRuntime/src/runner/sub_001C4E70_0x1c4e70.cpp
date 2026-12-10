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

// Function: sub_001C4E70
// Address: 0x1c4e70 - 0x1c4ec0
void sub_001C4E70_0x1c4e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4E70_0x1c4e70");
#endif

    switch (ctx->pc) {
        case 0x1c4e90u: goto label_1c4e90;
        case 0x1c4eb4u: goto label_1c4eb4;
        default: break;
    }

    ctx->pc = 0x1c4e70u;

    // 0x1c4e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c4e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c4e74: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c4e74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4e78: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1c4e78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4e7c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c4e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c4e80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c4e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c4e84: 0x2484a590  addiu       $a0, $a0, -0x5A70
    ctx->pc = 0x1c4e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944144));
    // 0x1c4e88: 0xc04d030  jal         func_1340C0
    ctx->pc = 0x1C4E88u;
    SET_GPR_U32(ctx, 31, 0x1C4E90u);
    ctx->pc = 0x1C4E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4E88u;
    // 0x1c4e8c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1340C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1340C0u, 0x1C4E88u, 0x1C4E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4E90u;
label_1c4e90:
    // 0x1c4e90: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c4e90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c4e94: 0x24040061  addiu       $a0, $zero, 0x61
    ctx->pc = 0x1c4e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x1c4e98: 0xfc62a5b8  sd          $v0, -0x5A48($v1)
    ctx->pc = 0x1c4e98u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 2)); ps2TraceGuestWrite(rdram, 0x50A5B8u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x50A5B8u, _value); } while (0);
    // 0x1c4e9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c4e9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4ea0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c4ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c4ea4: 0xfc44a5c0  sd          $a0, -0x5A40($v0)
    ctx->pc = 0x1c4ea4u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50A5C0u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x50A5C0u, _value); } while (0);
    // 0x1c4ea8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c4ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c4eac: 0xc040d4e  jal         func_103538
    ctx->pc = 0x1C4EACu;
    SET_GPR_U32(ctx, 31, 0x1C4EB4u);
    ctx->pc = 0x1C4EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4EACu;
    // 0x1c4eb0: 0x2484a590  addiu       $a0, $a0, -0x5A70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x1C4EACu, 0x1C4EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4EB4u;
label_1c4eb4:
    // 0x1c4eb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c4eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4EB8u;
        // 0x1c4ebc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4EC0u;
}
