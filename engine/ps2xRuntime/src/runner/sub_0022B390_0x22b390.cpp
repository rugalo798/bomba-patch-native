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

// Function: sub_0022B390
// Address: 0x22b390 - 0x22b6e0
void sub_0022B390_0x22b390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022B390_0x22b390");
#endif

    switch (ctx->pc) {
        case 0x22b3c8u: goto label_22b3c8;
        case 0x22b3d0u: goto label_22b3d0;
        case 0x22b3ecu: goto label_22b3ec;
        case 0x22b418u: goto label_22b418;
        case 0x22b450u: goto label_22b450;
        case 0x22b49cu: goto label_22b49c;
        case 0x22b4c0u: goto label_22b4c0;
        case 0x22b4ccu: goto label_22b4cc;
        case 0x22b57cu: goto label_22b57c;
        case 0x22b5a4u: goto label_22b5a4;
        case 0x22b600u: goto label_22b600;
        case 0x22b628u: goto label_22b628;
        case 0x22b650u: goto label_22b650;
        case 0x22b658u: goto label_22b658;
        case 0x22b688u: goto label_22b688;
        case 0x22b69cu: goto label_22b69c;
        default: break;
    }

    ctx->pc = 0x22b390u;

    // 0x22b390: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x22b390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x22b394: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x22b394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x22b398: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x22b398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x22b39c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x22b39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x22b3a0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x22b3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x22b3a4: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x22b3a4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b3a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x22b3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x22b3ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22b3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22b3b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22b3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22b3b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22b3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22b3b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22b3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22b3bc: 0xa3a400cf  sb          $a0, 0xCF($sp)
    ctx->pc = 0x22b3bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 207), (uint8_t)GPR_U32(ctx, 4));
    // 0x22b3c0: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22B3C0u;
    SET_GPR_U32(ctx, 31, 0x22B3C8u);
    ctx->pc = 0x22B3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B3C0u;
    // 0x22b3c4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22B3C0u, 0x22B3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B3C8u;
label_22b3c8:
    // 0x22b3c8: 0xc08a010  jal         func_228040
    ctx->pc = 0x22B3C8u;
    SET_GPR_U32(ctx, 31, 0x22B3D0u);
    ctx->pc = 0x22B3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B3C8u;
    // 0x22b3cc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22B3C8u, 0x22B3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B3D0u;
label_22b3d0:
    // 0x22b3d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22b3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b3d4: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x22B3D4u;
    {
        const bool branch_taken_0x22b3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b3d4) {
            ctx->pc = 0x22B448u;
            goto label_22b448;
        }
    }
    ctx->pc = 0x22B3DCu;
    // 0x22b3dc: 0x528000b4  beql        $s4, $zero, . + 4 + (0xB4 << 2)
    ctx->pc = 0x22B3DCu;
    {
        const bool branch_taken_0x22b3dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b3dc) {
            ctx->pc = 0x22B3E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B3DCu;
            // 0x22b3e0: 0x240200fe  addiu       $v0, $zero, 0xFE (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B6B0u;
            goto label_22b6b0;
        }
    }
    ctx->pc = 0x22B3E4u;
    // 0x22b3e4: 0xc08af3c  jal         func_22BCF0
    ctx->pc = 0x22B3E4u;
    SET_GPR_U32(ctx, 31, 0x22B3ECu);
    ctx->pc = 0x22B3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B3E4u;
    // 0x22b3e8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BCF0u, 0x22B3E4u, 0x22B3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B3ECu;
