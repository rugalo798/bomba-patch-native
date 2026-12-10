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

// Function: sub_001DD3B0
// Address: 0x1dd3b0 - 0x1dd5e0
void sub_001DD3B0_0x1dd3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD3B0_0x1dd3b0");
#endif

    switch (ctx->pc) {
        case 0x1dd3e4u: goto label_1dd3e4;
        case 0x1dd434u: goto label_1dd434;
        case 0x1dd43cu: goto label_1dd43c;
        case 0x1dd444u: goto label_1dd444;
        case 0x1dd454u: goto label_1dd454;
        case 0x1dd464u: goto label_1dd464;
        case 0x1dd488u: goto label_1dd488;
        case 0x1dd4f4u: goto label_1dd4f4;
        case 0x1dd550u: goto label_1dd550;
        case 0x1dd558u: goto label_1dd558;
        case 0x1dd560u: goto label_1dd560;
        case 0x1dd568u: goto label_1dd568;
        case 0x1dd584u: goto label_1dd584;
        case 0x1dd590u: goto label_1dd590;
        case 0x1dd5acu: goto label_1dd5ac;
        case 0x1dd5b4u: goto label_1dd5b4;
        case 0x1dd5bcu: goto label_1dd5bc;
        default: break;
    }

    ctx->pc = 0x1dd3b0u;

    // 0x1dd3b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1dd3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1dd3b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1dd3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1dd3b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1dd3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1dd3bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dd3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dd3c0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1dd3c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd3c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dd3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dd3c8: 0x1260001c  beqz        $s3, . + 4 + (0x1C << 2)
    ctx->pc = 0x1DD3C8u;
    {
        const bool branch_taken_0x1dd3c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD3C8u;
        // 0x1dd3cc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd3c8) {
            ctx->pc = 0x1DD43Cu;
            goto label_1dd43c;
        }
    }
    ctx->pc = 0x1DD3D0u;
    // 0x1dd3d0: 0x92630018  lbu         $v1, 0x18($s3)
    ctx->pc = 0x1dd3d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1dd3d4: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1dd3d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1dd3d8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DD3D8u;
    {
        const bool branch_taken_0x1dd3d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD3D8u;
        // 0x1dd3dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd3d8) {
            ctx->pc = 0x1DD400u;
            goto label_1dd400;
        }
    }
    ctx->pc = 0x1DD3E0u;
    // 0x1dd3e0: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x1dd3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_1dd3e4:
    // 0x1dd3e4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1dd3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dd3e8: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD3E8u;
    {
        const bool branch_taken_0x1dd3e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1dd3e8) {
            ctx->pc = 0x1DD400u;
            goto label_1dd400;
        }
    }
    ctx->pc = 0x1DD3F0u;
    // 0x1dd3f0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1dd3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1dd3f4: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x1dd3f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1dd3f8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DD3F8u;
    {
        const bool branch_taken_0x1dd3f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD3F8u;
        // 0x1dd3fc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd3f8) {
            ctx->pc = 0x1DD3E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd3e4;
        }
    }
    ctx->pc = 0x1DD400u;
label_1dd400:
    // 0x1dd400: 0x50c30021  beql        $a2, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1DD400u;
    {
        const bool branch_taken_0x1dd400 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dd400) {
            ctx->pc = 0x1DD404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD400u;
            // 0x1dd404: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD488u;
            goto label_1dd488;
        }
    }
    ctx->pc = 0x1DD408u;
    // 0x1dd408: 0x61082  srl         $v0, $a2, 2
    ctx->pc = 0x1dd408u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
    // 0x1dd40c: 0x30d10003  andi        $s1, $a2, 0x3
    ctx->pc = 0x1dd40cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
    // 0x1dd410: 0x29080  sll         $s2, $v0, 2
    ctx->pc = 0x1dd410u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dd414: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x1dd414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1dd418: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1dd418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1dd41c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1dd41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dd420: 0x2221006  srlv        $v0, $v0, $s1
    ctx->pc = 0x1dd420u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 17) & 0x1F));
    // 0x1dd424: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dd424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dd428: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DD428u;
    {
        const bool branch_taken_0x1dd428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd428) {
            ctx->pc = 0x1DD42Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD428u;
            // 0x1dd42c: 0x8e620010  lw          $v0, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD444u;
            goto label_1dd444;
        }
    }
    ctx->pc = 0x1DD430u;
    // 0x1dd430: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dd430u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dd434:
    // 0x1dd434: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1DD434u;
    {
        const bool branch_taken_0x1dd434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD434u;
        // 0x1dd438: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd434) {
            ctx->pc = 0x1DD48Cu;
            goto label_1dd48c;
        }
    }
    ctx->pc = 0x1DD43Cu;
