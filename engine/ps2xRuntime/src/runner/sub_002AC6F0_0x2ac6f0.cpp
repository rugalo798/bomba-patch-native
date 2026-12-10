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

// Function: sub_002AC6F0
// Address: 0x2ac6f0 - 0x2ac9f0
void sub_002AC6F0_0x2ac6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AC6F0_0x2ac6f0");
#endif

    switch (ctx->pc) {
        case 0x2ac72cu: goto label_2ac72c;
        case 0x2ac734u: goto label_2ac734;
        case 0x2ac73cu: goto label_2ac73c;
        case 0x2ac74cu: goto label_2ac74c;
        case 0x2ac780u: goto label_2ac780;
        case 0x2ac790u: goto label_2ac790;
        case 0x2ac798u: goto label_2ac798;
        case 0x2ac7a0u: goto label_2ac7a0;
        case 0x2ac7b4u: goto label_2ac7b4;
        case 0x2ac7c4u: goto label_2ac7c4;
        case 0x2ac7f4u: goto label_2ac7f4;
        case 0x2ac810u: goto label_2ac810;
        case 0x2ac830u: goto label_2ac830;
        case 0x2ac850u: goto label_2ac850;
        case 0x2ac864u: goto label_2ac864;
        case 0x2ac880u: goto label_2ac880;
        case 0x2ac8a0u: goto label_2ac8a0;
        case 0x2ac8bcu: goto label_2ac8bc;
        case 0x2ac8c4u: goto label_2ac8c4;
        case 0x2ac8ccu: goto label_2ac8cc;
        case 0x2ac8e4u: goto label_2ac8e4;
        case 0x2ac8ecu: goto label_2ac8ec;
        case 0x2ac904u: goto label_2ac904;
        case 0x2ac9d8u: goto label_2ac9d8;
        default: break;
    }

    ctx->pc = 0x2ac6f0u;

    // 0x2ac6f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ac6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ac6f4: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2ac6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2ac6f8: 0x8c475cf0  lw          $a3, 0x5CF0($v0)
    ctx->pc = 0x2ac6f8u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2ac6fc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2ac6fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2ac700: 0x41980  sll         $v1, $a0, 6
    ctx->pc = 0x2ac700u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2ac704: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ac704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ac708: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x2ac708u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ac70c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ac70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ac710: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2ac710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2ac714: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x2ac714u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2ac718: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ac718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ac71c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2ac71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2ac720: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ac720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ac724: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AC724u;
    {
        const bool branch_taken_0x2ac724 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC724u;
        // 0x2ac728: 0x84700008  lh          $s0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac724) {
            ctx->pc = 0x2AC734u;
            goto label_2ac734;
        }
    }
    ctx->pc = 0x2AC72Cu;
label_2ac72c:
    // 0x2ac72c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2AC72Cu;
    {
        const bool branch_taken_0x2ac72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC72Cu;
        // 0x2ac730: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac72c) {
            ctx->pc = 0x2AC74Cu;
            goto label_2ac74c;
        }
    }
    ctx->pc = 0x2AC734u;
label_2ac734:
    // 0x2ac734: 0xc0a1cd0  jal         func_287340
    ctx->pc = 0x2AC734u;
    SET_GPR_U32(ctx, 31, 0x2AC73Cu);
    ctx->pc = 0x287340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287340u, 0x2AC734u, 0x2AC73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC73Cu;
label_2ac73c:
    // 0x2ac73c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2ac73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2ac740: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2ac740u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2ac744: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2AC744u;
    {
        const bool branch_taken_0x2ac744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC744u;
        // 0x2ac748: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac744) {
            ctx->pc = 0x2AC72Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ac72c;
        }
    }
    ctx->pc = 0x2AC74Cu;
label_2ac74c:
    // 0x2ac74c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ac74cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ac750: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ac750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ac754: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC754u;
        // 0x2ac758: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC75Cu;
    // 0x2ac75c: 0x0  nop
    ctx->pc = 0x2ac75cu;
    // NOP
    // 0x2ac760: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ac760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ac764: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ac764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ac768: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ac768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ac76c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ac76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ac770: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2ac770u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac774: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ac774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ac778: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AC778u;
    SET_GPR_U32(ctx, 31, 0x2AC780u);
    ctx->pc = 0x2AC77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC778u;
    // 0x2ac77c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AC778u, 0x2AC780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC780u;
