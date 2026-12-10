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

// Function: sub_001CB460
// Address: 0x1cb460 - 0x1cb650
void sub_001CB460_0x1cb460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CB460_0x1cb460");
#endif

    switch (ctx->pc) {
        case 0x1cb498u: goto label_1cb498;
        case 0x1cb4b0u: goto label_1cb4b0;
        case 0x1cb4f0u: goto label_1cb4f0;
        case 0x1cb504u: goto label_1cb504;
        case 0x1cb514u: goto label_1cb514;
        case 0x1cb524u: goto label_1cb524;
        case 0x1cb52cu: goto label_1cb52c;
        case 0x1cb534u: goto label_1cb534;
        case 0x1cb540u: goto label_1cb540;
        case 0x1cb560u: goto label_1cb560;
        case 0x1cb584u: goto label_1cb584;
        case 0x1cb598u: goto label_1cb598;
        case 0x1cb5a8u: goto label_1cb5a8;
        case 0x1cb5f0u: goto label_1cb5f0;
        case 0x1cb60cu: goto label_1cb60c;
        case 0x1cb618u: goto label_1cb618;
        case 0x1cb624u: goto label_1cb624;
        default: break;
    }

    ctx->pc = 0x1cb460u;

    // 0x1cb460: 0x5080000e  beql        $a0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1CB460u;
    {
        const bool branch_taken_0x1cb460 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb460) {
            ctx->pc = 0x1CB464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB460u;
            // 0x1cb464: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB49Cu;
            goto label_1cb49c;
        }
    }
    ctx->pc = 0x1CB468u;
    // 0x1cb468: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x1cb468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1cb46c: 0x4a0000a  bltz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x1CB46Cu;
    {
        const bool branch_taken_0x1cb46c = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1CB470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB46Cu;
        // 0x1cb470: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb46c) {
            ctx->pc = 0x1CB498u;
            goto label_1cb498;
        }
    }
    ctx->pc = 0x1CB474u;
    // 0x1cb474: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1cb474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1cb478: 0xa2082b  sltu        $at, $a1, $v0
    ctx->pc = 0x1cb478u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1cb47c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CB47Cu;
    {
        const bool branch_taken_0x1cb47c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb47c) {
            ctx->pc = 0x1CB498u;
            goto label_1cb498;
        }
    }
    ctx->pc = 0x1CB484u;
    // 0x1cb484: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1cb484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1cb488: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1cb488u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1cb48c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cb48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cb490: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CB490u;
    {
        const bool branch_taken_0x1cb490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB490u;
        // 0x1cb494: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb490) {
            ctx->pc = 0x1CB49Cu;
            goto label_1cb49c;
        }
    }
    ctx->pc = 0x1CB498u;
label_1cb498:
    // 0x1cb498: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cb498u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cb49c:
    // 0x1cb49c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB4A4u;
    // 0x1cb4a4: 0x0  nop
    ctx->pc = 0x1cb4a4u;
    // NOP
    // 0x1cb4a8: 0x0  nop
    ctx->pc = 0x1cb4a8u;
    // NOP
    // 0x1cb4ac: 0x0  nop
    ctx->pc = 0x1cb4acu;
    // NOP
label_1cb4b0:
    // 0x1cb4b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1cb4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1cb4b4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1cb4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1cb4b8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1cb4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1cb4bc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1cb4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1cb4c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1cb4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1cb4c4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1cb4c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb4c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cb4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1cb4cc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1cb4ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb4d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cb4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cb4d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cb4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cb4d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cb4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cb4dc: 0x12800051  beqz        $s4, . + 4 + (0x51 << 2)
    ctx->pc = 0x1CB4DCu;
    {
        const bool branch_taken_0x1cb4dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB4DCu;
        // 0x1cb4e0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb4dc) {
            ctx->pc = 0x1CB624u;
            goto label_1cb624;
        }
    }
    ctx->pc = 0x1CB4E4u;
    // 0x1cb4e4: 0x8f849c44  lw          $a0, -0x63BC($gp)
    ctx->pc = 0x1cb4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941764)));
    // 0x1cb4e8: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1CB4E8u;
    {
        const bool branch_taken_0x1cb4e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb4e8) {
            ctx->pc = 0x1CB524u;
            goto label_1cb524;
        }
    }
    ctx->pc = 0x1CB4F0u;