label_1dd43c:
    // 0x1dd43c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1DD43Cu;
    {
        const bool branch_taken_0x1dd43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD43Cu;
        // 0x1dd440: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd43c) {
            ctx->pc = 0x1DD488u;
            goto label_1dd488;
        }
    }
    ctx->pc = 0x1DD444u;
label_1dd444:
    // 0x1dd444: 0x68080  sll         $s0, $a2, 2
    ctx->pc = 0x1dd444u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1dd448: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1dd448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1dd44c: 0xc077354  jal         func_1DCD50
    ctx->pc = 0x1DD44Cu;
    SET_GPR_U32(ctx, 31, 0x1DD454u);
    ctx->pc = 0x1DD450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD44Cu;
    // 0x1dd450: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCD50u, 0x1DD44Cu, 0x1DD454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD454u;
label_1dd454:
    // 0x1dd454: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x1dd454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1dd458: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1dd458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1dd45c: 0xc077414  jal         func_1DD050
    ctx->pc = 0x1DD45Cu;
    SET_GPR_U32(ctx, 31, 0x1DD464u);
    ctx->pc = 0x1DD460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD45Cu;
    // 0x1dd460: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD050u, 0x1DD45Cu, 0x1DD464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD464u;
label_1dd464:
    // 0x1dd464: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x1dd464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1dd468: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dd468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dd46c: 0x2222004  sllv        $a0, $v0, $s1
    ctx->pc = 0x1dd46cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 17) & 0x1F));
    // 0x1dd470: 0x802827  not         $a1, $a0
    ctx->pc = 0x1dd470u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 4) | GPR_U64(ctx, 0)));
    // 0x1dd474: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x1dd474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1dd478: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1dd478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dd47c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x1dd47cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1dd480: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1DD480u;
    {
        const bool branch_taken_0x1dd480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD480u;
        // 0x1dd484: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd480) {
            ctx->pc = 0x1DD434u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd434;
        }
    }
    ctx->pc = 0x1DD488u;
label_1dd488:
    // 0x1dd488: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1dd488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1dd48c:
    // 0x1dd48c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1dd48cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dd490: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dd490u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd494: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dd494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd498: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dd498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dd49c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD49Cu;
        // 0x1dd4a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD4A4u;
    // 0x1dd4a4: 0x0  nop
    ctx->pc = 0x1dd4a4u;
    // NOP
    // 0x1dd4a8: 0x0  nop
    ctx->pc = 0x1dd4a8u;
    // NOP
    // 0x1dd4ac: 0x0  nop
    ctx->pc = 0x1dd4acu;
    // NOP
    // 0x1dd4b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1dd4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1dd4b4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1dd4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1dd4b8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1dd4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1dd4bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1dd4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1dd4c0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1dd4c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd4c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dd4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dd4c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dd4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dd4cc: 0x12800022  beqz        $s4, . + 4 + (0x22 << 2)
    ctx->pc = 0x1DD4CCu;
    {
        const bool branch_taken_0x1dd4cc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD4CCu;
        // 0x1dd4d0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd4cc) {
            ctx->pc = 0x1DD558u;
            goto label_1dd558;
        }
    }
    ctx->pc = 0x1DD4D4u;
    // 0x1dd4d4: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x1dd4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1dd4d8: 0x50800038  beql        $a0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x1DD4D8u;
    {
        const bool branch_taken_0x1dd4d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd4d8) {
            ctx->pc = 0x1DD4DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD4D8u;
            // 0x1dd4dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD5BCu;
            goto label_1dd5bc;
        }
    }
    ctx->pc = 0x1DD4E0u;
    // 0x1dd4e0: 0x92830018  lbu         $v1, 0x18($s4)
    ctx->pc = 0x1dd4e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x1dd4e4: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1dd4e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1dd4e8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DD4E8u;
    {
        const bool branch_taken_0x1dd4e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD4E8u;
        // 0x1dd4ec: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd4e8) {
            ctx->pc = 0x1DD510u;
            goto label_1dd510;
        }
    }
    ctx->pc = 0x1DD4F0u;
    // 0x1dd4f0: 0x8e870010  lw          $a3, 0x10($s4)
    ctx->pc = 0x1dd4f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_1dd4f4:
    // 0x1dd4f4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1dd4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1dd4f8: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD4F8u;
    {
        const bool branch_taken_0x1dd4f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1dd4f8) {
            ctx->pc = 0x1DD510u;
            goto label_1dd510;
        }
    }
    ctx->pc = 0x1DD500u;
    // 0x1dd500: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1dd500u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1dd504: 0x103102a  slt         $v0, $t0, $v1
    ctx->pc = 0x1dd504u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1dd508: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DD508u;
    {
        const bool branch_taken_0x1dd508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD508u;
        // 0x1dd50c: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd508) {
            ctx->pc = 0x1DD4F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd4f4;
        }
    }
    ctx->pc = 0x1DD510u;