label_2ac780:
    // 0x2ac780: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ac780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ac784: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2ac784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2ac788: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AC788u;
    {
        const bool branch_taken_0x2ac788 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ac788) {
            ctx->pc = 0x2AC78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AC788u;
            // 0x2ac78c: 0x9391a010  lbu         $s1, -0x5FF0($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AC798u;
            goto label_2ac798;
        }
    }
    ctx->pc = 0x2AC790u;
label_2ac790:
    // 0x2ac790: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2AC790u;
    {
        const bool branch_taken_0x2ac790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC790u;
        // 0x2ac794: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac790) {
            ctx->pc = 0x2AC7C4u;
            goto label_2ac7c4;
        }
    }
    ctx->pc = 0x2AC798u;
label_2ac798:
    // 0x2ac798: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AC798u;
    SET_GPR_U32(ctx, 31, 0x2AC7A0u);
    ctx->pc = 0x2AC79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC798u;
    // 0x2ac79c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AC798u, 0x2AC7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC7A0u;
label_2ac7a0:
    // 0x2ac7a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ac7a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ac7a4: 0x1622fffa  bne         $s1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2AC7A4u;
    {
        const bool branch_taken_0x2ac7a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ac7a4) {
            ctx->pc = 0x2AC790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ac790;
        }
    }
    ctx->pc = 0x2AC7ACu;
    // 0x2ac7ac: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AC7ACu;
    SET_GPR_U32(ctx, 31, 0x2AC7B4u);
    ctx->pc = 0x2AC7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC7ACu;
    // 0x2ac7b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AC7ACu, 0x2AC7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC7B4u;
label_2ac7b4:
    // 0x2ac7b4: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x2ac7b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ac7b8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x2ac7b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x2ac7bc: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2AC7BCu;
    {
        const bool branch_taken_0x2ac7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC7BCu;
        // 0x2ac7c0: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac7bc) {
            ctx->pc = 0x2AC790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ac790;
        }
    }
    ctx->pc = 0x2AC7C4u;
label_2ac7c4:
    // 0x2ac7c4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ac7c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ac7c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ac7c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ac7cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ac7ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ac7d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ac7d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ac7d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC7D4u;
        // 0x2ac7d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC7DCu;
    // 0x2ac7dc: 0x0  nop
    ctx->pc = 0x2ac7dcu;
    // NOP
    // 0x2ac7e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ac7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ac7e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ac7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ac7e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ac7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ac7ec: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AC7ECu;
    SET_GPR_U32(ctx, 31, 0x2AC7F4u);
    ctx->pc = 0x2AC7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC7ECu;
    // 0x2ac7f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AC7ECu, 0x2AC7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC7F4u;
label_2ac7f4:
    // 0x2ac7f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ac7f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ac7f8: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x2ac7f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
    // 0x2ac7fc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ac7fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2ac800: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AC800u;
    {
        const bool branch_taken_0x2ac800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ac800) {
            ctx->pc = 0x2AC820u;
            goto label_2ac820;
        }
    }
    ctx->pc = 0x2AC808u;
    // 0x2ac808: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AC808u;
    SET_GPR_U32(ctx, 31, 0x2AC810u);
    ctx->pc = 0x2AC80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC808u;
    // 0x2ac80c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AC808u, 0x2AC810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC810u;
label_2ac810:
    // 0x2ac810: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ac810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ac814: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ac814u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ac818: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2ac818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ac81c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ac81cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2ac820:
    // 0x2ac820: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AC820u;
    {
        const bool branch_taken_0x2ac820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ac820) {
            ctx->pc = 0x2AC840u;
            goto label_2ac840;
        }
    }
    ctx->pc = 0x2AC828u;
    // 0x2ac828: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AC828u;
    SET_GPR_U32(ctx, 31, 0x2AC830u);
    ctx->pc = 0x2AC82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC828u;
    // 0x2ac82c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AC828u, 0x2AC830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC830u;
label_2ac830:
    // 0x2ac830: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2ac830u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2ac834: 0x30420070  andi        $v0, $v0, 0x70
    ctx->pc = 0x2ac834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)112);
    // 0x2ac838: 0x38420040  xori        $v0, $v0, 0x40
    ctx->pc = 0x2ac838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)64);
    // 0x2ac83c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ac83cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2ac840:
    // 0x2ac840: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ac840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ac844: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ac844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ac848: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC848u;
        // 0x2ac84c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC850u;
