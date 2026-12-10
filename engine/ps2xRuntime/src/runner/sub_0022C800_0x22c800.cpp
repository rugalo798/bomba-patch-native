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

// Function: sub_0022C800
// Address: 0x22c800 - 0x22ca00
void sub_0022C800_0x22c800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C800_0x22c800");
#endif

    switch (ctx->pc) {
        case 0x22c814u: goto label_22c814;
        case 0x22c81cu: goto label_22c81c;
        case 0x22c830u: goto label_22c830;
        case 0x22c844u: goto label_22c844;
        case 0x22c858u: goto label_22c858;
        case 0x22c860u: goto label_22c860;
        case 0x22c8c0u: goto label_22c8c0;
        case 0x22c8d4u: goto label_22c8d4;
        case 0x22c8ecu: goto label_22c8ec;
        case 0x22c904u: goto label_22c904;
        case 0x22c91cu: goto label_22c91c;
        case 0x22c934u: goto label_22c934;
        case 0x22c93cu: goto label_22c93c;
        case 0x22c968u: goto label_22c968;
        case 0x22c984u: goto label_22c984;
        case 0x22c9a0u: goto label_22c9a0;
        case 0x22c9b8u: goto label_22c9b8;
        case 0x22c9d0u: goto label_22c9d0;
        default: break;
    }

    ctx->pc = 0x22c800u;

    // 0x22c800: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22c800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22c804: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22c804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22c808: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22c808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22c80c: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22C80Cu;
    SET_GPR_U32(ctx, 31, 0x22C814u);
    ctx->pc = 0x22C810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C80Cu;
    // 0x22c810: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22C80Cu, 0x22C814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C814u;
label_22c814:
    // 0x22c814: 0xc08a010  jal         func_228040
    ctx->pc = 0x22C814u;
    SET_GPR_U32(ctx, 31, 0x22C81Cu);
    ctx->pc = 0x22C818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C814u;
    // 0x22c818: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22C814u, 0x22C81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C81Cu;
label_22c81c:
    // 0x22c81c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c820: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22C820u;
    {
        const bool branch_taken_0x22c820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22c820) {
            ctx->pc = 0x22C830u;
            goto label_22c830;
        }
    }
    ctx->pc = 0x22C828u;
    // 0x22c828: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22C828u;
    {
        const bool branch_taken_0x22c828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C828u;
        // 0x22c82c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c828) {
            ctx->pc = 0x22C83Cu;
            goto label_22c83c;
        }
    }
    ctx->pc = 0x22C830u;
label_22c830:
    // 0x22c830: 0x52000002  beql        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x22C830u;
    {
        const bool branch_taken_0x22c830 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c830) {
            ctx->pc = 0x22C834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C830u;
            // 0x22c834: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C83Cu;
            goto label_22c83c;
        }
    }
    ctx->pc = 0x22C838u;
    // 0x22c838: 0x921016f1  lbu         $s0, 0x16F1($s0)
    ctx->pc = 0x22c838u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5873)));
label_22c83c:
    // 0x22c83c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22C83Cu;
    SET_GPR_U32(ctx, 31, 0x22C844u);
    ctx->pc = 0x22C840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C83Cu;
    // 0x22c840: 0x321100ff  andi        $s1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22C83Cu, 0x22C844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C844u;
label_22c844:
    // 0x22c844: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c848: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22C848u;
    {
        const bool branch_taken_0x22c848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22c848) {
            ctx->pc = 0x22C858u;
            goto label_22c858;
        }
    }
    ctx->pc = 0x22C850u;
    // 0x22c850: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x22C850u;
    {
        const bool branch_taken_0x22c850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C850u;
        // 0x22c854: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c850) {
            ctx->pc = 0x22C9ECu;
            goto label_22c9ec;
        }
    }
    ctx->pc = 0x22C858u;