label_1cb4f0:
    // 0x1cb4f0: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1cb4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1cb4f4: 0x14710003  bne         $v1, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB4F4u;
    {
        const bool branch_taken_0x1cb4f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x1cb4f4) {
            ctx->pc = 0x1CB504u;
            goto label_1cb504;
        }
    }
    ctx->pc = 0x1CB4FCu;
    // 0x1cb4fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CB4FCu;
    {
        const bool branch_taken_0x1cb4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb4fc) {
            ctx->pc = 0x1CB514u;
            goto label_1cb514;
        }
    }
    ctx->pc = 0x1CB504u;
label_1cb504:
    // 0x1cb504: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1cb504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1cb508: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CB508u;
    {
        const bool branch_taken_0x1cb508 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb508) {
            ctx->pc = 0x1CB4F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb4f0;
        }
    }
    ctx->pc = 0x1CB510u;
    // 0x1cb510: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cb510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cb514:
    // 0x1cb514: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CB514u;
    {
        const bool branch_taken_0x1cb514 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb514) {
            ctx->pc = 0x1CB52Cu;
            goto label_1cb52c;
        }
    }
    ctx->pc = 0x1CB51Cu;
    // 0x1cb51c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x1CB51Cu;
    {
        const bool branch_taken_0x1cb51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB51Cu;
        // 0x1cb520: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb51c) {
            ctx->pc = 0x1CB628u;
            goto label_1cb628;
        }
    }
    ctx->pc = 0x1CB524u;
label_1cb524:
    // 0x1cb524: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1CB524u;
    {
        const bool branch_taken_0x1cb524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB524u;
        // 0x1cb528: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb524) {
            ctx->pc = 0x1CB514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb514;
        }
    }
    ctx->pc = 0x1CB52Cu;
label_1cb52c:
    // 0x1cb52c: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1CB52Cu;
    SET_GPR_U32(ctx, 31, 0x1CB534u);
    ctx->pc = 0x1CB530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB52Cu;
    // 0x1cb530: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1CB52Cu, 0x1CB534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB534u;
label_1cb534:
    // 0x1cb534: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1cb534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb538: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1CB538u;
    SET_GPR_U32(ctx, 31, 0x1CB540u);
    ctx->pc = 0x1CB53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB538u;
    // 0x1cb53c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1CB538u, 0x1CB540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB540u;
label_1cb540:
    // 0x1cb540: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x1cb540u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x1cb544: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cb544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb548: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1cb548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1cb54c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1cb54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb550: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x1cb550u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x1cb554: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x1cb554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1cb558: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1CB558u;
    SET_GPR_U32(ctx, 31, 0x1CB560u);
    ctx->pc = 0x1CB55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB558u;
    // 0x1cb55c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1CB558u, 0x1CB560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB560u;
label_1cb560:
    // 0x1cb560: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1cb560u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x1cb564: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1cb564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1cb568: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cb568u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cb56c: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x1CB56Cu;
    {
        const bool branch_taken_0x1cb56c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB56Cu;
        // 0x1cb570: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb56c) {
            ctx->pc = 0x1CB5E8u;
            goto label_1cb5e8;
        }
    }
    ctx->pc = 0x1CB574u;
    // 0x1cb574: 0x11b23c  dsll32      $s6, $s1, 8
    ctx->pc = 0x1cb574u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 17) << (32 + 8));
    // 0x1cb578: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1cb578u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb57c: 0x16b23e  dsrl32      $s6, $s6, 8
    ctx->pc = 0x1cb57cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) >> (32 + 8));
    // 0x1cb580: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cb580u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cb584:
    // 0x1cb584: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1cb584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1cb588: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1cb588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1cb58c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1cb58cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cb590: 0xc051804  jal         func_146010
    ctx->pc = 0x1CB590u;
    SET_GPR_U32(ctx, 31, 0x1CB598u);
    ctx->pc = 0x1CB594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB590u;
    // 0x1cb594: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146010u, 0x1CB590u, 0x1CB598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB598u;
