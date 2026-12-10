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

// Function: sub_001376C0
// Address: 0x1376c0 - 0x137750
void sub_001376C0_0x1376c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001376C0_0x1376c0");
#endif

    switch (ctx->pc) {
        case 0x1376d4u: goto label_1376d4;
        case 0x1376dcu: goto label_1376dc;
        case 0x1376e4u: goto label_1376e4;
        case 0x1376f4u: goto label_1376f4;
        case 0x137704u: goto label_137704;
        case 0x13770cu: goto label_13770c;
        case 0x13771cu: goto label_13771c;
        case 0x137734u: goto label_137734;
        default: break;
    }

    ctx->pc = 0x1376c0u;

    // 0x1376c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1376c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1376c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1376c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1376c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1376c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1376cc: 0xc04ee4c  jal         func_13B930
    ctx->pc = 0x1376CCu;
    SET_GPR_U32(ctx, 31, 0x1376D4u);
    ctx->pc = 0x1376D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1376CCu;
    // 0x1376d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B930u, 0x1376CCu, 0x1376D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1376D4u;
label_1376d4:
    // 0x1376d4: 0xc04ee48  jal         func_13B920
    ctx->pc = 0x1376D4u;
    SET_GPR_U32(ctx, 31, 0x1376DCu);
    ctx->pc = 0x1376D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1376D4u;
    // 0x1376d8: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B920u, 0x1376D4u, 0x1376DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1376DCu;
label_1376dc:
    // 0x1376dc: 0xc04ee70  jal         func_13B9C0
    ctx->pc = 0x1376DCu;
    SET_GPR_U32(ctx, 31, 0x1376E4u);
    ctx->pc = 0x1376E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1376DCu;
    // 0x1376e0: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9C0u, 0x1376DCu, 0x1376E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1376E4u;
label_1376e4:
    // 0x1376e4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1376e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1376e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1376e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1376ec: 0xc04ee6c  jal         func_13B9B0
    ctx->pc = 0x1376ECu;
    SET_GPR_U32(ctx, 31, 0x1376F4u);
    ctx->pc = 0x1376F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1376ECu;
    // 0x1376f0: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9B0u, 0x1376ECu, 0x1376F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1376F4u;
label_1376f4:
    // 0x1376f4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1376f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1376f8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1376f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1376fc: 0xc04ee48  jal         func_13B920
    ctx->pc = 0x1376FCu;
    SET_GPR_U32(ctx, 31, 0x137704u);
    ctx->pc = 0x137700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1376FCu;
    // 0x137700: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B920u, 0x1376FCu, 0x137704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137704u;
label_137704:
    // 0x137704: 0xc04ee64  jal         func_13B990
    ctx->pc = 0x137704u;
    SET_GPR_U32(ctx, 31, 0x13770Cu);
    ctx->pc = 0x137708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137704u;
    // 0x137708: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B990u, 0x137704u, 0x13770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13770Cu;
label_13770c:
    // 0x13770c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x13770cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x137710: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x137710u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x137714: 0xc04ee60  jal         func_13B980
    ctx->pc = 0x137714u;
    SET_GPR_U32(ctx, 31, 0x13771Cu);
    ctx->pc = 0x137718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137714u;
    // 0x137718: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B980u, 0x137714u, 0x13771Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13771Cu;
label_13771c:
    // 0x13771c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x13771cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x137720: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x137720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137724: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x137724u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x137728: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x137728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13772c: 0xc04de00  jal         func_137800
    ctx->pc = 0x13772Cu;
    SET_GPR_U32(ctx, 31, 0x137734u);
    ctx->pc = 0x137730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13772Cu;
    // 0x137730: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137800u, 0x13772Cu, 0x137734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137734u;
label_137734:
    // 0x137734: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x137734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137738: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x137738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13773c: 0x3e00008  jr          $ra
    ctx->pc = 0x13773Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13773Cu;
        // 0x137740: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13773Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137744u;
    // 0x137744: 0x0  nop
    ctx->pc = 0x137744u;
    // NOP
    // 0x137748: 0x0  nop
    ctx->pc = 0x137748u;
    // NOP
    // 0x13774c: 0x0  nop
    ctx->pc = 0x13774cu;
    // NOP
    ctx->pc = 0x137750u;
}