label_1dd510:
    // 0x1dd510: 0x5103002a  beql        $t0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1DD510u;
    {
        const bool branch_taken_0x1dd510 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dd510) {
            ctx->pc = 0x1DD514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD510u;
            // 0x1dd514: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD5BCu;
            goto label_1dd5bc;
        }
    }
    ctx->pc = 0x1DD518u;
    // 0x1dd518: 0x81082  srl         $v0, $t0, 2
    ctx->pc = 0x1dd518u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 2));
    // 0x1dd51c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1dd51cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1dd520: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x1dd520u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dd524: 0x89080  sll         $s2, $t0, 2
    ctx->pc = 0x1dd524u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1dd528: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x1dd528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x1dd52c: 0x31100003  andi        $s0, $t0, 0x3
    ctx->pc = 0x1dd52cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)3);
    // 0x1dd530: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1dd530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1dd534: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1dd534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1dd538: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1dd538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dd53c: 0x2021006  srlv        $v0, $v0, $s0
    ctx->pc = 0x1dd53cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x1dd540: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dd540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dd544: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DD544u;
    {
        const bool branch_taken_0x1dd544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD544u;
        // 0x1dd548: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd544) {
            ctx->pc = 0x1DD560u;
            goto label_1dd560;
        }
    }
    ctx->pc = 0x1DD54Cu;
    // 0x1dd54c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dd54cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dd550:
    // 0x1dd550: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1DD550u;
    {
        const bool branch_taken_0x1dd550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD550u;
        // 0x1dd554: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd550) {
            ctx->pc = 0x1DD5C0u;
            goto label_1dd5c0;
        }
    }
    ctx->pc = 0x1DD558u;
label_1dd558:
    // 0x1dd558: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1DD558u;
    {
        const bool branch_taken_0x1dd558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD558u;
        // 0x1dd55c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd558) {
            ctx->pc = 0x1DD5BCu;
            goto label_1dd5bc;
        }
    }
    ctx->pc = 0x1DD560u;
label_1dd560:
    // 0x1dd560: 0xc051804  jal         func_146010
    ctx->pc = 0x1DD560u;
    SET_GPR_U32(ctx, 31, 0x1DD568u);
    ctx->pc = 0x1DD564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD560u;
    // 0x1dd564: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146010u, 0x1DD560u, 0x1DD568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD568u;
label_1dd568:
    // 0x1dd568: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x1dd568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1dd56c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1dd56cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd570: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1dd570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd574: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x1dd574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1dd578: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1dd578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1dd57c: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x1DD57Cu;
    SET_GPR_U32(ctx, 31, 0x1DD584u);
    ctx->pc = 0x1DD580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD57Cu;
    // 0x1dd580: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x1DD57Cu, 0x1DD584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD584u;
label_1dd584:
    // 0x1dd584: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DD584u;
    {
        const bool branch_taken_0x1dd584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd584) {
            ctx->pc = 0x1DD588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD584u;
            // 0x1dd588: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD5ACu;
            goto label_1dd5ac;
        }
    }
    ctx->pc = 0x1DD58Cu;
    // 0x1dd58c: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x1dd58cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_1dd590:
    // 0x1dd590: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dd590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dd594: 0x2022804  sllv        $a1, $v0, $s0
    ctx->pc = 0x1dd594u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x1dd598: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x1dd598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1dd59c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1dd59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dd5a0: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1dd5a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1dd5a4: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1DD5A4u;
    {
        const bool branch_taken_0x1dd5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD5A4u;
        // 0x1dd5a8: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd5a4) {
            ctx->pc = 0x1DD550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd550;
        }
    }
    ctx->pc = 0x1DD5ACu;
label_1dd5ac:
    // 0x1dd5ac: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DD5ACu;
    SET_GPR_U32(ctx, 31, 0x1DD5B4u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DD5ACu, 0x1DD5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD5B4u;
label_1dd5b4:
    // 0x1dd5b4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1DD5B4u;
    {
        const bool branch_taken_0x1dd5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD5B4u;
        // 0x1dd5b8: 0x8e830014  lw          $v1, 0x14($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd5b4) {
            ctx->pc = 0x1DD590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd590;
        }
    }
    ctx->pc = 0x1DD5BCu;
label_1dd5bc:
    // 0x1dd5bc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1dd5bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1dd5c0:
    // 0x1dd5c0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1dd5c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dd5c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1dd5c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dd5c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dd5c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd5cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dd5ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd5d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dd5d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dd5d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD5D4u;
        // 0x1dd5d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD5DCu;
    // 0x1dd5dc: 0x0  nop
    ctx->pc = 0x1dd5dcu;
    // NOP
    ctx->pc = 0x1dd5e0u;
}
