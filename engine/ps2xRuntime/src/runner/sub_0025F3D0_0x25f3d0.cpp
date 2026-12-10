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

// Function: sub_0025F3D0
// Address: 0x25f3d0 - 0x25f440
void sub_0025F3D0_0x25f3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F3D0_0x25f3d0");
#endif

    switch (ctx->pc) {
        case 0x25f3e0u: goto label_25f3e0;
        case 0x25f3e8u: goto label_25f3e8;
        case 0x25f3f8u: goto label_25f3f8;
        case 0x25f408u: goto label_25f408;
        case 0x25f414u: goto label_25f414;
        case 0x25f424u: goto label_25f424;
        default: break;
    }

    ctx->pc = 0x25f3d0u;

    // 0x25f3d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25f3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25f3d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25f3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25f3d8: 0xc233d88  jal         func_8CF620
    ctx->pc = 0x25F3D8u;
    SET_GPR_U32(ctx, 31, 0x25F3E0u);
    ctx->pc = 0x25F3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F3D8u;
    // 0x25f3dc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CF620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CF620u, 0x25F3D8u, 0x25F3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F3E0u;
label_25f3e0:
    // 0x25f3e0: 0xc06dec4  jal         func_1B7B10
    ctx->pc = 0x25F3E0u;
    SET_GPR_U32(ctx, 31, 0x25F3E8u);
    ctx->pc = 0x1B7B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7B10u, 0x25F3E0u, 0x25F3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F3E8u;
label_25f3e8:
    // 0x25f3e8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f3ec: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25f3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25f3f0: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x25F3F0u;
    SET_GPR_U32(ctx, 31, 0x25F3F8u);
    ctx->pc = 0x25F3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F3F0u;
    // 0x25f3f4: 0x8c440040  lw          $a0, 0x40($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x25F3F0u, 0x25F3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F3F8u;
label_25f3f8:
    // 0x25f3f8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f3fc: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25f3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25f400: 0xc30f170  jal         func_C3C5C0
    ctx->pc = 0x25F400u;
    SET_GPR_U32(ctx, 31, 0x25F408u);
    ctx->pc = 0x25F404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F400u;
    // 0x25f404: 0x24440064  addiu       $a0, $v0, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC3C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC3C5C0u, 0x25F400u, 0x25F408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F408u;
label_25f408:
    // 0x25f408: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f40c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x25F40Cu;
    SET_GPR_U32(ctx, 31, 0x25F414u);
    ctx->pc = 0x25F410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F40Cu;
    // 0x25f410: 0x8c441270  lw          $a0, 0x1270($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x25F40Cu, 0x25F414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F414u;
label_25f414:
    // 0x25f414: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f418: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25f418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f41c: 0xc233dac  jal         func_8CF6B0
    ctx->pc = 0x25F41Cu;
    SET_GPR_U32(ctx, 31, 0x25F424u);
    ctx->pc = 0x25F420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F41Cu;
    // 0x25f420: 0xac401270  sw          $zero, 0x1270($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4720), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CF6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CF6B0u, 0x25F41Cu, 0x25F424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F424u;
label_25f424:
    // 0x25f424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25f424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f428: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25f428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25f42c: 0x3e00008  jr          $ra
    ctx->pc = 0x25F42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F42Cu;
        // 0x25f430: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F434u;
    // 0x25f434: 0x0  nop
    ctx->pc = 0x25f434u;
    // NOP
    // 0x25f438: 0x0  nop
    ctx->pc = 0x25f438u;
    // NOP
    // 0x25f43c: 0x0  nop
    ctx->pc = 0x25f43cu;
    // NOP
    ctx->pc = 0x25f440u;
}
