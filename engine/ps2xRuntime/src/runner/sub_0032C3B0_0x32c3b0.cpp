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

// Function: sub_0032C3B0
// Address: 0x32c3b0 - 0x32c420
void sub_0032C3B0_0x32c3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032C3B0_0x32c3b0");
#endif

    switch (ctx->pc) {
        case 0x32c3d0u: goto label_32c3d0;
        case 0x32c3dcu: goto label_32c3dc;
        case 0x32c3ecu: goto label_32c3ec;
        case 0x32c3fcu: goto label_32c3fc;
        case 0x32c404u: goto label_32c404;
        default: break;
    }

    ctx->pc = 0x32c3b0u;

    // 0x32c3b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32c3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x32c3b4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x32c3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32c3b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32c3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32c3bc: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x32c3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x32c3c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32c3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32c3c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32c3c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c3c8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x32C3C8u;
    SET_GPR_U32(ctx, 31, 0x32C3D0u);
    ctx->pc = 0x32C3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C3C8u;
    // 0x32c3cc: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x32C3C8u, 0x32C3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C3D0u;
label_32c3d0:
    // 0x32c3d0: 0x9205002c  lbu         $a1, 0x2C($s0)
    ctx->pc = 0x32c3d0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x32c3d4: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x32C3D4u;
    SET_GPR_U32(ctx, 31, 0x32C3DCu);
    ctx->pc = 0x32C3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C3D4u;
    // 0x32c3d8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x32C3D4u, 0x32C3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C3DCu;
label_32c3dc:
    // 0x32c3dc: 0x8e060030  lw          $a2, 0x30($s0)
    ctx->pc = 0x32c3dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x32c3e0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x32c3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x32c3e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32C3E4u;
    SET_GPR_U32(ctx, 31, 0x32C3ECu);
    ctx->pc = 0x32C3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C3E4u;
    // 0x32c3e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32C3E4u, 0x32C3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C3ECu;
label_32c3ec:
    // 0x32c3ec: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x32c3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x32c3f0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x32c3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x32c3f4: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32C3F4u;
    SET_GPR_U32(ctx, 31, 0x32C3FCu);
    ctx->pc = 0x32C3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C3F4u;
    // 0x32c3f8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32C3F4u, 0x32C3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C3FCu;
label_32c3fc:
    // 0x32c3fc: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x32C3FCu;
    SET_GPR_U32(ctx, 31, 0x32C404u);
    ctx->pc = 0x32C400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C3FCu;
    // 0x32c400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x32C3FCu, 0x32C404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C404u;
label_32c404:
    // 0x32c404: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32c404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32c408: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32c408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32c40c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32c40cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c410: 0x3e00008  jr          $ra
    ctx->pc = 0x32C410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C410u;
        // 0x32c414: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C418u;
    // 0x32c418: 0x0  nop
    ctx->pc = 0x32c418u;
    // NOP
    // 0x32c41c: 0x0  nop
    ctx->pc = 0x32c41cu;
    // NOP
    ctx->pc = 0x32c420u;
}
