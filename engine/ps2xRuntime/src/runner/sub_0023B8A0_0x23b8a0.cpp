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

// Function: sub_0023B8A0
// Address: 0x23b8a0 - 0x23b980
void sub_0023B8A0_0x23b8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023B8A0_0x23b8a0");
#endif

    switch (ctx->pc) {
        case 0x23b8b4u: goto label_23b8b4;
        case 0x23b8f8u: goto label_23b8f8;
        case 0x23b900u: goto label_23b900;
        case 0x23b908u: goto label_23b908;
        case 0x23b934u: goto label_23b934;
        case 0x23b93cu: goto label_23b93c;
        case 0x23b948u: goto label_23b948;
        case 0x23b950u: goto label_23b950;
        case 0x23b958u: goto label_23b958;
        case 0x23b960u: goto label_23b960;
        default: break;
    }

    ctx->pc = 0x23b8a0u;

    // 0x23b8a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23b8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23b8a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23b8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23b8a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23b8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23b8ac: 0xc2240ec  jal         func_8903B0
    ctx->pc = 0x23B8ACu;
    SET_GPR_U32(ctx, 31, 0x23B8B4u);
    ctx->pc = 0x23B8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B8ACu;
    // 0x23b8b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8903B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8903B0u, 0x23B8ACu, 0x23B8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B8B4u;
label_23b8b4:
    // 0x23b8b4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x23b8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x23b8b8: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x23b8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x23b8bc: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x23b8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x23b8c0: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x23B8C0u;
    {
        const bool branch_taken_0x23b8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23b8c0) {
            ctx->pc = 0x23B908u;
            goto label_23b908;
        }
    }
    ctx->pc = 0x23B8C8u;
    // 0x23b8c8: 0x83849dd8  lb          $a0, -0x6228($gp)
    ctx->pc = 0x23b8c8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942168)));
    // 0x23b8cc: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x23b8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x23b8d0: 0x2463dfc0  addiu       $v1, $v1, -0x2040
    ctx->pc = 0x23b8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959040));
    // 0x23b8d4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23b8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23b8d8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23b8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23b8dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23b8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23b8e0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23b8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23b8e4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23B8E4u;
    {
        const bool branch_taken_0x23b8e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23b8e4) {
            ctx->pc = 0x23B908u;
            goto label_23b908;
        }
    }
    ctx->pc = 0x23B8ECu;
    // 0x23b8ec: 0x3c028402  lui         $v0, 0x8402
    ctx->pc = 0x23b8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
    // 0x23b8f0: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23B8F0u;
    SET_GPR_U32(ctx, 31, 0x23B8F8u);
    ctx->pc = 0x23B8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B8F0u;
    // 0x23b8f4: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23B8F0u, 0x23B8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B8F8u;
label_23b8f8:
    // 0x23b8f8: 0xc2241a0  jal         func_890680
    ctx->pc = 0x23B8F8u;
    SET_GPR_U32(ctx, 31, 0x23B900u);
    ctx->pc = 0x890680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x890680u, 0x23B8F8u, 0x23B900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B900u;
label_23b900:
    // 0x23b900: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x23B900u;
    {
        const bool branch_taken_0x23b900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B900u;
        // 0x23b904: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b900) {
            ctx->pc = 0x23B968u;
            goto label_23b968;
        }
    }
    ctx->pc = 0x23B908u;
label_23b908:
    // 0x23b908: 0x83839dd0  lb          $v1, -0x6230($gp)
    ctx->pc = 0x23b908u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942160)));
    // 0x23b90c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23b90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23b910: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x23B910u;
    {
        const bool branch_taken_0x23b910 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23b910) {
            ctx->pc = 0x23B958u;
            goto label_23b958;
        }
    }
    ctx->pc = 0x23B918u;
    // 0x23b918: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23b918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b91c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23B91Cu;
    {
        const bool branch_taken_0x23b91c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23b91c) {
            ctx->pc = 0x23B948u;
            goto label_23b948;
        }
    }
    ctx->pc = 0x23B924u;
    // 0x23b924: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23B924u;
    {
        const bool branch_taken_0x23b924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b924) {
            ctx->pc = 0x23B934u;
            goto label_23b934;
        }
    }
    ctx->pc = 0x23B92Cu;
    // 0x23b92c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x23B92Cu;
    {
        const bool branch_taken_0x23b92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B92Cu;
        // 0x23b930: 0x10163c  dsll32      $v0, $s0, 24 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b92c) {
            ctx->pc = 0x23B964u;
            goto label_23b964;
        }
    }
    ctx->pc = 0x23B934u;
label_23b934:
    // 0x23b934: 0xc2244f0  jal         func_8913C0
    ctx->pc = 0x23B934u;
    SET_GPR_U32(ctx, 31, 0x23B93Cu);
    ctx->pc = 0x8913C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8913C0u, 0x23B934u, 0x23B93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B93Cu;
label_23b93c:
    // 0x23b93c: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x23b93cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x23b940: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x23B940u;
    {
        const bool branch_taken_0x23b940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B940u;
        // 0x23b944: 0x10863f  dsra32      $s0, $s0, 24 (Delay Slot)
        SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b940) {
            ctx->pc = 0x23B960u;
            goto label_23b960;
        }
    }
    ctx->pc = 0x23B948u;
label_23b948:
    // 0x23b948: 0xc224404  jal         func_891010
    ctx->pc = 0x23B948u;
    SET_GPR_U32(ctx, 31, 0x23B950u);
    ctx->pc = 0x891010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x891010u, 0x23B948u, 0x23B950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B950u;
label_23b950:
    // 0x23b950: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23B950u;
    {
        const bool branch_taken_0x23b950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b950) {
            ctx->pc = 0x23B960u;
            goto label_23b960;
        }
    }
    ctx->pc = 0x23B958u;
label_23b958:
    // 0x23b958: 0xc2242fc  jal         func_890BF0
    ctx->pc = 0x23B958u;
    SET_GPR_U32(ctx, 31, 0x23B960u);
    ctx->pc = 0x890BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x890BF0u, 0x23B958u, 0x23B960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B960u;
label_23b960:
    // 0x23b960: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x23b960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
label_23b964:
    // 0x23b964: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x23b964u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
label_23b968:
    // 0x23b968: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23b968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23b96c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23b96cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b970: 0x3e00008  jr          $ra
    ctx->pc = 0x23B970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B970u;
        // 0x23b974: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B978u;
    // 0x23b978: 0x0  nop
    ctx->pc = 0x23b978u;
    // NOP
    // 0x23b97c: 0x0  nop
    ctx->pc = 0x23b97cu;
    // NOP
    ctx->pc = 0x23b980u;
}
