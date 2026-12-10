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

// Function: sub_001C96C0
// Address: 0x1c96c0 - 0x1c99c0
void sub_001C96C0_0x1c96c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C96C0_0x1c96c0");
#endif

    switch (ctx->pc) {
        case 0x1c96f8u: goto label_1c96f8;
        case 0x1c970cu: goto label_1c970c;
        case 0x1c9714u: goto label_1c9714;
        case 0x1c9724u: goto label_1c9724;
        case 0x1c9850u: goto label_1c9850;
        case 0x1c9858u: goto label_1c9858;
        case 0x1c9860u: goto label_1c9860;
        case 0x1c9868u: goto label_1c9868;
        case 0x1c9870u: goto label_1c9870;
        case 0x1c9878u: goto label_1c9878;
        case 0x1c9880u: goto label_1c9880;
        case 0x1c9888u: goto label_1c9888;
        case 0x1c9890u: goto label_1c9890;
        case 0x1c9898u: goto label_1c9898;
        case 0x1c98a0u: goto label_1c98a0;
        case 0x1c98a8u: goto label_1c98a8;
        case 0x1c98b0u: goto label_1c98b0;
        case 0x1c98b8u: goto label_1c98b8;
        case 0x1c98c0u: goto label_1c98c0;
        case 0x1c98c8u: goto label_1c98c8;
        case 0x1c98d0u: goto label_1c98d0;
        case 0x1c98d8u: goto label_1c98d8;
        case 0x1c98e0u: goto label_1c98e0;
        case 0x1c98e8u: goto label_1c98e8;
        case 0x1c98f0u: goto label_1c98f0;
        case 0x1c98f8u: goto label_1c98f8;
        case 0x1c9900u: goto label_1c9900;
        case 0x1c9908u: goto label_1c9908;
        case 0x1c9910u: goto label_1c9910;
        case 0x1c9918u: goto label_1c9918;
        case 0x1c9920u: goto label_1c9920;
        case 0x1c9928u: goto label_1c9928;
        case 0x1c9930u: goto label_1c9930;
        case 0x1c9938u: goto label_1c9938;
        case 0x1c9940u: goto label_1c9940;
        case 0x1c9948u: goto label_1c9948;
        case 0x1c9950u: goto label_1c9950;
        case 0x1c995cu: goto label_1c995c;
        case 0x1c9964u: goto label_1c9964;
        case 0x1c9970u: goto label_1c9970;
        case 0x1c9978u: goto label_1c9978;
        case 0x1c9984u: goto label_1c9984;
        case 0x1c998cu: goto label_1c998c;
        case 0x1c9998u: goto label_1c9998;
        case 0x1c99a4u: goto label_1c99a4;
        case 0x1c99acu: goto label_1c99ac;
        default: break;
    }

    ctx->pc = 0x1c96c0u;

    // 0x1c96c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c96c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c96c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1c96c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1c96c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c96c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c96cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c96ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c96d0: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x1c96d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c96d4: 0x30630020  andi        $v1, $v1, 0x20
    ctx->pc = 0x1c96d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1c96d8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C96D8u;
    {
        const bool branch_taken_0x1c96d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C96DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C96D8u;
        // 0x1c96dc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c96d8) {
            ctx->pc = 0x1C96F0u;
            goto label_1c96f0;
        }
    }
    ctx->pc = 0x1C96E0u;
    // 0x1c96e0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c96e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c96e4: 0xdc63a5b8  ld          $v1, -0x5A48($v1)
    ctx->pc = 0x1c96e4u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x50A5B8u));
    // 0x1c96e8: 0x106000b0  beqz        $v1, . + 4 + (0xB0 << 2)
    ctx->pc = 0x1C96E8u;
    {
        const bool branch_taken_0x1c96e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c96e8) {
            ctx->pc = 0x1C99ACu;
            goto label_1c99ac;
        }
    }
    ctx->pc = 0x1C96F0u;
label_1c96f0:
    // 0x1c96f0: 0xc072b10  jal         func_1CAC40
    ctx->pc = 0x1C96F0u;
    SET_GPR_U32(ctx, 31, 0x1C96F8u);
    ctx->pc = 0x1CAC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC40u, 0x1C96F0u, 0x1C96F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C96F8u;
