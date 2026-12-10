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

// Function: sub_0034B390
// Address: 0x34b390 - 0x34b980
void sub_0034B390_0x34b390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034B390_0x34b390");
#endif

    switch (ctx->pc) {
        case 0x34b3d0u: goto label_34b3d0;
        case 0x34b3dcu: goto label_34b3dc;
        case 0x34b3ecu: goto label_34b3ec;
        case 0x34b40cu: goto label_34b40c;
        case 0x34b41cu: goto label_34b41c;
        case 0x34b430u: goto label_34b430;
        case 0x34b4a4u: goto label_34b4a4;
        case 0x34b4b0u: goto label_34b4b0;
        case 0x34b4ccu: goto label_34b4cc;
        case 0x34b4dcu: goto label_34b4dc;
        case 0x34b4e4u: goto label_34b4e4;
        case 0x34b4f8u: goto label_34b4f8;
        case 0x34b514u: goto label_34b514;
        case 0x34b5d4u: goto label_34b5d4;
        case 0x34b5dcu: goto label_34b5dc;
        case 0x34b5e4u: goto label_34b5e4;
        case 0x34b5f4u: goto label_34b5f4;
        case 0x34b608u: goto label_34b608;
        case 0x34b678u: goto label_34b678;
        case 0x34b694u: goto label_34b694;
        case 0x34b69cu: goto label_34b69c;
        case 0x34b6b0u: goto label_34b6b0;
        case 0x34b6b8u: goto label_34b6b8;
        case 0x34b6f8u: goto label_34b6f8;
        case 0x34b714u: goto label_34b714;
        case 0x34b758u: goto label_34b758;
        case 0x34b780u: goto label_34b780;
        case 0x34b7c8u: goto label_34b7c8;
        case 0x34b7dcu: goto label_34b7dc;
        case 0x34b7e4u: goto label_34b7e4;
        case 0x34b7f8u: goto label_34b7f8;
        case 0x34b808u: goto label_34b808;
        case 0x34b830u: goto label_34b830;
        case 0x34b84cu: goto label_34b84c;
        case 0x34b858u: goto label_34b858;
        case 0x34b874u: goto label_34b874;
        case 0x34b88cu: goto label_34b88c;
        case 0x34b898u: goto label_34b898;
        case 0x34b8a0u: goto label_34b8a0;
        case 0x34b8b8u: goto label_34b8b8;
        case 0x34b8f0u: goto label_34b8f0;
        case 0x34b900u: goto label_34b900;
        case 0x34b91cu: goto label_34b91c;
        case 0x34b924u: goto label_34b924;
        case 0x34b938u: goto label_34b938;
        case 0x34b940u: goto label_34b940;
        case 0x34b94cu: goto label_34b94c;
        default: break;
    }

    ctx->pc = 0x34b390u;

    // 0x34b390: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x34b390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x34b394: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x34b394u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34b398: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x34b398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x34b39c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x34b39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x34b3a0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x34b3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x34b3a4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x34b3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x34b3a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34b3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x34b3ac: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x34b3acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b3b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34b3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x34b3b4: 0x26a40007  addiu       $a0, $s5, 0x7
    ctx->pc = 0x34b3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 7));
    // 0x34b3b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34b3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34b3bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34b3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34b3c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34b3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34b3c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34b3c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b3c8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x34B3C8u;
    SET_GPR_U32(ctx, 31, 0x34B3D0u);
    ctx->pc = 0x34B3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B3C8u;
    // 0x34b3cc: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x34B3C8u, 0x34B3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B3D0u;
label_34b3d0:
    // 0x34b3d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b3d4: 0xc0c5cbc  jal         func_3172F0
    ctx->pc = 0x34B3D4u;
    SET_GPR_U32(ctx, 31, 0x34B3DCu);
    ctx->pc = 0x34B3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B3D4u;
    // 0x34b3d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3172F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3172F0u, 0x34B3D4u, 0x34B3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B3DCu;
label_34b3dc:
    // 0x34b3dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b3e0: 0xa6a20014  sh          $v0, 0x14($s5)
    ctx->pc = 0x34b3e0u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x34b3e4: 0xc0c5cbc  jal         func_3172F0
    ctx->pc = 0x34B3E4u;
    SET_GPR_U32(ctx, 31, 0x34B3ECu);
    ctx->pc = 0x34B3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B3E4u;
    // 0x34b3e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3172F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3172F0u, 0x34B3E4u, 0x34B3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B3ECu;