label_2ac850:
    // 0x2ac850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ac850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ac854: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ac854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ac858: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ac858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ac85c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AC85Cu;
    SET_GPR_U32(ctx, 31, 0x2AC864u);
    ctx->pc = 0x2AC860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC85Cu;
    // 0x2ac860: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AC85Cu, 0x2AC864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC864u;
label_2ac864:
    // 0x2ac864: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ac864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ac868: 0x3842000e  xori        $v0, $v0, 0xE
    ctx->pc = 0x2ac868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)14);
    // 0x2ac86c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ac86cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2ac870: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AC870u;
    {
        const bool branch_taken_0x2ac870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ac870) {
            ctx->pc = 0x2AC890u;
            goto label_2ac890;
        }
    }
    ctx->pc = 0x2AC878u;
    // 0x2ac878: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AC878u;
    SET_GPR_U32(ctx, 31, 0x2AC880u);
    ctx->pc = 0x2AC87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC878u;
    // 0x2ac87c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AC878u, 0x2AC880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC880u;
label_2ac880:
    // 0x2ac880: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ac880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ac884: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ac884u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ac888: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2ac888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ac88c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ac88cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2ac890:
    // 0x2ac890: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ac890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ac894: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ac894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ac898: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC898u;
        // 0x2ac89c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC8A0u;
label_2ac8a0:
    // 0x2ac8a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ac8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ac8a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ac8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ac8a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ac8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ac8ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ac8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ac8b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ac8b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac8b4: 0xc0ab27c  jal         func_2AC9F0
    ctx->pc = 0x2AC8B4u;
    SET_GPR_U32(ctx, 31, 0x2AC8BCu);
    ctx->pc = 0x2AC8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC8B4u;
    // 0x2ac8b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC9F0u, 0x2AC8B4u, 0x2AC8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC8BCu;
label_2ac8bc:
    // 0x2ac8bc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AC8BCu;
    {
        const bool branch_taken_0x2ac8bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ac8bc) {
            ctx->pc = 0x2AC8CCu;
            goto label_2ac8cc;
        }
    }
    ctx->pc = 0x2AC8C4u;
label_2ac8c4:
    // 0x2ac8c4: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x2AC8C4u;
    {
        const bool branch_taken_0x2ac8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC8C4u;
        // 0x2ac8c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac8c4) {
            ctx->pc = 0x2AC9D8u;
            goto label_2ac9d8;
        }
    }
    ctx->pc = 0x2AC8CCu;
label_2ac8cc:
    // 0x2ac8cc: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2ac8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2ac8d0: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2ac8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x2ac8d4: 0x8c465e58  lw          $a2, 0x5E58($v0)
    ctx->pc = 0x2ac8d4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0xC75E58u));
    // 0x2ac8d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ac8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac8dc: 0xc2f7480  jal         func_BDD200
    ctx->pc = 0x2AC8DCu;
    SET_GPR_U32(ctx, 31, 0x2AC8E4u);
    ctx->pc = 0x2AC8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC8DCu;
    // 0x2ac8e0: 0x24a55e40  addiu       $a1, $a1, 0x5E40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24128));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD200u, 0x2AC8DCu, 0x2AC8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC8E4u;
label_2ac8e4:
    // 0x2ac8e4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AC8E4u;
    SET_GPR_U32(ctx, 31, 0x2AC8ECu);
    ctx->pc = 0x2AC8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC8E4u;
    // 0x2ac8e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AC8E4u, 0x2AC8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC8ECu;
label_2ac8ec:
    // 0x2ac8ec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ac8ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ac8f0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2ac8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2ac8f4: 0x1462fff3  bne         $v1, $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2AC8F4u;
    {
        const bool branch_taken_0x2ac8f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ac8f4) {
            ctx->pc = 0x2AC8C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ac8c4;
        }
    }
    ctx->pc = 0x2AC8FCu;
    // 0x2ac8fc: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AC8FCu;
    SET_GPR_U32(ctx, 31, 0x2AC904u);
    ctx->pc = 0x2AC900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC8FCu;
    // 0x2ac900: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AC8FCu, 0x2AC904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC904u;