label_1c96f8:
    // 0x1c96f8: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x1c96f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x1c96fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c96fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9700: 0x2610a590  addiu       $s0, $s0, -0x5A70
    ctx->pc = 0x1c9700u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944144));
    // 0x1c9704: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x1C9704u;
    SET_GPR_U32(ctx, 31, 0x1C970Cu);
    ctx->pc = 0x1C9708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9704u;
    // 0x1c9708: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x1C9704u, 0x1C970Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C970Cu;
label_1c970c:
    // 0x1c970c: 0xc072670  jal         func_1C99C0
    ctx->pc = 0x1C970Cu;
    SET_GPR_U32(ctx, 31, 0x1C9714u);
    ctx->pc = 0x1C9710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C970Cu;
    // 0x1c9710: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C99C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C99C0u, 0x1C970Cu, 0x1C9714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9714u;
label_1c9714:
    // 0x1c9714: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1c9714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1c9718: 0x7845ba50  lq          $a1, -0x45B0($v0)
    ctx->pc = 0x1c9718u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x37BA50u));
    // 0x1c971c: 0xc040dde  jal         func_103778
    ctx->pc = 0x1C971Cu;
    SET_GPR_U32(ctx, 31, 0x1C9724u);
    ctx->pc = 0x1C9720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C971Cu;
    // 0x1c9720: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x1C971Cu, 0x1C9724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9724u;
