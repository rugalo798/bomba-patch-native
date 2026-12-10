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

// Function: sub_00339070
// Address: 0x339070 - 0x339170
void sub_00339070_0x339070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00339070_0x339070");
#endif

    switch (ctx->pc) {
        case 0x339090u: goto label_339090;
        case 0x3390b0u: goto label_3390b0;
        case 0x3390b8u: goto label_3390b8;
        case 0x3390c4u: goto label_3390c4;
        case 0x3390d0u: goto label_3390d0;
        case 0x3390dcu: goto label_3390dc;
        case 0x3390ecu: goto label_3390ec;
        case 0x3390f8u: goto label_3390f8;
        case 0x339100u: goto label_339100;
        case 0x33910cu: goto label_33910c;
        case 0x339118u: goto label_339118;
        case 0x339124u: goto label_339124;
        case 0x339130u: goto label_339130;
        case 0x33913cu: goto label_33913c;
        case 0x339150u: goto label_339150;
        default: break;
    }

    ctx->pc = 0x339070u;

    // 0x339070: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x339070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x339074: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x339074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x339078: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x339078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33907c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33907cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x339080: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x339080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339084: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x339084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x339088: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x339088u;
    SET_GPR_U32(ctx, 31, 0x339090u);
    ctx->pc = 0x33908Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339088u;
    // 0x33908c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x339088u, 0x339090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339090u;
label_339090:
    // 0x339090: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x339090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x339094: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x339094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x339098: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x339098u;
    {
        const bool branch_taken_0x339098 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x339098) {
            ctx->pc = 0x33909Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339098u;
            // 0x33909c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3390B0u;
            goto label_3390b0;
        }
    }
    ctx->pc = 0x3390A0u;
    // 0x3390a0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3390a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3390a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3390a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3390a8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x3390A8u;
    {
        const bool branch_taken_0x3390a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3390ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3390A8u;
        // 0x3390ac: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3390a8) {
            ctx->pc = 0x339150u;
            goto label_339150;
        }
    }
    ctx->pc = 0x3390B0u;
label_3390b0:
    // 0x3390b0: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x3390B0u;
    SET_GPR_U32(ctx, 31, 0x3390B8u);
    ctx->pc = 0x3390B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3390B0u;
    // 0x3390b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x3390B0u, 0x3390B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3390B8u;
label_3390b8:
    // 0x3390b8: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x3390b8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x3390bc: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x3390BCu;
    SET_GPR_U32(ctx, 31, 0x3390C4u);
    ctx->pc = 0x3390C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3390BCu;
    // 0x3390c0: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x3390BCu, 0x3390C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3390C4u;
label_3390c4:
    // 0x3390c4: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x3390c4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x3390c8: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x3390C8u;
    SET_GPR_U32(ctx, 31, 0x3390D0u);
    ctx->pc = 0x3390CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3390C8u;
    // 0x3390cc: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x3390C8u, 0x3390D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3390D0u;
label_3390d0:
    // 0x3390d0: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x3390d0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x3390d4: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x3390D4u;
    SET_GPR_U32(ctx, 31, 0x3390DCu);
    ctx->pc = 0x3390D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3390D4u;
    // 0x3390d8: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x3390D4u, 0x3390DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3390DCu;
label_3390dc:
    // 0x3390dc: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x3390dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x3390e0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3390E0u;
    {
        const bool branch_taken_0x3390e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3390e0) {
            ctx->pc = 0x3390E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3390E0u;
            // 0x3390e4: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3390F8u;
            goto label_3390f8;
        }
    }
    ctx->pc = 0x3390E8u;
    // 0x3390e8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x3390e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3390ec:
    // 0x3390ec: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x3390ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x3390f0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x3390F0u;
    {
        const bool branch_taken_0x3390f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3390F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3390F0u;
        // 0x3390f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3390f0) {
            ctx->pc = 0x339150u;
            goto label_339150;
        }
    }
    ctx->pc = 0x3390F8u;
label_3390f8:
    // 0x3390f8: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x3390F8u;
    SET_GPR_U32(ctx, 31, 0x339100u);
    ctx->pc = 0x3390FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3390F8u;
    // 0x3390fc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x3390F8u, 0x339100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339100u;
label_339100:
    // 0x339100: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x339100u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x339104: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x339104u;
    SET_GPR_U32(ctx, 31, 0x33910Cu);
    ctx->pc = 0x339108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339104u;
    // 0x339108: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x339104u, 0x33910Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33910Cu;
label_33910c:
    // 0x33910c: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x33910cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x339110: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x339110u;
    SET_GPR_U32(ctx, 31, 0x339118u);
    ctx->pc = 0x339114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339110u;
    // 0x339114: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x339110u, 0x339118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339118u;
label_339118:
    // 0x339118: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x339118u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x33911c: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x33911Cu;
    SET_GPR_U32(ctx, 31, 0x339124u);
    ctx->pc = 0x339120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33911Cu;
    // 0x339120: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x33911Cu, 0x339124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339124u;
label_339124:
    // 0x339124: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x339124u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x339128: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x339128u;
    SET_GPR_U32(ctx, 31, 0x339130u);
    ctx->pc = 0x33912Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339128u;
    // 0x33912c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x339128u, 0x339130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339130u;
label_339130:
    // 0x339130: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x339130u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x339134: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x339134u;
    SET_GPR_U32(ctx, 31, 0x33913Cu);
    ctx->pc = 0x339138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339134u;
    // 0x339138: 0x2404001d  addiu       $a0, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x339134u, 0x33913Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33913Cu;
label_33913c:
    // 0x33913c: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x33913cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x339140: 0x1040ffea  beqz        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x339140u;
    {
        const bool branch_taken_0x339140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x339140) {
            ctx->pc = 0x3390ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3390ec;
        }
    }
    ctx->pc = 0x339148u;
    // 0x339148: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x339148u;
    {
        const bool branch_taken_0x339148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339148u;
        // 0x33914c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339148) {
            ctx->pc = 0x3390ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3390ec;
        }
    }
    ctx->pc = 0x339150u;
label_339150:
    // 0x339150: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x339150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x339154: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x339154u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x339158: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x339158u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33915c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33915cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x339160: 0x3e00008  jr          $ra
    ctx->pc = 0x339160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x339164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339160u;
        // 0x339164: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x339160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x339168u;
    // 0x339168: 0x0  nop
    ctx->pc = 0x339168u;
    // NOP
    // 0x33916c: 0x0  nop
    ctx->pc = 0x33916cu;
    // NOP
    ctx->pc = 0x339170u;
}
