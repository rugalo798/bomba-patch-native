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

// Function: sub_00216300
// Address: 0x216300 - 0x216500
void sub_00216300_0x216300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216300_0x216300");
#endif

    switch (ctx->pc) {
        case 0x216330u: goto label_216330;
        case 0x21633cu: goto label_21633c;
        case 0x21634cu: goto label_21634c;
        case 0x216374u: goto label_216374;
        case 0x21637cu: goto label_21637c;
        case 0x21640cu: goto label_21640c;
        case 0x216414u: goto label_216414;
        case 0x216420u: goto label_216420;
        case 0x216430u: goto label_216430;
        case 0x216438u: goto label_216438;
        case 0x216440u: goto label_216440;
        case 0x216464u: goto label_216464;
        case 0x216474u: goto label_216474;
        case 0x2164a0u: goto label_2164a0;
        case 0x2164a8u: goto label_2164a8;
        case 0x2164b8u: goto label_2164b8;
        case 0x2164c0u: goto label_2164c0;
        case 0x2164c8u: goto label_2164c8;
        case 0x2164d4u: goto label_2164d4;
        case 0x2164e4u: goto label_2164e4;
        case 0x2164ecu: goto label_2164ec;
        default: break;
    }

    ctx->pc = 0x216300u;

    // 0x216300: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x216300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x216304: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x216304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x216308: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x216308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21630c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21630cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x216310: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x216310u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216314: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x216314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x216318: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x216318u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x21631c: 0x14200017  bnez        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x21631Cu;
    {
        const bool branch_taken_0x21631c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x216320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21631Cu;
        // 0x216320: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21631c) {
            ctx->pc = 0x21637Cu;
            goto label_21637c;
        }
    }
    ctx->pc = 0x216324u;
    // 0x216324: 0x28610039  slti        $at, $v1, 0x39
    ctx->pc = 0x216324u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x216328: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x216328u;
    {
        const bool branch_taken_0x216328 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216328) {
            ctx->pc = 0x21637Cu;
            goto label_21637c;
        }
    }
    ctx->pc = 0x216330u;
label_216330:
    // 0x216330: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x216330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216334: 0xc0859cc  jal         func_216730
    ctx->pc = 0x216334u;
    SET_GPR_U32(ctx, 31, 0x21633Cu);
    ctx->pc = 0x216338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216334u;
    // 0x216338: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216730u, 0x216334u, 0x21633Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21633Cu;
label_21633c:
    // 0x21633c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21633cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x216340: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x216340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216344: 0xc0859cc  jal         func_216730
    ctx->pc = 0x216344u;
    SET_GPR_U32(ctx, 31, 0x21634Cu);
    ctx->pc = 0x216348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216344u;
    // 0x216348: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216730u, 0x216344u, 0x21634Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21634Cu;
label_21634c:
    // 0x21634c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21634cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x216350: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x216350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x216354: 0x5443002d  bnel        $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x216354u;
    {
        const bool branch_taken_0x216354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x216354) {
            ctx->pc = 0x216358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x216354u;
            // 0x216358: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21640Cu;
            goto label_21640c;
        }
    }
    ctx->pc = 0x21635Cu;
    // 0x21635c: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x21635cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x216360: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x216360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x216364: 0x24428430  addiu       $v0, $v0, -0x7BD0
    ctx->pc = 0x216364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935600));
    // 0x216368: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x216368u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21636c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21636cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216370: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x216370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_216374:
    // 0x216374: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x216374u;
    {
        const bool branch_taken_0x216374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216374u;
        // 0x216378: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216374) {
            ctx->pc = 0x2164ECu;
            goto label_2164ec;
        }
    }
    ctx->pc = 0x21637Cu;
label_21637c:
    // 0x21637c: 0x28620039  slti        $v0, $v1, 0x39
    ctx->pc = 0x21637cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x216380: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x216380u;
    {
        const bool branch_taken_0x216380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x216380) {
            ctx->pc = 0x216394u;
            goto label_216394;
        }
    }
    ctx->pc = 0x216388u;
    // 0x216388: 0x28610040  slti        $at, $v1, 0x40
    ctx->pc = 0x216388u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x21638c: 0x1420ffe8  bnez        $at, . + 4 + (-0x18 << 2)
    ctx->pc = 0x21638Cu;
    {
        const bool branch_taken_0x21638c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21638c) {
            ctx->pc = 0x216330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216330;
        }
    }
    ctx->pc = 0x216394u;
label_216394:
    // 0x216394: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x216394u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x216398: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x216398u;
    {
        const bool branch_taken_0x216398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x216398) {
            ctx->pc = 0x2163ACu;
            goto label_2163ac;
        }
    }
    ctx->pc = 0x2163A0u;
    // 0x2163a0: 0x286100ca  slti        $at, $v1, 0xCA
    ctx->pc = 0x2163a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2163a4: 0x1420ffe2  bnez        $at, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2163A4u;
    {
        const bool branch_taken_0x2163a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2163a4) {
            ctx->pc = 0x216330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216330;
        }
    }
    ctx->pc = 0x2163ACu;