label_1c9724:
    // 0x1c9724: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x1c9724u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c9728: 0x240301b3  addiu       $v1, $zero, 0x1B3
    ctx->pc = 0x1c9728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 435));
    // 0x1c972c: 0x10430097  beq         $v0, $v1, . + 4 + (0x97 << 2)
    ctx->pc = 0x1C972Cu;
    {
        const bool branch_taken_0x1c972c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c972c) {
            ctx->pc = 0x1C998Cu;
            goto label_1c998c;
        }
    }
    ctx->pc = 0x1C9734u;
    // 0x1c9734: 0x240300b3  addiu       $v1, $zero, 0xB3
    ctx->pc = 0x1c9734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 179));
    // 0x1c9738: 0x10430094  beq         $v0, $v1, . + 4 + (0x94 << 2)
    ctx->pc = 0x1C9738u;
    {
        const bool branch_taken_0x1c9738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9738) {
            ctx->pc = 0x1C998Cu;
            goto label_1c998c;
        }
    }
    ctx->pc = 0x1C9740u;
    // 0x1c9740: 0x240301a3  addiu       $v1, $zero, 0x1A3
    ctx->pc = 0x1c9740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 419));
    // 0x1c9744: 0x1043008c  beq         $v0, $v1, . + 4 + (0x8C << 2)
    ctx->pc = 0x1C9744u;
    {
        const bool branch_taken_0x1c9744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9744) {
            ctx->pc = 0x1C9978u;
            goto label_1c9978;
        }
    }
    ctx->pc = 0x1C974Cu;
    // 0x1c974c: 0x240300a3  addiu       $v1, $zero, 0xA3
    ctx->pc = 0x1c974cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
    // 0x1c9750: 0x10430089  beq         $v0, $v1, . + 4 + (0x89 << 2)
    ctx->pc = 0x1C9750u;
    {
        const bool branch_taken_0x1c9750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9750) {
            ctx->pc = 0x1C9978u;
            goto label_1c9978;
        }
    }
    ctx->pc = 0x1C9758u;
    // 0x1c9758: 0x24030193  addiu       $v1, $zero, 0x193
    ctx->pc = 0x1c9758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 403));
    // 0x1c975c: 0x10430081  beq         $v0, $v1, . + 4 + (0x81 << 2)
    ctx->pc = 0x1C975Cu;
    {
        const bool branch_taken_0x1c975c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c975c) {
            ctx->pc = 0x1C9964u;
            goto label_1c9964;
        }
    }
    ctx->pc = 0x1C9764u;
    // 0x1c9764: 0x24030093  addiu       $v1, $zero, 0x93
    ctx->pc = 0x1c9764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    // 0x1c9768: 0x1043007e  beq         $v0, $v1, . + 4 + (0x7E << 2)
    ctx->pc = 0x1C9768u;
    {
        const bool branch_taken_0x1c9768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9768) {
            ctx->pc = 0x1C9964u;
            goto label_1c9964;
        }
    }
    ctx->pc = 0x1C9770u;
    // 0x1c9770: 0x24030183  addiu       $v1, $zero, 0x183
    ctx->pc = 0x1c9770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 387));
    // 0x1c9774: 0x10430076  beq         $v0, $v1, . + 4 + (0x76 << 2)
    ctx->pc = 0x1C9774u;
    {
        const bool branch_taken_0x1c9774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9774) {
            ctx->pc = 0x1C9950u;
            goto label_1c9950;
        }
    }
    ctx->pc = 0x1C977Cu;
    // 0x1c977c: 0x24030083  addiu       $v1, $zero, 0x83
    ctx->pc = 0x1c977cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x1c9780: 0x10430073  beq         $v0, $v1, . + 4 + (0x73 << 2)
    ctx->pc = 0x1C9780u;
    {
        const bool branch_taken_0x1c9780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9780) {
            ctx->pc = 0x1C9950u;
            goto label_1c9950;
        }
    }
    ctx->pc = 0x1C9788u;
    // 0x1c9788: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x1c9788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1c978c: 0x5043006c  beql        $v0, $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x1C978Cu;
    {
        const bool branch_taken_0x1c978c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c978c) {
            ctx->pc = 0x1C9790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C978Cu;
            // 0x1c9790: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9940u;
            goto label_1c9940;
        }
    }
    ctx->pc = 0x1C9794u;
    // 0x1c9794: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x1c9794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c9798: 0x50430065  beql        $v0, $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x1C9798u;
    {
        const bool branch_taken_0x1c9798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9798) {
            ctx->pc = 0x1C979Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9798u;
            // 0x1c979c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9930u;
            goto label_1c9930;
        }
    }
    ctx->pc = 0x1C97A0u;
    // 0x1c97a0: 0x24030053  addiu       $v1, $zero, 0x53
    ctx->pc = 0x1c97a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x1c97a4: 0x5043005e  beql        $v0, $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x1C97A4u;
    {
        const bool branch_taken_0x1c97a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c97a4) {
            ctx->pc = 0x1C97A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C97A4u;
            // 0x1c97a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9920u;
            goto label_1c9920;
        }
    }
    ctx->pc = 0x1C97ACu;
    // 0x1c97ac: 0x24030052  addiu       $v1, $zero, 0x52
    ctx->pc = 0x1c97acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x1c97b0: 0x50430057  beql        $v0, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x1C97B0u;
    {
        const bool branch_taken_0x1c97b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c97b0) {
            ctx->pc = 0x1C97B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C97B0u;
            // 0x1c97b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9910u;
            goto label_1c9910;
        }
    }
    ctx->pc = 0x1C97B8u;
    // 0x1c97b8: 0x24030043  addiu       $v1, $zero, 0x43
    ctx->pc = 0x1c97b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x1c97bc: 0x50430050  beql        $v0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x1C97BCu;
    {
        const bool branch_taken_0x1c97bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c97bc) {
            ctx->pc = 0x1C97C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C97BCu;
            // 0x1c97c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9900u;
            goto label_1c9900;
        }
    }
    ctx->pc = 0x1C97C4u;
    // 0x1c97c4: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x1c97c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1c97c8: 0x50430049  beql        $v0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x1C97C8u;
    {
        const bool branch_taken_0x1c97c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c97c8) {
            ctx->pc = 0x1C97CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C97C8u;
            // 0x1c97cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C98F0u;
            goto label_1c98f0;
        }
    }
    ctx->pc = 0x1C97D0u;
    // 0x1c97d0: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x1c97d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x1c97d4: 0x50430042  beql        $v0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x1C97D4u;
    {
        const bool branch_taken_0x1c97d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c97d4) {
            ctx->pc = 0x1C97D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C97D4u;
            // 0x1c97d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C98E0u;
            goto label_1c98e0;
        }
    }
    ctx->pc = 0x1C97DCu;
    // 0x1c97dc: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x1c97dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1c97e0: 0x5043003b  beql        $v0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1C97E0u;
    {
        const bool branch_taken_0x1c97e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c97e0) {
            ctx->pc = 0x1C97E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C97E0u;
            // 0x1c97e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C98D0u;
            goto label_1c98d0;
        }
    }
    ctx->pc = 0x1C97E8u;
    // 0x1c97e8: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x1c97e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1c97ec: 0x50430034  beql        $v0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1C97ECu;
    {
        const bool branch_taken_0x1c97ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c97ec) {
            ctx->pc = 0x1C97F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C97ECu;
            // 0x1c97f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C98C0u;
            goto label_1c98c0;
        }
    }
    ctx->pc = 0x1C97F4u;
    // 0x1c97f4: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x1c97f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1c97f8: 0x5043002d  beql        $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1C97F8u;
    {
        const bool branch_taken_0x1c97f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c97f8) {
            ctx->pc = 0x1C97FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C97F8u;
            // 0x1c97fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C98B0u;
            goto label_1c98b0;
        }
    }
    ctx->pc = 0x1C9800u;
    // 0x1c9800: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1c9800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1c9804: 0x50430026  beql        $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1C9804u;
    {
        const bool branch_taken_0x1c9804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9804) {
            ctx->pc = 0x1C9808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9804u;
            // 0x1c9808: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C98A0u;
            goto label_1c98a0;
        }
    }
    ctx->pc = 0x1C980Cu;
    // 0x1c980c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x1c980cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1c9810: 0x5043001f  beql        $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1C9810u;
    {
        const bool branch_taken_0x1c9810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9810) {
            ctx->pc = 0x1C9814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9810u;
            // 0x1c9814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9890u;
            goto label_1c9890;
        }
    }
    ctx->pc = 0x1C9818u;
    // 0x1c9818: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x1c9818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c981c: 0x50430018  beql        $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C981Cu;
    {
        const bool branch_taken_0x1c981c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c981c) {
            ctx->pc = 0x1C9820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C981Cu;
            // 0x1c9820: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9880u;
            goto label_1c9880;
        }
    }
    ctx->pc = 0x1C9824u;
    // 0x1c9824: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c9824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c9828: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C9828u;
    {
        const bool branch_taken_0x1c9828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9828) {
            ctx->pc = 0x1C982Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9828u;
            // 0x1c982c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9870u;
            goto label_1c9870;
        }
    }
    ctx->pc = 0x1C9830u;
    // 0x1c9830: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1c9830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c9834: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1C9834u;
    {
        const bool branch_taken_0x1c9834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9834) {
            ctx->pc = 0x1C9838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9834u;
            // 0x1c9838: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9860u;
            goto label_1c9860;
        }
    }
    ctx->pc = 0x1C983Cu;
    // 0x1c983c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c983cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c9840: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9840u;
    {
        const bool branch_taken_0x1c9840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9840) {
            ctx->pc = 0x1C9844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9840u;
            // 0x1c9844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9850u;
            goto label_1c9850;
        }
    }
    ctx->pc = 0x1C9848u;
    // 0x1c9848: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x1C9848u;
    {
        const bool branch_taken_0x1c9848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C984Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9848u;
        // 0x1c984c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9848) {
            ctx->pc = 0x1C999Cu;
            goto label_1c999c;
        }
    }
    ctx->pc = 0x1C9850u;
