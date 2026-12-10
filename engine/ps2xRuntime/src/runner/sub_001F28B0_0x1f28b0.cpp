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

// Function: sub_001F28B0
// Address: 0x1f28b0 - 0x1f29d0
void sub_001F28B0_0x1f28b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F28B0_0x1f28b0");
#endif

    switch (ctx->pc) {
        case 0x1f28c8u: goto label_1f28c8;
        case 0x1f28f4u: goto label_1f28f4;
        case 0x1f2900u: goto label_1f2900;
        case 0x1f2908u: goto label_1f2908;
        case 0x1f2910u: goto label_1f2910;
        case 0x1f2918u: goto label_1f2918;
        case 0x1f2920u: goto label_1f2920;
        case 0x1f2930u: goto label_1f2930;
        case 0x1f2938u: goto label_1f2938;
        case 0x1f2948u: goto label_1f2948;
        case 0x1f2950u: goto label_1f2950;
        case 0x1f2960u: goto label_1f2960;
        case 0x1f2968u: goto label_1f2968;
        case 0x1f2978u: goto label_1f2978;
        case 0x1f2980u: goto label_1f2980;
        case 0x1f2990u: goto label_1f2990;
        case 0x1f2998u: goto label_1f2998;
        case 0x1f29a8u: goto label_1f29a8;
        case 0x1f29b0u: goto label_1f29b0;
        default: break;
    }

    ctx->pc = 0x1f28b0u;

    // 0x1f28b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f28b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f28b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f28b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f28b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f28b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f28bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f28bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f28c0: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F28C0u;
    SET_GPR_U32(ctx, 31, 0x1F28C8u);
    ctx->pc = 0x1F28C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F28C0u;
    // 0x1f28c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F28C0u, 0x1F28C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F28C8u;
label_1f28c8:
    // 0x1f28c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f28c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f28cc: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x1f28ccu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x1f28d0: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F28D0u;
    {
        const bool branch_taken_0x1f28d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f28d0) {
            ctx->pc = 0x1F28F4u;
            goto label_1f28f4;
        }
    }
    ctx->pc = 0x1F28D8u;
    // 0x1f28d8: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1f28d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1f28dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f28dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f28e0: 0x24635c30  addiu       $v1, $v1, 0x5C30
    ctx->pc = 0x1f28e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23600));
    // 0x1f28e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f28e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f28e8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1f28e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f28ec: 0x400008  jr          $v0
    ctx->pc = 0x1F28ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1F2900u: goto label_1f2900;
            case 0x1F2918u: goto label_1f2918;
            case 0x1F2930u: goto label_1f2930;
            case 0x1F2948u: goto label_1f2948;
            case 0x1F2960u: goto label_1f2960;
            case 0x1F2978u: goto label_1f2978;
            case 0x1F2990u: goto label_1f2990;
            case 0x1F29A8u: goto label_1f29a8;
            case 0x1F29B0u: goto label_1f29b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F28ECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1F28F4u;
label_1f28f4:
    // 0x1f28f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f28f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f28f8: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F28F8u;
    SET_GPR_U32(ctx, 31, 0x1F2900u);
    ctx->pc = 0x1F28FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F28F8u;
    // 0x1f28fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F28F8u, 0x1F2900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2900u;
label_1f2900:
    // 0x1f2900: 0xc0b0438  jal         func_2C10E0
    ctx->pc = 0x1F2900u;
    SET_GPR_U32(ctx, 31, 0x1F2908u);
    ctx->pc = 0x2C10E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C10E0u, 0x1F2900u, 0x1F2908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2908u;
label_1f2908:
    // 0x1f2908: 0xc0b05d8  jal         func_2C1760
    ctx->pc = 0x1F2908u;
    SET_GPR_U32(ctx, 31, 0x1F2910u);
    ctx->pc = 0x2C1760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1760u, 0x1F2908u, 0x1F2910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2910u;
label_1f2910:
    // 0x1f2910: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2910u;
    SET_GPR_U32(ctx, 31, 0x1F2918u);
    ctx->pc = 0x1F2914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2910u;
    // 0x1f2914: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2910u, 0x1F2918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2918u;
label_1f2918:
    // 0x1f2918: 0xc07c8e0  jal         func_1F2380
    ctx->pc = 0x1F2918u;
    SET_GPR_U32(ctx, 31, 0x1F2920u);
    ctx->pc = 0x1F2380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2380u, 0x1F2918u, 0x1F2920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2920u;
label_1f2920:
    // 0x1f2920: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1F2920u;
    {
        const bool branch_taken_0x1f2920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2920) {
            ctx->pc = 0x1F29B4u;
            goto label_1f29b4;
        }
    }
    ctx->pc = 0x1F2928u;
    // 0x1f2928: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2928u;
    SET_GPR_U32(ctx, 31, 0x1F2930u);
    ctx->pc = 0x1F292Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2928u;
    // 0x1f292c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2928u, 0x1F2930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2930u;
