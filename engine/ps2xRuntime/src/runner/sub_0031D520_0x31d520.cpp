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

// Function: sub_0031D520
// Address: 0x31d520 - 0x31d7d0
void sub_0031D520_0x31d520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031D520_0x31d520");
#endif

    switch (ctx->pc) {
        case 0x31d598u: goto label_31d598;
        case 0x31d5acu: goto label_31d5ac;
        case 0x31d5d4u: goto label_31d5d4;
        case 0x31d630u: goto label_31d630;
        case 0x31d638u: goto label_31d638;
        case 0x31d640u: goto label_31d640;
        case 0x31d648u: goto label_31d648;
        case 0x31d658u: goto label_31d658;
        case 0x31d67cu: goto label_31d67c;
        case 0x31d690u: goto label_31d690;
        case 0x31d6a0u: goto label_31d6a0;
        case 0x31d6b0u: goto label_31d6b0;
        case 0x31d6c0u: goto label_31d6c0;
        case 0x31d6d0u: goto label_31d6d0;
        case 0x31d6e0u: goto label_31d6e0;
        case 0x31d6f0u: goto label_31d6f0;
        case 0x31d700u: goto label_31d700;
        case 0x31d710u: goto label_31d710;
        case 0x31d720u: goto label_31d720;
        case 0x31d730u: goto label_31d730;
        case 0x31d760u: goto label_31d760;
        case 0x31d770u: goto label_31d770;
        case 0x31d784u: goto label_31d784;
        case 0x31d7a8u: goto label_31d7a8;
        default: break;
    }

    ctx->pc = 0x31d520u;

    // 0x31d520: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x31d520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x31d524: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31d524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31d528: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x31d528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x31d52c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31d52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31d530: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31d530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31d534: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x31d534u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d538: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31d538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31d53c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31d53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31d540: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x31d540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x31d544: 0x1082003e  beq         $a0, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x31D544u;
    {
        const bool branch_taken_0x31d544 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x31D548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D544u;
        // 0x31d548: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d544) {
            ctx->pc = 0x31D640u;
            goto label_31d640;
        }
    }
    ctx->pc = 0x31D54Cu;
    // 0x31d54c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x31d54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31d550: 0x1082003b  beq         $a0, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x31D550u;
    {
        const bool branch_taken_0x31d550 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x31d550) {
            ctx->pc = 0x31D640u;
            goto label_31d640;
        }
    }
    ctx->pc = 0x31D558u;
    // 0x31d558: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x31d558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31d55c: 0x10820038  beq         $a0, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x31D55Cu;
    {
        const bool branch_taken_0x31d55c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x31d55c) {
            ctx->pc = 0x31D640u;
            goto label_31d640;
        }
    }
    ctx->pc = 0x31D564u;
    // 0x31d564: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x31d564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x31d568: 0x10820035  beq         $a0, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x31D568u;
    {
        const bool branch_taken_0x31d568 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x31d568) {
            ctx->pc = 0x31D640u;
            goto label_31d640;
        }
    }
    ctx->pc = 0x31D570u;
    // 0x31d570: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x31d570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x31d574: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x31d574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x31d578: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x31D578u;
    {
        const bool branch_taken_0x31d578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x31d578) {
            ctx->pc = 0x31D5ACu;
            goto label_31d5ac;
        }
    }
    ctx->pc = 0x31D580u;
    // 0x31d580: 0x2482fff5  addiu       $v0, $a0, -0xB
    ctx->pc = 0x31d580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967285));
    // 0x31d584: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x31d584u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x31d588: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x31D588u;
    {
        const bool branch_taken_0x31d588 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d588) {
            ctx->pc = 0x31D5ACu;
            goto label_31d5ac;
        }
    }
    ctx->pc = 0x31D590u;
    // 0x31d590: 0xc0bd730  jal         func_2F5CC0
    ctx->pc = 0x31D590u;
    SET_GPR_U32(ctx, 31, 0x31D598u);
    ctx->pc = 0x2F5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5CC0u, 0x31D590u, 0x31D598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D598u;
