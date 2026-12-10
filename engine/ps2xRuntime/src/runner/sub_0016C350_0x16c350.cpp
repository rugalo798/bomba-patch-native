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

// Function: sub_0016C350
// Address: 0x16c350 - 0x16c3e0
void sub_0016C350_0x16c350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C350_0x16c350");
#endif

    switch (ctx->pc) {
        case 0x16c36cu: goto label_16c36c;
        case 0x16c388u: goto label_16c388;
        case 0x16c390u: goto label_16c390;
        case 0x16c3acu: goto label_16c3ac;
        default: break;
    }

    ctx->pc = 0x16c350u;

    // 0x16c350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16c350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16c354: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x16c354u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c358: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16C358u;
    {
        const bool branch_taken_0x16c358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C358u;
        // 0x16c35c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c358) {
            ctx->pc = 0x16C378u;
            goto label_16c378;
        }
    }
    ctx->pc = 0x16C360u;
    // 0x16c360: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16c360u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16c364: 0xc05adf8  jal         func_16B7E0
    ctx->pc = 0x16C364u;
    SET_GPR_U32(ctx, 31, 0x16C36Cu);
    ctx->pc = 0x16C368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C364u;
    // 0x16c368: 0x24a5cd40  addiu       $a1, $a1, -0x32C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B7E0u, 0x16C364u, 0x16C36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C36Cu;
label_16c36c:
    // 0x16c36c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x16C36Cu;
    {
        const bool branch_taken_0x16c36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C36Cu;
        // 0x16c370: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c36c) {
            ctx->pc = 0x16C37Cu;
            goto label_16c37c;
        }
    }
    ctx->pc = 0x16C374u;
    // 0x16c374: 0x0  nop
    ctx->pc = 0x16c374u;
    // NOP
label_16c378:
    // 0x16c378: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x16c378u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_16c37c:
    // 0x16c37c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16c37cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16c380: 0x3e00008  jr          $ra
    ctx->pc = 0x16C380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C380u;
        // 0x16c384: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C388u;
label_16c388:
    // 0x16c388: 0x3e00008  jr          $ra
    ctx->pc = 0x16C388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C388u;
        // 0x16c38c: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C390u;
label_16c390:
    // 0x16c390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16c390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16c394: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x16c394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c398: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x16C398u;
    {
        const bool branch_taken_0x16c398 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C398u;
        // 0x16c39c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c398) {
            ctx->pc = 0x16C3B8u;
            goto label_16c3b8;
        }
    }
    ctx->pc = 0x16C3A0u;
    // 0x16c3a0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16c3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16c3a4: 0xc05adf8  jal         func_16B7E0
    ctx->pc = 0x16C3A4u;
    SET_GPR_U32(ctx, 31, 0x16C3ACu);
    ctx->pc = 0x16C3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C3A4u;
    // 0x16c3a8: 0x24a5cd40  addiu       $a1, $a1, -0x32C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B7E0u, 0x16C3A4u, 0x16C3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C3ACu;
label_16c3ac:
    // 0x16c3ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16C3ACu;
    {
        const bool branch_taken_0x16c3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C3ACu;
        // 0x16c3b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c3ac) {
            ctx->pc = 0x16C3D0u;
            goto label_16c3d0;
        }
    }
    ctx->pc = 0x16C3B4u;
    // 0x16c3b4: 0x0  nop
    ctx->pc = 0x16c3b4u;
    // NOP
label_16c3b8:
    // 0x16c3b8: 0x80a30002  lb          $v1, 0x2($a1)
    ctx->pc = 0x16c3b8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x16c3bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16c3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c3c0: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16C3C0u;
    {
        const bool branch_taken_0x16c3c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16c3c0) {
            ctx->pc = 0x16C3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C3C0u;
            // 0x16c3c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C3D0u;
            goto label_16c3d0;
        }
    }
    ctx->pc = 0x16C3C8u;
    // 0x16c3c8: 0x8ca20028  lw          $v0, 0x28($a1)
    ctx->pc = 0x16c3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x16c3cc: 0x212c0  sll         $v0, $v0, 11
    ctx->pc = 0x16c3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
label_16c3d0:
    // 0x16c3d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16c3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16c3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x16C3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C3D4u;
        // 0x16c3d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C3DCu;
    // 0x16c3dc: 0x0  nop
    ctx->pc = 0x16c3dcu;
    // NOP
    ctx->pc = 0x16c3e0u;
}