label_2ac904:
    // 0x2ac904: 0x94460002  lhu         $a2, 0x2($v0)
    ctx->pc = 0x2ac904u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2ac908: 0x24020138  addiu       $v0, $zero, 0x138
    ctx->pc = 0x2ac908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
    // 0x2ac90c: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x2ac90cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ac910: 0x2010  mfhi        $a0
    ctx->pc = 0x2ac910u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2ac914: 0x3c0242ad  lui         $v0, 0x42AD
    ctx->pc = 0x2ac914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17069 << 16));
    // 0x2ac918: 0x34432eeb  ori         $v1, $v0, 0x2EEB
    ctx->pc = 0x2ac918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12011);
    // 0x2ac91c: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x2ac91cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x2ac920: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2ac920u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ac924: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2ac924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2ac928: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2ac928u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ac92c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2ac92cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2ac930: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2ac930u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2ac934: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ac934u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ac938: 0x0  nop
    ctx->pc = 0x2ac938u;
    // NOP
    // 0x2ac93c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2ac93cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2ac940: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2ac940u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2ac944: 0x3c024610  lui         $v0, 0x4610
    ctx->pc = 0x2ac944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17936 << 16));
    // 0x2ac948: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2ac948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2ac94c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ac94cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ac950: 0x0  nop
    ctx->pc = 0x2ac950u;
    // NOP
    // 0x2ac954: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2ac954u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2ac958: 0x4501ffda  bc1t        . + 4 + (-0x26 << 2)
    ctx->pc = 0x2AC958u;
    {
        const bool branch_taken_0x2ac958 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2ac958) {
            ctx->pc = 0x2AC8C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ac8c4;
        }
    }
    ctx->pc = 0x2AC960u;
    // 0x2ac960: 0x3c02d20d  lui         $v0, 0xD20D
    ctx->pc = 0x2ac960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53773 << 16));
    // 0x2ac964: 0x344220d3  ori         $v0, $v0, 0x20D3
    ctx->pc = 0x2ac964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8403);
    // 0x2ac968: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x2ac968u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2ac96c: 0x62fc2  srl         $a1, $a2, 31
    ctx->pc = 0x2ac96cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x2ac970: 0x0  nop
    ctx->pc = 0x2ac970u;
    // NOP
    // 0x2ac974: 0x2010  mfhi        $a0
    ctx->pc = 0x2ac974u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2ac978: 0x3c0242a7  lui         $v0, 0x42A7
    ctx->pc = 0x2ac978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17063 << 16));
    // 0x2ac97c: 0x34430fec  ori         $v1, $v0, 0xFEC
    ctx->pc = 0x2ac97cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4076);
    // 0x2ac980: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2ac980u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ac984: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x2ac984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x2ac988: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2ac988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2ac98c: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x2ac98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2ac990: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x2ac990u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x2ac994: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2ac994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2ac998: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2ac998u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ac99c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ac99cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ac9a0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2ac9a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2ac9a4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2ac9a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2ac9a8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2ac9a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2ac9ac: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2ac9acu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2ac9b0: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x2ac9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x2ac9b4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2ac9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x2ac9b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ac9b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ac9bc: 0x0  nop
    ctx->pc = 0x2ac9bcu;
    // NOP
    // 0x2ac9c0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2ac9c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2ac9c4: 0x4501ffbf  bc1t        . + 4 + (-0x41 << 2)
    ctx->pc = 0x2AC9C4u;
    {
        const bool branch_taken_0x2ac9c4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2AC9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC9C4u;
        // 0x2ac9c8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac9c4) {
            ctx->pc = 0x2AC8C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ac8c4;
        }
    }
    ctx->pc = 0x2AC9CCu;
    // 0x2ac9cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2ac9ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac9d0: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x2AC9D0u;
    {
        const bool branch_taken_0x2ac9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ac9d0) {
            ctx->pc = 0x2AC8C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ac8c4;
        }
    }
    ctx->pc = 0x2AC9D8u;
label_2ac9d8:
    // 0x2ac9d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ac9d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ac9dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ac9dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ac9e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ac9e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ac9e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC9E4u;
        // 0x2ac9e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC9ECu;
    // 0x2ac9ec: 0x0  nop
    ctx->pc = 0x2ac9ecu;
    // NOP
    ctx->pc = 0x2ac9f0u;
}