label_2163ac:
    // 0x2163ac: 0x286200ca  slti        $v0, $v1, 0xCA
    ctx->pc = 0x2163acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2163b0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2163B0u;
    {
        const bool branch_taken_0x2163b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2163b0) {
            ctx->pc = 0x2163C4u;
            goto label_2163c4;
        }
    }
    ctx->pc = 0x2163B8u;
    // 0x2163b8: 0x286100db  slti        $at, $v1, 0xDB
    ctx->pc = 0x2163b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x2163bc: 0x1420ffdc  bnez        $at, . + 4 + (-0x24 << 2)
    ctx->pc = 0x2163BCu;
    {
        const bool branch_taken_0x2163bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2163bc) {
            ctx->pc = 0x216330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216330;
        }
    }
    ctx->pc = 0x2163C4u;
label_2163c4:
    // 0x2163c4: 0x286200fc  slti        $v0, $v1, 0xFC
    ctx->pc = 0x2163c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x2163c8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2163C8u;
    {
        const bool branch_taken_0x2163c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2163c8) {
            ctx->pc = 0x2163DCu;
            goto label_2163dc;
        }
    }
    ctx->pc = 0x2163D0u;
    // 0x2163d0: 0x2861010c  slti        $at, $v1, 0x10C
    ctx->pc = 0x2163d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x2163d4: 0x1420ffd6  bnez        $at, . + 4 + (-0x2A << 2)
    ctx->pc = 0x2163D4u;
    {
        const bool branch_taken_0x2163d4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2163d4) {
            ctx->pc = 0x216330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216330;
        }
    }
    ctx->pc = 0x2163DCu;
label_2163dc:
    // 0x2163dc: 0x2862010e  slti        $v0, $v1, 0x10E
    ctx->pc = 0x2163dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)270) ? 1 : 0);
    // 0x2163e0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2163E0u;
    {
        const bool branch_taken_0x2163e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2163e0) {
            ctx->pc = 0x2163F4u;
            goto label_2163f4;
        }
    }
    ctx->pc = 0x2163E8u;
    // 0x2163e8: 0x28610110  slti        $at, $v1, 0x110
    ctx->pc = 0x2163e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)272) ? 1 : 0);
    // 0x2163ec: 0x1420ffd0  bnez        $at, . + 4 + (-0x30 << 2)
    ctx->pc = 0x2163ECu;
    {
        const bool branch_taken_0x2163ec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2163ec) {
            ctx->pc = 0x216330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216330;
        }
    }
    ctx->pc = 0x2163F4u;
label_2163f4:
    // 0x2163f4: 0x2462fedb  addiu       $v0, $v1, -0x125
    ctx->pc = 0x2163f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967003));
    // 0x2163f8: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2163f8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2163fc: 0x5420000e  bnel        $at, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2163FCu;
    {
        const bool branch_taken_0x2163fc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2163fc) {
            ctx->pc = 0x216400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2163FCu;
            // 0x216400: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x216438u;
            goto label_216438;
        }
    }
    ctx->pc = 0x216404u;
    // 0x216404: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x216404u;
    {
        const bool branch_taken_0x216404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216404u;
        // 0x216408: 0x3c020200  lui         $v0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216404) {
            ctx->pc = 0x216374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216374;
        }
    }
    ctx->pc = 0x21640Cu;
label_21640c:
    // 0x21640c: 0xc0859cc  jal         func_216730
    ctx->pc = 0x21640Cu;
    SET_GPR_U32(ctx, 31, 0x216414u);
    ctx->pc = 0x216410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21640Cu;
    // 0x216410: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216730u, 0x21640Cu, 0x216414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216414u;
label_216414:
    // 0x216414: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x216414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216418: 0xc085940  jal         func_216500
    ctx->pc = 0x216418u;
    SET_GPR_U32(ctx, 31, 0x216420u);
    ctx->pc = 0x21641Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216418u;
    // 0x21641c: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x216500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216500u, 0x216418u, 0x216420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216420u;
label_216420:
    // 0x216420: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x216420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x216424: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x216424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216428: 0xc0679d8  jal         func_19E760
    ctx->pc = 0x216428u;
    SET_GPR_U32(ctx, 31, 0x216430u);
    ctx->pc = 0x21642Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216428u;
    // 0x21642c: 0x3064000f  andi        $a0, $v1, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E760u, 0x216428u, 0x216430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216430u;
label_216430:
    // 0x216430: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x216430u;
    {
        const bool branch_taken_0x216430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216430) {
            ctx->pc = 0x216374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216374;
        }
    }
    ctx->pc = 0x216438u;
label_216438:
    // 0x216438: 0xc08b8b8  jal         func_22E2E0
    ctx->pc = 0x216438u;
    SET_GPR_U32(ctx, 31, 0x216440u);
    ctx->pc = 0x22E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E2E0u, 0x216438u, 0x216440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216440u;