label_34b3ec:
    // 0x34b3ec: 0xa6a20016  sh          $v0, 0x16($s5)
    ctx->pc = 0x34b3ecu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 22), (uint16_t)GPR_U32(ctx, 2));
    // 0x34b3f0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x34b3f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b3f4: 0x92a20004  lbu         $v0, 0x4($s5)
    ctx->pc = 0x34b3f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x34b3f8: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x34b3f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x34b3fc: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x34b3fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x34b400: 0x14400076  bnez        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x34B400u;
    {
        const bool branch_taken_0x34b400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34B404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B400u;
        // 0x34b404: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b400) {
            ctx->pc = 0x34B5DCu;
            goto label_34b5dc;
        }
    }
    ctx->pc = 0x34B408u;
    // 0x34b408: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x34b408u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_34b40c:
    // 0x34b40c: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x34B40Cu;
    {
        const bool branch_taken_0x34b40c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B40Cu;
        // 0x34b410: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b40c) {
            ctx->pc = 0x34B480u;
            goto label_34b480;
        }
    }
    ctx->pc = 0x34B414u;
    // 0x34b414: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x34b414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x34b418: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x34b418u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34b41c:
    // 0x34b41c: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x34b41cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x34b420: 0xa0e00009  sb          $zero, 0x9($a3)
    ctx->pc = 0x34b420u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x34b424: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x34B424u;
    {
        const bool branch_taken_0x34b424 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B424u;
        // 0x34b428: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b424) {
            ctx->pc = 0x34B470u;
            goto label_34b470;
        }
    }
    ctx->pc = 0x34B42Cu;
    // 0x34b42c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x34b42cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34b430:
    // 0x34b430: 0x90e30008  lbu         $v1, 0x8($a3)
    ctx->pc = 0x34b430u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x34b434: 0x90c20008  lbu         $v0, 0x8($a2)
    ctx->pc = 0x34b434u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x34b438: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x34B438u;
    {
        const bool branch_taken_0x34b438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34b438) {
            ctx->pc = 0x34B460u;
            goto label_34b460;
        }
    }
    ctx->pc = 0x34B440u;
    // 0x34b440: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x34b440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x34b444: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34b444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x34b448: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x34b448u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x34b44c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x34B44Cu;
    {
        const bool branch_taken_0x34b44c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b44c) {
            ctx->pc = 0x34B460u;
            goto label_34b460;
        }
    }
    ctx->pc = 0x34B454u;
    // 0x34b454: 0x90e20009  lbu         $v0, 0x9($a3)
    ctx->pc = 0x34b454u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 9)));
    // 0x34b458: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x34b458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x34b45c: 0xa0e20009  sb          $v0, 0x9($a3)
    ctx->pc = 0x34b45cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 9), (uint8_t)GPR_U32(ctx, 2));
label_34b460:
    // 0x34b460: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x34b460u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x34b464: 0x113102a  slt         $v0, $t0, $s3
    ctx->pc = 0x34b464u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x34b468: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x34B468u;
    {
        const bool branch_taken_0x34b468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B468u;
        // 0x34b46c: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b468) {
            ctx->pc = 0x34B430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b430;
        }
    }
    ctx->pc = 0x34B470u;
label_34b470:
    // 0x34b470: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x34b470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x34b474: 0x93102a  slt         $v0, $a0, $s3
    ctx->pc = 0x34b474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x34b478: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x34B478u;
    {
        const bool branch_taken_0x34b478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34B47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B478u;
        // 0x34b47c: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b478) {
            ctx->pc = 0x34B41Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b41c;
        }
    }
    ctx->pc = 0x34B480u;
label_34b480:
    // 0x34b480: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x34b480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x34b484: 0x1642009c  bne         $s2, $v0, . + 4 + (0x9C << 2)
    ctx->pc = 0x34B484u;
    {
        const bool branch_taken_0x34b484 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x34b484) {
            ctx->pc = 0x34B6F8u;
            goto label_34b6f8;
        }
    }
    ctx->pc = 0x34B48Cu;
    // 0x34b48c: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x34b48cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x34b490: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x34b490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b494: 0x102000dc  beqz        $at, . + 4 + (0xDC << 2)
    ctx->pc = 0x34B494u;
    {
        const bool branch_taken_0x34b494 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B494u;
        // 0x34b498: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b494) {
            ctx->pc = 0x34B808u;
            goto label_34b808;
        }
    }
    ctx->pc = 0x34B49Cu;
    // 0x34b49c: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x34b49cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x34b4a0: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x34b4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_34b4a4:
    // 0x34b4a4: 0x90c20004  lbu         $v0, 0x4($a2)
    ctx->pc = 0x34b4a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x34b4a8: 0x504000d3  beql        $v0, $zero, . + 4 + (0xD3 << 2)
    ctx->pc = 0x34B4A8u;
    {
        const bool branch_taken_0x34b4a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b4a8) {
            ctx->pc = 0x34B4ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34B4A8u;
            // 0x34b4ac: 0x90c20008  lbu         $v0, 0x8($a2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34B7F8u;
            goto label_34b7f8;
        }
    }
    ctx->pc = 0x34B4B0u;
label_34b4b0:
    // 0x34b4b0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x34b4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x34b4b4: 0x93102a  slt         $v0, $a0, $s3
    ctx->pc = 0x34b4b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x34b4b8: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x34b4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x34b4bc: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x34B4BCu;
    {
        const bool branch_taken_0x34b4bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34b4bc) {
            ctx->pc = 0x34B4A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b4a4;
        }
    }
    ctx->pc = 0x34B4C4u;
    // 0x34b4c4: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x34B4C4u;
    {
        const bool branch_taken_0x34b4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b4c4) {
            ctx->pc = 0x34B808u;
            goto label_34b808;
        }
    }
    ctx->pc = 0x34B4CCu;
label_34b4cc:
    // 0x34b4cc: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x34b4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x34b4d0: 0xa2a30007  sb          $v1, 0x7($s5)
    ctx->pc = 0x34b4d0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x34b4d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x34B4D4u;
    {
        const bool branch_taken_0x34b4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B4D4u;
        // 0x34b4d8: 0xa2a20008  sb          $v0, 0x8($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b4d4) {
            ctx->pc = 0x34B4F8u;
            goto label_34b4f8;
        }
    }
    ctx->pc = 0x34B4DCu;
