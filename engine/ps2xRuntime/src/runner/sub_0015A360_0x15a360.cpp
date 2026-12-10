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

// Function: sub_0015A360
// Address: 0x15a360 - 0x15a400
void sub_0015A360_0x15a360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A360_0x15a360");
#endif

    switch (ctx->pc) {
        case 0x15a370u: goto label_15a370;
        case 0x15a388u: goto label_15a388;
        case 0x15a3c8u: goto label_15a3c8;
        case 0x15a3d0u: goto label_15a3d0;
        case 0x15a3d8u: goto label_15a3d8;
        case 0x15a3e0u: goto label_15a3e0;
        case 0x15a3e8u: goto label_15a3e8;
        case 0x15a3f0u: goto label_15a3f0;
        default: break;
    }

    ctx->pc = 0x15a360u;

    // 0x15a360: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15a360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15a364: 0x3e00008  jr          $ra
    ctx->pc = 0x15A364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15A368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A364u;
        // 0x15a368: 0xac44e060  sw          $a0, -0x1FA0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294959200), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A36Cu;
    // 0x15a36c: 0x0  nop
    ctx->pc = 0x15a36cu;
    // NOP
label_15a370:
    // 0x15a370: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15a370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15a374: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a374u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a378: 0x8c44e060  lw          $a0, -0x1FA0($v0)
    ctx->pc = 0x15a378u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x35E060u));
    // 0x15a37c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15a37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15a380: 0xc05696c  jal         func_15A5B0
    ctx->pc = 0x15A380u;
    SET_GPR_U32(ctx, 31, 0x15A388u);
    ctx->pc = 0x15A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A5B0u, 0x15A380u, 0x15A388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A388u;
label_15a388:
    // 0x15a388: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x15a388u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a38c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15a38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15a390: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x15A390u;
    {
        const bool branch_taken_0x15a390 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x15A394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A390u;
        // 0x15a394: 0x28640002  slti        $a0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a390) {
            ctx->pc = 0x15A3C0u;
            goto label_15a3c0;
        }
    }
    ctx->pc = 0x15A398u;
    // 0x15a398: 0x14800016  bnez        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x15A398u;
    {
        const bool branch_taken_0x15a398 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A398u;
        // 0x15a39c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a398) {
            ctx->pc = 0x15A3F4u;
            goto label_15a3f4;
        }
    }
    ctx->pc = 0x15A3A0u;
    // 0x15a3a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15a3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15a3a4: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x15A3A4u;
    {
        const bool branch_taken_0x15a3a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x15A3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A3A4u;
        // 0x15a3a8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a3a4) {
            ctx->pc = 0x15A3D0u;
            goto label_15a3d0;
        }
    }
    ctx->pc = 0x15A3ACu;
    // 0x15a3ac: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x15A3ACu;
    {
        const bool branch_taken_0x15a3ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x15A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A3ACu;
        // 0x15a3b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a3ac) {
            ctx->pc = 0x15A3E0u;
            goto label_15a3e0;
        }
    }
    ctx->pc = 0x15A3B4u;
    // 0x15a3b4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x15A3B4u;
    {
        const bool branch_taken_0x15a3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15a3b4) {
            ctx->pc = 0x15A3F8u;
            goto label_15a3f8;
        }
    }
    ctx->pc = 0x15A3BCu;
    // 0x15a3bc: 0x0  nop
    ctx->pc = 0x15a3bcu;
    // NOP
label_15a3c0:
    // 0x15a3c0: 0xc056926  jal         func_15A498
    ctx->pc = 0x15A3C0u;
    SET_GPR_U32(ctx, 31, 0x15A3C8u);
    ctx->pc = 0x15A498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A498u, 0x15A3C0u, 0x15A3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A3C8u;
label_15a3c8:
    // 0x15a3c8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x15A3C8u;
    {
        const bool branch_taken_0x15a3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A3C8u;
        // 0x15a3cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a3c8) {
            ctx->pc = 0x15A3F4u;
            goto label_15a3f4;
        }
    }
    ctx->pc = 0x15A3D0u;
label_15a3d0:
    // 0x15a3d0: 0xc05d514  jal         func_175450
    ctx->pc = 0x15A3D0u;
    SET_GPR_U32(ctx, 31, 0x15A3D8u);
    ctx->pc = 0x175450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175450u, 0x15A3D0u, 0x15A3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A3D8u;
label_15a3d8:
    // 0x15a3d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x15A3D8u;
    {
        const bool branch_taken_0x15a3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A3D8u;
        // 0x15a3dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a3d8) {
            ctx->pc = 0x15A3F4u;
            goto label_15a3f4;
        }
    }
    ctx->pc = 0x15A3E0u;
label_15a3e0:
    // 0x15a3e0: 0xc05d51a  jal         func_175468
    ctx->pc = 0x15A3E0u;
    SET_GPR_U32(ctx, 31, 0x15A3E8u);
    ctx->pc = 0x175468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175468u, 0x15A3E0u, 0x15A3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A3E8u;
label_15a3e8:
    // 0x15a3e8: 0xc05d520  jal         func_175480
    ctx->pc = 0x15A3E8u;
    SET_GPR_U32(ctx, 31, 0x15A3F0u);
    ctx->pc = 0x175480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175480u, 0x15A3E8u, 0x15A3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A3F0u;
label_15a3f0:
    // 0x15a3f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15a3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15a3f4:
    // 0x15a3f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15a3f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15a3f8:
    // 0x15a3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x15A3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15A3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A3F8u;
        // 0x15a3fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A400u;
}