label_216440:
    // 0x216440: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x216440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216444: 0x94420170  lhu         $v0, 0x170($v0)
    ctx->pc = 0x216444u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 368)));
    // 0x216448: 0x2442fedb  addiu       $v0, $v0, -0x125
    ctx->pc = 0x216448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967003));
    // 0x21644c: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x21644cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x216450: 0x54200013  bnel        $at, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x216450u;
    {
        const bool branch_taken_0x216450 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216450) {
            ctx->pc = 0x216454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x216450u;
            // 0x216454: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2164A0u;
            goto label_2164a0;
        }
    }
    ctx->pc = 0x216458u;
    // 0x216458: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x216458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21645c: 0xc0859cc  jal         func_216730
    ctx->pc = 0x21645Cu;
    SET_GPR_U32(ctx, 31, 0x216464u);
    ctx->pc = 0x216460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21645Cu;
    // 0x216460: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216730u, 0x21645Cu, 0x216464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216464u;
label_216464:
    // 0x216464: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x216464u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x216468: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x216468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21646c: 0xc0859cc  jal         func_216730
    ctx->pc = 0x21646Cu;
    SET_GPR_U32(ctx, 31, 0x216474u);
    ctx->pc = 0x216470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21646Cu;
    // 0x216470: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216730u, 0x21646Cu, 0x216474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216474u;
label_216474:
    // 0x216474: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x216474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x216478: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x216478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x21647c: 0x54430010  bnel        $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x21647Cu;
    {
        const bool branch_taken_0x21647c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21647c) {
            ctx->pc = 0x216480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21647Cu;
            // 0x216480: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2164C0u;
            goto label_2164c0;
        }
    }
    ctx->pc = 0x216484u;
    // 0x216484: 0x96030170  lhu         $v1, 0x170($s0)
    ctx->pc = 0x216484u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x216488: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x216488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x21648c: 0x24428430  addiu       $v0, $v0, -0x7BD0
    ctx->pc = 0x21648cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935600));
    // 0x216490: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x216490u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x216494: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x216494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216498: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x216498u;
    {
        const bool branch_taken_0x216498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216498u;
        // 0x21649c: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216498) {
            ctx->pc = 0x216374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216374;
        }
    }
    ctx->pc = 0x2164A0u;
label_2164a0:
    // 0x2164a0: 0xc0859cc  jal         func_216730
    ctx->pc = 0x2164A0u;
    SET_GPR_U32(ctx, 31, 0x2164A8u);
    ctx->pc = 0x2164A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2164A0u;
    // 0x2164a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216730u, 0x2164A0u, 0x2164A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2164A8u;
label_2164a8:
    // 0x2164a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2164a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2164ac: 0x3c050300  lui         $a1, 0x300
    ctx->pc = 0x2164acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)768 << 16));
    // 0x2164b0: 0xc0679d8  jal         func_19E760
    ctx->pc = 0x2164B0u;
    SET_GPR_U32(ctx, 31, 0x2164B8u);
    ctx->pc = 0x2164B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2164B0u;
    // 0x2164b4: 0x3044000f  andi        $a0, $v0, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E760u, 0x2164B0u, 0x2164B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2164B8u;
label_2164b8:
    // 0x2164b8: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x2164B8u;
    {
        const bool branch_taken_0x2164b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2164b8) {
            ctx->pc = 0x216374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216374;
        }
    }
    ctx->pc = 0x2164C0u;
label_2164c0:
    // 0x2164c0: 0xc0859cc  jal         func_216730
    ctx->pc = 0x2164C0u;
    SET_GPR_U32(ctx, 31, 0x2164C8u);
    ctx->pc = 0x2164C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2164C0u;
    // 0x2164c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216730u, 0x2164C0u, 0x2164C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2164C8u;
label_2164c8:
    // 0x2164c8: 0x96040170  lhu         $a0, 0x170($s0)
    ctx->pc = 0x2164c8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x2164cc: 0xc085940  jal         func_216500
    ctx->pc = 0x2164CCu;
    SET_GPR_U32(ctx, 31, 0x2164D4u);
    ctx->pc = 0x2164D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2164CCu;
    // 0x2164d0: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x216500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216500u, 0x2164CCu, 0x2164D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2164D4u;
label_2164d4:
    // 0x2164d4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2164d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2164d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2164d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2164dc: 0xc0679d8  jal         func_19E760
    ctx->pc = 0x2164DCu;
    SET_GPR_U32(ctx, 31, 0x2164E4u);
    ctx->pc = 0x2164E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2164DCu;
    // 0x2164e0: 0x3064000f  andi        $a0, $v1, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E760u, 0x2164DCu, 0x2164E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2164E4u;
label_2164e4:
    // 0x2164e4: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x2164E4u;
    {
        const bool branch_taken_0x2164e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2164e4) {
            ctx->pc = 0x216374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216374;
        }
    }
    ctx->pc = 0x2164ECu;
label_2164ec:
    // 0x2164ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2164ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2164f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2164f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2164f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2164f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2164f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2164F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2164FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2164F8u;
        // 0x2164fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2164F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216500u;
}