label_34b4dc:
    // 0x34b4dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x34B4DCu;
    {
        const bool branch_taken_0x34b4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B4DCu;
        // 0x34b4e0: 0xa2a20008  sb          $v0, 0x8($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b4dc) {
            ctx->pc = 0x34B4F8u;
            goto label_34b4f8;
        }
    }
    ctx->pc = 0x34B4E4u;
label_34b4e4:
    // 0x34b4e4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x34b4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x34b4e8: 0x8c4300e8  lw          $v1, 0xE8($v0)
    ctx->pc = 0x34b4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 232)));
    // 0x34b4ec: 0x8c4200ec  lw          $v0, 0xEC($v0)
    ctx->pc = 0x34b4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
    // 0x34b4f0: 0xa2a30007  sb          $v1, 0x7($s5)
    ctx->pc = 0x34b4f0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x34b4f4: 0xa2a20008  sb          $v0, 0x8($s5)
    ctx->pc = 0x34b4f4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 8), (uint8_t)GPR_U32(ctx, 2));
label_34b4f8:
    // 0x34b4f8: 0x92a20008  lbu         $v0, 0x8($s5)
    ctx->pc = 0x34b4f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x34b4fc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x34b4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x34b500: 0x104300cb  beq         $v0, $v1, . + 4 + (0xCB << 2)
    ctx->pc = 0x34B500u;
    {
        const bool branch_taken_0x34b500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34b500) {
            ctx->pc = 0x34B830u;
            goto label_34b830;
        }
    }
    ctx->pc = 0x34B508u;
    // 0x34b508: 0x92a20007  lbu         $v0, 0x7($s5)
    ctx->pc = 0x34b508u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
    // 0x34b50c: 0x104300c8  beq         $v0, $v1, . + 4 + (0xC8 << 2)
    ctx->pc = 0x34B50Cu;
    {
        const bool branch_taken_0x34b50c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34b50c) {
            ctx->pc = 0x34B830u;
            goto label_34b830;
        }
    }
    ctx->pc = 0x34B514u;
label_34b514:
    // 0x34b514: 0x92a70007  lbu         $a3, 0x7($s5)
    ctx->pc = 0x34b514u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
    // 0x34b518: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x34b518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x34b51c: 0x92a50008  lbu         $a1, 0x8($s5)
    ctx->pc = 0x34b51cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x34b520: 0x2463fd24  addiu       $v1, $v1, -0x2DC
    ctx->pc = 0x34b520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966564));
    // 0x34b524: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x34b524u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x34b528: 0x472021  addu        $a0, $v0, $a3
    ctx->pc = 0x34b528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x34b52c: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x34b52cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x34b530: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x34b530u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x34b534: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x34b534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x34b538: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x34b538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x34b53c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34b53cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x34b540: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x34b540u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x34b544: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x34b544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x34b548: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x34b548u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x34b54c: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x34b54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x34b550: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x34b550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x34b554: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x34b554u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34b558: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x34b558u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x34b55c: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x34B55Cu;
    {
        const bool branch_taken_0x34b55c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34b55c) {
            ctx->pc = 0x34B5A0u;
            goto label_34b5a0;
        }
    }
    ctx->pc = 0x34B564u;
    // 0x34b564: 0xa7082a  slt         $at, $a1, $a3
    ctx->pc = 0x34b564u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x34b568: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x34B568u;
    {
        const bool branch_taken_0x34b568 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b568) {
            ctx->pc = 0x34B5A0u;
            goto label_34b5a0;
        }
    }
    ctx->pc = 0x34B570u;
    // 0x34b570: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x34b570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x34b574: 0x2463fd27  addiu       $v1, $v1, -0x2D9
    ctx->pc = 0x34b574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966567));
    // 0x34b578: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x34b578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x34b57c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x34b57cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34b580: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x34B580u;
    {
        const bool branch_taken_0x34b580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34b580) {
            ctx->pc = 0x34B5A0u;
            goto label_34b5a0;
        }
    }
    ctx->pc = 0x34B588u;
    // 0x34b588: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x34b588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x34b58c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x34b58cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34b590: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34B590u;
    {
        const bool branch_taken_0x34b590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34b590) {
            ctx->pc = 0x34B5A0u;
            goto label_34b5a0;
        }
    }
    ctx->pc = 0x34B598u;
    // 0x34b598: 0xa2a70008  sb          $a3, 0x8($s5)
    ctx->pc = 0x34b598u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x34b59c: 0xa2a50007  sb          $a1, 0x7($s5)
    ctx->pc = 0x34b59cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 7), (uint8_t)GPR_U32(ctx, 5));