label_22c858:
    // 0x22c858: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x22C858u;
    SET_GPR_U32(ctx, 31, 0x22C860u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x22C858u, 0x22C860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C860u;
label_22c860:
    // 0x22c860: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22c860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c864: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x22c864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x22c868: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x22C868u;
    {
        const bool branch_taken_0x22c868 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22c868) {
            ctx->pc = 0x22C934u;
            goto label_22c934;
        }
    }
    ctx->pc = 0x22C870u;
    // 0x22c870: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x22c870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x22c874: 0x50620029  beql        $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x22C874u;
    {
        const bool branch_taken_0x22c874 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22c874) {
            ctx->pc = 0x22C878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C874u;
            // 0x22c878: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C91Cu;
            goto label_22c91c;
        }
    }
    ctx->pc = 0x22C87Cu;
    // 0x22c87c: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x22c87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x22c880: 0x50620020  beql        $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x22C880u;
    {
        const bool branch_taken_0x22c880 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22c880) {
            ctx->pc = 0x22C884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C880u;
            // 0x22c884: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C904u;
            goto label_22c904;
        }
    }
    ctx->pc = 0x22C888u;
    // 0x22c888: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x22c888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x22c88c: 0x10620056  beq         $v1, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x22C88Cu;
    {
        const bool branch_taken_0x22c88c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22c88c) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C894u;
    // 0x22c894: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x22c894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x22c898: 0x50620014  beql        $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x22C898u;
    {
        const bool branch_taken_0x22c898 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22c898) {
            ctx->pc = 0x22C89Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C898u;
            // 0x22c89c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C8ECu;
            goto label_22c8ec;
        }
    }
    ctx->pc = 0x22C8A0u;
    // 0x22c8a0: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x22c8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x22c8a4: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x22C8A4u;
    {
        const bool branch_taken_0x22c8a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22c8a4) {
            ctx->pc = 0x22C8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C8A4u;
            // 0x22c8a8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C8D4u;
            goto label_22c8d4;
        }
    }
    ctx->pc = 0x22C8ACu;
    // 0x22c8ac: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x22c8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22c8b0: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22C8B0u;
    {
        const bool branch_taken_0x22c8b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22c8b0) {
            ctx->pc = 0x22C8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C8B0u;
            // 0x22c8b4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C8C0u;
            goto label_22c8c0;
        }
    }
    ctx->pc = 0x22C8B8u;
    // 0x22c8b8: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x22C8B8u;
    {
        const bool branch_taken_0x22c8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C8B8u;
        // 0x22c8bc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c8b8) {
            ctx->pc = 0x22C9ECu;
            goto label_22c9ec;
        }
    }
    ctx->pc = 0x22C8C0u;
