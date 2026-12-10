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

// Function: sub_002BE760
// Address: 0x2be760 - 0x2be9d0
void sub_002BE760_0x2be760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BE760_0x2be760");
#endif

    switch (ctx->pc) {
        case 0x2be78cu: goto label_2be78c;
        case 0x2be7dcu: goto label_2be7dc;
        case 0x2be808u: goto label_2be808;
        case 0x2be81cu: goto label_2be81c;
        case 0x2be834u: goto label_2be834;
        case 0x2be840u: goto label_2be840;
        case 0x2be850u: goto label_2be850;
        case 0x2be858u: goto label_2be858;
        case 0x2be864u: goto label_2be864;
        case 0x2be878u: goto label_2be878;
        case 0x2be884u: goto label_2be884;
        case 0x2be890u: goto label_2be890;
        case 0x2be894u: goto label_2be894;
        case 0x2be89cu: goto label_2be89c;
        case 0x2be8a8u: goto label_2be8a8;
        case 0x2be8d0u: goto label_2be8d0;
        case 0x2be8e0u: goto label_2be8e0;
        case 0x2be8e8u: goto label_2be8e8;
        case 0x2be8f4u: goto label_2be8f4;
        case 0x2be908u: goto label_2be908;
        case 0x2be918u: goto label_2be918;
        case 0x2be924u: goto label_2be924;
        case 0x2be928u: goto label_2be928;
        case 0x2be930u: goto label_2be930;
        case 0x2be940u: goto label_2be940;
        case 0x2be948u: goto label_2be948;
        case 0x2be954u: goto label_2be954;
        case 0x2be960u: goto label_2be960;
        case 0x2be968u: goto label_2be968;
        case 0x2be970u: goto label_2be970;
        case 0x2be990u: goto label_2be990;
        case 0x2be998u: goto label_2be998;
        case 0x2be9a0u: goto label_2be9a0;
        case 0x2be9a8u: goto label_2be9a8;
        case 0x2be9b0u: goto label_2be9b0;
        default: break;
    }

    ctx->pc = 0x2be760u;

    // 0x2be760: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2be760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2be764: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2be764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2be768: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2be768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2be76c: 0x27a30088  addiu       $v1, $sp, 0x88
    ctx->pc = 0x2be76cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2be770: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2be770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2be774: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2be774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2be778: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2be778u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be77c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2be77cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2be780: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2be780u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be784: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BE784u;
    {
        const bool branch_taken_0x2be784 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE784u;
        // 0x2be788: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be784) {
            ctx->pc = 0x2BE7A8u;
            goto label_2be7a8;
        }
    }
    ctx->pc = 0x2BE78Cu;
label_2be78c:
    // 0x2be78c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2be78cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2be790: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2be790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2be794: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2be794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2be798: 0x0  nop
    ctx->pc = 0x2be798u;
    // NOP
    // 0x2be79c: 0x0  nop
    ctx->pc = 0x2be79cu;
    // NOP
    // 0x2be7a0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BE7A0u;
    {
        const bool branch_taken_0x2be7a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2be7a0) {
            ctx->pc = 0x2BE78Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be78c;
        }
    }
    ctx->pc = 0x2BE7A8u;
label_2be7a8:
    // 0x2be7a8: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BE7A8u;
    {
        const bool branch_taken_0x2be7a8 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x2BE7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE7A8u;
        // 0x2be7ac: 0x101043  sra         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be7a8) {
            ctx->pc = 0x2BE7B8u;
            goto label_2be7b8;
        }
    }
    ctx->pc = 0x2BE7B0u;
    // 0x2be7b0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x2be7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2be7b4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2be7b4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2be7b8:
    // 0x2be7b8: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x2be7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x2be7bc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2be7bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be7c0: 0xa7a20088  sh          $v0, 0x88($sp)
    ctx->pc = 0x2be7c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 2));
    // 0x2be7c4: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x2be7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2be7c8: 0xa7a2008a  sh          $v0, 0x8A($sp)
    ctx->pc = 0x2be7c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 138), (uint16_t)GPR_U32(ctx, 2));
    // 0x2be7cc: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x2be7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2be7d0: 0xa7a2008c  sh          $v0, 0x8C($sp)
    ctx->pc = 0x2be7d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 140), (uint16_t)GPR_U32(ctx, 2));
    // 0x2be7d4: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x2BE7D4u;
    SET_GPR_U32(ctx, 31, 0x2BE7DCu);
    ctx->pc = 0x2BE7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE7D4u;
    // 0x2be7d8: 0xa7a2008e  sh          $v0, 0x8E($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 142), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x2BE7D4u, 0x2BE7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE7DCu;
