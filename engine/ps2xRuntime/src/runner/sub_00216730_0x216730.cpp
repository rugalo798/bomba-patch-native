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

// Function: sub_00216730
// Address: 0x216730 - 0x216a50
void sub_00216730_0x216730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216730_0x216730");
#endif

    switch (ctx->pc) {
        case 0x216758u: goto label_216758;
        case 0x21676cu: goto label_21676c;
        case 0x216774u: goto label_216774;
        case 0x216810u: goto label_216810;
        case 0x216830u: goto label_216830;
        case 0x216844u: goto label_216844;
        case 0x21684cu: goto label_21684c;
        case 0x216880u: goto label_216880;
        case 0x216888u: goto label_216888;
        case 0x216890u: goto label_216890;
        case 0x2168a8u: goto label_2168a8;
        case 0x2168d0u: goto label_2168d0;
        case 0x2168f0u: goto label_2168f0;
        case 0x216904u: goto label_216904;
        case 0x21690cu: goto label_21690c;
        case 0x216914u: goto label_216914;
        case 0x21691cu: goto label_21691c;
        case 0x216924u: goto label_216924;
        case 0x216930u: goto label_216930;
        case 0x216938u: goto label_216938;
        case 0x2169b4u: goto label_2169b4;
        case 0x2169d4u: goto label_2169d4;
        case 0x2169e8u: goto label_2169e8;
        case 0x2169f4u: goto label_2169f4;
        case 0x216a0cu: goto label_216a0c;
        case 0x216a1cu: goto label_216a1c;
        case 0x216a24u: goto label_216a24;
        case 0x216a2cu: goto label_216a2c;
        default: break;
    }

    ctx->pc = 0x216730u;

label_216730:
    // 0x216730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x216730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x216734: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x216734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x216738: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x216738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21673c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x21673cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x216740: 0x200082a  slt         $at, $s0, $zero
    ctx->pc = 0x216740u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x216744: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x216744u;
    {
        const bool branch_taken_0x216744 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216744) {
            ctx->pc = 0x216774u;
            goto label_216774;
        }
    }
    ctx->pc = 0x21674Cu;
    // 0x21674c: 0x2a010039  slti        $at, $s0, 0x39
    ctx->pc = 0x21674cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x216750: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x216750u;
    {
        const bool branch_taken_0x216750 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216750) {
            ctx->pc = 0x216774u;
            goto label_216774;
        }
    }
    ctx->pc = 0x216758u;
label_216758:
    // 0x216758: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x216758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21675c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x21675cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x216760: 0x24427e60  addiu       $v0, $v0, 0x7E60
    ctx->pc = 0x216760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32352));
    // 0x216764: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x216764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216768: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x216768u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_21676c:
    // 0x21676c: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x21676Cu;
    {
        const bool branch_taken_0x21676c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21676Cu;
        // 0x216770: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21676c) {
            ctx->pc = 0x216938u;
            goto label_216938;
        }
    }
    ctx->pc = 0x216774u;
label_216774:
    // 0x216774: 0x2a020039  slti        $v0, $s0, 0x39
    ctx->pc = 0x216774u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x216778: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x216778u;
    {
        const bool branch_taken_0x216778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x216778) {
            ctx->pc = 0x21678Cu;
            goto label_21678c;
        }
    }
    ctx->pc = 0x216780u;
    // 0x216780: 0x2a010040  slti        $at, $s0, 0x40
    ctx->pc = 0x216780u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x216784: 0x1420fff4  bnez        $at, . + 4 + (-0xC << 2)
    ctx->pc = 0x216784u;
    {
        const bool branch_taken_0x216784 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216784) {
            ctx->pc = 0x216758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216758;
        }
    }
    ctx->pc = 0x21678Cu;
label_21678c:
    // 0x21678c: 0x2a0200ca  slti        $v0, $s0, 0xCA
    ctx->pc = 0x21678cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x216790: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x216790u;
    {
        const bool branch_taken_0x216790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x216790) {
            ctx->pc = 0x2167A4u;
            goto label_2167a4;
        }
    }
    ctx->pc = 0x216798u;
    // 0x216798: 0x2a0100db  slti        $at, $s0, 0xDB
    ctx->pc = 0x216798u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x21679c: 0x1420ffee  bnez        $at, . + 4 + (-0x12 << 2)
    ctx->pc = 0x21679Cu;
    {
        const bool branch_taken_0x21679c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21679c) {
            ctx->pc = 0x216758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216758;
        }
    }
    ctx->pc = 0x2167A4u;