label_1cb598:
    // 0x1cb598: 0x2362025  or          $a0, $s1, $s6
    ctx->pc = 0x1cb598u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) | GPR_U64(ctx, 22));
    // 0x1cb59c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1cb59cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb5a0: 0xc072d94  jal         func_1CB650
    ctx->pc = 0x1CB5A0u;
    SET_GPR_U32(ctx, 31, 0x1CB5A8u);
    ctx->pc = 0x1CB5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB5A0u;
    // 0x1cb5a4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB650u, 0x1CB5A0u, 0x1CB5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB5A8u;
label_1cb5a8:
    // 0x1cb5a8: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x1cb5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1cb5ac: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x1cb5acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x1cb5b0: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x1cb5b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1cb5b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cb5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cb5b8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1cb5b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1cb5bc: 0xb21821  addu        $v1, $a1, $s2
    ctx->pc = 0x1cb5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x1cb5c0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1cb5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1cb5c4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x1cb5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1cb5c8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1cb5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1cb5cc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1cb5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cb5d0: 0xa0440028  sb          $a0, 0x28($v0)
    ctx->pc = 0x1cb5d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cb5d4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1cb5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1cb5d8: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1cb5d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cb5dc: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1CB5DCu;
    {
        const bool branch_taken_0x1cb5dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB5DCu;
        // 0x1cb5e0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb5dc) {
            ctx->pc = 0x1CB584u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb584;
        }
    }
    ctx->pc = 0x1CB5E4u;
    // 0x1cb5e4: 0x0  nop
    ctx->pc = 0x1cb5e4u;
    // NOP
label_1cb5e8:
    // 0x1cb5e8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1CB5E8u;
    SET_GPR_U32(ctx, 31, 0x1CB5F0u);
    ctx->pc = 0x1CB5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB5E8u;
    // 0x1cb5ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1CB5E8u, 0x1CB5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB5F0u;
label_1cb5f0:
    // 0x1cb5f0: 0x8f839c44  lw          $v1, -0x63BC($gp)
    ctx->pc = 0x1cb5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941764)));
    // 0x1cb5f4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB5F4u;
    {
        const bool branch_taken_0x1cb5f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb5f4) {
            ctx->pc = 0x1CB618u;
            goto label_1cb618;
        }
    }
    ctx->pc = 0x1CB5FCu;
    // 0x1cb5fc: 0x8f839c48  lw          $v1, -0x63B8($gp)
    ctx->pc = 0x1cb5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941768)));
    // 0x1cb600: 0xac700004  sw          $s0, 0x4($v1)
    ctx->pc = 0x1cb600u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 16));
    // 0x1cb604: 0x8f839c48  lw          $v1, -0x63B8($gp)
    ctx->pc = 0x1cb604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941768)));
    // 0x1cb608: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1cb608u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_1cb60c:
    // 0x1cb60c: 0xaf909c48  sw          $s0, -0x63B8($gp)
    ctx->pc = 0x1cb60cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941768), GPR_U32(ctx, 16));
    // 0x1cb610: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CB610u;
    {
        const bool branch_taken_0x1cb610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB610u;
        // 0x1cb614: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb610) {
            ctx->pc = 0x1CB624u;
            goto label_1cb624;
        }
    }
    ctx->pc = 0x1CB618u;
label_1cb618:
    // 0x1cb618: 0xaf909c44  sw          $s0, -0x63BC($gp)
    ctx->pc = 0x1cb618u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941764), GPR_U32(ctx, 16));
    // 0x1cb61c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1CB61Cu;
    {
        const bool branch_taken_0x1cb61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB61Cu;
        // 0x1cb620: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb61c) {
            ctx->pc = 0x1CB60Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb60c;
        }
    }
    ctx->pc = 0x1CB624u;
label_1cb624:
    // 0x1cb624: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1cb624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1cb628:
    // 0x1cb628: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1cb628u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cb62c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1cb62cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cb630: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1cb630u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cb634: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cb634u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cb638: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cb638u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb63c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cb63cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cb640: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cb640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cb644: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CB648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB644u;
        // 0x1cb648: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB64Cu;
    // 0x1cb64c: 0x0  nop
    ctx->pc = 0x1cb64cu;
    // NOP
    ctx->pc = 0x1cb650u;
}