label_1c9850:
    // 0x1c9850: 0xc072484  jal         func_1C9210
    ctx->pc = 0x1C9850u;
    SET_GPR_U32(ctx, 31, 0x1C9858u);
    ctx->pc = 0x1C9854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9850u;
    // 0x1c9854: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C9210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9210u, 0x1C9850u, 0x1C9858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9858u;
label_1c9858:
    // 0x1c9858: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x1C9858u;
    {
        const bool branch_taken_0x1c9858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9858) {
            ctx->pc = 0x1C9998u;
            goto label_1c9998;
        }
    }
    ctx->pc = 0x1C9860u;
label_1c9860:
    // 0x1c9860: 0xc0723e0  jal         func_1C8F80
    ctx->pc = 0x1C9860u;
    SET_GPR_U32(ctx, 31, 0x1C9868u);
    ctx->pc = 0x1C9864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9860u;
    // 0x1c9864: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C8F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8F80u, 0x1C9860u, 0x1C9868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9868u;
label_1c9868:
    // 0x1c9868: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1C9868u;
    {
        const bool branch_taken_0x1c9868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9868) {
            ctx->pc = 0x1C9998u;
            goto label_1c9998;
        }
    }
    ctx->pc = 0x1C9870u;
label_1c9870:
    // 0x1c9870: 0xc072310  jal         func_1C8C40
    ctx->pc = 0x1C9870u;
    SET_GPR_U32(ctx, 31, 0x1C9878u);
    ctx->pc = 0x1C9874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9870u;
    // 0x1c9874: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C8C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8C40u, 0x1C9870u, 0x1C9878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9878u;
