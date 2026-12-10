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

// Function: sub_00108048
// Address: 0x108048 - 0x1080c8
void sub_00108048_0x108048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00108048_0x108048");
#endif

    switch (ctx->pc) {
        case 0x108080u: goto label_108080;
        case 0x1080a4u: goto label_1080a4;
        case 0x1080b4u: goto label_1080b4;
        default: break;
    }

    ctx->pc = 0x108048u;

    // 0x108048: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x108048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x10804c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x10804cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x108050: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x108050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x108054: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x108054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108058: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x108058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10805c: 0xffa50088  sd          $a1, 0x88($sp)
    ctx->pc = 0x10805cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 5));
    // 0x108060: 0xffa60090  sd          $a2, 0x90($sp)
    ctx->pc = 0x108060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 6));
    // 0x108064: 0xffa70098  sd          $a3, 0x98($sp)
    ctx->pc = 0x108064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 7));
    // 0x108068: 0xffa800a0  sd          $t0, 0xA0($sp)
    ctx->pc = 0x108068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 8));
    // 0x10806c: 0xffa900a8  sd          $t1, 0xA8($sp)
    ctx->pc = 0x10806cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 9));
    // 0x108070: 0xffaa00b0  sd          $t2, 0xB0($sp)
    ctx->pc = 0x108070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 10));
    // 0x108074: 0xffab00b8  sd          $t3, 0xB8($sp)
    ctx->pc = 0x108074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 11));
    // 0x108078: 0xc043d08  jal         func_10F420
    ctx->pc = 0x108078u;
    SET_GPR_U32(ctx, 31, 0x108080u);
    ctx->pc = 0x10807Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108078u;
    // 0x10807c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x108078u, 0x108080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108080u;
label_108080:
    // 0x108080: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x108080u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x108084: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x108084u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x108088: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x108088u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10808c: 0x24847eb8  addiu       $a0, $a0, 0x7EB8
    ctx->pc = 0x10808cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32440));
    // 0x108090: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x108090u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108094: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x108094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108098: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x108098u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x10809c: 0xc041c52  jal         func_107148
    ctx->pc = 0x10809Cu;
    SET_GPR_U32(ctx, 31, 0x1080A4u);
    ctx->pc = 0x1080A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10809Cu;
    // 0x1080a0: 0x27a80088  addiu       $t0, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107148u, 0x10809Cu, 0x1080A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1080A4u;
label_1080a4:
    // 0x1080a4: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1080A4u;
    {
        const bool branch_taken_0x1080a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1080A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1080A4u;
        // 0x1080a8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1080a4) {
            ctx->pc = 0x1080B8u;
            goto label_1080b8;
        }
    }
    ctx->pc = 0x1080ACu;
    // 0x1080ac: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x1080ACu;
    SET_GPR_U32(ctx, 31, 0x1080B4u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x1080ACu, 0x1080B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1080B4u;
label_1080b4:
    // 0x1080b4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1080b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1080b8:
    // 0x1080b8: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1080b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1080bc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1080bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1080c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1080C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1080C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1080C0u;
        // 0x1080c4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1080C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1080C8u;
}
