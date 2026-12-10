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

// Function: sub_0021D6B0
// Address: 0x21d6b0 - 0x21d750
void sub_0021D6B0_0x21d6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021D6B0_0x21d6b0");
#endif

    switch (ctx->pc) {
        case 0x21d6c4u: goto label_21d6c4;
        case 0x21d6d8u: goto label_21d6d8;
        case 0x21d708u: goto label_21d708;
        case 0x21d710u: goto label_21d710;
        case 0x21d724u: goto label_21d724;
        case 0x21d738u: goto label_21d738;
        case 0x21d740u: goto label_21d740;
        default: break;
    }

    ctx->pc = 0x21d6b0u;

    // 0x21d6b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21d6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21d6b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21d6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21d6b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21d6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21d6bc: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D6BCu;
    SET_GPR_U32(ctx, 31, 0x21D6C4u);
    ctx->pc = 0x21D6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D6BCu;
    // 0x21d6c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D6BCu, 0x21D6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D6C4u;
label_21d6c4:
    // 0x21d6c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d6c8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D6C8u;
    {
        const bool branch_taken_0x21d6c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d6c8) {
            ctx->pc = 0x21D6CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D6C8u;
            // 0x21d6cc: 0x8f8483ac  lw          $a0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D6D8u;
            goto label_21d6d8;
        }
    }
    ctx->pc = 0x21D6D0u;
    // 0x21d6d0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21D6D0u;
    {
        const bool branch_taken_0x21d6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D6D0u;
        // 0x21d6d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d6d0) {
            ctx->pc = 0x21D708u;
            goto label_21d708;
        }
    }
    ctx->pc = 0x21D6D8u;
label_21d6d8:
    // 0x21d6d8: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x21D6D8u;
    {
        const bool branch_taken_0x21d6d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d6d8) {
            ctx->pc = 0x21D738u;
            goto label_21d738;
        }
    }
    ctx->pc = 0x21D6E0u;
    // 0x21d6e0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21d6e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21d6e4: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x21d6e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x21d6e8: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x21D6E8u;
    {
        const bool branch_taken_0x21d6e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d6e8) {
            ctx->pc = 0x21D738u;
            goto label_21d738;
        }
    }
    ctx->pc = 0x21D6F0u;
    // 0x21d6f0: 0x240204d4  addiu       $v0, $zero, 0x4D4
    ctx->pc = 0x21d6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1236));
    // 0x21d6f4: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21d6f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21d6f8: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x21d6f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21d6fc: 0x3421418c  ori         $at, $at, 0x418C
    ctx->pc = 0x21d6fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16780);
    // 0x21d700: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21d700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21d704: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x21d704u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21d708:
    // 0x21d708: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D708u;
    SET_GPR_U32(ctx, 31, 0x21D710u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D708u, 0x21D710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D710u;
label_21d710:
    // 0x21d710: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d714: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D714u;
    {
        const bool branch_taken_0x21d714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d714) {
            ctx->pc = 0x21D724u;
            goto label_21d724;
        }
    }
    ctx->pc = 0x21D71Cu;
    // 0x21d71c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21D71Cu;
    {
        const bool branch_taken_0x21d71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D71Cu;
        // 0x21d720: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d71c) {
            ctx->pc = 0x21D740u;
            goto label_21d740;
        }
    }
    ctx->pc = 0x21D724u;
label_21d724:
    // 0x21d724: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21D724u;
    {
        const bool branch_taken_0x21d724 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d724) {
            ctx->pc = 0x21D728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D724u;
            // 0x21d728: 0x92020002  lbu         $v0, 0x2($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D730u;
            goto label_21d730;
        }
    }
    ctx->pc = 0x21D72Cu;
    // 0x21d72c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21d72cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21d730:
    // 0x21d730: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21D730u;
    {
        const bool branch_taken_0x21d730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D730u;
        // 0x21d734: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d730) {
            ctx->pc = 0x21D744u;
            goto label_21d744;
        }
    }
    ctx->pc = 0x21D738u;
label_21d738:
    // 0x21d738: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x21D738u;
    {
        const bool branch_taken_0x21d738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D738u;
        // 0x21d73c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d738) {
            ctx->pc = 0x21D708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21d708;
        }
    }
    ctx->pc = 0x21D740u;
label_21d740:
    // 0x21d740: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21d740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_21d744:
    // 0x21d744: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21d744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d748: 0x3e00008  jr          $ra
    ctx->pc = 0x21D748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D748u;
        // 0x21d74c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D750u;
}