label_31d598:
    // 0x31d598: 0x56420002  bnel        $s2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31D598u;
    {
        const bool branch_taken_0x31d598 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x31d598) {
            ctx->pc = 0x31D59Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D598u;
            // 0x31d59c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D5A4u;
            goto label_31d5a4;
        }
    }
    ctx->pc = 0x31D5A0u;
    // 0x31d5a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31d5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31d5a4:
    // 0x31d5a4: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x31D5A4u;
    {
        const bool branch_taken_0x31d5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D5A4u;
        // 0x31d5a8: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d5a4) {
            ctx->pc = 0x31D7B0u;
            goto label_31d7b0;
        }
    }
    ctx->pc = 0x31D5ACu;
label_31d5ac:
    // 0x31d5ac: 0x3a430001  xori        $v1, $s2, 0x1
    ctx->pc = 0x31d5acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x31d5b0: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x31d5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x31d5b4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x31d5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x31d5b8: 0xc28021  addu        $s0, $a2, $v0
    ctx->pc = 0x31d5b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x31d5bc: 0xc38821  addu        $s1, $a2, $v1
    ctx->pc = 0x31d5bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x31d5c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31d5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d5c4: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x31d5c4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31d5c8: 0x86270000  lh          $a3, 0x0($s1)
    ctx->pc = 0x31d5c8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x31d5cc: 0xc0a1aa0  jal         func_286A80
    ctx->pc = 0x31D5CCu;
    SET_GPR_U32(ctx, 31, 0x31D5D4u);
    ctx->pc = 0x31D5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D5CCu;
    // 0x31d5d0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286A80u, 0x31D5CCu, 0x31D5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D5D4u;
label_31d5d4:
    // 0x31d5d4: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x31D5D4u;
    {
        const bool branch_taken_0x31d5d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d5d4) {
            ctx->pc = 0x31D5D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D5D4u;
            // 0x31d5d8: 0x86060000  lh          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D648u;
            goto label_31d648;
        }
    }
    ctx->pc = 0x31D5DCu;
    // 0x31d5dc: 0x8e630028  lw          $v1, 0x28($s3)
    ctx->pc = 0x31d5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x31d5e0: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x31d5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x31d5e4: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x31D5E4u;
    {
        const bool branch_taken_0x31d5e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31d5e4) {
            ctx->pc = 0x31D630u;
            goto label_31d630;
        }
    }
    ctx->pc = 0x31D5ECu;
    // 0x31d5ec: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x31d5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x31d5f0: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x31D5F0u;
    {
        const bool branch_taken_0x31d5f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31d5f0) {
            ctx->pc = 0x31D630u;
            goto label_31d630;
        }
    }
    ctx->pc = 0x31D5F8u;
    // 0x31d5f8: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x31d5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x31d5fc: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x31D5FCu;
    {
        const bool branch_taken_0x31d5fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31d5fc) {
            ctx->pc = 0x31D630u;
            goto label_31d630;
        }
    }
    ctx->pc = 0x31D604u;
    // 0x31d604: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x31d604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x31d608: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x31D608u;
    {
        const bool branch_taken_0x31d608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31d608) {
            ctx->pc = 0x31D630u;
            goto label_31d630;
        }
    }
    ctx->pc = 0x31D610u;
    // 0x31d610: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x31d610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x31d614: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x31D614u;
    {
        const bool branch_taken_0x31d614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31d614) {
            ctx->pc = 0x31D630u;
            goto label_31d630;
        }
    }
    ctx->pc = 0x31D61Cu;
    // 0x31d61c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x31d61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x31d620: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31D620u;
    {
        const bool branch_taken_0x31d620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31d620) {
            ctx->pc = 0x31D630u;
            goto label_31d630;
        }
    }
    ctx->pc = 0x31D628u;
    // 0x31d628: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x31D628u;
    {
        const bool branch_taken_0x31d628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D628u;
        // 0x31d62c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d628) {
            ctx->pc = 0x31D638u;
            goto label_31d638;
        }
    }
    ctx->pc = 0x31D630u;
