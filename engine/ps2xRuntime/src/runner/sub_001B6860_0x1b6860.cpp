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

// Function: sub_001B6860
// Address: 0x1b6860 - 0x1b6920
void sub_001B6860_0x1b6860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6860_0x1b6860");
#endif

    switch (ctx->pc) {
        case 0x1b68acu: goto label_1b68ac;
        case 0x1b68b4u: goto label_1b68b4;
        case 0x1b68bcu: goto label_1b68bc;
        case 0x1b68d8u: goto label_1b68d8;
        case 0x1b68e4u: goto label_1b68e4;
        case 0x1b68ecu: goto label_1b68ec;
        case 0x1b68f8u: goto label_1b68f8;
        case 0x1b6900u: goto label_1b6900;
        default: break;
    }

    ctx->pc = 0x1b6860u;

    // 0x1b6860: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b6860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b6864: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b6864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b6868: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b6868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b686c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b686cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b6870: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b6870u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6874: 0x12400022  beqz        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x1B6874u;
    {
        const bool branch_taken_0x1b6874 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6874u;
        // 0x1b6878: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6874) {
            ctx->pc = 0x1B6900u;
            goto label_1b6900;
        }
    }
    ctx->pc = 0x1B687Cu;
    // 0x1b687c: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x1b687cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1b6880: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1B6880u;
    {
        const bool branch_taken_0x1b6880 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6880) {
            ctx->pc = 0x1B6900u;
            goto label_1b6900;
        }
    }
    ctx->pc = 0x1B6888u;
    // 0x1b6888: 0x8e510000  lw          $s1, 0x0($s2)
    ctx->pc = 0x1b6888u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b688c: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B688Cu;
    {
        const bool branch_taken_0x1b688c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B688Cu;
        // 0x1b6890: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b688c) {
            ctx->pc = 0x1B6898u;
            goto label_1b6898;
        }
    }
    ctx->pc = 0x1B6894u;
    // 0x1b6894: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x1b6894u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
label_1b6898:
    // 0x1b6898: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6898u;
    {
        const bool branch_taken_0x1b6898 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6898) {
            ctx->pc = 0x1B68A4u;
            goto label_1b68a4;
        }
    }
    ctx->pc = 0x1B68A0u;
    // 0x1b68a0: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1b68a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_1b68a4:
    // 0x1b68a4: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x1B68A4u;
    {
        const bool branch_taken_0x1b68a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b68a4) {
            ctx->pc = 0x1B68D8u;
            goto label_1b68d8;
        }
    }
    ctx->pc = 0x1B68ACu;
label_1b68ac:
    // 0x1b68ac: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1B68ACu;
    {
        const bool branch_taken_0x1b68ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b68ac) {
            ctx->pc = 0x1B68ECu;
            goto label_1b68ec;
        }
    }
    ctx->pc = 0x1B68B4u;
label_1b68b4:
    // 0x1b68b4: 0xc06db20  jal         func_1B6C80
    ctx->pc = 0x1B68B4u;
    SET_GPR_U32(ctx, 31, 0x1B68BCu);
    ctx->pc = 0x1B68B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B68B4u;
    // 0x1b68b8: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C80u, 0x1B68B4u, 0x1B68BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B68BCu;
label_1b68bc:
    // 0x1b68bc: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B68BCu;
    {
        const bool branch_taken_0x1b68bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b68bc) {
            ctx->pc = 0x1B6900u;
            goto label_1b6900;
        }
    }
    ctx->pc = 0x1B68C4u;
    // 0x1b68c4: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x1b68c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x1b68c8: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x1b68c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x1b68cc: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x1b68ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x1b68d0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B68D0u;
    {
        const bool branch_taken_0x1b68d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B68D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B68D0u;
        // 0x1b68d4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b68d0) {
            ctx->pc = 0x1B6904u;
            goto label_1b6904;
        }
    }
    ctx->pc = 0x1B68D8u;
label_1b68d8:
    // 0x1b68d8: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x1b68d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1b68dc: 0xc06db30  jal         func_1B6CC0
    ctx->pc = 0x1B68DCu;
    SET_GPR_U32(ctx, 31, 0x1B68E4u);
    ctx->pc = 0x1B68E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B68DCu;
    // 0x1b68e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6CC0u, 0x1B68DCu, 0x1B68E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B68E4u;
label_1b68e4:
    // 0x1b68e4: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1B68E4u;
    {
        const bool branch_taken_0x1b68e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b68e4) {
            ctx->pc = 0x1B68ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b68ac;
        }
    }
    ctx->pc = 0x1B68ECu;
label_1b68ec:
    // 0x1b68ec: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x1b68ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1b68f0: 0xc06db38  jal         func_1B6CE0
    ctx->pc = 0x1B68F0u;
    SET_GPR_U32(ctx, 31, 0x1B68F8u);
    ctx->pc = 0x1B68F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B68F0u;
    // 0x1b68f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6CE0u, 0x1B68F0u, 0x1B68F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B68F8u;
label_1b68f8:
    // 0x1b68f8: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1B68F8u;
    {
        const bool branch_taken_0x1b68f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b68f8) {
            ctx->pc = 0x1B68B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b68b4;
        }
    }
    ctx->pc = 0x1B6900u;
label_1b6900:
    // 0x1b6900: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b6900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1b6904:
    // 0x1b6904: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b6904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b6908: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b6908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b690c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b690cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6910: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6910u;
        // 0x1b6914: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6918u;
    // 0x1b6918: 0x0  nop
    ctx->pc = 0x1b6918u;
    // NOP
    // 0x1b691c: 0x0  nop
    ctx->pc = 0x1b691cu;
    // NOP
    ctx->pc = 0x1b6920u;
}