label_22b3ec:
    // 0x22b3ec: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x22b3ecu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22b3f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22b3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b3f4: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x22b3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x22b3f8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22b3f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b3fc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x22b3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x22b400: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x22b400u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b404: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22b404u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22b408: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x22b408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x22b40c: 0x24524abb  addiu       $s2, $v0, 0x4ABB
    ctx->pc = 0x22b40cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 19131));
    // 0x22b410: 0x90424abb  lbu         $v0, 0x4ABB($v0)
    ctx->pc = 0x22b410u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19131)));
    // 0x22b414: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x22b414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_22b418:
    // 0x22b418: 0x93082a  slt         $at, $a0, $s3
    ctx->pc = 0x22b418u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22b41c: 0x1020008c  beqz        $at, . + 4 + (0x8C << 2)
    ctx->pc = 0x22B41Cu;
    {
        const bool branch_taken_0x22b41c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b41c) {
            ctx->pc = 0x22B650u;
            goto label_22b650;
        }
    }
    ctx->pc = 0x22B424u;
    // 0x22b424: 0x28810014  slti        $at, $a0, 0x14
    ctx->pc = 0x22b424u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x22b428: 0x10200089  beqz        $at, . + 4 + (0x89 << 2)
    ctx->pc = 0x22B428u;
    {
        const bool branch_taken_0x22b428 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b428) {
            ctx->pc = 0x22B650u;
            goto label_22b650;
        }
    }
    ctx->pc = 0x22B430u;
    // 0x22b430: 0x90624ab8  lbu         $v0, 0x4AB8($v1)
    ctx->pc = 0x22b430u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19128)));
    // 0x22b434: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x22b434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x22b438: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x22b438u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x22b43c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x22B43Cu;
    {
        const bool branch_taken_0x22b43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B43Cu;
        // 0x22b440: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b43c) {
            ctx->pc = 0x22B418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b418;
        }
    }
    ctx->pc = 0x22B444u;
    // 0x22b444: 0x0  nop
    ctx->pc = 0x22b444u;
    // NOP
label_22b448:
    // 0x22b448: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x22B448u;
    {
        const bool branch_taken_0x22b448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B448u;
        // 0x22b44c: 0x240200fe  addiu       $v0, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b448) {
            ctx->pc = 0x22B6B0u;
            goto label_22b6b0;
        }
    }
    ctx->pc = 0x22B450u;
label_22b450:
    // 0x22b450: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x22b450u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22b454: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x22b454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b458: 0x10200053  beqz        $at, . + 4 + (0x53 << 2)
    ctx->pc = 0x22B458u;
    {
        const bool branch_taken_0x22b458 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B458u;
        // 0x22b45c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b458) {
            ctx->pc = 0x22B5A8u;
            goto label_22b5a8;
        }
    }
    ctx->pc = 0x22B460u;
    // 0x22b460: 0x2a610009  slti        $at, $s3, 0x9
    ctx->pc = 0x22b460u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x22b464: 0x1420003e  bnez        $at, . + 4 + (0x3E << 2)
    ctx->pc = 0x22B464u;
    {
        const bool branch_taken_0x22b464 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x22B468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B464u;
        // 0x22b468: 0x2676fff8  addiu       $s6, $s3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b464) {
            ctx->pc = 0x22B560u;
            goto label_22b560;
        }
    }
    ctx->pc = 0x22B46Cu;
    // 0x22b46c: 0x260082a  slt         $at, $s3, $zero
    ctx->pc = 0x22b46cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x22b470: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x22b470u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b474: 0x14200084  bnez        $at, . + 4 + (0x84 << 2)
    ctx->pc = 0x22B474u;
    {
        const bool branch_taken_0x22b474 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x22B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B474u;
        // 0x22b478: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b474) {
            ctx->pc = 0x22B688u;
            goto label_22b688;
        }
    }
    ctx->pc = 0x22B47Cu;
    // 0x22b47c: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x22b47cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x22b480: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x22b480u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x22b484: 0x261082a  slt         $at, $s3, $at
    ctx->pc = 0x22b484u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x22b488: 0x1020007f  beqz        $at, . + 4 + (0x7F << 2)
    ctx->pc = 0x22B488u;
    {
        const bool branch_taken_0x22b488 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b488) {
            ctx->pc = 0x22B688u;
            goto label_22b688;
        }
    }
    ctx->pc = 0x22B490u;
    // 0x22b490: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22b490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b494: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x22B494u;
    {
        const bool branch_taken_0x22b494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B494u;
        // 0x22b498: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b494) {
            ctx->pc = 0x22B688u;
            goto label_22b688;
        }
    }
    ctx->pc = 0x22B49Cu;