label_2be7dc:
    // 0x2be7dc: 0x12200062  beqz        $s1, . + 4 + (0x62 << 2)
    ctx->pc = 0x2BE7DCu;
    {
        const bool branch_taken_0x2be7dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE7DCu;
        // 0x2be7e0: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be7dc) {
            ctx->pc = 0x2BE968u;
            goto label_2be968;
        }
    }
    ctx->pc = 0x2BE7E4u;
    // 0x2be7e4: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x2be7e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2be7e8: 0x286100ca  slti        $at, $v1, 0xCA
    ctx->pc = 0x2be7e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2be7ec: 0x1020005e  beqz        $at, . + 4 + (0x5E << 2)
    ctx->pc = 0x2BE7ECu;
    {
        const bool branch_taken_0x2be7ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be7ec) {
            ctx->pc = 0x2BE968u;
            goto label_2be968;
        }
    }
    ctx->pc = 0x2BE7F4u;
    // 0x2be7f4: 0x9222003a  lbu         $v0, 0x3A($s1)
    ctx->pc = 0x2be7f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x2be7f8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BE7F8u;
    {
        const bool branch_taken_0x2be7f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2be7f8) {
            ctx->pc = 0x2BE808u;
            goto label_2be808;
        }
    }
    ctx->pc = 0x2BE800u;
    // 0x2be800: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2BE800u;
    {
        const bool branch_taken_0x2be800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE800u;
        // 0x2be804: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be800) {
            ctx->pc = 0x2BE834u;
            goto label_2be834;
        }
    }
    ctx->pc = 0x2BE808u;
label_2be808:
    // 0x2be808: 0x12000059  beqz        $s0, . + 4 + (0x59 << 2)
    ctx->pc = 0x2BE808u;
    {
        const bool branch_taken_0x2be808 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be808) {
            ctx->pc = 0x2BE970u;
            goto label_2be970;
        }
    }
    ctx->pc = 0x2BE810u;
    // 0x2be810: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2be810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2be814: 0x12020056  beq         $s0, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x2BE814u;
    {
        const bool branch_taken_0x2be814 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2be814) {
            ctx->pc = 0x2BE970u;
            goto label_2be970;
        }
    }
    ctx->pc = 0x2BE81Cu;
label_2be81c:
    // 0x2be81c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x2be81cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2be820: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2be820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2be824: 0x24421700  addiu       $v0, $v0, 0x1700
    ctx->pc = 0x2be824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5888));
    // 0x2be828: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2be828u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2be82c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2be82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2be830: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x2be830u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2be834:
    // 0x2be834: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2be834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be838: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BE838u;
    SET_GPR_U32(ctx, 31, 0x2BE840u);
    ctx->pc = 0x2BE83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE838u;
    // 0x2be83c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BE838u, 0x2BE840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE840u;
label_2be840:
    // 0x2be840: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BE840u;
    {
        const bool branch_taken_0x2be840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be840) {
            ctx->pc = 0x2BE844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BE840u;
            // 0x2be844: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BE850u;
            goto label_2be850;
        }
    }
    ctx->pc = 0x2BE848u;
    // 0x2be848: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BE848u;
    {
        const bool branch_taken_0x2be848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE848u;
        // 0x2be84c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be848) {
            ctx->pc = 0x2BE85Cu;
            goto label_2be85c;
        }
    }
    ctx->pc = 0x2BE850u;
label_2be850:
    // 0x2be850: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BE850u;
    SET_GPR_U32(ctx, 31, 0x2BE858u);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BE850u, 0x2BE858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE858u;
label_2be858:
    // 0x2be858: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2be858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2be85c:
    // 0x2be85c: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BE85Cu;
    SET_GPR_U32(ctx, 31, 0x2BE864u);
    ctx->pc = 0x2BE860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE85Cu;
    // 0x2be860: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BE85Cu, 0x2BE864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE864u;
label_2be864:
    // 0x2be864: 0x5040004a  beql        $v0, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x2BE864u;
    {
        const bool branch_taken_0x2be864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be864) {
            ctx->pc = 0x2BE868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BE864u;
            // 0x2be868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BE990u;
            goto label_2be990;
        }
    }
    ctx->pc = 0x2BE86Cu;
    // 0x2be86c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2be86cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be870: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BE870u;
    SET_GPR_U32(ctx, 31, 0x2BE878u);
    ctx->pc = 0x2BE874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE870u;
    // 0x2be874: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BE870u, 0x2BE878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE878u;
label_2be878:
    // 0x2be878: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2be878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be87c: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BE87Cu;
    SET_GPR_U32(ctx, 31, 0x2BE884u);
    ctx->pc = 0x2BE880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE87Cu;
    // 0x2be880: 0x27a50088  addiu       $a1, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BE87Cu, 0x2BE884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE884u;
label_2be884:
    // 0x2be884: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2be884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be888: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BE888u;
    SET_GPR_U32(ctx, 31, 0x2BE890u);
    ctx->pc = 0x2BE88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE888u;
    // 0x2be88c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BE888u, 0x2BE890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE890u;
