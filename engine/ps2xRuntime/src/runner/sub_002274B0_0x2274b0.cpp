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

// Function: sub_002274B0
// Address: 0x2274b0 - 0x2275e0
void sub_002274B0_0x2274b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002274B0_0x2274b0");
#endif

    switch (ctx->pc) {
        case 0x227500u: goto label_227500;
        case 0x227508u: goto label_227508;
        case 0x227538u: goto label_227538;
        case 0x227540u: goto label_227540;
        case 0x227544u: goto label_227544;
        case 0x22754cu: goto label_22754c;
        case 0x22757cu: goto label_22757c;
        case 0x227584u: goto label_227584;
        case 0x22758cu: goto label_22758c;
        case 0x227594u: goto label_227594;
        default: break;
    }

    ctx->pc = 0x2274b0u;

    // 0x2274b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2274b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2274b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2274b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2274b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2274b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2274bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2274bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2274c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2274c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2274c4: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x2274c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x2274c8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2274c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2274cc: 0x5062003c  beql        $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x2274CCu;
    {
        const bool branch_taken_0x2274cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2274cc) {
            ctx->pc = 0x2274D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2274CCu;
            // 0x2274d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2275C0u;
            goto label_2275c0;
        }
    }
    ctx->pc = 0x2274D4u;
    // 0x2274d4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2274d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2274d8: 0x50620039  beql        $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x2274D8u;
    {
        const bool branch_taken_0x2274d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2274d8) {
            ctx->pc = 0x2274DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2274D8u;
            // 0x2274dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2275C0u;
            goto label_2275c0;
        }
    }
    ctx->pc = 0x2274E0u;
    // 0x2274e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2274e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2274e4: 0x50620016  beql        $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2274E4u;
    {
        const bool branch_taken_0x2274e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2274e4) {
            ctx->pc = 0x2274E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2274E4u;
            // 0x2274e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227540u;
            goto label_227540;
        }
    }
    ctx->pc = 0x2274ECu;
    // 0x2274ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2274ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2274f0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2274F0u;
    {
        const bool branch_taken_0x2274f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2274f0) {
            ctx->pc = 0x227500u;
            goto label_227500;
        }
    }
    ctx->pc = 0x2274F8u;
    // 0x2274f8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2274F8u;
    {
        const bool branch_taken_0x2274f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2274FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2274F8u;
        // 0x2274fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2274f8) {
            ctx->pc = 0x22757Cu;
            goto label_22757c;
        }
    }
    ctx->pc = 0x227500u;
label_227500:
    // 0x227500: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x227500u;
    SET_GPR_U32(ctx, 31, 0x227508u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x227500u, 0x227508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227508u;
label_227508:
    // 0x227508: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x227508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22750c: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x22750cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x227510: 0x2c410010  sltiu       $at, $v0, 0x10
    ctx->pc = 0x227510u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x227514: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x227514u;
    {
        const bool branch_taken_0x227514 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x227514) {
            ctx->pc = 0x227584u;
            goto label_227584;
        }
    }
    ctx->pc = 0x22751Cu;
    // 0x22751c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x22751cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x227520: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x227520u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x227524: 0x246394a0  addiu       $v1, $v1, -0x6B60
    ctx->pc = 0x227524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939808));
    // 0x227528: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x227528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22752c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x22752cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x227530: 0x400008  jr          $v0
    ctx->pc = 0x227530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x227538u: goto label_227538;
            case 0x227584u: goto label_227584;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227530u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x227538u;
label_227538:
    // 0x227538: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x227538u;
    {
        const bool branch_taken_0x227538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22753Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227538u;
        // 0x22753c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227538) {
            ctx->pc = 0x2275C0u;
            goto label_2275c0;
        }
    }
    ctx->pc = 0x227540u;
label_227540:
    // 0x227540: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x227540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_227544:
    // 0x227544: 0xc087624  jal         func_21D890
    ctx->pc = 0x227544u;
    SET_GPR_U32(ctx, 31, 0x22754Cu);
    ctx->pc = 0x227548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227544u;
    // 0x227548: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D890u, 0x227544u, 0x22754Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22754Cu;
label_22754c:
    // 0x22754c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22754cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227550: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x227550u;
    {
        const bool branch_taken_0x227550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x227550) {
            ctx->pc = 0x227560u;
            goto label_227560;
        }
    }
    ctx->pc = 0x227558u;
    // 0x227558: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x227558u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22755c: 0x0  nop
    ctx->pc = 0x22755cu;
    // NOP
label_227560:
    // 0x227560: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x227560u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x227564: 0x2a220048  slti        $v0, $s1, 0x48
    ctx->pc = 0x227564u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)72) ? 1 : 0);
    // 0x227568: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x227568u;
    {
        const bool branch_taken_0x227568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x227568) {
            ctx->pc = 0x227544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227544;
        }
    }
    ctx->pc = 0x227570u;
    // 0x227570: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x227570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x227574: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x227574u;
    {
        const bool branch_taken_0x227574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227574u;
        // 0x227578: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x227574) {
            ctx->pc = 0x2275C0u;
            goto label_2275c0;
        }
    }
    ctx->pc = 0x22757Cu;
label_22757c:
    // 0x22757c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x22757Cu;
    {
        const bool branch_taken_0x22757c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22757Cu;
        // 0x227580: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22757c) {
            ctx->pc = 0x2275C4u;
            goto label_2275c4;
        }
    }
    ctx->pc = 0x227584u;
label_227584:
    // 0x227584: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x227584u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227588: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x227588u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22758c:
    // 0x22758c: 0xc087624  jal         func_21D890
    ctx->pc = 0x22758Cu;
    SET_GPR_U32(ctx, 31, 0x227594u);
    ctx->pc = 0x227590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22758Cu;
    // 0x227590: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D890u, 0x22758Cu, 0x227594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227594u;
label_227594:
    // 0x227594: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x227594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227598: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x227598u;
    {
        const bool branch_taken_0x227598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x227598) {
            ctx->pc = 0x2275A8u;
            goto label_2275a8;
        }
    }
    ctx->pc = 0x2275A0u;
    // 0x2275a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2275a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2275a4: 0x0  nop
    ctx->pc = 0x2275a4u;
    // NOP
label_2275a8:
    // 0x2275a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2275a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2275ac: 0x2a220048  slti        $v0, $s1, 0x48
    ctx->pc = 0x2275acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)72) ? 1 : 0);
    // 0x2275b0: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2275B0u;
    {
        const bool branch_taken_0x2275b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2275b0) {
            ctx->pc = 0x22758Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22758c;
        }
    }
    ctx->pc = 0x2275B8u;
    // 0x2275b8: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x2275b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x2275bc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2275bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2275c0:
    // 0x2275c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2275c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2275c4:
    // 0x2275c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2275c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2275c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2275c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2275cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2275CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2275D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2275CCu;
        // 0x2275d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2275CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2275D4u;
    // 0x2275d4: 0x0  nop
    ctx->pc = 0x2275d4u;
    // NOP
    // 0x2275d8: 0x0  nop
    ctx->pc = 0x2275d8u;
    // NOP
    // 0x2275dc: 0x0  nop
    ctx->pc = 0x2275dcu;
    // NOP
    ctx->pc = 0x2275e0u;
}