label_31d630:
    // 0x31d630: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x31D630u;
    {
        const bool branch_taken_0x31d630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D630u;
        // 0x31d634: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d630) {
            ctx->pc = 0x31D7ACu;
            goto label_31d7ac;
        }
    }
    ctx->pc = 0x31D638u;
label_31d638:
    // 0x31d638: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x31D638u;
    {
        const bool branch_taken_0x31d638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d638) {
            ctx->pc = 0x31D7ACu;
            goto label_31d7ac;
        }
    }
    ctx->pc = 0x31D640u;
label_31d640:
    // 0x31d640: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x31D640u;
    {
        const bool branch_taken_0x31d640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D640u;
        // 0x31d644: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d640) {
            ctx->pc = 0x31D7ACu;
            goto label_31d7ac;
        }
    }
    ctx->pc = 0x31D648u;
label_31d648:
    // 0x31d648: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31d648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d64c: 0x86270000  lh          $a3, 0x0($s1)
    ctx->pc = 0x31d64cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x31d650: 0xc0a1aa0  jal         func_286A80
    ctx->pc = 0x31D650u;
    SET_GPR_U32(ctx, 31, 0x31D658u);
    ctx->pc = 0x31D654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D650u;
    // 0x31d654: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286A80u, 0x31D650u, 0x31D658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D658u;
label_31d658:
    // 0x31d658: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x31D658u;
    {
        const bool branch_taken_0x31d658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d658) {
            ctx->pc = 0x31D67Cu;
            goto label_31d67c;
        }
    }
    ctx->pc = 0x31D660u;
    // 0x31d660: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x31d660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x31d664: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x31d664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x31d668: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x31d668u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x31d66c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x31D66Cu;
    {
        const bool branch_taken_0x31d66c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x31d66c) {
            ctx->pc = 0x31D67Cu;
            goto label_31d67c;
        }
    }
    ctx->pc = 0x31D674u;
    // 0x31d674: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x31D674u;
    {
        const bool branch_taken_0x31d674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D674u;
        // 0x31d678: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d674) {
            ctx->pc = 0x31D7ACu;
            goto label_31d7ac;
        }
    }
    ctx->pc = 0x31D67Cu;
label_31d67c:
    // 0x31d67c: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x31d67cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31d680: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31d680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d684: 0x86270000  lh          $a3, 0x0($s1)
    ctx->pc = 0x31d684u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x31d688: 0xc0a1aa0  jal         func_286A80
    ctx->pc = 0x31D688u;
    SET_GPR_U32(ctx, 31, 0x31D690u);
    ctx->pc = 0x31D68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D688u;
    // 0x31d68c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286A80u, 0x31D688u, 0x31D690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D690u;
label_31d690:
    // 0x31d690: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31D690u;
    {
        const bool branch_taken_0x31d690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d690) {
            ctx->pc = 0x31D694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D690u;
            // 0x31d694: 0x86060000  lh          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D6A0u;
            goto label_31d6a0;
        }
    }
    ctx->pc = 0x31D698u;
    // 0x31d698: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x31D698u;
    {
        const bool branch_taken_0x31d698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D698u;
        // 0x31d69c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d698) {
            ctx->pc = 0x31D7ACu;
            goto label_31d7ac;
        }
    }
    ctx->pc = 0x31D6A0u;
label_31d6a0:
    // 0x31d6a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31d6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d6a4: 0x86270000  lh          $a3, 0x0($s1)
    ctx->pc = 0x31d6a4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x31d6a8: 0xc0a1aa0  jal         func_286A80
    ctx->pc = 0x31D6A8u;
    SET_GPR_U32(ctx, 31, 0x31D6B0u);
    ctx->pc = 0x31D6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D6A8u;
    // 0x31d6ac: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286A80u, 0x31D6A8u, 0x31D6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D6B0u;
