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

// Function: sub_0023E510
// Address: 0x23e510 - 0x23e620
void sub_0023E510_0x23e510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E510_0x23e510");
#endif

    switch (ctx->pc) {
        case 0x23e528u: goto label_23e528;
        case 0x23e530u: goto label_23e530;
        case 0x23e56cu: goto label_23e56c;
        case 0x23e574u: goto label_23e574;
        case 0x23e57cu: goto label_23e57c;
        case 0x23e584u: goto label_23e584;
        case 0x23e5a8u: goto label_23e5a8;
        case 0x23e5b0u: goto label_23e5b0;
        case 0x23e5f4u: goto label_23e5f4;
        case 0x23e600u: goto label_23e600;
        case 0x23e608u: goto label_23e608;
        default: break;
    }

    ctx->pc = 0x23e510u;

    // 0x23e510: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23e510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23e514: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23e514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23e518: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23e518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23e51c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23e51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23e520: 0xc090ff0  jal         func_243FC0
    ctx->pc = 0x23E520u;
    SET_GPR_U32(ctx, 31, 0x23E528u);
    ctx->pc = 0x23E524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E520u;
    // 0x23e524: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243FC0u, 0x23E520u, 0x23E528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E528u;
label_23e528:
    // 0x23e528: 0xc06d568  jal         func_1B55A0
    ctx->pc = 0x23E528u;
    SET_GPR_U32(ctx, 31, 0x23E530u);
    ctx->pc = 0x23E52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E528u;
    // 0x23e52c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B55A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B55A0u, 0x23E528u, 0x23E530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E530u;
label_23e530:
    // 0x23e530: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x23E530u;
    {
        const bool branch_taken_0x23e530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e530) {
            ctx->pc = 0x23E588u;
            goto label_23e588;
        }
    }
    ctx->pc = 0x23E538u;
    // 0x23e538: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x23e538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x23e53c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x23e53cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x23e540: 0x2442dfc0  addiu       $v0, $v0, -0x2040
    ctx->pc = 0x23e540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959040));
    // 0x23e544: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x23e544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23e548: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23e548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23e54c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23e54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23e550: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23E550u;
    {
        const bool branch_taken_0x23e550 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e550) {
            ctx->pc = 0x23E554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E550u;
            // 0x23e554: 0x3c028400  lui         $v0, 0x8400 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E57Cu;
            goto label_23e57c;
        }
    }
    ctx->pc = 0x23E558u;
    // 0x23e558: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23e558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e55c: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23E55Cu;
    {
        const bool branch_taken_0x23e55c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e55c) {
            ctx->pc = 0x23E560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E55Cu;
            // 0x23e560: 0x3c028402  lui         $v0, 0x8402 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E56Cu;
            goto label_23e56c;
        }
    }
    ctx->pc = 0x23E564u;
    // 0x23e564: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23E564u;
    {
        const bool branch_taken_0x23e564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e564) {
            ctx->pc = 0x23E588u;
            goto label_23e588;
        }
    }
    ctx->pc = 0x23E56Cu;
label_23e56c:
    // 0x23e56c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23E56Cu;
    SET_GPR_U32(ctx, 31, 0x23E574u);
    ctx->pc = 0x23E570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E56Cu;
    // 0x23e570: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23E56Cu, 0x23E574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E574u;
label_23e574:
    // 0x23e574: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23E574u;
    {
        const bool branch_taken_0x23e574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E574u;
        // 0x23e578: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e574) {
            ctx->pc = 0x23E588u;
            goto label_23e588;
        }
    }
    ctx->pc = 0x23E57Cu;
label_23e57c:
    // 0x23e57c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23E57Cu;
    SET_GPR_U32(ctx, 31, 0x23E584u);
    ctx->pc = 0x23E580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E57Cu;
    // 0x23e580: 0x34448401  ori         $a0, $v0, 0x8401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23E57Cu, 0x23E584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E584u;
label_23e584:
    // 0x23e584: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x23e584u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23e588:
    // 0x23e588: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x23e588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x23e58c: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x23e58cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x23e590: 0x2442df80  addiu       $v0, $v0, -0x2080
    ctx->pc = 0x23e590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958976));
    // 0x23e594: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x23e594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23e598: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23e598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23e59c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x23e59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x23e5a0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23E5A0u;
    {
        const bool branch_taken_0x23e5a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e5a0) {
            ctx->pc = 0x23E5B0u;
            goto label_23e5b0;
        }
    }
    ctx->pc = 0x23E5A8u;
label_23e5a8:
    // 0x23e5a8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x23E5A8u;
    {
        const bool branch_taken_0x23e5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E5A8u;
        // 0x23e5ac: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e5a8) {
            ctx->pc = 0x23E608u;
            goto label_23e608;
        }
    }
    ctx->pc = 0x23E5B0u;
label_23e5b0:
    // 0x23e5b0: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23e5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23e5b4: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x23e5b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23e5b8: 0x2442c530  addiu       $v0, $v0, -0x3AD0
    ctx->pc = 0x23e5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952240));
    // 0x23e5bc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x23e5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23e5c0: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x23e5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23e5c4: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x23e5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x23e5c8: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x23e5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x23e5cc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x23e5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x23e5d0: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23e5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23e5d4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x23e5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23e5d8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23e5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23e5dc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x23e5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x23e5e0: 0x2442c910  addiu       $v0, $v0, -0x36F0
    ctx->pc = 0x23e5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953232));
    // 0x23e5e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23e5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23e5e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23e5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23e5ec: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23E5ECu;
    SET_GPR_U32(ctx, 31, 0x23E5F4u);
    ctx->pc = 0x23E5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E5ECu;
    // 0x23e5f0: 0xa0460000  sb          $a2, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23E5ECu, 0x23E5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E5F4u;
label_23e5f4:
    // 0x23e5f4: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x23e5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x23e5f8: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23E5F8u;
    SET_GPR_U32(ctx, 31, 0x23E600u);
    ctx->pc = 0x23E5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E5F8u;
    // 0x23e5fc: 0x3444f802  ori         $a0, $v0, 0xF802 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23E5F8u, 0x23E600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E600u;
label_23e600:
    // 0x23e600: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x23E600u;
    {
        const bool branch_taken_0x23e600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e600) {
            ctx->pc = 0x23E5A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e5a8;
        }
    }
    ctx->pc = 0x23E608u;
label_23e608:
    // 0x23e608: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23e608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e60c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23e60cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e610: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23e610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e614: 0x3e00008  jr          $ra
    ctx->pc = 0x23E614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E614u;
        // 0x23e618: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E61Cu;
    // 0x23e61c: 0x0  nop
    ctx->pc = 0x23e61cu;
    // NOP
    ctx->pc = 0x23e620u;
}
