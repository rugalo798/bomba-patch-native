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

// Function: sub_001C1EA0
// Address: 0x1c1ea0 - 0x1c1ef0
void sub_001C1EA0_0x1c1ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1EA0_0x1c1ea0");
#endif

    ctx->pc = 0x1c1ea0u;

    // 0x1c1ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c1ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c1ea4: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1c1ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1c1ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c1ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c1eac: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1c1eacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1eb0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c1eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1eb4: 0x8c64b1a8  lw          $a0, -0x4E58($v1)
    ctx->pc = 0x1c1eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x37B1A8u));
    // 0x1c1eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c1eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1ebc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1c1ebcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1ec0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1c1ec0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1ec4: 0x807071c  j           func_1C1C70
    ctx->pc = 0x1C1EC4u;
    ctx->pc = 0x1C1EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1EC4u;
    // 0x1c1ec8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1C70u, 0x1C1EC4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1C1ECCu;
    // 0x1c1ecc: 0x0  nop
    ctx->pc = 0x1c1eccu;
    // NOP
    // 0x1c1ed0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c1ed0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1ed4: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1c1ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1c1ed8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1c1ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c1edc: 0x90633f01  lbu         $v1, 0x3F01($v1)
    ctx->pc = 0x1c1edcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16129)));
    // 0x1c1ee0: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x1c1ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1c1ee4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1c1ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1c1ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1EE8u;
        // 0x1c1eec: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1EF0u;
}