label_31d6b0:
    // 0x31d6b0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31D6B0u;
    {
        const bool branch_taken_0x31d6b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d6b0) {
            ctx->pc = 0x31D6B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D6B0u;
            // 0x31d6b4: 0x86060000  lh          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D6C0u;
            goto label_31d6c0;
        }
    }
    ctx->pc = 0x31D6B8u;
    // 0x31d6b8: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x31D6B8u;
    {
        const bool branch_taken_0x31d6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D6B8u;
        // 0x31d6bc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d6b8) {
            ctx->pc = 0x31D7ACu;
            goto label_31d7ac;
        }
    }
    ctx->pc = 0x31D6C0u;
label_31d6c0:
    // 0x31d6c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31d6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d6c4: 0x86270000  lh          $a3, 0x0($s1)
    ctx->pc = 0x31d6c4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x31d6c8: 0xc0a1aa0  jal         func_286A80
    ctx->pc = 0x31D6C8u;
    SET_GPR_U32(ctx, 31, 0x31D6D0u);
    ctx->pc = 0x31D6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D6C8u;
    // 0x31d6cc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286A80u, 0x31D6C8u, 0x31D6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D6D0u;
label_31d6d0:
    // 0x31d6d0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31D6D0u;
    {
        const bool branch_taken_0x31d6d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d6d0) {
            ctx->pc = 0x31D6D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D6D0u;
            // 0x31d6d4: 0x86060000  lh          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D6E0u;
            goto label_31d6e0;
        }
    }
    ctx->pc = 0x31D6D8u;
    // 0x31d6d8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x31D6D8u;
    {
        const bool branch_taken_0x31d6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D6D8u;
        // 0x31d6dc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d6d8) {
            ctx->pc = 0x31D7ACu;
            goto label_31d7ac;
        }
    }
    ctx->pc = 0x31D6E0u;
label_31d6e0:
    // 0x31d6e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31d6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d6e4: 0x86270000  lh          $a3, 0x0($s1)
    ctx->pc = 0x31d6e4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x31d6e8: 0xc0a1994  jal         func_286650
    ctx->pc = 0x31D6E8u;
    SET_GPR_U32(ctx, 31, 0x31D6F0u);
    ctx->pc = 0x31D6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D6E8u;
    // 0x31d6ec: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286650u, 0x31D6E8u, 0x31D6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D6F0u;
label_31d6f0:
    // 0x31d6f0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31D6F0u;
    {
        const bool branch_taken_0x31d6f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d6f0) {
            ctx->pc = 0x31D6F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D6F0u;
            // 0x31d6f4: 0x86060000  lh          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D700u;
            goto label_31d700;
        }
    }
    ctx->pc = 0x31D6F8u;
    // 0x31d6f8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x31D6F8u;
    {
        const bool branch_taken_0x31d6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D6F8u;
        // 0x31d6fc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d6f8) {
            ctx->pc = 0x31D7ACu;
            goto label_31d7ac;
        }
    }
    ctx->pc = 0x31D700u;
label_31d700:
    // 0x31d700: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31d700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d704: 0x86270000  lh          $a3, 0x0($s1)
    ctx->pc = 0x31d704u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x31d708: 0xc0a1994  jal         func_286650
    ctx->pc = 0x31D708u;
    SET_GPR_U32(ctx, 31, 0x31D710u);
    ctx->pc = 0x31D70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D708u;
    // 0x31d70c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286650u, 0x31D708u, 0x31D710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D710u;
label_31d710:
    // 0x31d710: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31D710u;
    {
        const bool branch_taken_0x31d710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d710) {
            ctx->pc = 0x31D714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D710u;
            // 0x31d714: 0x86060000  lh          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D720u;
            goto label_31d720;
        }
    }
    ctx->pc = 0x31D718u;
    // 0x31d718: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x31D718u;
    {
        const bool branch_taken_0x31d718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D718u;
        // 0x31d71c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d718) {
            ctx->pc = 0x31D7ACu;
            goto label_31d7ac;
        }
    }
    ctx->pc = 0x31D720u;