label_22c8c0:
    // 0x22c8c0: 0x18400049  blez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x22C8C0u;
    {
        const bool branch_taken_0x22c8c0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x22c8c0) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C8C8u;
    // 0x22c8c8: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x22c8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x22c8cc: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x22C8CCu;
    {
        const bool branch_taken_0x22c8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C8CCu;
        // 0x22c8d0: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c8cc) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C8D4u;
label_22c8d4:
    // 0x22c8d4: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x22c8d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x22c8d8: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x22C8D8u;
    {
        const bool branch_taken_0x22c8d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c8d8) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C8E0u;
    // 0x22c8e0: 0x2622fffb  addiu       $v0, $s1, -0x5
    ctx->pc = 0x22c8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967291));
    // 0x22c8e4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x22C8E4u;
    {
        const bool branch_taken_0x22c8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C8E4u;
        // 0x22c8e8: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c8e4) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C8ECu;
label_22c8ec:
    // 0x22c8ec: 0x28420009  slti        $v0, $v0, 0x9
    ctx->pc = 0x22c8ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x22c8f0: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x22C8F0u;
    {
        const bool branch_taken_0x22c8f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c8f0) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C8F8u;
    // 0x22c8f8: 0x2622fff7  addiu       $v0, $s1, -0x9
    ctx->pc = 0x22c8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967287));
    // 0x22c8fc: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x22C8FCu;
    {
        const bool branch_taken_0x22c8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C8FCu;
        // 0x22c900: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c8fc) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C904u;
label_22c904:
    // 0x22c904: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x22c904u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22c908: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x22C908u;
    {
        const bool branch_taken_0x22c908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c908) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C910u;
    // 0x22c910: 0x2622fffe  addiu       $v0, $s1, -0x2
    ctx->pc = 0x22c910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    // 0x22c914: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x22C914u;
    {
        const bool branch_taken_0x22c914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C914u;
        // 0x22c918: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c914) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C91Cu;
label_22c91c:
    // 0x22c91c: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x22c91cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x22c920: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x22C920u;
    {
        const bool branch_taken_0x22c920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c920) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C928u;
    // 0x22c928: 0x2622fff8  addiu       $v0, $s1, -0x8
    ctx->pc = 0x22c928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
    // 0x22c92c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x22C92Cu;
    {
        const bool branch_taken_0x22c92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C92Cu;
        // 0x22c930: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c92c) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C934u;
label_22c934:
    // 0x22c934: 0xc087804  jal         func_21E010
    ctx->pc = 0x22C934u;
    SET_GPR_U32(ctx, 31, 0x22C93Cu);
    ctx->pc = 0x21E010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E010u, 0x22C934u, 0x22C93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C93Cu;
label_22c93c:
    // 0x22c93c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22c93cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c940: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x22c940u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x22c944: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x22C944u;
    {
        const bool branch_taken_0x22c944 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c944) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C94Cu;
    // 0x22c94c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x22c94cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x22c950: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22c950u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c954: 0x24639670  addiu       $v1, $v1, -0x6990
    ctx->pc = 0x22c954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940272));
    // 0x22c958: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c95c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x22c95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22c960: 0x400008  jr          $v0
    ctx->pc = 0x22C960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22C968u: goto label_22c968;
            case 0x22C984u: goto label_22c984;
            case 0x22C9A0u: goto label_22c9a0;
            case 0x22C9B8u: goto label_22c9b8;
            case 0x22C9D0u: goto label_22c9d0;
            case 0x22C9E8u: goto label_22c9e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C960u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22C968u;
label_22c968:
    // 0x22c968: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x22c968u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c96c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x22c96cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22c970: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x22C970u;
    {
        const bool branch_taken_0x22c970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c970) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C978u;
    // 0x22c978: 0x2622fffe  addiu       $v0, $s1, -0x2
    ctx->pc = 0x22c978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    // 0x22c97c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x22C97Cu;
    {
        const bool branch_taken_0x22c97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C97Cu;
        // 0x22c980: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c97c) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C984u;
label_22c984:
    // 0x22c984: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x22c984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c988: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x22c988u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x22c98c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x22C98Cu;
    {
        const bool branch_taken_0x22c98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c98c) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C994u;
    // 0x22c994: 0x2622fff6  addiu       $v0, $s1, -0xA
    ctx->pc = 0x22c994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967286));
    // 0x22c998: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x22C998u;
    {
        const bool branch_taken_0x22c998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C998u;
        // 0x22c99c: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c998) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C9A0u;
label_22c9a0:
    // 0x22c9a0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x22c9a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c9a4: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x22C9A4u;
    {
        const bool branch_taken_0x22c9a4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x22c9a4) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C9ACu;
    // 0x22c9ac: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x22c9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x22c9b0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x22C9B0u;
    {
        const bool branch_taken_0x22c9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C9B0u;
        // 0x22c9b4: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c9b0) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C9B8u;
label_22c9b8:
    // 0x22c9b8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x22c9b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c9bc: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x22C9BCu;
    {
        const bool branch_taken_0x22c9bc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x22c9bc) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C9C4u;
    // 0x22c9c4: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x22c9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x22c9c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22C9C8u;
    {
        const bool branch_taken_0x22c9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C9C8u;
        // 0x22c9cc: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c9c8) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C9D0u;
label_22c9d0:
    // 0x22c9d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x22c9d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c9d4: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x22c9d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22c9d8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22C9D8u;
    {
        const bool branch_taken_0x22c9d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c9d8) {
            ctx->pc = 0x22C9E8u;
            goto label_22c9e8;
        }
    }
    ctx->pc = 0x22C9E0u;
    // 0x22c9e0: 0x2622fffe  addiu       $v0, $s1, -0x2
    ctx->pc = 0x22c9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    // 0x22c9e4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x22c9e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22c9e8:
    // 0x22c9e8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x22c9e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22c9ec:
    // 0x22c9ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22c9ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c9f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22c9f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c9f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22c9f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c9f8: 0x3e00008  jr          $ra
    ctx->pc = 0x22C9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C9F8u;
        // 0x22c9fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CA00u;
}