label_1c9878:
    // 0x1c9878: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1C9878u;
    {
        const bool branch_taken_0x1c9878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9878) {
            ctx->pc = 0x1C9998u;
            goto label_1c9998;
        }
    }
    ctx->pc = 0x1C9880u;
label_1c9880:
    // 0x1c9880: 0xc071eb4  jal         func_1C7AD0
    ctx->pc = 0x1C9880u;
    SET_GPR_U32(ctx, 31, 0x1C9888u);
    ctx->pc = 0x1C9884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9880u;
    // 0x1c9884: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C7AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7AD0u, 0x1C9880u, 0x1C9888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9888u;
label_1c9888:
    // 0x1c9888: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1C9888u;
    {
        const bool branch_taken_0x1c9888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9888) {
            ctx->pc = 0x1C9998u;
            goto label_1c9998;
        }
    }
    ctx->pc = 0x1C9890u;
label_1c9890:
    // 0x1c9890: 0xc071e0c  jal         func_1C7830
    ctx->pc = 0x1C9890u;
    SET_GPR_U32(ctx, 31, 0x1C9898u);
    ctx->pc = 0x1C9894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9890u;
    // 0x1c9894: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7830u, 0x1C9890u, 0x1C9898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9898u;
label_1c9898:
    // 0x1c9898: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x1C9898u;
    {
        const bool branch_taken_0x1c9898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9898) {
            ctx->pc = 0x1C9998u;
            goto label_1c9998;
        }
    }
    ctx->pc = 0x1C98A0u;
label_1c98a0:
    // 0x1c98a0: 0xc071d38  jal         func_1C74E0
    ctx->pc = 0x1C98A0u;
    SET_GPR_U32(ctx, 31, 0x1C98A8u);
    ctx->pc = 0x1C98A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C98A0u;
    // 0x1c98a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C74E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C74E0u, 0x1C98A0u, 0x1C98A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C98A8u;
label_1c98a8:
    // 0x1c98a8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1C98A8u;
    {
        const bool branch_taken_0x1c98a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c98a8) {
            ctx->pc = 0x1C9998u;
            goto label_1c9998;
        }
    }
    ctx->pc = 0x1C98B0u;
label_1c98b0:
    // 0x1c98b0: 0xc072234  jal         func_1C88D0
    ctx->pc = 0x1C98B0u;
    SET_GPR_U32(ctx, 31, 0x1C98B8u);
    ctx->pc = 0x1C98B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C98B0u;
    // 0x1c98b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C88D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C88D0u, 0x1C98B0u, 0x1C98B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C98B8u;
label_1c98b8:
    // 0x1c98b8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1C98B8u;
    {
        const bool branch_taken_0x1c98b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c98b8) {
            ctx->pc = 0x1C9998u;
            goto label_1c9998;
        }
    }
    ctx->pc = 0x1C98C0u;
label_1c98c0:
    // 0x1c98c0: 0xc072124  jal         func_1C8490
    ctx->pc = 0x1C98C0u;
    SET_GPR_U32(ctx, 31, 0x1C98C8u);
    ctx->pc = 0x1C98C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C98C0u;
    // 0x1c98c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C8490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8490u, 0x1C98C0u, 0x1C98C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C98C8u;
label_1c98c8:
    // 0x1c98c8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1C98C8u;
    {
        const bool branch_taken_0x1c98c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c98c8) {
            ctx->pc = 0x1C9998u;
            goto label_1c9998;
        }
    }
    ctx->pc = 0x1C98D0u;
