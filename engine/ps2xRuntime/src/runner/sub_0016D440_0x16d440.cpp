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

// Function: sub_0016D440
// Address: 0x16d440 - 0x16d5d8
void sub_0016D440_0x16d440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D440_0x16d440");
#endif

    switch (ctx->pc) {
        case 0x16d488u: goto label_16d488;
        case 0x16d490u: goto label_16d490;
        case 0x16d4b4u: goto label_16d4b4;
        case 0x16d520u: goto label_16d520;
        case 0x16d530u: goto label_16d530;
        default: break;
    }

    ctx->pc = 0x16d440u;

    // 0x16d440: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16d440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x16d444: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16d444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16d448: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16d448u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d44c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16d44cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16d450: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x16d450u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d454: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x16d454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x16d458: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x16d458u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d45c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x16d45cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x16d460: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x16d460u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d464: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x16d464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x16d468: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x16d468u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d46c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16d46cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16d470: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16d470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16d474: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x16D474u;
    {
        const bool branch_taken_0x16d474 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D474u;
        // 0x16d478: 0xffbf0038  sd          $ra, 0x38($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d474) {
            ctx->pc = 0x16D490u;
            goto label_16d490;
        }
    }
    ctx->pc = 0x16D47Cu;
    // 0x16d47c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16d47cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16d480: 0xc05b700  jal         func_16DC00
    ctx->pc = 0x16D480u;
    SET_GPR_U32(ctx, 31, 0x16D488u);
    ctx->pc = 0x16D484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D480u;
    // 0x16d484: 0x2484cff8  addiu       $a0, $a0, -0x3008 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DC00u, 0x16D480u, 0x16D488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D488u;
label_16d488:
    // 0x16d488: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x16D488u;
    {
        const bool branch_taken_0x16d488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D488u;
        // 0x16d48c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d488) {
            ctx->pc = 0x16D5B0u;
            goto label_16d5b0;
        }
    }
    ctx->pc = 0x16D490u;
label_16d490:
    // 0x16d490: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x16d490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x16d494: 0x28630010  slti        $v1, $v1, 0x10
    ctx->pc = 0x16d494u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x16d498: 0x10600045  beqz        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x16D498u;
    {
        const bool branch_taken_0x16d498 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D498u;
        // 0x16d49c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d498) {
            ctx->pc = 0x16D5B0u;
            goto label_16d5b0;
        }
    }
    ctx->pc = 0x16D4A0u;
    // 0x16d4a0: 0x56400007  bnel        $s2, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x16D4A0u;
    {
        const bool branch_taken_0x16d4a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d4a0) {
            ctx->pc = 0x16D4A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D4A0u;
            // 0x16d4a4: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D4C0u;
            goto label_16d4c0;
        }
    }
    ctx->pc = 0x16D4A8u;
    // 0x16d4a8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16d4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16d4ac: 0xc05b700  jal         func_16DC00
    ctx->pc = 0x16D4ACu;
    SET_GPR_U32(ctx, 31, 0x16D4B4u);
    ctx->pc = 0x16D4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D4ACu;
    // 0x16d4b0: 0x2484d028  addiu       $a0, $a0, -0x2FD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DC00u, 0x16D4ACu, 0x16D4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D4B4u;
label_16d4b4:
    // 0x16d4b4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x16D4B4u;
    {
        const bool branch_taken_0x16d4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D4B4u;
        // 0x16d4b8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d4b4) {
            ctx->pc = 0x16D5B0u;
            goto label_16d5b0;
        }
    }
    ctx->pc = 0x16D4BCu;
    // 0x16d4bc: 0x0  nop
    ctx->pc = 0x16d4bcu;
    // NOP
