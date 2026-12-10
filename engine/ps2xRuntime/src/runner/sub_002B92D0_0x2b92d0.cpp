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

// Function: sub_002B92D0
// Address: 0x2b92d0 - 0x2b9330
void sub_002B92D0_0x2b92d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B92D0_0x2b92d0");
#endif

    switch (ctx->pc) {
        case 0x2b92e0u: goto label_2b92e0;
        case 0x2b92e8u: goto label_2b92e8;
        case 0x2b92f0u: goto label_2b92f0;
        case 0x2b92f8u: goto label_2b92f8;
        case 0x2b9300u: goto label_2b9300;
        case 0x2b9314u: goto label_2b9314;
        case 0x2b931cu: goto label_2b931c;
        case 0x2b9324u: goto label_2b9324;
        default: break;
    }

    ctx->pc = 0x2b92d0u;

    // 0x2b92d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b92d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b92d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b92d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b92d8: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2B92D8u;
    SET_GPR_U32(ctx, 31, 0x2B92E0u);
    ctx->pc = 0x2B92DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B92D8u;
    // 0x2b92dc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2B92D8u, 0x2B92E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B92E0u;
label_2b92e0:
    // 0x2b92e0: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B92E0u;
    SET_GPR_U32(ctx, 31, 0x2B92E8u);
    ctx->pc = 0x2B92E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B92E0u;
    // 0x2b92e4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B92E0u, 0x2B92E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B92E8u;
label_2b92e8:
    // 0x2b92e8: 0xc0683d8  jal         func_1A0F60
    ctx->pc = 0x2B92E8u;
    SET_GPR_U32(ctx, 31, 0x2B92F0u);
    ctx->pc = 0x2B92ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B92E8u;
    // 0x2b92ec: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F60u, 0x2B92E8u, 0x2B92F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B92F0u;
label_2b92f0:
    // 0x2b92f0: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2B92F0u;
    SET_GPR_U32(ctx, 31, 0x2B92F8u);
    ctx->pc = 0x2B92F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B92F0u;
    // 0x2b92f4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2B92F0u, 0x2B92F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B92F8u;
label_2b92f8:
    // 0x2b92f8: 0xc0ae7a8  jal         func_2B9EA0
    ctx->pc = 0x2B92F8u;
    SET_GPR_U32(ctx, 31, 0x2B9300u);
    ctx->pc = 0x2B92FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B92F8u;
    // 0x2b92fc: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9EA0u, 0x2B92F8u, 0x2B9300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9300u;
label_2b9300:
    // 0x2b9300: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2b9300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9304: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2b9304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2b9308: 0x3c020021  lui         $v0, 0x21
    ctx->pc = 0x2b9308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33 << 16));
    // 0x2b930c: 0xc0ae7d0  jal         func_2B9F40
    ctx->pc = 0x2B930Cu;
    SET_GPR_U32(ctx, 31, 0x2B9314u);
    ctx->pc = 0x2B9310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B930Cu;
    // 0x2b9310: 0x34467000  ori         $a2, $v0, 0x7000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9F40u, 0x2B930Cu, 0x2B9314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9314u;
label_2b9314:
    // 0x2b9314: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B9314u;
    SET_GPR_U32(ctx, 31, 0x2B931Cu);
    ctx->pc = 0x2B9318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9314u;
    // 0x2b9318: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B9314u, 0x2B931Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B931Cu;
label_2b931c:
    // 0x2b931c: 0xc067964  jal         func_19E590
    ctx->pc = 0x2B931Cu;
    SET_GPR_U32(ctx, 31, 0x2B9324u);
    ctx->pc = 0x2B9320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B931Cu;
    // 0x2b9320: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E590u, 0x2B931Cu, 0x2B9324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9324u;
label_2b9324:
    // 0x2b9324: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b9324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9328: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9328u;
        // 0x2b932c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9330u;
}