label_2167a4:
    // 0x2167a4: 0x2a0200fc  slti        $v0, $s0, 0xFC
    ctx->pc = 0x2167a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x2167a8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2167A8u;
    {
        const bool branch_taken_0x2167a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2167a8) {
            ctx->pc = 0x2167BCu;
            goto label_2167bc;
        }
    }
    ctx->pc = 0x2167B0u;
    // 0x2167b0: 0x2a01010c  slti        $at, $s0, 0x10C
    ctx->pc = 0x2167b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x2167b4: 0x1420ffe8  bnez        $at, . + 4 + (-0x18 << 2)
    ctx->pc = 0x2167B4u;
    {
        const bool branch_taken_0x2167b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2167b4) {
            ctx->pc = 0x216758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216758;
        }
    }
    ctx->pc = 0x2167BCu;
label_2167bc:
    // 0x2167bc: 0x2a02010e  slti        $v0, $s0, 0x10E
    ctx->pc = 0x2167bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)270) ? 1 : 0);
    // 0x2167c0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2167C0u;
    {
        const bool branch_taken_0x2167c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2167c0) {
            ctx->pc = 0x2167D4u;
            goto label_2167d4;
        }
    }
    ctx->pc = 0x2167C8u;
    // 0x2167c8: 0x2a010110  slti        $at, $s0, 0x110
    ctx->pc = 0x2167c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)272) ? 1 : 0);
    // 0x2167cc: 0x1420ffe2  bnez        $at, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2167CCu;
    {
        const bool branch_taken_0x2167cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2167cc) {
            ctx->pc = 0x216758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216758;
        }
    }
    ctx->pc = 0x2167D4u;
label_2167d4:
    // 0x2167d4: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x2167d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x2167d8: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2167D8u;
    {
        const bool branch_taken_0x2167d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2167d8) {
            ctx->pc = 0x21684Cu;
            goto label_21684c;
        }
    }
    ctx->pc = 0x2167E0u;
    // 0x2167e0: 0x2a0100ca  slti        $at, $s0, 0xCA
    ctx->pc = 0x2167e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2167e4: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x2167E4u;
    {
        const bool branch_taken_0x2167e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2167e4) {
            ctx->pc = 0x21684Cu;
            goto label_21684c;
        }
    }
    ctx->pc = 0x2167ECu;
    // 0x2167ec: 0x14a00028  bnez        $a1, . + 4 + (0x28 << 2)
    ctx->pc = 0x2167ECu;
    {
        const bool branch_taken_0x2167ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2167ec) {
            ctx->pc = 0x216890u;
            goto label_216890;
        }
    }
    ctx->pc = 0x2167F4u;
    // 0x2167f4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2167F4u;
    {
        const bool branch_taken_0x2167f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2167f4) {
            ctx->pc = 0x216830u;
            goto label_216830;
        }
    }
    ctx->pc = 0x2167FCu;
    // 0x2167fc: 0x2a0100ca  slti        $at, $s0, 0xCA
    ctx->pc = 0x2167fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x216800: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x216800u;
    {
        const bool branch_taken_0x216800 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216800) {
            ctx->pc = 0x216830u;
            goto label_216830;
        }
    }
    ctx->pc = 0x216808u;
    // 0x216808: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x216808u;
    SET_GPR_U32(ctx, 31, 0x216810u);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x216808u, 0x216810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216810u;
label_216810:
    // 0x216810: 0x2604ffc0  addiu       $a0, $s0, -0x40
    ctx->pc = 0x216810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x216814: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x216814u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x216818: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21681c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21681cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x216820: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x216824: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x216824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x216828: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x216828u;
    {
        const bool branch_taken_0x216828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216828u;
        // 0x21682c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216828) {
            ctx->pc = 0x216844u;
            goto label_216844;
        }
    }
    ctx->pc = 0x216830u;