label_1c98d0:
    // 0x1c98d0: 0xc072044  jal         func_1C8110
    ctx->pc = 0x1C98D0u;
    SET_GPR_U32(ctx, 31, 0x1C98D8u);
    ctx->pc = 0x1C98D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C98D0u;
    // 0x1c98d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C8110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8110u, 0x1C98D0u, 0x1C98D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C98D8u;
label_1c98d8:
    // 0x1c98d8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1C98D8u;
    {
        const bool branch_taken_0x1c98d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c98d8) {
            ctx->pc = 0x1C9998u;
            goto label_1c9998;
        }
    }
    ctx->pc = 0x1C98E0u;
label_1c98e0:
    // 0x1c98e0: 0xc071f34  jal         func_1C7CD0
    ctx->pc = 0x1C98E0u;
    SET_GPR_U32(ctx, 31, 0x1C98E8u);
    ctx->pc = 0x1C98E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C98E0u;
    // 0x1c98e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C7CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7CD0u, 0x1C98E0u, 0x1C98E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C98E8u;
label_1c98e8:
    // 0x1c98e8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1C98E8u;
    {
        const bool branch_taken_0x1c98e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c98e8) {
            ctx->pc = 0x1C9998u;
            goto label_1c9998;
        }
    }
    ctx->pc = 0x1C98F0u;
label_1c98f0:
    // 0x1c98f0: 0xc071cb8  jal         func_1C72E0
    ctx->pc = 0x1C98F0u;
    SET_GPR_U32(ctx, 31, 0x1C98F8u);
    ctx->pc = 0x1C98F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C98F0u;
    // 0x1c98f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C72E0u, 0x1C98F0u, 0x1C98F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C98F8u;
label_1c98f8:
    // 0x1c98f8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1C98F8u;
    {
        const bool branch_taken_0x1c98f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c98f8) {
            ctx->pc = 0x1C9998u;
            goto label_1c9998;
        }
    }
    ctx->pc = 0x1C9900u;
label_1c9900:
    // 0x1c9900: 0xc071c28  jal         func_1C70A0
    ctx->pc = 0x1C9900u;
    SET_GPR_U32(ctx, 31, 0x1C9908u);
    ctx->pc = 0x1C9904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9900u;
    // 0x1c9904: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C70A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C70A0u, 0x1C9900u, 0x1C9908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9908u;
label_1c9908:
    // 0x1c9908: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1C9908u;
    {
        const bool branch_taken_0x1c9908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9908) {
            ctx->pc = 0x1C9998u;
            goto label_1c9998;
        }
    }
    ctx->pc = 0x1C9910u;
label_1c9910:
    // 0x1c9910: 0xc071ba4  jal         func_1C6E90
    ctx->pc = 0x1C9910u;
    SET_GPR_U32(ctx, 31, 0x1C9918u);
    ctx->pc = 0x1C9914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9910u;
    // 0x1c9914: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6E90u, 0x1C9910u, 0x1C9918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9918u;
label_1c9918:
    // 0x1c9918: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1C9918u;
    {
        const bool branch_taken_0x1c9918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9918) {
            ctx->pc = 0x1C9998u;
            goto label_1c9998;
        }
    }
    ctx->pc = 0x1C9920u;
label_1c9920:
    // 0x1c9920: 0xc071b10  jal         func_1C6C40
    ctx->pc = 0x1C9920u;
    SET_GPR_U32(ctx, 31, 0x1C9928u);
    ctx->pc = 0x1C9924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9920u;
    // 0x1c9924: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6C40u, 0x1C9920u, 0x1C9928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9928u;
label_1c9928:
    // 0x1c9928: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1C9928u;
    {
        const bool branch_taken_0x1c9928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9928) {
            ctx->pc = 0x1C9998u;
            goto label_1c9998;
        }
    }
    ctx->pc = 0x1C9930u;
label_1c9930:
    // 0x1c9930: 0xc071a4c  jal         func_1C6930
    ctx->pc = 0x1C9930u;
    SET_GPR_U32(ctx, 31, 0x1C9938u);
    ctx->pc = 0x1C9934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9930u;
    // 0x1c9934: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6930u, 0x1C9930u, 0x1C9938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9938u;