label_22b49c:
    // 0x22b49c: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x22b49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x22b4a0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22B4A0u;
    {
        const bool branch_taken_0x22b4a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22B4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B4A0u;
        // 0x22b4a4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b4a0) {
            ctx->pc = 0x22B4B4u;
            goto label_22b4b4;
        }
    }
    ctx->pc = 0x22B4A8u;
    // 0x22b4a8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22B4A8u;
    {
        const bool branch_taken_0x22b4a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b4a8) {
            ctx->pc = 0x22B4B4u;
            goto label_22b4b4;
        }
    }
    ctx->pc = 0x22B4B0u;
    // 0x22b4b0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x22b4b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22b4b4:
    // 0x22b4b4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x22B4B4u;
    {
        const bool branch_taken_0x22b4b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b4b4) {
            ctx->pc = 0x22B4C0u;
            goto label_22b4c0;
        }
    }
    ctx->pc = 0x22B4BCu;
    // 0x22b4bc: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x22b4bcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22b4c0:
    // 0x22b4c0: 0x13c00027  beqz        $fp, . + 4 + (0x27 << 2)
    ctx->pc = 0x22B4C0u;
    {
        const bool branch_taken_0x22b4c0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b4c0) {
            ctx->pc = 0x22B560u;
            goto label_22b560;
        }
    }
    ctx->pc = 0x22B4C8u;
    // 0x22b4c8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x22b4c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_22b4cc:
    // 0x22b4cc: 0x90444abb  lbu         $a0, 0x4ABB($v0)
    ctx->pc = 0x22b4ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19131)));
    // 0x22b4d0: 0x90434ab9  lbu         $v1, 0x4AB9($v0)
    ctx->pc = 0x22b4d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19129)));
    // 0x22b4d4: 0x832818  mult        $a1, $a0, $v1
    ctx->pc = 0x22b4d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x22b4d8: 0x90444ac7  lbu         $a0, 0x4AC7($v0)
    ctx->pc = 0x22b4d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19143)));
    // 0x22b4dc: 0x2a52821  addu        $a1, $s5, $a1
    ctx->pc = 0x22b4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x22b4e0: 0x90434ac5  lbu         $v1, 0x4AC5($v0)
    ctx->pc = 0x22b4e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19141)));
    // 0x22b4e4: 0x70831818  mult1       $v1, $a0, $v1
    ctx->pc = 0x22b4e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22b4e8: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x22b4e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x22b4ec: 0x90444ad3  lbu         $a0, 0x4AD3($v0)
    ctx->pc = 0x22b4ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19155)));
    // 0x22b4f0: 0x90434ad1  lbu         $v1, 0x4AD1($v0)
    ctx->pc = 0x22b4f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19153)));
    // 0x22b4f4: 0x832818  mult        $a1, $a0, $v1
    ctx->pc = 0x22b4f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x22b4f8: 0x90444adf  lbu         $a0, 0x4ADF($v0)
    ctx->pc = 0x22b4f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19167)));
    // 0x22b4fc: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x22b4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x22b500: 0x90434add  lbu         $v1, 0x4ADD($v0)
    ctx->pc = 0x22b500u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19165)));
    // 0x22b504: 0x70831818  mult1       $v1, $a0, $v1
    ctx->pc = 0x22b504u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22b508: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x22b508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x22b50c: 0x90444aeb  lbu         $a0, 0x4AEB($v0)
    ctx->pc = 0x22b50cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19179)));
    // 0x22b510: 0x90434ae9  lbu         $v1, 0x4AE9($v0)
    ctx->pc = 0x22b510u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19177)));
    // 0x22b514: 0x832818  mult        $a1, $a0, $v1
    ctx->pc = 0x22b514u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x22b518: 0x90444af7  lbu         $a0, 0x4AF7($v0)
    ctx->pc = 0x22b518u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19191)));
    // 0x22b51c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x22b51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x22b520: 0x90434af5  lbu         $v1, 0x4AF5($v0)
    ctx->pc = 0x22b520u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19189)));
    // 0x22b524: 0x70831818  mult1       $v1, $a0, $v1
    ctx->pc = 0x22b524u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22b528: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x22b528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x22b52c: 0x90444b03  lbu         $a0, 0x4B03($v0)
    ctx->pc = 0x22b52cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19203)));
    // 0x22b530: 0x90434b01  lbu         $v1, 0x4B01($v0)
    ctx->pc = 0x22b530u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19201)));
    // 0x22b534: 0x832818  mult        $a1, $a0, $v1
    ctx->pc = 0x22b534u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x22b538: 0x90444b0f  lbu         $a0, 0x4B0F($v0)
    ctx->pc = 0x22b538u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19215)));
    // 0x22b53c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x22b53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x22b540: 0x90434b0d  lbu         $v1, 0x4B0D($v0)
    ctx->pc = 0x22b540u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19213)));
    // 0x22b544: 0x70831818  mult1       $v1, $a0, $v1
    ctx->pc = 0x22b544u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22b548: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x22b548u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x22b54c: 0xa3a821  addu        $s5, $a1, $v1
    ctx->pc = 0x22b54cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x22b550: 0x236182a  slt         $v1, $s1, $s6
    ctx->pc = 0x22b550u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x22b554: 0x1460ffdd  bnez        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x22B554u;
    {
        const bool branch_taken_0x22b554 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22B558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B554u;
        // 0x22b558: 0x24420060  addiu       $v0, $v0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b554) {
            ctx->pc = 0x22B4CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b4cc;
        }
    }
    ctx->pc = 0x22B55Cu;
    // 0x22b55c: 0x0  nop
    ctx->pc = 0x22b55cu;
    // NOP