label_31d720:
    // 0x31d720: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31d720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d724: 0x86270000  lh          $a3, 0x0($s1)
    ctx->pc = 0x31d724u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x31d728: 0xc0a1994  jal         func_286650
    ctx->pc = 0x31D728u;
    SET_GPR_U32(ctx, 31, 0x31D730u);
    ctx->pc = 0x31D72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D728u;
    // 0x31d72c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286650u, 0x31D728u, 0x31D730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D730u;
label_31d730:
    // 0x31d730: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x31D730u;
    {
        const bool branch_taken_0x31d730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d730) {
            ctx->pc = 0x31D770u;
            goto label_31d770;
        }
    }
    ctx->pc = 0x31D738u;
    // 0x31d738: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x31d738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x31d73c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x31d73cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x31d740: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x31d740u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x31d744: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x31D744u;
    {
        const bool branch_taken_0x31d744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x31d744) {
            ctx->pc = 0x31D770u;
            goto label_31d770;
        }
    }
    ctx->pc = 0x31D74Cu;
    // 0x31d74c: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x31d74cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31d750: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31d750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d754: 0x86270000  lh          $a3, 0x0($s1)
    ctx->pc = 0x31d754u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x31d758: 0xc0a1994  jal         func_286650
    ctx->pc = 0x31D758u;
    SET_GPR_U32(ctx, 31, 0x31D760u);
    ctx->pc = 0x31D75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D758u;
    // 0x31d75c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286650u, 0x31D758u, 0x31D760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D760u;
label_31d760:
    // 0x31d760: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31D760u;
    {
        const bool branch_taken_0x31d760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d760) {
            ctx->pc = 0x31D770u;
            goto label_31d770;
        }
    }
    ctx->pc = 0x31D768u;
    // 0x31d768: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x31D768u;
    {
        const bool branch_taken_0x31d768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D768u;
        // 0x31d76c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d768) {
            ctx->pc = 0x31D7ACu;
            goto label_31d7ac;
        }
    }
    ctx->pc = 0x31D770u;
label_31d770:
    // 0x31d770: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x31d770u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31d774: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31d774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d778: 0x86270000  lh          $a3, 0x0($s1)
    ctx->pc = 0x31d778u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x31d77c: 0xc0a1994  jal         func_286650
    ctx->pc = 0x31D77Cu;
    SET_GPR_U32(ctx, 31, 0x31D784u);
    ctx->pc = 0x31D780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D77Cu;
    // 0x31d780: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286650u, 0x31D77Cu, 0x31D784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D784u;
label_31d784:
    // 0x31d784: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x31D784u;
    {
        const bool branch_taken_0x31d784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d784) {
            ctx->pc = 0x31D7A8u;
            goto label_31d7a8;
        }
    }
    ctx->pc = 0x31D78Cu;
    // 0x31d78c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x31d78cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x31d790: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x31d790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x31d794: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x31d794u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x31d798: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x31D798u;
    {
        const bool branch_taken_0x31d798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x31d798) {
            ctx->pc = 0x31D7A8u;
            goto label_31d7a8;
        }
    }
    ctx->pc = 0x31D7A0u;
    // 0x31d7a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x31D7A0u;
    {
        const bool branch_taken_0x31d7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D7A0u;
        // 0x31d7a4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d7a0) {
            ctx->pc = 0x31D7ACu;
            goto label_31d7ac;
        }
    }
    ctx->pc = 0x31D7A8u;
label_31d7a8:
    // 0x31d7a8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x31d7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31d7ac:
    // 0x31d7ac: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x31d7acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_31d7b0:
    // 0x31d7b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31d7b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31d7b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31d7b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31d7b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31d7b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31d7bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31d7bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31d7c0: 0x3e00008  jr          $ra
    ctx->pc = 0x31D7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D7C0u;
        // 0x31d7c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D7C8u;
    // 0x31d7c8: 0x0  nop
    ctx->pc = 0x31d7c8u;
    // NOP
    // 0x31d7cc: 0x0  nop
    ctx->pc = 0x31d7ccu;
    // NOP
    ctx->pc = 0x31d7d0u;
}