label_34b5a0:
    // 0x34b5a0: 0x92a40008  lbu         $a0, 0x8($s5)
    ctx->pc = 0x34b5a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x34b5a4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x34b5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x34b5a8: 0x108300e3  beq         $a0, $v1, . + 4 + (0xE3 << 2)
    ctx->pc = 0x34B5A8u;
    {
        const bool branch_taken_0x34b5a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x34b5a8) {
            ctx->pc = 0x34B938u;
            goto label_34b938;
        }
    }
    ctx->pc = 0x34B5B0u;
    // 0x34b5b0: 0x92a20007  lbu         $v0, 0x7($s5)
    ctx->pc = 0x34b5b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
    // 0x34b5b4: 0x104300e0  beq         $v0, $v1, . + 4 + (0xE0 << 2)
    ctx->pc = 0x34B5B4u;
    {
        const bool branch_taken_0x34b5b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34b5b4) {
            ctx->pc = 0x34B938u;
            goto label_34b938;
        }
    }
    ctx->pc = 0x34B5BCu;
    // 0x34b5bc: 0x508200e3  beql        $a0, $v0, . + 4 + (0xE3 << 2)
    ctx->pc = 0x34B5BCu;
    {
        const bool branch_taken_0x34b5bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x34b5bc) {
            ctx->pc = 0x34B5C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34B5BCu;
            // 0x34b5c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34B94Cu;
            goto label_34b94c;
        }
    }
    ctx->pc = 0x34B5C4u;
    // 0x34b5c4: 0x92a20000  lbu         $v0, 0x0($s5)
    ctx->pc = 0x34b5c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x34b5c8: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x34b5c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x34b5cc: 0x542000dc  bnel        $at, $zero, . + 4 + (0xDC << 2)
    ctx->pc = 0x34B5CCu;
    {
        const bool branch_taken_0x34b5cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x34b5cc) {
            ctx->pc = 0x34B5D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34B5CCu;
            // 0x34b5d0: 0x551021  addu        $v0, $v0, $s5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34B940u;
            goto label_34b940;
        }
    }
    ctx->pc = 0x34B5D4u;
label_34b5d4:
    // 0x34b5d4: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x34B5D4u;
    {
        const bool branch_taken_0x34b5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B5D4u;
        // 0x34b5d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b5d4) {
            ctx->pc = 0x34B94Cu;
            goto label_34b94c;
        }
    }
    ctx->pc = 0x34B5DCu;
label_34b5dc:
    // 0x34b5dc: 0x3c1100c8  lui         $s1, 0xC8
    ctx->pc = 0x34b5dcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)200 << 16));
    // 0x34b5e0: 0x2631fd20  addiu       $s1, $s1, -0x2E0
    ctx->pc = 0x34b5e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966560));
label_34b5e4:
    // 0x34b5e4: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x34b5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x34b5e8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x34b5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x34b5ec: 0xc0c6424  jal         func_319090
    ctx->pc = 0x34B5ECu;
    SET_GPR_U32(ctx, 31, 0x34B5F4u);
    ctx->pc = 0x34B5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B5ECu;
    // 0x34b5f0: 0x24500090  addiu       $s0, $v0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x34B5ECu, 0x34B5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B5F4u;
label_34b5f4:
    // 0x34b5f4: 0x8c430ffc  lw          $v1, 0xFFC($v0)
    ctx->pc = 0x34b5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4092)));
    // 0x34b5f8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x34b5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x34b5fc: 0x54620025  bnel        $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x34B5FCu;
    {
        const bool branch_taken_0x34b5fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34b5fc) {
            ctx->pc = 0x34B600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34B5FCu;
            // 0x34b600: 0x92370004  lbu         $s7, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34B694u;
            goto label_34b694;
        }
    }
    ctx->pc = 0x34B604u;
    // 0x34b604: 0x0  nop
    ctx->pc = 0x34b604u;
    // NOP
label_34b608:
    // 0x34b608: 0x92220007  lbu         $v0, 0x7($s1)
    ctx->pc = 0x34b608u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x34b60c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x34B60Cu;
    {
        const bool branch_taken_0x34b60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b60c) {
            ctx->pc = 0x34B620u;
            goto label_34b620;
        }
    }
    ctx->pc = 0x34B614u;
    // 0x34b614: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x34B614u;
    {
        const bool branch_taken_0x34b614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b614) {
            ctx->pc = 0x34B6B0u;
            goto label_34b6b0;
        }
    }
    ctx->pc = 0x34B61Cu;
    // 0x34b61c: 0x0  nop
    ctx->pc = 0x34b61cu;
    // NOP
label_34b620:
    // 0x34b620: 0x86a30014  lh          $v1, 0x14($s5)
    ctx->pc = 0x34b620u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x34b624: 0x92220022  lbu         $v0, 0x22($s1)
    ctx->pc = 0x34b624u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 34)));
    // 0x34b628: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x34B628u;
    {
        const bool branch_taken_0x34b628 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34b628) {
            ctx->pc = 0x34B648u;
            goto label_34b648;
        }
    }
    ctx->pc = 0x34B630u;
    // 0x34b630: 0x86a30016  lh          $v1, 0x16($s5)
    ctx->pc = 0x34b630u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 22)));
    // 0x34b634: 0x92220023  lbu         $v0, 0x23($s1)
    ctx->pc = 0x34b634u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 35)));
    // 0x34b638: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34B638u;
    {
        const bool branch_taken_0x34b638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34b638) {
            ctx->pc = 0x34B648u;
            goto label_34b648;
        }
    }
    ctx->pc = 0x34B640u;
    // 0x34b640: 0x9236000a  lbu         $s6, 0xA($s1)
    ctx->pc = 0x34b640u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x34b644: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x34b644u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34b648:
    // 0x34b648: 0x9225000a  lbu         $a1, 0xA($s1)
    ctx->pc = 0x34b648u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x34b64c: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x34b64cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x34b650: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x34b650u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x34b654: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x34b654u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x34b658: 0x9222000b  lbu         $v0, 0xB($s1)
    ctx->pc = 0x34b658u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x34b65c: 0xa2140008  sb          $s4, 0x8($s0)
    ctx->pc = 0x34b65cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 20));
    // 0x34b660: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x34b660u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x34b664: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x34b664u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x34b668: 0xa2040005  sb          $a0, 0x5($s0)
    ctx->pc = 0x34b668u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x34b66c: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x34b66cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x34b670: 0xa2020007  sb          $v0, 0x7($s0)
    ctx->pc = 0x34b670u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x34b674: 0x0  nop
    ctx->pc = 0x34b674u;
    // NOP
