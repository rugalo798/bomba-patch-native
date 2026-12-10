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

// Function: sub_0012A390
// Address: 0x12a390 - 0x12a420
void sub_0012A390_0x12a390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012A390_0x12a390");
#endif

    switch (ctx->pc) {
        case 0x12a3b8u: goto label_12a3b8;
        case 0x12a3e0u: goto label_12a3e0;
        case 0x12a3e8u: goto label_12a3e8;
        case 0x12a3f0u: goto label_12a3f0;
        case 0x12a3f8u: goto label_12a3f8;
        case 0x12a400u: goto label_12a400;
        case 0x12a408u: goto label_12a408;
        default: break;
    }

    ctx->pc = 0x12a390u;

    // 0x12a390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12a390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12a394: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12a394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12a398: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12a398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12a39c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12a39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a3a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12a3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12a3a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12a3a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a3a8: 0x8c44b1b8  lw          $a0, -0x4E48($v0)
    ctx->pc = 0x12a3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x12a3ac: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x12A3ACu;
    {
        const bool branch_taken_0x12a3ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12a3ac) {
            ctx->pc = 0x12A3E8u;
            goto label_12a3e8;
        }
    }
    ctx->pc = 0x12A3B4u;
    // 0x12a3b4: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x12a3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_12a3b8:
    // 0x12a3b8: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12a3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12a3bc: 0x702023  subu        $a0, $v1, $s0
    ctx->pc = 0x12a3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x12a3c0: 0x8c43b1c0  lw          $v1, -0x4E40($v0)
    ctx->pc = 0x12a3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947264)));
    // 0x12a3c4: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x12a3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12a3c8: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12a3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12a3cc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x12a3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x12a3d0: 0x8c44b1b8  lw          $a0, -0x4E48($v0)
    ctx->pc = 0x12a3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x12a3d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12a3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a3d8: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x12A3D8u;
    {
        const bool branch_taken_0x12a3d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x12A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A3D8u;
        // 0x12a3dc: 0x84700002  lh          $s0, 0x2($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a3d8) {
            ctx->pc = 0x12A3F8u;
            goto label_12a3f8;
        }
    }
    ctx->pc = 0x12A3E0u;
label_12a3e0:
    // 0x12a3e0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x12A3E0u;
    {
        const bool branch_taken_0x12a3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A3E0u;
        // 0x12a3e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a3e0) {
            ctx->pc = 0x12A408u;
            goto label_12a408;
        }
    }
    ctx->pc = 0x12A3E8u;
label_12a3e8:
    // 0x12a3e8: 0xc049884  jal         func_126210
    ctx->pc = 0x12A3E8u;
    SET_GPR_U32(ctx, 31, 0x12A3F0u);
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x12A3E8u, 0x12A3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A3F0u;
label_12a3f0:
    // 0x12a3f0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x12A3F0u;
    {
        const bool branch_taken_0x12a3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A3F0u;
        // 0x12a3f4: 0x101900  sll         $v1, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a3f0) {
            ctx->pc = 0x12A3B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a3b8;
        }
    }
    ctx->pc = 0x12A3F8u;
label_12a3f8:
    // 0x12a3f8: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x12A3F8u;
    SET_GPR_U32(ctx, 31, 0x12A400u);
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x12A3F8u, 0x12A400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A400u;
label_12a400:
    // 0x12a400: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x12A400u;
    {
        const bool branch_taken_0x12a400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a400) {
            ctx->pc = 0x12A3E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a3e0;
        }
    }
    ctx->pc = 0x12A408u;
label_12a408:
    // 0x12a408: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12a408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12a40c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12a40cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12a410: 0x3e00008  jr          $ra
    ctx->pc = 0x12A410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12A414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A410u;
        // 0x12a414: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12A410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12A418u;
    // 0x12a418: 0x0  nop
    ctx->pc = 0x12a418u;
    // NOP
    // 0x12a41c: 0x0  nop
    ctx->pc = 0x12a41cu;
    // NOP
    ctx->pc = 0x12a420u;
}
