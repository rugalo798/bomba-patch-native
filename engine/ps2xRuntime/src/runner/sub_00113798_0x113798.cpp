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

// Function: sub_00113798
// Address: 0x113798 - 0x1137f0
void sub_00113798_0x113798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113798_0x113798");
#endif

    switch (ctx->pc) {
        case 0x113798u: goto label_113798;
        case 0x11379cu: goto label_11379c;
        case 0x1137a0u: goto label_1137a0;
        case 0x1137a4u: goto label_1137a4;
        case 0x1137a8u: goto label_1137a8;
        case 0x1137acu: goto label_1137ac;
        case 0x1137b0u: goto label_1137b0;
        case 0x1137b4u: goto label_1137b4;
        case 0x1137b8u: goto label_1137b8;
        case 0x1137bcu: goto label_1137bc;
        case 0x1137c0u: goto label_1137c0;
        case 0x1137c4u: goto label_1137c4;
        case 0x1137c8u: goto label_1137c8;
        case 0x1137ccu: goto label_1137cc;
        case 0x1137d0u: goto label_1137d0;
        case 0x1137d4u: goto label_1137d4;
        case 0x1137d8u: goto label_1137d8;
        case 0x1137dcu: goto label_1137dc;
        case 0x1137e0u: goto label_1137e0;
        case 0x1137e4u: goto label_1137e4;
        case 0x1137e8u: goto label_1137e8;
        case 0x1137ecu: goto label_1137ec;
        default: break;
    }

    ctx->pc = 0x113798u;

label_113798:
    // 0x113798: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x113798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
label_11379c:
    // 0x11379c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11379cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1137a0:
    // 0x1137a0: 0x8c4530c8  lw          $a1, 0x30C8($v0)
    ctx->pc = 0x1137a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12488)));
label_1137a4:
    // 0x1137a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1137a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1137a8:
    // 0x1137a8: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
label_1137ac:
    if (ctx->pc == 0x1137ACu) {
        ctx->pc = 0x1137ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1137A8u;
        // 0x1137ac: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1137B0u;
        goto label_1137b0;
    }
    ctx->pc = 0x1137A8u;
    {
        const bool branch_taken_0x1137a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1137ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1137A8u;
        // 0x1137ac: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1137a8) {
            ctx->pc = 0x1137DCu;
            goto label_1137dc;
        }
    }
    ctx->pc = 0x1137B0u;
label_1137b0:
    // 0x1137b0: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x1137b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
label_1137b4:
    // 0x1137b4: 0x8c435324  lw          $v1, 0x5324($v0)
    ctx->pc = 0x1137b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21284)));
label_1137b8:
    // 0x1137b8: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_1137bc:
    if (ctx->pc == 0x1137BCu) {
        ctx->pc = 0x1137BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1137B8u;
        // 0x1137bc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1137C0u;
        goto label_1137c0;
    }
    ctx->pc = 0x1137B8u;
    {
        const bool branch_taken_0x1137b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1137BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1137B8u;
        // 0x1137bc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1137b8) {
            ctx->pc = 0x1137E0u;
            goto label_1137e0;
        }
    }
    ctx->pc = 0x1137C0u;
label_1137c0:
    // 0x1137c0: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1137c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
label_1137c4:
    // 0x1137c4: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x1137c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_1137c8:
    // 0x1137c8: 0x8c5c30cc  lw          $gp, 0x30CC($v0)
    ctx->pc = 0x1137c8u;
    SET_GPR_S32(ctx, 28, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12492)));
label_1137cc:
    // 0x1137cc: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x1137ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
label_1137d0:
    // 0x1137d0: 0xa0f809  jalr        $a1
label_1137d4:
    if (ctx->pc == 0x1137D4u) {
        ctx->pc = 0x1137D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1137D0u;
        // 0x1137d4: 0x8c6430d0  lw          $a0, 0x30D0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12496)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1137D8u;
        goto label_1137d8;
    }
    ctx->pc = 0x1137D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x1137D8u);
        ctx->pc = 0x1137D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1137D0u;
        // 0x1137d4: 0x8c6430d0  lw          $a0, 0x30D0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12496)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1137D0u, 0x1137D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1137D8u;
label_1137d8:
    // 0x1137d8: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x1137d8u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1137dc:
    // 0x1137dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1137dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1137e0:
    // 0x1137e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1137e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1137e4:
    // 0x1137e4: 0x3e00008  jr          $ra
label_1137e8:
    if (ctx->pc == 0x1137E8u) {
        ctx->pc = 0x1137E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1137E4u;
        // 0x1137e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1137ECu;
        goto label_1137ec;
    }
    ctx->pc = 0x1137E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1137E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1137E4u;
        // 0x1137e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1137E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1137ECu;
label_1137ec:
    // 0x1137ec: 0x0  nop
    ctx->pc = 0x1137ecu;
    // NOP
    ctx->pc = 0x1137f0u;
}