label_34b678:
    // 0x34b678: 0x92a20004  lbu         $v0, 0x4($s5)
    ctx->pc = 0x34b678u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x34b67c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x34b67cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x34b680: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x34b680u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x34b684: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x34B684u;
    {
        const bool branch_taken_0x34b684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34B688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B684u;
        // 0x34b688: 0x26310034  addiu       $s1, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b684) {
            ctx->pc = 0x34B5E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b5e4;
        }
    }
    ctx->pc = 0x34B68Cu;
    // 0x34b68c: 0x1000ff5f  b           . + 4 + (-0xA1 << 2)
    ctx->pc = 0x34B68Cu;
    {
        const bool branch_taken_0x34b68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B68Cu;
        // 0x34b690: 0x13082a  slt         $at, $zero, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b68c) {
            ctx->pc = 0x34B40Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b40c;
        }
    }
    ctx->pc = 0x34B694u;
label_34b694:
    // 0x34b694: 0xc0c6424  jal         func_319090
    ctx->pc = 0x34B694u;
    SET_GPR_U32(ctx, 31, 0x34B69Cu);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x34B694u, 0x34B69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B69Cu;
label_34b69c:
    // 0x34b69c: 0x8c420ffc  lw          $v0, 0xFFC($v0)
    ctx->pc = 0x34b69cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4092)));
    // 0x34b6a0: 0x16e2fff5  bne         $s7, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x34B6A0u;
    {
        const bool branch_taken_0x34b6a0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        if (branch_taken_0x34b6a0) {
            ctx->pc = 0x34B678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b678;
        }
    }
    ctx->pc = 0x34B6A8u;
    // 0x34b6a8: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x34B6A8u;
    {
        const bool branch_taken_0x34b6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b6a8) {
            ctx->pc = 0x34B608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b608;
        }
    }
    ctx->pc = 0x34B6B0u;
label_34b6b0:
    // 0x34b6b0: 0xc308548  jal         func_C21520
    ctx->pc = 0x34B6B0u;
    SET_GPR_U32(ctx, 31, 0x34B6B8u);
    ctx->pc = 0x34B6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B6B0u;
    // 0x34b6b4: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xC21520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC21520u, 0x34B6B0u, 0x34B6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B6B8u;
label_34b6b8:
    // 0x34b6b8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x34b6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x34b6bc: 0x1043ffee  beq         $v0, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x34B6BCu;
    {
        const bool branch_taken_0x34b6bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34b6bc) {
            ctx->pc = 0x34B678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b678;
        }
    }
    ctx->pc = 0x34B6C4u;
    // 0x34b6c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34b6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34b6c8: 0x9225000a  lbu         $a1, 0xA($s1)
    ctx->pc = 0x34b6c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x34b6cc: 0xa2020004  sb          $v0, 0x4($s0)
    ctx->pc = 0x34b6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x34b6d0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x34b6d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x34b6d4: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x34b6d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x34b6d8: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x34b6d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x34b6dc: 0x9222000b  lbu         $v0, 0xB($s1)
    ctx->pc = 0x34b6dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x34b6e0: 0xa2140008  sb          $s4, 0x8($s0)
    ctx->pc = 0x34b6e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 20));
    // 0x34b6e4: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x34b6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x34b6e8: 0xa2040005  sb          $a0, 0x5($s0)
    ctx->pc = 0x34b6e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x34b6ec: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x34b6ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x34b6f0: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x34B6F0u;
    {
        const bool branch_taken_0x34b6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B6F0u;
        // 0x34b6f4: 0xa2020007  sb          $v0, 0x7($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b6f0) {
            ctx->pc = 0x34B678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b678;
        }
    }
    ctx->pc = 0x34B6F8u;
label_34b6f8:
    // 0x34b6f8: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x34b6f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x34b6fc: 0xa2b20008  sb          $s2, 0x8($s5)
    ctx->pc = 0x34b6fcu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 8), (uint8_t)GPR_U32(ctx, 18));
    // 0x34b700: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x34b700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b704: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x34B704u;
    {
        const bool branch_taken_0x34b704 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B704u;
        // 0x34b708: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b704) {
            ctx->pc = 0x34B750u;
            goto label_34b750;
        }
    }
    ctx->pc = 0x34B70Cu;
    // 0x34b70c: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x34b70cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x34b710: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x34b710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_34b714:
    // 0x34b714: 0x90c30008  lbu         $v1, 0x8($a2)
    ctx->pc = 0x34b714u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x34b718: 0x12430009  beq         $s2, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x34B718u;
    {
        const bool branch_taken_0x34b718 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x34b718) {
            ctx->pc = 0x34B740u;
            goto label_34b740;
        }
    }
    ctx->pc = 0x34B720u;
    // 0x34b720: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34b720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x34b724: 0x56102a  slt         $v0, $v0, $s6
    ctx->pc = 0x34b724u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x34b728: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x34B728u;
    {
        const bool branch_taken_0x34b728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34b728) {
            ctx->pc = 0x34B740u;
            goto label_34b740;
        }
    }
    ctx->pc = 0x34B730u;
    // 0x34b730: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x34b730u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x34b734: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34b734u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x34b738: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x34b738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x34b73c: 0x0  nop
    ctx->pc = 0x34b73cu;
    // NOP