label_22b560:
    // 0x22b560: 0x233082a  slt         $at, $s1, $s3
    ctx->pc = 0x22b560u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22b564: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x22B564u;
    {
        const bool branch_taken_0x22b564 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b564) {
            ctx->pc = 0x22B5A8u;
            goto label_22b5a8;
        }
    }
    ctx->pc = 0x22B56Cu;
    // 0x22b56c: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x22b56cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x22b570: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x22b570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x22b574: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22b574u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22b578: 0x2822021  addu        $a0, $s4, $v0
    ctx->pc = 0x22b578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_22b57c:
    // 0x22b57c: 0x90834abb  lbu         $v1, 0x4ABB($a0)
    ctx->pc = 0x22b57cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19131)));
    // 0x22b580: 0x90824ab9  lbu         $v0, 0x4AB9($a0)
    ctx->pc = 0x22b580u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19129)));
    // 0x22b584: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x22b584u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22b588: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x22b588u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x22b58c: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x22b58cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x22b590: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x22b590u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22b594: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x22B594u;
    {
        const bool branch_taken_0x22b594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22B598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B594u;
        // 0x22b598: 0x2a3a821  addu        $s5, $s5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b594) {
            ctx->pc = 0x22B57Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b57c;
        }
    }
    ctx->pc = 0x22B59Cu;
    // 0x22b59c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22B59Cu;
    {
        const bool branch_taken_0x22b59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B59Cu;
        // 0x22b5a0: 0x131840  sll         $v1, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b59c) {
            ctx->pc = 0x22B5ACu;
            goto label_22b5ac;
        }
    }
    ctx->pc = 0x22B5A4u;
label_22b5a4:
    // 0x22b5a4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x22b5a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22b5a8:
    // 0x22b5a8: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x22b5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
label_22b5ac:
    // 0x22b5ac: 0x93a200cf  lbu         $v0, 0xCF($sp)
    ctx->pc = 0x22b5acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
    // 0x22b5b0: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x22b5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x22b5b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x22b5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22b5b8: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x22b5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x22b5bc: 0x90634ab9  lbu         $v1, 0x4AB9($v1)
    ctx->pc = 0x22b5bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19129)));
    // 0x22b5c0: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x22b5c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b5c4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x22b5c4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x22b5c8: 0x1810  mfhi        $v1
    ctx->pc = 0x22b5c8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x22b5cc: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x22b5ccu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22b5d0: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x22b5d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x22b5d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22b5d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b5d8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x22b5d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22b5dc: 0x2e21023  subu        $v0, $s7, $v0
    ctx->pc = 0x22b5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x22b5e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22b5e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22b5e4: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x22b5e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x22b5e8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x22b5e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22b5ec: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x22B5ECu;
    {
        const bool branch_taken_0x22b5ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B5ECu;
        // 0x22b5f0: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b5ec) {
            ctx->pc = 0x22B648u;
            goto label_22b648;
        }
    }
    ctx->pc = 0x22B5F4u;
    // 0x22b5f4: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x22b5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x22b5f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22b5f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22b5fc: 0x2823021  addu        $a2, $s4, $v0
    ctx->pc = 0x22b5fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_22b600:
    // 0x22b600: 0x90c2461e  lbu         $v0, 0x461E($a2)
    ctx->pc = 0x22b600u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 17950)));
    // 0x22b604: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22B604u;
    {
        const bool branch_taken_0x22b604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22b604) {
            ctx->pc = 0x22B608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B604u;
            // 0x22b608: 0x90c2461f  lbu         $v0, 0x461F($a2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 17951)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B628u;
            goto label_22b628;
        }
    }
    ctx->pc = 0x22B60Cu;
    // 0x22b60c: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x22b60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x22b610: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x22b610u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22b614: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x22b614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x22b618: 0x9042461f  lbu         $v0, 0x461F($v0)
    ctx->pc = 0x22b618u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17951)));
    // 0x22b61c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22b61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22b620: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x22B620u;
    {
        const bool branch_taken_0x22b620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B620u;
        // 0x22b624: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b620) {
            ctx->pc = 0x22B6B0u;
            goto label_22b6b0;
        }
    }
    ctx->pc = 0x22B628u;
