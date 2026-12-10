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

// Function: sub_001C4EC0
// Address: 0x1c4ec0 - 0x1c4f10
void sub_001C4EC0_0x1c4ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4EC0_0x1c4ec0");
#endif

    switch (ctx->pc) {
        case 0x1c4ed8u: goto label_1c4ed8;
        case 0x1c4efcu: goto label_1c4efc;
        default: break;
    }

    ctx->pc = 0x1c4ec0u;

    // 0x1c4ec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c4ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c4ec4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c4ec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4ec8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c4ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c4ecc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c4eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c4ed0: 0xc04d034  jal         func_1340D0
    ctx->pc = 0x1C4ED0u;
    SET_GPR_U32(ctx, 31, 0x1C4ED8u);
    ctx->pc = 0x1C4ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4ED0u;
    // 0x1c4ed4: 0x2484a590  addiu       $a0, $a0, -0x5A70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1340D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1340D0u, 0x1C4ED0u, 0x1C4ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4ED8u;
label_1c4ed8:
    // 0x1c4ed8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c4ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c4edc: 0x24040061  addiu       $a0, $zero, 0x61
    ctx->pc = 0x1c4edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x1c4ee0: 0xfc62a5b8  sd          $v0, -0x5A48($v1)
    ctx->pc = 0x1c4ee0u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 2)); ps2TraceGuestWrite(rdram, 0x50A5B8u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x50A5B8u, _value); } while (0);
    // 0x1c4ee4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c4ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4ee8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c4ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c4eec: 0xfc44a5c0  sd          $a0, -0x5A40($v0)
    ctx->pc = 0x1c4eecu;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50A5C0u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x50A5C0u, _value); } while (0);
    // 0x1c4ef0: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c4ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c4ef4: 0xc040d4e  jal         func_103538
    ctx->pc = 0x1C4EF4u;
    SET_GPR_U32(ctx, 31, 0x1C4EFCu);
    ctx->pc = 0x1C4EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4EF4u;
    // 0x1c4ef8: 0x2484a590  addiu       $a0, $a0, -0x5A70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x1C4EF4u, 0x1C4EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4EFCu;
label_1c4efc:
    // 0x1c4efc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c4efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4f00: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4F00u;
        // 0x1c4f04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4F08u;
    // 0x1c4f08: 0x0  nop
    ctx->pc = 0x1c4f08u;
    // NOP
    // 0x1c4f0c: 0x0  nop
    ctx->pc = 0x1c4f0cu;
    // NOP
    ctx->pc = 0x1c4f10u;
}