label_34b740:
    // 0x34b740: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x34b740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x34b744: 0x93102a  slt         $v0, $a0, $s3
    ctx->pc = 0x34b744u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x34b748: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x34B748u;
    {
        const bool branch_taken_0x34b748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34B74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B748u;
        // 0x34b74c: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b748) {
            ctx->pc = 0x34B714u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b714;
        }
    }
    ctx->pc = 0x34B750u;
label_34b750:
    // 0x34b750: 0x56000022  bnel        $s0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x34B750u;
    {
        const bool branch_taken_0x34b750 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x34b750) {
            ctx->pc = 0x34B754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34B750u;
            // 0x34b754: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34B7DCu;
            goto label_34b7dc;
        }
    }
    ctx->pc = 0x34B758u;
label_34b758:
    // 0x34b758: 0x92a30007  lbu         $v1, 0x7($s5)
    ctx->pc = 0x34b758u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
    // 0x34b75c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x34b75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x34b760: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x34B760u;
    {
        const bool branch_taken_0x34b760 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34b760) {
            ctx->pc = 0x34B7B8u;
            goto label_34b7b8;
        }
    }
    ctx->pc = 0x34B768u;
    // 0x34b768: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x34b768u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x34b76c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x34b76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b770: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x34B770u;
    {
        const bool branch_taken_0x34b770 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B770u;
        // 0x34b774: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b770) {
            ctx->pc = 0x34B7B8u;
            goto label_34b7b8;
        }
    }
    ctx->pc = 0x34B778u;
    // 0x34b778: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x34b778u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x34b77c: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x34b77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_34b780:
    // 0x34b780: 0x90c30008  lbu         $v1, 0x8($a2)
    ctx->pc = 0x34b780u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x34b784: 0x12430008  beq         $s2, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x34B784u;
    {
        const bool branch_taken_0x34b784 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x34b784) {
            ctx->pc = 0x34B7A8u;
            goto label_34b7a8;
        }
    }
    ctx->pc = 0x34B78Cu;
    // 0x34b78c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34b78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x34b790: 0x56082a  slt         $at, $v0, $s6
    ctx->pc = 0x34b790u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x34b794: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x34B794u;
    {
        const bool branch_taken_0x34b794 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b794) {
            ctx->pc = 0x34B7A8u;
            goto label_34b7a8;
        }
    }
    ctx->pc = 0x34B79Cu;
    // 0x34b79c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x34b79cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x34b7a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34b7a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x34b7a4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x34b7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_34b7a8:
    // 0x34b7a8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x34b7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x34b7ac: 0x93102a  slt         $v0, $a0, $s3
    ctx->pc = 0x34b7acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x34b7b0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x34B7B0u;
    {
        const bool branch_taken_0x34b7b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34B7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B7B0u;
        // 0x34b7b4: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b7b0) {
            ctx->pc = 0x34B780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b780;
        }
    }
    ctx->pc = 0x34B7B8u;
label_34b7b8:
    // 0x34b7b8: 0x1200ff56  beqz        $s0, . + 4 + (-0xAA << 2)
    ctx->pc = 0x34B7B8u;
    {
        const bool branch_taken_0x34b7b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b7b8) {
            ctx->pc = 0x34B514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b514;
        }
    }
    ctx->pc = 0x34B7C0u;
    // 0x34b7c0: 0xc0c4994  jal         func_312650
    ctx->pc = 0x34B7C0u;
    SET_GPR_U32(ctx, 31, 0x34B7C8u);
    ctx->pc = 0x34B7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B7C0u;
    // 0x34b7c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x34B7C0u, 0x34B7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B7C8u;
label_34b7c8:
    // 0x34b7c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34b7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x34b7cc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x34b7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x34b7d0: 0x8c4200f0  lw          $v0, 0xF0($v0)
    ctx->pc = 0x34b7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x34b7d4: 0x1000ff4f  b           . + 4 + (-0xB1 << 2)
    ctx->pc = 0x34B7D4u;
    {
        const bool branch_taken_0x34b7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B7D4u;
        // 0x34b7d8: 0xa2a20007  sb          $v0, 0x7($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b7d4) {
            ctx->pc = 0x34B514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b514;
        }
    }
    ctx->pc = 0x34B7DCu;
label_34b7dc:
    // 0x34b7dc: 0xc0c4994  jal         func_312650
    ctx->pc = 0x34B7DCu;
    SET_GPR_U32(ctx, 31, 0x34B7E4u);
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x34B7DCu, 0x34B7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B7E4u;
label_34b7e4:
    // 0x34b7e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34b7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x34b7e8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x34b7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x34b7ec: 0x8c4200f0  lw          $v0, 0xF0($v0)
    ctx->pc = 0x34b7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x34b7f0: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x34B7F0u;
    {
        const bool branch_taken_0x34b7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B7F0u;
        // 0x34b7f4: 0xa2a20007  sb          $v0, 0x7($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b7f0) {
            ctx->pc = 0x34B758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b758;
        }
    }
    ctx->pc = 0x34B7F8u;
label_34b7f8:
    // 0x34b7f8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x34b7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x34b7fc: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x34b7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x34b800: 0x1000ff2b  b           . + 4 + (-0xD5 << 2)
    ctx->pc = 0x34B800u;
    {
        const bool branch_taken_0x34b800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B800u;
        // 0x34b804: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b800) {
            ctx->pc = 0x34B4B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b4b0;
        }
    }
    ctx->pc = 0x34B808u;