label_216830:
    // 0x216830: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x216830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x216834: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x216834u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x216838: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x216838u;
    {
        const bool branch_taken_0x216838 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216838) {
            ctx->pc = 0x216880u;
            goto label_216880;
        }
    }
    ctx->pc = 0x216840u;
    // 0x216840: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x216840u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_216844:
    // 0x216844: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x216844u;
    {
        const bool branch_taken_0x216844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216844u;
        // 0x216848: 0x90420050  lbu         $v0, 0x50($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216844) {
            ctx->pc = 0x21676Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21676c;
        }
    }
    ctx->pc = 0x21684Cu;
label_21684c:
    // 0x21684c: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x21684cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x216850: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x216850u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x216854: 0x14200014  bnez        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x216854u;
    {
        const bool branch_taken_0x216854 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216854) {
            ctx->pc = 0x2168A8u;
            goto label_2168a8;
        }
    }
    ctx->pc = 0x21685Cu;
    // 0x21685c: 0x2a010127  slti        $at, $s0, 0x127
    ctx->pc = 0x21685cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)295) ? 1 : 0);
    // 0x216860: 0x5020ffc2  beql        $at, $zero, . + 4 + (-0x3E << 2)
    ctx->pc = 0x216860u;
    {
        const bool branch_taken_0x216860 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216860) {
            ctx->pc = 0x216864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x216860u;
            // 0x216864: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21676Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21676c;
        }
    }
    ctx->pc = 0x216868u;
    // 0x216868: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x216868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21686c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x21686cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x216870: 0x24427e60  addiu       $v0, $v0, 0x7E60
    ctx->pc = 0x216870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32352));
    // 0x216874: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x216874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216878: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x216878u;
    {
        const bool branch_taken_0x216878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21687Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216878u;
        // 0x21687c: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216878) {
            ctx->pc = 0x21676Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21676c;
        }
    }
    ctx->pc = 0x216880u;
label_216880:
    // 0x216880: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x216880u;
    SET_GPR_U32(ctx, 31, 0x216888u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x216880u, 0x216888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216888u;
label_216888:
    // 0x216888: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x216888u;
    {
        const bool branch_taken_0x216888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216888u;
        // 0x21688c: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216888) {
            ctx->pc = 0x216844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216844;
        }
    }
    ctx->pc = 0x216890u;
label_216890:
    // 0x216890: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x216890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x216894: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x216894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x216898: 0x24427e60  addiu       $v0, $v0, 0x7E60
    ctx->pc = 0x216898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32352));
    // 0x21689c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21689cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2168a0: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x2168A0u;
    {
        const bool branch_taken_0x2168a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2168A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2168A0u;
        // 0x2168a4: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2168a0) {
            ctx->pc = 0x21676Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21676c;
        }
    }
    ctx->pc = 0x2168A8u;
label_2168a8:
    // 0x2168a8: 0x14a0001c  bnez        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2168A8u;
    {
        const bool branch_taken_0x2168a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2168a8) {
            ctx->pc = 0x21691Cu;
            goto label_21691c;
        }
    }
    ctx->pc = 0x2168B0u;
    // 0x2168b0: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x2168b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x2168b4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2168B4u;
    {
        const bool branch_taken_0x2168b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2168b4) {
            ctx->pc = 0x2168F0u;
            goto label_2168f0;
        }
    }
    ctx->pc = 0x2168BCu;
    // 0x2168bc: 0x2a0100ca  slti        $at, $s0, 0xCA
    ctx->pc = 0x2168bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2168c0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2168C0u;
    {
        const bool branch_taken_0x2168c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2168c0) {
            ctx->pc = 0x2168F0u;
            goto label_2168f0;
        }
    }
    ctx->pc = 0x2168C8u;
    // 0x2168c8: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x2168C8u;
    SET_GPR_U32(ctx, 31, 0x2168D0u);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x2168C8u, 0x2168D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2168D0u;
label_2168d0:
    // 0x2168d0: 0x2604ffc0  addiu       $a0, $s0, -0x40
    ctx->pc = 0x2168d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x2168d4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2168d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2168d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2168d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2168dc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2168dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2168e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2168e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2168e4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2168e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2168e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2168E8u;
    {
        const bool branch_taken_0x2168e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2168ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2168E8u;
        // 0x2168ec: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2168e8) {
            ctx->pc = 0x216904u;
            goto label_216904;
        }
    }
    ctx->pc = 0x2168F0u;