label_1f2930:
    // 0x1f2930: 0xc07c92c  jal         func_1F24B0
    ctx->pc = 0x1F2930u;
    SET_GPR_U32(ctx, 31, 0x1F2938u);
    ctx->pc = 0x1F24B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F24B0u, 0x1F2930u, 0x1F2938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2938u;
label_1f2938:
    // 0x1f2938: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1F2938u;
    {
        const bool branch_taken_0x1f2938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2938) {
            ctx->pc = 0x1F29B4u;
            goto label_1f29b4;
        }
    }
    ctx->pc = 0x1F2940u;
    // 0x1f2940: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2940u;
    SET_GPR_U32(ctx, 31, 0x1F2948u);
    ctx->pc = 0x1F2944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2940u;
    // 0x1f2944: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2940u, 0x1F2948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2948u;
label_1f2948:
    // 0x1f2948: 0xc07c868  jal         func_1F21A0
    ctx->pc = 0x1F2948u;
    SET_GPR_U32(ctx, 31, 0x1F2950u);
    ctx->pc = 0x1F21A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F21A0u, 0x1F2948u, 0x1F2950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2950u;
label_1f2950:
    // 0x1f2950: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1F2950u;
    {
        const bool branch_taken_0x1f2950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2950) {
            ctx->pc = 0x1F29B4u;
            goto label_1f29b4;
        }
    }
    ctx->pc = 0x1F2958u;
    // 0x1f2958: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2958u;
    SET_GPR_U32(ctx, 31, 0x1F2960u);
    ctx->pc = 0x1F295Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2958u;
    // 0x1f295c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2958u, 0x1F2960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2960u;
label_1f2960:
    // 0x1f2960: 0xc07c9a8  jal         func_1F26A0
    ctx->pc = 0x1F2960u;
    SET_GPR_U32(ctx, 31, 0x1F2968u);
    ctx->pc = 0x1F26A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F26A0u, 0x1F2960u, 0x1F2968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2968u;
label_1f2968:
    // 0x1f2968: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F2968u;
    {
        const bool branch_taken_0x1f2968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2968) {
            ctx->pc = 0x1F29B4u;
            goto label_1f29b4;
        }
    }
    ctx->pc = 0x1F2970u;
    // 0x1f2970: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2970u;
    SET_GPR_U32(ctx, 31, 0x1F2978u);
    ctx->pc = 0x1F2974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2970u;
    // 0x1f2974: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2970u, 0x1F2978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2978u;
label_1f2978:
    // 0x1f2978: 0xc07c898  jal         func_1F2260
    ctx->pc = 0x1F2978u;
    SET_GPR_U32(ctx, 31, 0x1F2980u);
    ctx->pc = 0x1F297Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2978u;
    // 0x1f297c: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2260u, 0x1F2978u, 0x1F2980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2980u;
label_1f2980:
    // 0x1f2980: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F2980u;
    {
        const bool branch_taken_0x1f2980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2980) {
            ctx->pc = 0x1F29B4u;
            goto label_1f29b4;
        }
    }
    ctx->pc = 0x1F2988u;
    // 0x1f2988: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2988u;
    SET_GPR_U32(ctx, 31, 0x1F2990u);
    ctx->pc = 0x1F298Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2988u;
    // 0x1f298c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2988u, 0x1F2990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2990u;
label_1f2990:
    // 0x1f2990: 0xc0b04cc  jal         func_2C1330
    ctx->pc = 0x1F2990u;
    SET_GPR_U32(ctx, 31, 0x1F2998u);
    ctx->pc = 0x2C1330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1330u, 0x1F2990u, 0x1F2998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2998u;
label_1f2998:
    // 0x1f2998: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F2998u;
    {
        const bool branch_taken_0x1f2998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2998) {
            ctx->pc = 0x1F29B4u;
            goto label_1f29b4;
        }
    }
    ctx->pc = 0x1F29A0u;
    // 0x1f29a0: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F29A0u;
    SET_GPR_U32(ctx, 31, 0x1F29A8u);
    ctx->pc = 0x1F29A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F29A0u;
    // 0x1f29a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F29A0u, 0x1F29A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F29A8u;
label_1f29a8:
    // 0x1f29a8: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F29A8u;
    SET_GPR_U32(ctx, 31, 0x1F29B0u);
    ctx->pc = 0x1F29ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F29A8u;
    // 0x1f29ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F29A8u, 0x1F29B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F29B0u;
label_1f29b0:
    // 0x1f29b0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1f29b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f29b4:
    // 0x1f29b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f29b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f29b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f29b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f29bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f29bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f29c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F29C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F29C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F29C0u;
        // 0x1f29c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F29C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F29C8u;
    // 0x1f29c8: 0x0  nop
    ctx->pc = 0x1f29c8u;
    // NOP
    // 0x1f29cc: 0x0  nop
    ctx->pc = 0x1f29ccu;
    // NOP
    ctx->pc = 0x1f29d0u;
}