label_34b808:
    // 0x34b808: 0x1060ff3b  beqz        $v1, . + 4 + (-0xC5 << 2)
    ctx->pc = 0x34B808u;
    {
        const bool branch_taken_0x34b808 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b808) {
            ctx->pc = 0x34B4F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b4f8;
        }
    }
    ctx->pc = 0x34B810u;
    // 0x34b810: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34b810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34b814: 0x5062ff31  beql        $v1, $v0, . + 4 + (-0xCF << 2)
    ctx->pc = 0x34B814u;
    {
        const bool branch_taken_0x34b814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34b814) {
            ctx->pc = 0x34B818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34B814u;
            // 0x34b818: 0x8fa200f0  lw          $v0, 0xF0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34B4DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b4dc;
        }
    }
    ctx->pc = 0x34B81Cu;
    // 0x34b81c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x34b81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34b820: 0x5062ff2a  beql        $v1, $v0, . + 4 + (-0xD6 << 2)
    ctx->pc = 0x34B820u;
    {
        const bool branch_taken_0x34b820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34b820) {
            ctx->pc = 0x34B824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34B820u;
            // 0x34b824: 0x8fa300f0  lw          $v1, 0xF0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34B4CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b4cc;
        }
    }
    ctx->pc = 0x34B828u;
    // 0x34b828: 0x1000ff2e  b           . + 4 + (-0xD2 << 2)
    ctx->pc = 0x34B828u;
    {
        const bool branch_taken_0x34b828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B828u;
        // 0x34b82c: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b828) {
            ctx->pc = 0x34B4E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b4e4;
        }
    }
    ctx->pc = 0x34B830u;
label_34b830:
    // 0x34b830: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x34b830u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x34b834: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x34b834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b838: 0x10200031  beqz        $at, . + 4 + (0x31 << 2)
    ctx->pc = 0x34B838u;
    {
        const bool branch_taken_0x34b838 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B838u;
        // 0x34b83c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b838) {
            ctx->pc = 0x34B900u;
            goto label_34b900;
        }
    }
    ctx->pc = 0x34B840u;
    // 0x34b840: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x34b840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x34b844: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x34b844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x34b848: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34b848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34b84c:
    // 0x34b84c: 0x90c20004  lbu         $v0, 0x4($a2)
    ctx->pc = 0x34b84cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x34b850: 0x50430027  beql        $v0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x34B850u;
    {
        const bool branch_taken_0x34b850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34b850) {
            ctx->pc = 0x34B854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34B850u;
            // 0x34b854: 0x90c20008  lbu         $v0, 0x8($a2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34B8F0u;
            goto label_34b8f0;
        }
    }
    ctx->pc = 0x34B858u;
label_34b858:
    // 0x34b858: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x34b858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x34b85c: 0x93102a  slt         $v0, $a0, $s3
    ctx->pc = 0x34b85cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x34b860: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x34b860u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x34b864: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x34B864u;
    {
        const bool branch_taken_0x34b864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34b864) {
            ctx->pc = 0x34B84Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b84c;
        }
    }
    ctx->pc = 0x34B86Cu;
    // 0x34b86c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x34B86Cu;
    {
        const bool branch_taken_0x34b86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b86c) {
            ctx->pc = 0x34B900u;
            goto label_34b900;
        }
    }
    ctx->pc = 0x34B874u;
label_34b874:
    // 0x34b874: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x34b874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x34b878: 0x1062ff26  beq         $v1, $v0, . + 4 + (-0xDA << 2)
    ctx->pc = 0x34B878u;
    {
        const bool branch_taken_0x34b878 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34b878) {
            ctx->pc = 0x34B514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b514;
        }
    }
    ctx->pc = 0x34B880u;
    // 0x34b880: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x34b880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x34b884: 0x1000ff23  b           . + 4 + (-0xDD << 2)
    ctx->pc = 0x34B884u;
    {
        const bool branch_taken_0x34b884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B884u;
        // 0x34b888: 0xa2a20007  sb          $v0, 0x7($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b884) {
            ctx->pc = 0x34B514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b514;
        }
    }
    ctx->pc = 0x34B88Cu;
label_34b88c:
    // 0x34b88c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x34b88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x34b890: 0x54620022  bnel        $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x34B890u;
    {
        const bool branch_taken_0x34b890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34b890) {
            ctx->pc = 0x34B894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34B890u;
            // 0x34b894: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34B91Cu;
            goto label_34b91c;
        }
    }
    ctx->pc = 0x34B898u;
label_34b898:
    // 0x34b898: 0xc0c4994  jal         func_312650
    ctx->pc = 0x34B898u;
    SET_GPR_U32(ctx, 31, 0x34B8A0u);
    ctx->pc = 0x34B89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B898u;
    // 0x34b89c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x34B898u, 0x34B8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B8A0u;
label_34b8a0:
    // 0x34b8a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34b8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x34b8a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b8a8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x34b8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x34b8ac: 0x8c4200f0  lw          $v0, 0xF0($v0)
    ctx->pc = 0x34b8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x34b8b0: 0xc0c4994  jal         func_312650
    ctx->pc = 0x34B8B0u;
    SET_GPR_U32(ctx, 31, 0x34B8B8u);
    ctx->pc = 0x34B8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B8B0u;
    // 0x34b8b4: 0xa2a20008  sb          $v0, 0x8($s5) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 21), 8), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x34B8B0u, 0x34B8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B8B8u;