label_2be890:
    // 0x2be890: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2be890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2be894:
    // 0x2be894: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2BE894u;
    SET_GPR_U32(ctx, 31, 0x2BE89Cu);
    ctx->pc = 0x2BE898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE894u;
    // 0x2be898: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2BE894u, 0x2BE89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE89Cu;
label_2be89c:
    // 0x2be89c: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x2be89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2be8a0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BE8A0u;
    {
        const bool branch_taken_0x2be8a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE8A0u;
        // 0x2be8a4: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be8a0) {
            ctx->pc = 0x2BE8C4u;
            goto label_2be8c4;
        }
    }
    ctx->pc = 0x2BE8A8u;
label_2be8a8:
    // 0x2be8a8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2be8a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2be8ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2be8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2be8b0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2be8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2be8b4: 0x0  nop
    ctx->pc = 0x2be8b4u;
    // NOP
    // 0x2be8b8: 0x0  nop
    ctx->pc = 0x2be8b8u;
    // NOP
    // 0x2be8bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BE8BCu;
    {
        const bool branch_taken_0x2be8bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2be8bc) {
            ctx->pc = 0x2BE8A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be8a8;
        }
    }
    ctx->pc = 0x2BE8C4u;
label_2be8c4:
    // 0x2be8c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2be8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be8c8: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BE8C8u;
    SET_GPR_U32(ctx, 31, 0x2BE8D0u);
    ctx->pc = 0x2BE8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE8C8u;
    // 0x2be8cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BE8C8u, 0x2BE8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE8D0u;
label_2be8d0:
    // 0x2be8d0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BE8D0u;
    {
        const bool branch_taken_0x2be8d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be8d0) {
            ctx->pc = 0x2BE8D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BE8D0u;
            // 0x2be8d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BE8E0u;
            goto label_2be8e0;
        }
    }
    ctx->pc = 0x2BE8D8u;
    // 0x2be8d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BE8D8u;
    {
        const bool branch_taken_0x2be8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE8D8u;
        // 0x2be8dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be8d8) {
            ctx->pc = 0x2BE8ECu;
            goto label_2be8ec;
        }
    }
    ctx->pc = 0x2BE8E0u;
label_2be8e0:
    // 0x2be8e0: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BE8E0u;
    SET_GPR_U32(ctx, 31, 0x2BE8E8u);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BE8E0u, 0x2BE8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE8E8u;
label_2be8e8:
    // 0x2be8e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2be8e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2be8ec:
    // 0x2be8ec: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BE8ECu;
    SET_GPR_U32(ctx, 31, 0x2BE8F4u);
    ctx->pc = 0x2BE8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE8ECu;
    // 0x2be8f0: 0x24044ffb  addiu       $a0, $zero, 0x4FFB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20475));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BE8ECu, 0x2BE8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE8F4u;
label_2be8f4:
    // 0x2be8f4: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x2BE8F4u;
    {
        const bool branch_taken_0x2be8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be8f4) {
            ctx->pc = 0x2BE8F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BE8F4u;
            // 0x2be8f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BE9A0u;
            goto label_2be9a0;
        }
    }
    ctx->pc = 0x2BE8FCu;
    // 0x2be8fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2be8fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be900: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BE900u;
    SET_GPR_U32(ctx, 31, 0x2BE908u);
    ctx->pc = 0x2BE904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE900u;
    // 0x2be904: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BE900u, 0x2BE908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE908u;
label_2be908:
    // 0x2be908: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2be908u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2be90c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2be90cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be910: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BE910u;
    SET_GPR_U32(ctx, 31, 0x2BE918u);
    ctx->pc = 0x2BE914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE910u;
    // 0x2be914: 0x24a51b78  addiu       $a1, $a1, 0x1B78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BE910u, 0x2BE918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE918u;
label_2be918:
    // 0x2be918: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2be918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be91c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BE91Cu;
    SET_GPR_U32(ctx, 31, 0x2BE924u);
    ctx->pc = 0x2BE920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE91Cu;
    // 0x2be920: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BE91Cu, 0x2BE924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE924u;
label_2be924:
    // 0x2be924: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2be924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2be928:
    // 0x2be928: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BE928u;
    SET_GPR_U32(ctx, 31, 0x2BE930u);
    ctx->pc = 0x2BE92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE928u;
    // 0x2be92c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BE928u, 0x2BE930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE930u;
label_2be930:
    // 0x2be930: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BE930u;
    {
        const bool branch_taken_0x2be930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be930) {
            ctx->pc = 0x2BE934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BE930u;
            // 0x2be934: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BE940u;
            goto label_2be940;
        }
    }
    ctx->pc = 0x2BE938u;
    // 0x2be938: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BE938u;
    {
        const bool branch_taken_0x2be938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE938u;
        // 0x2be93c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be938) {
            ctx->pc = 0x2BE94Cu;
            goto label_2be94c;
        }
    }
    ctx->pc = 0x2BE940u;
