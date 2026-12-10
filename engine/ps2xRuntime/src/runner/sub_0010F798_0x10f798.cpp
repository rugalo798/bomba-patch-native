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

// Function: sub_0010F798
// Address: 0x10f798 - 0x10f800
void sub_0010F798_0x10f798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F798_0x10f798");
#endif

    switch (ctx->pc) {
        case 0x10f7acu: goto label_10f7ac;
        case 0x10f7d0u: goto label_10f7d0;
        case 0x10f7d8u: goto label_10f7d8;
        case 0x10f7e0u: goto label_10f7e0;
        default: break;
    }

    ctx->pc = 0x10f798u;

    // 0x10f798: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10f798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10f79c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x10f79cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x10f7a0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10f7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10f7a4: 0xc041504  jal         func_105410
    ctx->pc = 0x10F7A4u;
    SET_GPR_U32(ctx, 31, 0x10F7ACu);
    ctx->pc = 0x10F7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F7A4u;
    // 0x10f7a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105410u, 0x10F7A4u, 0x10F7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F7ACu;
label_10f7ac:
    // 0x10f7ac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x10f7acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f7b0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x10f7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x10f7b4: 0x34421fff  ori         $v0, $v0, 0x1FFF
    ctx->pc = 0x10f7b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8191);
    // 0x10f7b8: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x10f7b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x10f7bc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x10f7bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x10f7c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10f7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f7c4: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x10f7c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x10f7c8: 0xc041500  jal         func_105400
    ctx->pc = 0x10F7C8u;
    SET_GPR_U32(ctx, 31, 0x10F7D0u);
    ctx->pc = 0x10F7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F7C8u;
    // 0x10f7cc: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105400u, 0x10F7C8u, 0x10F7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F7D0u;
label_10f7d0:
    // 0x10f7d0: 0xc041504  jal         func_105410
    ctx->pc = 0x10F7D0u;
    SET_GPR_U32(ctx, 31, 0x10F7D8u);
    ctx->pc = 0x10F7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F7D0u;
    // 0x10f7d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105410u, 0x10F7D0u, 0x10F7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F7D8u;
label_10f7d8:
    // 0x10f7d8: 0xc041500  jal         func_105400
    ctx->pc = 0x10F7D8u;
    SET_GPR_U32(ctx, 31, 0x10F7E0u);
    ctx->pc = 0x10F7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F7D8u;
    // 0x10f7dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105400u, 0x10F7D8u, 0x10F7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F7E0u;
label_10f7e0:
    // 0x10f7e0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x10f7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x10f7e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10f7e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10f7e8: 0x21342  srl         $v0, $v0, 13
    ctx->pc = 0x10f7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 13));
    // 0x10f7ec: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10f7ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10f7f0: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x10f7f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x10f7f4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x10f7f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x10f7f8: 0x3e00008  jr          $ra
    ctx->pc = 0x10F7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F7F8u;
        // 0x10f7fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F800u;
}
