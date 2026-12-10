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

// Function: sub_0017E4E0
// Address: 0x17e4e0 - 0x17e550
void sub_0017E4E0_0x17e4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E4E0_0x17e4e0");
#endif

    switch (ctx->pc) {
        case 0x17e4f8u: goto label_17e4f8;
        case 0x17e508u: goto label_17e508;
        case 0x17e518u: goto label_17e518;
        case 0x17e524u: goto label_17e524;
        case 0x17e530u: goto label_17e530;
        case 0x17e53cu: goto label_17e53c;
        default: break;
    }

    ctx->pc = 0x17e4e0u;

    // 0x17e4e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17e4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17e4e4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e4e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17e4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17e4ec: 0x8c44fa10  lw          $a0, -0x5F0($v0)
    ctx->pc = 0x17e4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA10u));
    // 0x17e4f0: 0xc050924  jal         func_142490
    ctx->pc = 0x17E4F0u;
    SET_GPR_U32(ctx, 31, 0x17E4F8u);
    ctx->pc = 0x17E4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E4F0u;
    // 0x17e4f4: 0x240527d8  addiu       $a1, $zero, 0x27D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142490u, 0x17E4F0u, 0x17E4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E4F8u;
label_17e4f8:
    // 0x17e4f8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e4fc: 0x8c44fa14  lw          $a0, -0x5EC($v0)
    ctx->pc = 0x17e4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA14u));
    // 0x17e500: 0xc050924  jal         func_142490
    ctx->pc = 0x17E500u;
    SET_GPR_U32(ctx, 31, 0x17E508u);
    ctx->pc = 0x17E504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E500u;
    // 0x17e504: 0x240527da  addiu       $a1, $zero, 0x27DA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10202));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142490u, 0x17E500u, 0x17E508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E508u;
label_17e508:
    // 0x17e508: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e50c: 0x8c44fa18  lw          $a0, -0x5E8($v0)
    ctx->pc = 0x17e50cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA18u));
    // 0x17e510: 0xc050924  jal         func_142490
    ctx->pc = 0x17E510u;
    SET_GPR_U32(ctx, 31, 0x17E518u);
    ctx->pc = 0x17E514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E510u;
    // 0x17e514: 0x240527d9  addiu       $a1, $zero, 0x27D9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10201));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142490u, 0x17E510u, 0x17E518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E518u;
label_17e518:
    // 0x17e518: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e51c: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x17E51Cu;
    SET_GPR_U32(ctx, 31, 0x17E524u);
    ctx->pc = 0x17E520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E51Cu;
    // 0x17e520: 0x8c44fa10  lw          $a0, -0x5F0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965776)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x17E51Cu, 0x17E524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E524u;
label_17e524:
    // 0x17e524: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e528: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x17E528u;
    SET_GPR_U32(ctx, 31, 0x17E530u);
    ctx->pc = 0x17E52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E528u;
    // 0x17e52c: 0x8c44fa14  lw          $a0, -0x5EC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965780)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x17E528u, 0x17E530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E530u;
label_17e530:
    // 0x17e530: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e534: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x17E534u;
    SET_GPR_U32(ctx, 31, 0x17E53Cu);
    ctx->pc = 0x17E538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E534u;
    // 0x17e538: 0x8c44fa18  lw          $a0, -0x5E8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965784)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x17E534u, 0x17E53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E53Cu;
label_17e53c:
    // 0x17e53c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17e53cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17e540: 0x3e00008  jr          $ra
    ctx->pc = 0x17E540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17E544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E540u;
        // 0x17e544: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E548u;
    // 0x17e548: 0x0  nop
    ctx->pc = 0x17e548u;
    // NOP
    // 0x17e54c: 0x0  nop
    ctx->pc = 0x17e54cu;
    // NOP
    ctx->pc = 0x17e550u;
}