label_16d4c0:
    // 0x16d4c0: 0x3c087fff  lui         $t0, 0x7FFF
    ctx->pc = 0x16d4c0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32767 << 16));
    // 0x16d4c4: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x16d4c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x16d4c8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x16d4c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d4cc: 0x2466000f  addiu       $a2, $v1, 0xF
    ctx->pc = 0x16d4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x16d4d0: 0x2467001e  addiu       $a3, $v1, 0x1E
    ctx->pc = 0x16d4d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 30));
    // 0x16d4d4: 0x28c50000  slti        $a1, $a2, 0x0
    ctx->pc = 0x16d4d4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x16d4d8: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x16d4d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d4dc: 0xe5100b  movn        $v0, $a3, $a1
    ctx->pc = 0x16d4dcu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x16d4e0: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x16d4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x16d4e4: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x16d4e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x16d4e8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x16d4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x16d4ec: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x16d4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x16d4f0: 0x24700038  addiu       $s0, $v1, 0x38
    ctx->pc = 0x16d4f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
    // 0x16d4f4: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x16d4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x16d4f8: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x16d4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x16d4fc: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x16d4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x16d500: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16d500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d504: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x16d504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x16d508: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x16d508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x16d50c: 0x684026  xor         $t0, $v1, $t0
    ctx->pc = 0x16d50cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 8));
    // 0x16d510: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x16d510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16d514: 0x68980b  movn        $s3, $v1, $t0
    ctx->pc = 0x16d514u;
    if (GPR_U64(ctx, 8) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
    // 0x16d518: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x16D518u;
    SET_GPR_U32(ctx, 31, 0x16D520u);
    ctx->pc = 0x16D51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D518u;
    // 0x16d51c: 0xae130000  sw          $s3, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x16D518u, 0x16D520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D520u;
label_16d520:
    // 0x16d520: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x16d520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x16d524: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x16d524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d528: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x16D528u;
    {
        const bool branch_taken_0x16d528 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D528u;
        // 0x16d52c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d528) {
            ctx->pc = 0x16D550u;
            goto label_16d550;
        }
    }
    ctx->pc = 0x16D530u;
label_16d530:
    // 0x16d530: 0x2451021  addu        $v0, $s2, $a1
    ctx->pc = 0x16d530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x16d534: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x16d534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x16d538: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x16d538u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16d53c: 0xa6202b  sltu        $a0, $a1, $a2
    ctx->pc = 0x16d53cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x16d540: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x16d540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x16d544: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16d544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16d548: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x16D548u;
    {
        const bool branch_taken_0x16d548 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D548u;
        // 0x16d54c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d548) {
            ctx->pc = 0x16D530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d530;
        }
    }
    ctx->pc = 0x16D550u;
label_16d550:
    // 0x16d550: 0xae140010  sw          $s4, 0x10($s0)
    ctx->pc = 0x16d550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 20));
    // 0x16d554: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x16d554u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16d558: 0xae150014  sw          $s5, 0x14($s0)
    ctx->pc = 0x16d558u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 21));
    // 0x16d55c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x16d55cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x16d560: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x16d560u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x16d564: 0xae16000c  sw          $s6, 0xC($s0)
    ctx->pc = 0x16d564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 22));
    // 0x16d568: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x16d568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x16d56c: 0x8e260024  lw          $a2, 0x24($s1)
    ctx->pc = 0x16d56cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x16d570: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x16d570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16d574: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x16d574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x16d578: 0x28850000  slti        $a1, $a0, 0x0
    ctx->pc = 0x16d578u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x16d57c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x16d57cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d580: 0x65100b  movn        $v0, $v1, $a1
    ctx->pc = 0x16d580u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x16d584: 0x82270001  lb          $a3, 0x1($s1)
    ctx->pc = 0x16d584u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x16d588: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x16d588u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x16d58c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x16d58cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x16d590: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x16d590u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x16d594: 0xae260024  sw          $a2, 0x24($s1)
    ctx->pc = 0x16d594u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 6));
    // 0x16d598: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x16d598u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x16d59c: 0x14e80003  bne         $a3, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16D59Cu;
    {
        const bool branch_taken_0x16d59c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 8));
        ctx->pc = 0x16D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D59Cu;
        // 0x16d5a0: 0xae24001c  sw          $a0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d59c) {
            ctx->pc = 0x16D5ACu;
            goto label_16d5ac;
        }
    }
    ctx->pc = 0x16D5A4u;
    // 0x16d5a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x16d5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16d5a8: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x16d5a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
label_16d5ac:
    // 0x16d5ac: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x16d5acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_16d5b0:
    // 0x16d5b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16d5b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d5b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16d5b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16d5b8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16d5b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16d5bc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16d5bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16d5c0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16d5c0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16d5c4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x16d5c4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16d5c8: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x16d5c8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16d5cc: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x16d5ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16d5d0: 0x3e00008  jr          $ra
    ctx->pc = 0x16D5D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D5D0u;
        // 0x16d5d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D5D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D5D8u;
}
