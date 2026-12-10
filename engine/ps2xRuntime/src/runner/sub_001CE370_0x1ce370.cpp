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

// Function: sub_001CE370
// Address: 0x1ce370 - 0x1ce3e0
void sub_001CE370_0x1ce370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE370_0x1ce370");
#endif

    switch (ctx->pc) {
        case 0x1ce390u: goto label_1ce390;
        case 0x1ce39cu: goto label_1ce39c;
        case 0x1ce3a4u: goto label_1ce3a4;
        case 0x1ce3acu: goto label_1ce3ac;
        case 0x1ce3b4u: goto label_1ce3b4;
        case 0x1ce3bcu: goto label_1ce3bc;
        case 0x1ce3c4u: goto label_1ce3c4;
        default: break;
    }

    ctx->pc = 0x1ce370u;

    // 0x1ce370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ce370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ce374: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ce374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ce378: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ce378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ce37c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ce37cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce380: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1CE380u;
    {
        const bool branch_taken_0x1ce380 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce380) {
            ctx->pc = 0x1CE3C4u;
            goto label_1ce3c4;
        }
    }
    ctx->pc = 0x1CE388u;
    // 0x1ce388: 0xc0731f4  jal         func_1CC7D0
    ctx->pc = 0x1CE388u;
    SET_GPR_U32(ctx, 31, 0x1CE390u);
    ctx->pc = 0x1CC7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC7D0u, 0x1CE388u, 0x1CE390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE390u;
label_1ce390:
    // 0x1ce390: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x1ce390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1ce394: 0xc072cac  jal         func_1CB2B0
    ctx->pc = 0x1CE394u;
    SET_GPR_U32(ctx, 31, 0x1CE39Cu);
    ctx->pc = 0x1CE398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE394u;
    // 0x1ce398: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB2B0u, 0x1CE394u, 0x1CE39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE39Cu;
label_1ce39c:
    // 0x1ce39c: 0xc073df8  jal         func_1CF7E0
    ctx->pc = 0x1CE39Cu;
    SET_GPR_U32(ctx, 31, 0x1CE3A4u);
    ctx->pc = 0x1CE3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE39Cu;
    // 0x1ce3a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CF7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF7E0u, 0x1CE39Cu, 0x1CE3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE3A4u;
label_1ce3a4:
    // 0x1ce3a4: 0xc078ac8  jal         func_1E2B20
    ctx->pc = 0x1CE3A4u;
    SET_GPR_U32(ctx, 31, 0x1CE3ACu);
    ctx->pc = 0x1CE3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE3A4u;
    // 0x1ce3a8: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B20u, 0x1CE3A4u, 0x1CE3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE3ACu;
label_1ce3ac:
    // 0x1ce3ac: 0xc0785dc  jal         func_1E1770
    ctx->pc = 0x1CE3ACu;
    SET_GPR_U32(ctx, 31, 0x1CE3B4u);
    ctx->pc = 0x1CE3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE3ACu;
    // 0x1ce3b0: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1770u, 0x1CE3ACu, 0x1CE3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE3B4u;
label_1ce3b4:
    // 0x1ce3b4: 0xc0739e8  jal         func_1CE7A0
    ctx->pc = 0x1CE3B4u;
    SET_GPR_U32(ctx, 31, 0x1CE3BCu);
    ctx->pc = 0x1CE3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE3B4u;
    // 0x1ce3b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE7A0u, 0x1CE3B4u, 0x1CE3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE3BCu;
label_1ce3bc:
    // 0x1ce3bc: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1CE3BCu;
    SET_GPR_U32(ctx, 31, 0x1CE3C4u);
    ctx->pc = 0x1CE3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE3BCu;
    // 0x1ce3c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1CE3BCu, 0x1CE3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE3C4u;
label_1ce3c4:
    // 0x1ce3c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ce3c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ce3c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ce3c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ce3cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CE3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE3CCu;
        // 0x1ce3d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE3CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE3D4u;
    // 0x1ce3d4: 0x0  nop
    ctx->pc = 0x1ce3d4u;
    // NOP
    // 0x1ce3d8: 0x0  nop
    ctx->pc = 0x1ce3d8u;
    // NOP
    // 0x1ce3dc: 0x0  nop
    ctx->pc = 0x1ce3dcu;
    // NOP
    ctx->pc = 0x1ce3e0u;
}