label_1c9938:
    // 0x1c9938: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1C9938u;
    {
        const bool branch_taken_0x1c9938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9938) {
            ctx->pc = 0x1C9998u;
            goto label_1c9998;
        }
    }
    ctx->pc = 0x1C9940u;
label_1c9940:
    // 0x1c9940: 0xc071988  jal         func_1C6620
    ctx->pc = 0x1C9940u;
    SET_GPR_U32(ctx, 31, 0x1C9948u);
    ctx->pc = 0x1C9944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9940u;
    // 0x1c9944: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6620u, 0x1C9940u, 0x1C9948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9948u;
label_1c9948:
    // 0x1c9948: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1C9948u;
    {
        const bool branch_taken_0x1c9948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9948) {
            ctx->pc = 0x1C9998u;
            goto label_1c9998;
        }
    }
    ctx->pc = 0x1C9950u;
label_1c9950:
    // 0x1c9950: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c9950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9954: 0xc0718c8  jal         func_1C6320
    ctx->pc = 0x1C9954u;
    SET_GPR_U32(ctx, 31, 0x1C995Cu);
    ctx->pc = 0x1C9958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9954u;
    // 0x1c9958: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6320u, 0x1C9954u, 0x1C995Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C995Cu;
label_1c995c:
    // 0x1c995c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1C995Cu;
    {
        const bool branch_taken_0x1c995c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c995c) {
            ctx->pc = 0x1C9998u;
            goto label_1c9998;
        }
    }
    ctx->pc = 0x1C9964u;
label_1c9964:
    // 0x1c9964: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c9964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9968: 0xc071804  jal         func_1C6010
    ctx->pc = 0x1C9968u;
    SET_GPR_U32(ctx, 31, 0x1C9970u);
    ctx->pc = 0x1C996Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9968u;
    // 0x1c996c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6010u, 0x1C9968u, 0x1C9970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9970u;
label_1c9970:
    // 0x1c9970: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C9970u;
    {
        const bool branch_taken_0x1c9970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9970) {
            ctx->pc = 0x1C9998u;
            goto label_1c9998;
        }
    }
    ctx->pc = 0x1C9978u;
label_1c9978:
    // 0x1c9978: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c9978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c997c: 0xc07170c  jal         func_1C5C30
    ctx->pc = 0x1C997Cu;
    SET_GPR_U32(ctx, 31, 0x1C9984u);
    ctx->pc = 0x1C9980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C997Cu;
    // 0x1c9980: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5C30u, 0x1C997Cu, 0x1C9984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9984u;
label_1c9984:
    // 0x1c9984: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C9984u;
    {
        const bool branch_taken_0x1c9984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9984) {
            ctx->pc = 0x1C9998u;
            goto label_1c9998;
        }
    }
    ctx->pc = 0x1C998Cu;
label_1c998c:
    // 0x1c998c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c998cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9990: 0xc071614  jal         func_1C5850
    ctx->pc = 0x1C9990u;
    SET_GPR_U32(ctx, 31, 0x1C9998u);
    ctx->pc = 0x1C9994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9990u;
    // 0x1c9994: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5850u, 0x1C9990u, 0x1C9998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9998u;
label_1c9998:
    // 0x1c9998: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c9998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c999c:
    // 0x1c999c: 0xc040de4  jal         func_103790
    ctx->pc = 0x1C999Cu;
    SET_GPR_U32(ctx, 31, 0x1C99A4u);
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x1C999Cu, 0x1C99A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C99A4u;
label_1c99a4:
    // 0x1c99a4: 0xc040dd2  jal         func_103748
    ctx->pc = 0x1C99A4u;
    SET_GPR_U32(ctx, 31, 0x1C99ACu);
    ctx->pc = 0x1C99A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C99A4u;
    // 0x1c99a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x1C99A4u, 0x1C99ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C99ACu;
label_1c99ac:
    // 0x1c99ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c99acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c99b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c99b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c99b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c99b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c99b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C99B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C99BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C99B8u;
        // 0x1c99bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C99B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C99C0u;
}