label_34b8b8:
    // 0x34b8b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34b8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x34b8bc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x34b8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x34b8c0: 0x8c4200f0  lw          $v0, 0xF0($v0)
    ctx->pc = 0x34b8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x34b8c4: 0xa2a20007  sb          $v0, 0x7($s5)
    ctx->pc = 0x34b8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x34b8c8: 0x92a30008  lbu         $v1, 0x8($s5)
    ctx->pc = 0x34b8c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x34b8cc: 0x92a20007  lbu         $v0, 0x7($s5)
    ctx->pc = 0x34b8ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
    // 0x34b8d0: 0x1043fff1  beq         $v0, $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x34B8D0u;
    {
        const bool branch_taken_0x34b8d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34b8d0) {
            ctx->pc = 0x34B898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b898;
        }
    }
    ctx->pc = 0x34B8D8u;
    // 0x34b8d8: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x34b8d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x34b8dc: 0x1020ff0d  beqz        $at, . + 4 + (-0xF3 << 2)
    ctx->pc = 0x34B8DCu;
    {
        const bool branch_taken_0x34b8dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b8dc) {
            ctx->pc = 0x34B514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b514;
        }
    }
    ctx->pc = 0x34B8E4u;
    // 0x34b8e4: 0xa2a20008  sb          $v0, 0x8($s5)
    ctx->pc = 0x34b8e4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x34b8e8: 0x1000ff0a  b           . + 4 + (-0xF6 << 2)
    ctx->pc = 0x34B8E8u;
    {
        const bool branch_taken_0x34b8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B8E8u;
        // 0x34b8ec: 0xa2a30007  sb          $v1, 0x7($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 7), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b8e8) {
            ctx->pc = 0x34B514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b514;
        }
    }
    ctx->pc = 0x34B8F0u;
label_34b8f0:
    // 0x34b8f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34b8f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x34b8f4: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x34b8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x34b8f8: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x34B8F8u;
    {
        const bool branch_taken_0x34b8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B8F8u;
        // 0x34b8fc: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b8f8) {
            ctx->pc = 0x34B858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b858;
        }
    }
    ctx->pc = 0x34B900u;
label_34b900:
    // 0x34b900: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34b900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34b904: 0x5202ffdb  beql        $s0, $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x34B904u;
    {
        const bool branch_taken_0x34b904 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x34b904) {
            ctx->pc = 0x34B908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34B904u;
            // 0x34b908: 0x92a30008  lbu         $v1, 0x8($s5) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34B874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b874;
        }
    }
    ctx->pc = 0x34B90Cu;
    // 0x34b90c: 0x1200ff01  beqz        $s0, . + 4 + (-0xFF << 2)
    ctx->pc = 0x34B90Cu;
    {
        const bool branch_taken_0x34b90c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b90c) {
            ctx->pc = 0x34B514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b514;
        }
    }
    ctx->pc = 0x34B914u;
    // 0x34b914: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x34B914u;
    {
        const bool branch_taken_0x34b914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B914u;
        // 0x34b918: 0x92a30008  lbu         $v1, 0x8($s5) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b914) {
            ctx->pc = 0x34B88Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b88c;
        }
    }
    ctx->pc = 0x34B91Cu;
label_34b91c:
    // 0x34b91c: 0xc0c4994  jal         func_312650
    ctx->pc = 0x34B91Cu;
    SET_GPR_U32(ctx, 31, 0x34B924u);
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x34B91Cu, 0x34B924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B924u;
label_34b924:
    // 0x34b924: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34b924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x34b928: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x34b928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x34b92c: 0x8c4200f0  lw          $v0, 0xF0($v0)
    ctx->pc = 0x34b92cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x34b930: 0x1000fef8  b           . + 4 + (-0x108 << 2)
    ctx->pc = 0x34B930u;
    {
        const bool branch_taken_0x34b930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B930u;
        // 0x34b934: 0xa2a20007  sb          $v0, 0x7($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b930) {
            ctx->pc = 0x34B514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b514;
        }
    }
    ctx->pc = 0x34B938u;
label_34b938:
    // 0x34b938: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x34B938u;
    {
        const bool branch_taken_0x34b938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B938u;
        // 0x34b93c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b938) {
            ctx->pc = 0x34B94Cu;
            goto label_34b94c;
        }
    }
    ctx->pc = 0x34B940u;
label_34b940:
    // 0x34b940: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34b940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34b944: 0x1000ff23  b           . + 4 + (-0xDD << 2)
    ctx->pc = 0x34B944u;
    {
        const bool branch_taken_0x34b944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B944u;
        // 0x34b948: 0xa0430009  sb          $v1, 0x9($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b944) {
            ctx->pc = 0x34B5D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b5d4;
        }
    }
    ctx->pc = 0x34B94Cu;
label_34b94c:
    // 0x34b94c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x34b94cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x34b950: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x34b950u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x34b954: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x34b954u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x34b958: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x34b958u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34b95c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34b95cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34b960: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34b960u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34b964: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34b964u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34b968: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34b968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34b96c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34b96cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34b970: 0x3e00008  jr          $ra
    ctx->pc = 0x34B970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34B974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B970u;
        // 0x34b974: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34B978u;
    // 0x34b978: 0x0  nop
    ctx->pc = 0x34b978u;
    // NOP
    // 0x34b97c: 0x0  nop
    ctx->pc = 0x34b97cu;
    // NOP
    ctx->pc = 0x34b980u;
}