label_22b628:
    // 0x22b628: 0x5062001c  beql        $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x22B628u;
    {
        const bool branch_taken_0x22b628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22b628) {
            ctx->pc = 0x22B62Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B628u;
            // 0x22b62c: 0x851021  addu        $v0, $a0, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B69Cu;
            goto label_22b69c;
        }
    }
    ctx->pc = 0x22B630u;
    // 0x22b630: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x22b630u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x22b634: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x22b634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x22b638: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x22b638u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22b63c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x22B63Cu;
    {
        const bool branch_taken_0x22b63c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22B640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B63Cu;
        // 0x22b640: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b63c) {
            ctx->pc = 0x22B600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b600;
        }
    }
    ctx->pc = 0x22B644u;
    // 0x22b644: 0x0  nop
    ctx->pc = 0x22b644u;
    // NOP
label_22b648:
    // 0x22b648: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x22B648u;
    {
        const bool branch_taken_0x22b648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B648u;
        // 0x22b64c: 0x240200fe  addiu       $v0, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b648) {
            ctx->pc = 0x22B6B0u;
            goto label_22b6b0;
        }
    }
    ctx->pc = 0x22B650u;
label_22b650:
    // 0x22b650: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x22B650u;
    SET_GPR_U32(ctx, 31, 0x22B658u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x22B650u, 0x22B658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B658u;
label_22b658:
    // 0x22b658: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22b658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22b65c: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x22b65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x22b660: 0x2c41002f  sltiu       $at, $v0, 0x2F
    ctx->pc = 0x22b660u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)47) ? 1 : 0);
    // 0x22b664: 0x1020ffcf  beqz        $at, . + 4 + (-0x31 << 2)
    ctx->pc = 0x22B664u;
    {
        const bool branch_taken_0x22b664 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b664) {
            ctx->pc = 0x22B5A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b5a4;
        }
    }
    ctx->pc = 0x22B66Cu;
    // 0x22b66c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x22b66cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x22b670: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22b670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22b674: 0x24639500  addiu       $v1, $v1, -0x6B00
    ctx->pc = 0x22b674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939904));
    // 0x22b678: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22b678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22b67c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x22b67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22b680: 0x400008  jr          $v0
    ctx->pc = 0x22B680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22B450u: goto label_22b450;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B680u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22B688u;
label_22b688:
    // 0x22b688: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22b688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22b68c: 0x1040ff8c  beqz        $v0, . + 4 + (-0x74 << 2)
    ctx->pc = 0x22B68Cu;
    {
        const bool branch_taken_0x22b68c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b68c) {
            ctx->pc = 0x22B4C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b4c0;
        }
    }
    ctx->pc = 0x22B694u;
    // 0x22b694: 0x1000ff81  b           . + 4 + (-0x7F << 2)
    ctx->pc = 0x22B694u;
    {
        const bool branch_taken_0x22b694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B694u;
        // 0x22b698: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b694) {
            ctx->pc = 0x22B49Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b49c;
        }
    }
    ctx->pc = 0x22B69Cu;
label_22b69c:
    // 0x22b69c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x22b69cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22b6a0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x22b6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x22b6a4: 0x9042461e  lbu         $v0, 0x461E($v0)
    ctx->pc = 0x22b6a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17950)));
    // 0x22b6a8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22b6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22b6ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22b6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22b6b0:
    // 0x22b6b0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x22b6b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22b6b4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x22b6b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22b6b8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x22b6b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22b6bc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x22b6bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22b6c0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x22b6c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22b6c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22b6c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22b6c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22b6c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22b6cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22b6ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22b6d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22b6d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22b6d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22b6d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b6d8: 0x3e00008  jr          $ra
    ctx->pc = 0x22B6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B6D8u;
        // 0x22b6dc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B6E0u;
}
