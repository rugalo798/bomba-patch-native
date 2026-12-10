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

// Function: sub_001D3880
// Address: 0x1d3880 - 0x1d3940
void sub_001D3880_0x1d3880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3880_0x1d3880");
#endif

    switch (ctx->pc) {
        case 0x1d389cu: goto label_1d389c;
        case 0x1d38acu: goto label_1d38ac;
        case 0x1d38c4u: goto label_1d38c4;
        case 0x1d38e4u: goto label_1d38e4;
        default: break;
    }

    ctx->pc = 0x1d3880u;

    // 0x1d3880: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d3880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d3884: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d3884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d3888: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d3888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d388c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d388cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d3890: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d3890u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3894: 0xc07aa68  jal         func_1EA9A0
    ctx->pc = 0x1D3894u;
    SET_GPR_U32(ctx, 31, 0x1D389Cu);
    ctx->pc = 0x1D3898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3894u;
    // 0x1d3898: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA9A0u, 0x1D3894u, 0x1D389Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D389Cu;
label_1d389c:
    // 0x1d389c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D389Cu;
    {
        const bool branch_taken_0x1d389c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d389c) {
            ctx->pc = 0x1D38ACu;
            goto label_1d38ac;
        }
    }
    ctx->pc = 0x1D38A4u;
    // 0x1d38a4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1D38A4u;
    {
        const bool branch_taken_0x1d38a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D38A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D38A4u;
        // 0x1d38a8: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d38a4) {
            ctx->pc = 0x1D3920u;
            goto label_1d3920;
        }
    }
    ctx->pc = 0x1D38ACu;
label_1d38ac:
    // 0x1d38ac: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d38acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d38b0: 0x8c42a890  lw          $v0, -0x5770($v0)
    ctx->pc = 0x1d38b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A890u));
    // 0x1d38b4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d38b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d38b8: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D38B8u;
    {
        const bool branch_taken_0x1d38b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D38BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D38B8u;
        // 0x1d38bc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d38b8) {
            ctx->pc = 0x1D3908u;
            goto label_1d3908;
        }
    }
    ctx->pc = 0x1D38C0u;
    // 0x1d38c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d38c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d38c4:
    // 0x1d38c4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d38c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d38c8: 0x8c42a894  lw          $v0, -0x576C($v0)
    ctx->pc = 0x1d38c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A894u));
    // 0x1d38cc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1d38ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1d38d0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x1d38d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1d38d4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D38D4u;
    {
        const bool branch_taken_0x1d38d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d38d4) {
            ctx->pc = 0x1D38F0u;
            goto label_1d38f0;
        }
    }
    ctx->pc = 0x1D38DCu;
    // 0x1d38dc: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1D38DCu;
    SET_GPR_U32(ctx, 31, 0x1D38E4u);
    ctx->pc = 0x1D38E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D38DCu;
    // 0x1d38e0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1D38DCu, 0x1D38E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D38E4u;
label_1d38e4:
    // 0x1d38e4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D38E4u;
    {
        const bool branch_taken_0x1d38e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d38e4) {
            ctx->pc = 0x1D3908u;
            goto label_1d3908;
        }
    }
    ctx->pc = 0x1D38ECu;
    // 0x1d38ec: 0x0  nop
    ctx->pc = 0x1d38ecu;
    // NOP
label_1d38f0:
    // 0x1d38f0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d38f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d38f4: 0x8c42a890  lw          $v0, -0x5770($v0)
    ctx->pc = 0x1d38f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A890u));
    // 0x1d38f8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d38f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d38fc: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1d38fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d3900: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D3900u;
    {
        const bool branch_taken_0x1d3900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3900u;
        // 0x1d3904: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3900) {
            ctx->pc = 0x1D38C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d38c4;
        }
    }
    ctx->pc = 0x1D3908u;
label_1d3908:
    // 0x1d3908: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d3908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d390c: 0x8c42a890  lw          $v0, -0x5770($v0)
    ctx->pc = 0x1d390cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A890u));
    // 0x1d3910: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D3910u;
    {
        const bool branch_taken_0x1d3910 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d3910) {
            ctx->pc = 0x1D391Cu;
            goto label_1d391c;
        }
    }
    ctx->pc = 0x1D3918u;
    // 0x1d3918: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d3918u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d391c:
    // 0x1d391c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1d391cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d3920:
    // 0x1d3920: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d3920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d3924: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d3924u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d3928: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d3928u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d392c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d392cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d3930: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3930u;
        // 0x1d3934: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3938u;
    // 0x1d3938: 0x0  nop
    ctx->pc = 0x1d3938u;
    // NOP
    // 0x1d393c: 0x0  nop
    ctx->pc = 0x1d393cu;
    // NOP
    ctx->pc = 0x1d3940u;
}
