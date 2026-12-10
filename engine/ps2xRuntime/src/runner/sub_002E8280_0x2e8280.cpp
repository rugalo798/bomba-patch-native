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

// Function: sub_002E8280
// Address: 0x2e8280 - 0x2e82f0
void sub_002E8280_0x2e8280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E8280_0x2e8280");
#endif

    switch (ctx->pc) {
        case 0x2e82b4u: goto label_2e82b4;
        default: break;
    }

    ctx->pc = 0x2e8280u;

    // 0x2e8280: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e8280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e8284: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e8284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e8288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e8288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e828c: 0x24a580e0  addiu       $a1, $a1, -0x7F20
    ctx->pc = 0x2e828cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934752));
    // 0x2e8290: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x2e8290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e8294: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x2e8294u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x2e8298: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2e8298u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2e829c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2e829cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x2e82a0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2e82a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x2e82a4: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x2e82a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x2e82a8: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x2e82a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x2e82ac: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E82ACu;
    SET_GPR_U32(ctx, 31, 0x2E82B4u);
    ctx->pc = 0x2E82B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E82ACu;
    // 0x2e82b0: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E82ACu, 0x2E82B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E82B4u;
label_2e82b4:
    // 0x2e82b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e82b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e82b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e82b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e82bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2E82BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E82C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E82BCu;
        // 0x2e82c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E82BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E82C4u;
    // 0x2e82c4: 0x0  nop
    ctx->pc = 0x2e82c4u;
    // NOP
    // 0x2e82c8: 0x0  nop
    ctx->pc = 0x2e82c8u;
    // NOP
    // 0x2e82cc: 0x0  nop
    ctx->pc = 0x2e82ccu;
    // NOP
    // 0x2e82d0: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e82d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e82d4: 0x8c4288a4  lw          $v0, -0x775C($v0)
    ctx->pc = 0x2e82d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC788A4u));
    // 0x2e82d8: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x2e82d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x2e82dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2E82DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E82E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E82DCu;
        // 0x2e82e0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E82DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E82E4u;
    // 0x2e82e4: 0x0  nop
    ctx->pc = 0x2e82e4u;
    // NOP
    // 0x2e82e8: 0x0  nop
    ctx->pc = 0x2e82e8u;
    // NOP
    // 0x2e82ec: 0x0  nop
    ctx->pc = 0x2e82ecu;
    // NOP
    ctx->pc = 0x2e82f0u;
}