label_2be940:
    // 0x2be940: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BE940u;
    SET_GPR_U32(ctx, 31, 0x2BE948u);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BE940u, 0x2BE948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE948u;
label_2be948:
    // 0x2be948: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2be948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2be94c:
    // 0x2be94c: 0xc0792e0  jal         func_1E4B80
    ctx->pc = 0x2BE94Cu;
    SET_GPR_U32(ctx, 31, 0x2BE954u);
    ctx->pc = 0x2BE950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE94Cu;
    // 0x2be950: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B80u, 0x2BE94Cu, 0x2BE954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE954u;
label_2be954:
    // 0x2be954: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2be954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be958: 0xc0796e4  jal         func_1E5B90
    ctx->pc = 0x2BE958u;
    SET_GPR_U32(ctx, 31, 0x2BE960u);
    ctx->pc = 0x2BE95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE958u;
    // 0x2be95c: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5B90u, 0x2BE958u, 0x2BE960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE960u;
label_2be960:
    // 0x2be960: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2BE960u;
    {
        const bool branch_taken_0x2be960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE960u;
        // 0x2be964: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be960) {
            ctx->pc = 0x2BE9B0u;
            goto label_2be9b0;
        }
    }
    ctx->pc = 0x2BE968u;
label_2be968:
    // 0x2be968: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x2BE968u;
    {
        const bool branch_taken_0x2be968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE968u;
        // 0x2be96c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be968) {
            ctx->pc = 0x2BE834u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be834;
        }
    }
    ctx->pc = 0x2BE970u;
label_2be970:
    // 0x2be970: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x2be970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x2be974: 0x5062ffaf  beql        $v1, $v0, . + 4 + (-0x51 << 2)
    ctx->pc = 0x2BE974u;
    {
        const bool branch_taken_0x2be974 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2be974) {
            ctx->pc = 0x2BE978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BE974u;
            // 0x2be978: 0x241150e6  addiu       $s1, $zero, 0x50E6 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20710));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BE834u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be834;
        }
    }
    ctx->pc = 0x2BE97Cu;
    // 0x2be97c: 0x240200c9  addiu       $v0, $zero, 0xC9
    ctx->pc = 0x2be97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    // 0x2be980: 0x1462ffa6  bne         $v1, $v0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x2BE980u;
    {
        const bool branch_taken_0x2be980 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2be980) {
            ctx->pc = 0x2BE81Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be81c;
        }
    }
    ctx->pc = 0x2BE988u;
    // 0x2be988: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x2BE988u;
    {
        const bool branch_taken_0x2be988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE988u;
        // 0x2be98c: 0x241150e7  addiu       $s1, $zero, 0x50E7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20711));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be988) {
            ctx->pc = 0x2BE834u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be834;
        }
    }
    ctx->pc = 0x2BE990u;
label_2be990:
    // 0x2be990: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BE990u;
    SET_GPR_U32(ctx, 31, 0x2BE998u);
    ctx->pc = 0x2BE994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE990u;
    // 0x2be994: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BE990u, 0x2BE998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE998u;
label_2be998:
    // 0x2be998: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x2BE998u;
    {
        const bool branch_taken_0x2be998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE998u;
        // 0x2be99c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be998) {
            ctx->pc = 0x2BE894u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be894;
        }
    }
    ctx->pc = 0x2BE9A0u;
label_2be9a0:
    // 0x2be9a0: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BE9A0u;
    SET_GPR_U32(ctx, 31, 0x2BE9A8u);
    ctx->pc = 0x2BE9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE9A0u;
    // 0x2be9a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BE9A0u, 0x2BE9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE9A8u;
label_2be9a8:
    // 0x2be9a8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x2BE9A8u;
    {
        const bool branch_taken_0x2be9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE9A8u;
        // 0x2be9ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be9a8) {
            ctx->pc = 0x2BE928u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be928;
        }
    }
    ctx->pc = 0x2BE9B0u;
label_2be9b0:
    // 0x2be9b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2be9b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2be9b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2be9b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2be9b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2be9b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2be9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2BE9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BE9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE9BCu;
        // 0x2be9c0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BE9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BE9C4u;
    // 0x2be9c4: 0x0  nop
    ctx->pc = 0x2be9c4u;
    // NOP
    // 0x2be9c8: 0x0  nop
    ctx->pc = 0x2be9c8u;
    // NOP
    // 0x2be9cc: 0x0  nop
    ctx->pc = 0x2be9ccu;
    // NOP
    ctx->pc = 0x2be9d0u;
}