label_2168f0:
    // 0x2168f0: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x2168f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x2168f4: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2168f4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2168f8: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2168F8u;
    {
        const bool branch_taken_0x2168f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2168f8) {
            ctx->pc = 0x21690Cu;
            goto label_21690c;
        }
    }
    ctx->pc = 0x216900u;
    // 0x216900: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x216900u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_216904:
    // 0x216904: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x216904u;
    {
        const bool branch_taken_0x216904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216904u;
        // 0x216908: 0x90420050  lbu         $v0, 0x50($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216904) {
            ctx->pc = 0x21676Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21676c;
        }
    }
    ctx->pc = 0x21690Cu;
label_21690c:
    // 0x21690c: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x21690Cu;
    SET_GPR_U32(ctx, 31, 0x216914u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x21690Cu, 0x216914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216914u;
label_216914:
    // 0x216914: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x216914u;
    {
        const bool branch_taken_0x216914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216914u;
        // 0x216918: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216914) {
            ctx->pc = 0x216904u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216904;
        }
    }
    ctx->pc = 0x21691Cu;
label_21691c:
    // 0x21691c: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x21691Cu;
    SET_GPR_U32(ctx, 31, 0x216924u);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x21691Cu, 0x216924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216924u;
label_216924:
    // 0x216924: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x216924u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x216928: 0xc0859cc  jal         func_216730
    ctx->pc = 0x216928u;
    SET_GPR_U32(ctx, 31, 0x216930u);
    ctx->pc = 0x21692Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216928u;
    // 0x21692c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216730u;
    goto label_216730;
    ctx->pc = 0x216930u;
label_216930:
    // 0x216930: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x216930u;
    {
        const bool branch_taken_0x216930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216930u;
        // 0x216934: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x216930) {
            ctx->pc = 0x21676Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21676c;
        }
    }
    ctx->pc = 0x216938u;
label_216938:
    // 0x216938: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21693c: 0x3e00008  jr          $ra
    ctx->pc = 0x21693Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21693Cu;
        // 0x216940: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21693Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216944u;
    // 0x216944: 0x0  nop
    ctx->pc = 0x216944u;
    // NOP
    // 0x216948: 0x0  nop
    ctx->pc = 0x216948u;
    // NOP
    // 0x21694c: 0x0  nop
    ctx->pc = 0x21694cu;
    // NOP
    // 0x216950: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x216950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x216954: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x216954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x216958: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x216958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21695c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21695cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x216960: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x216960u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216964: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x216964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x216968: 0x3232ffff  andi        $s2, $s1, 0xFFFF
    ctx->pc = 0x216968u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x21696c: 0x2a430040  slti        $v1, $s2, 0x40
    ctx->pc = 0x21696cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x216970: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x216970u;
    {
        const bool branch_taken_0x216970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x216974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216970u;
        // 0x216974: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216970) {
            ctx->pc = 0x216984u;
            goto label_216984;
        }
    }
    ctx->pc = 0x216978u;
    // 0x216978: 0x2a4100ca  slti        $at, $s2, 0xCA
    ctx->pc = 0x216978u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x21697c: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x21697Cu;
    {
        const bool branch_taken_0x21697c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21697c) {
            ctx->pc = 0x216994u;
            goto label_216994;
        }
    }
    ctx->pc = 0x216984u;
label_216984:
    // 0x216984: 0x2643fedb  addiu       $v1, $s2, -0x125
    ctx->pc = 0x216984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967003));
    // 0x216988: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x216988u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x21698c: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x21698Cu;
    {
        const bool branch_taken_0x21698c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21698c) {
            ctx->pc = 0x216A2Cu;
            goto label_216a2c;
        }
    }
    ctx->pc = 0x216994u;
label_216994:
    // 0x216994: 0x2a420040  slti        $v0, $s2, 0x40
    ctx->pc = 0x216994u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x216998: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x216998u;
    {
        const bool branch_taken_0x216998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x216998) {
            ctx->pc = 0x2169D4u;
            goto label_2169d4;
        }
    }
    ctx->pc = 0x2169A0u;
    // 0x2169a0: 0x2a4100ca  slti        $at, $s2, 0xCA
    ctx->pc = 0x2169a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2169a4: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2169A4u;
    {
        const bool branch_taken_0x2169a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2169a4) {
            ctx->pc = 0x2169D4u;
            goto label_2169d4;
        }
    }
    ctx->pc = 0x2169ACu;
    // 0x2169ac: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x2169ACu;
    SET_GPR_U32(ctx, 31, 0x2169B4u);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x2169ACu, 0x2169B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2169B4u;
