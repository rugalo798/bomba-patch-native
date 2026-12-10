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

// Function: sub_002E6800
// Address: 0x2e6800 - 0x2e68d0
void sub_002E6800_0x2e6800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E6800_0x2e6800");
#endif

    switch (ctx->pc) {
        case 0x2e6834u: goto label_2e6834;
        case 0x2e6840u: goto label_2e6840;
        case 0x2e6848u: goto label_2e6848;
        case 0x2e6864u: goto label_2e6864;
        case 0x2e686cu: goto label_2e686c;
        case 0x2e6874u: goto label_2e6874;
        case 0x2e687cu: goto label_2e687c;
        case 0x2e688cu: goto label_2e688c;
        case 0x2e6898u: goto label_2e6898;
        case 0x2e68a0u: goto label_2e68a0;
        case 0x2e68b0u: goto label_2e68b0;
        case 0x2e68c0u: goto label_2e68c0;
        default: break;
    }

    ctx->pc = 0x2e6800u;

    // 0x2e6800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e6800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e6804: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e6804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e6808: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e6808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e680c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e680cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2e6810: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e6810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e6814: 0x90451924  lbu         $a1, 0x1924($v0)
    ctx->pc = 0x2e6814u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571924u));
    // 0x2e6818: 0x10a3000b  beq         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2E6818u;
    {
        const bool branch_taken_0x2e6818 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6818u;
        // 0x2e681c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6818) {
            ctx->pc = 0x2E6848u;
            goto label_2e6848;
        }
    }
    ctx->pc = 0x2E6820u;
    // 0x2e6820: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2e6820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2e6824: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E6824u;
    {
        const bool branch_taken_0x2e6824 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e6824) {
            ctx->pc = 0x2E6834u;
            goto label_2e6834;
        }
    }
    ctx->pc = 0x2E682Cu;
    // 0x2e682c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2E682Cu;
    {
        const bool branch_taken_0x2e682c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E682Cu;
        // 0x2e6830: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e682c) {
            ctx->pc = 0x2E6890u;
            goto label_2e6890;
        }
    }
    ctx->pc = 0x2E6834u;
label_2e6834:
    // 0x2e6834: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e6834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e6838: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E6838u;
    SET_GPR_U32(ctx, 31, 0x2E6840u);
    ctx->pc = 0x2E683Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6838u;
    // 0x2e683c: 0x24a56a60  addiu       $a1, $a1, 0x6A60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E6838u, 0x2E6840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6840u;
label_2e6840:
    // 0x2e6840: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2E6840u;
    {
        const bool branch_taken_0x2e6840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6840) {
            ctx->pc = 0x2E688Cu;
            goto label_2e688c;
        }
    }
    ctx->pc = 0x2E6848u;
label_2e6848:
    // 0x2e6848: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2e6848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x2e684c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2e684cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2e6850: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x2e6850u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2e6854: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2E6854u;
    {
        const bool branch_taken_0x2e6854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e6854) {
            ctx->pc = 0x2E688Cu;
            goto label_2e688c;
        }
    }
    ctx->pc = 0x2E685Cu;
    // 0x2e685c: 0xc089fd8  jal         func_227F60
    ctx->pc = 0x2E685Cu;
    SET_GPR_U32(ctx, 31, 0x2E6864u);
    ctx->pc = 0x227F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227F60u, 0x2E685Cu, 0x2E6864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6864u;
label_2e6864:
    // 0x2e6864: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2E6864u;
    {
        const bool branch_taken_0x2e6864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6864) {
            ctx->pc = 0x2E6898u;
            goto label_2e6898;
        }
    }
    ctx->pc = 0x2E686Cu;
label_2e686c:
    // 0x2e686c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e686cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e6870: 0xa382a0f8  sb          $v0, -0x5F08($gp)
    ctx->pc = 0x2e6870u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942968), (uint8_t)GPR_U32(ctx, 2));
label_2e6874:
    // 0x2e6874: 0xc0b0ac4  jal         func_2C2B10
    ctx->pc = 0x2E6874u;
    SET_GPR_U32(ctx, 31, 0x2E687Cu);
    ctx->pc = 0x2E6878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6874u;
    // 0x2e6878: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2B10u, 0x2E6874u, 0x2E687Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E687Cu;
label_2e687c:
    // 0x2e687c: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e687cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e6880: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e6880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e6884: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E6884u;
    SET_GPR_U32(ctx, 31, 0x2E688Cu);
    ctx->pc = 0x2E6888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6884u;
    // 0x2e6888: 0x24a56020  addiu       $a1, $a1, 0x6020 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E6884u, 0x2E688Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E688Cu;
label_2e688c:
    // 0x2e688c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e688cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e6890:
    // 0x2e6890: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2E6890u;
    {
        const bool branch_taken_0x2e6890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6890u;
        // 0x2e6894: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6890) {
            ctx->pc = 0x2E68C0u;
            goto label_2e68c0;
        }
    }
    ctx->pc = 0x2E6898u;
label_2e6898:
    // 0x2e6898: 0xc089f60  jal         func_227D80
    ctx->pc = 0x2E6898u;
    SET_GPR_U32(ctx, 31, 0x2E68A0u);
    ctx->pc = 0x227D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D80u, 0x2E6898u, 0x2E68A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E68A0u;
label_2e68a0:
    // 0x2e68a0: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2E68A0u;
    {
        const bool branch_taken_0x2e68a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e68a0) {
            ctx->pc = 0x2E686Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e686c;
        }
    }
    ctx->pc = 0x2E68A8u;
    // 0x2e68a8: 0xc089e0c  jal         func_227830
    ctx->pc = 0x2E68A8u;
    SET_GPR_U32(ctx, 31, 0x2E68B0u);
    ctx->pc = 0x227830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227830u, 0x2E68A8u, 0x2E68B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E68B0u;
label_2e68b0:
    // 0x2e68b0: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2E68B0u;
    {
        const bool branch_taken_0x2e68b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e68b0) {
            ctx->pc = 0x2E686Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e686c;
        }
    }
    ctx->pc = 0x2E68B8u;
    // 0x2e68b8: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2E68B8u;
    {
        const bool branch_taken_0x2e68b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E68BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E68B8u;
        // 0x2e68bc: 0xa380a0f8  sb          $zero, -0x5F08($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942968), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e68b8) {
            ctx->pc = 0x2E6874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e6874;
        }
    }
    ctx->pc = 0x2E68C0u;
label_2e68c0:
    // 0x2e68c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e68c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e68c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2E68C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E68C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E68C4u;
        // 0x2e68c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E68C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E68CCu;
    // 0x2e68cc: 0x0  nop
    ctx->pc = 0x2e68ccu;
    // NOP
    ctx->pc = 0x2e68d0u;
}