label_2169b4:
    // 0x2169b4: 0x2644ffc0  addiu       $a0, $s2, -0x40
    ctx->pc = 0x2169b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967232));
    // 0x2169b8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2169b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2169bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2169bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2169c0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2169c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2169c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2169c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2169c8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2169c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2169cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2169CCu;
    {
        const bool branch_taken_0x2169cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2169D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2169CCu;
        // 0x2169d0: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2169cc) {
            ctx->pc = 0x2169E8u;
            goto label_2169e8;
        }
    }
    ctx->pc = 0x2169D4u;
label_2169d4:
    // 0x2169d4: 0x2642fedb  addiu       $v0, $s2, -0x125
    ctx->pc = 0x2169d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967003));
    // 0x2169d8: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2169d8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2169dc: 0x1420000f  bnez        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x2169DCu;
    {
        const bool branch_taken_0x2169dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2169dc) {
            ctx->pc = 0x216A1Cu;
            goto label_216a1c;
        }
    }
    ctx->pc = 0x2169E4u;
    // 0x2169e4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2169e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2169e8:
    // 0x2169e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2169e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2169ec: 0xc085a94  jal         func_216A50
    ctx->pc = 0x2169ECu;
    SET_GPR_U32(ctx, 31, 0x2169F4u);
    ctx->pc = 0x2169F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2169ECu;
    // 0x2169f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216A50u, 0x2169ECu, 0x2169F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2169F4u;
label_2169f4:
    // 0x2169f4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2169f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2169f8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2169f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2169fc: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2169FCu;
    {
        const bool branch_taken_0x2169fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x216A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2169FCu;
        // 0x216a00: 0xa2500051  sb          $s0, 0x51($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 81), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2169fc) {
            ctx->pc = 0x216A0Cu;
            goto label_216a0c;
        }
    }
    ctx->pc = 0x216A04u;
    // 0x216a04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x216A04u;
    {
        const bool branch_taken_0x216a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216A04u;
        // 0x216a08: 0xa2400053  sb          $zero, 0x53($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 83), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216a04) {
            ctx->pc = 0x216A14u;
            goto label_216a14;
        }
    }
    ctx->pc = 0x216A0Cu;
label_216a0c:
    // 0x216a0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x216a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216a10: 0xa2430053  sb          $v1, 0x53($s2)
    ctx->pc = 0x216a10u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 83), (uint8_t)GPR_U32(ctx, 3));
label_216a14:
    // 0x216a14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x216A14u;
    {
        const bool branch_taken_0x216a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216A14u;
        // 0x216a18: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216a14) {
            ctx->pc = 0x216A30u;
            goto label_216a30;
        }
    }
    ctx->pc = 0x216A1Cu;
label_216a1c:
    // 0x216a1c: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x216A1Cu;
    SET_GPR_U32(ctx, 31, 0x216A24u);
    ctx->pc = 0x216A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216A1Cu;
    // 0x216a20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x216A1Cu, 0x216A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216A24u;
label_216a24:
    // 0x216a24: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x216A24u;
    {
        const bool branch_taken_0x216a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216A24u;
        // 0x216a28: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216a24) {
            ctx->pc = 0x2169E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2169e8;
        }
    }
    ctx->pc = 0x216A2Cu;
label_216a2c:
    // 0x216a2c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x216a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_216a30:
    // 0x216a30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x216a30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x216a34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x216a34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216a38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216a38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x216A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216A3Cu;
        // 0x216a40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216A44u;
    // 0x216a44: 0x0  nop
    ctx->pc = 0x216a44u;
    // NOP
    // 0x216a48: 0x0  nop
    ctx->pc = 0x216a48u;
    // NOP
    // 0x216a4c: 0x0  nop
    ctx->pc = 0x216a4cu;
    // NOP
    ctx->pc = 0x216a50u;
}
