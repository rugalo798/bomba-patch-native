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

// Function: sub_002267F0
// Address: 0x2267f0 - 0x226c30
void sub_002267F0_0x2267f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002267F0_0x2267f0");
#endif

    switch (ctx->pc) {
        case 0x226810u: goto label_226810;
        case 0x226818u: goto label_226818;
        case 0x226820u: goto label_226820;
        case 0x226828u: goto label_226828;
        case 0x226854u: goto label_226854;
        case 0x2268a8u: goto label_2268a8;
        case 0x2268d8u: goto label_2268d8;
        case 0x2268e4u: goto label_2268e4;
        case 0x226940u: goto label_226940;
        case 0x226970u: goto label_226970;
        case 0x226978u: goto label_226978;
        case 0x2269acu: goto label_2269ac;
        case 0x2269b4u: goto label_2269b4;
        case 0x2269bcu: goto label_2269bc;
        case 0x2269c4u: goto label_2269c4;
        case 0x2269ccu: goto label_2269cc;
        case 0x2269d4u: goto label_2269d4;
        case 0x2269dcu: goto label_2269dc;
        case 0x226a10u: goto label_226a10;
        case 0x226a18u: goto label_226a18;
        case 0x226a20u: goto label_226a20;
        case 0x226a28u: goto label_226a28;
        case 0x226a30u: goto label_226a30;
        case 0x226a38u: goto label_226a38;
        case 0x226a40u: goto label_226a40;
        case 0x226a74u: goto label_226a74;
        case 0x226a7cu: goto label_226a7c;
        case 0x226a84u: goto label_226a84;
        case 0x226a8cu: goto label_226a8c;
        case 0x226a94u: goto label_226a94;
        case 0x226a9cu: goto label_226a9c;
        case 0x226aa4u: goto label_226aa4;
        case 0x226aacu: goto label_226aac;
        case 0x226ab4u: goto label_226ab4;
        case 0x226ae8u: goto label_226ae8;
        case 0x226af0u: goto label_226af0;
        case 0x226af8u: goto label_226af8;
        case 0x226b00u: goto label_226b00;
        case 0x226b08u: goto label_226b08;
        case 0x226b10u: goto label_226b10;
        case 0x226b44u: goto label_226b44;
        case 0x226b4cu: goto label_226b4c;
        case 0x226b54u: goto label_226b54;
        case 0x226b5cu: goto label_226b5c;
        case 0x226b64u: goto label_226b64;
        case 0x226b6cu: goto label_226b6c;
        case 0x226b74u: goto label_226b74;
        case 0x226ba8u: goto label_226ba8;
        case 0x226bb0u: goto label_226bb0;
        case 0x226bb8u: goto label_226bb8;
        case 0x226bc0u: goto label_226bc0;
        case 0x226bc8u: goto label_226bc8;
        case 0x226bd0u: goto label_226bd0;
        case 0x226bd8u: goto label_226bd8;
        case 0x226be0u: goto label_226be0;
        case 0x226be8u: goto label_226be8;
        case 0x226bf8u: goto label_226bf8;
        case 0x226c00u: goto label_226c00;
        case 0x226c10u: goto label_226c10;
        default: break;
    }

    ctx->pc = 0x2267f0u;

    // 0x2267f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2267f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2267f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2267f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2267f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2267f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2267fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2267fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x226800: 0x8f8283b4  lw          $v0, -0x7C4C($gp)
    ctx->pc = 0x226800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935476)));
    // 0x226804: 0x904416f1  lbu         $a0, 0x16F1($v0)
    ctx->pc = 0x226804u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5873)));
    // 0x226808: 0xc0883fc  jal         func_220FF0
    ctx->pc = 0x226808u;
    SET_GPR_U32(ctx, 31, 0x226810u);
    ctx->pc = 0x22680Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226808u;
    // 0x22680c: 0x64110001  daddiu      $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x220FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220FF0u, 0x226808u, 0x226810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226810u;
label_226810:
    // 0x226810: 0xc08843c  jal         func_2210F0
    ctx->pc = 0x226810u;
    SET_GPR_U32(ctx, 31, 0x226818u);
    ctx->pc = 0x226814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226810u;
    // 0x226814: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2210F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2210F0u, 0x226810u, 0x226818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226818u;
label_226818:
    // 0x226818: 0xc0a2834  jal         func_28A0D0
    ctx->pc = 0x226818u;
    SET_GPR_U32(ctx, 31, 0x226820u);
    ctx->pc = 0x28A0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A0D0u, 0x226818u, 0x226820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226820u;
label_226820:
    // 0x226820: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x226820u;
    SET_GPR_U32(ctx, 31, 0x226828u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x226820u, 0x226828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226828u;
label_226828:
    // 0x226828: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x226828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22682c: 0x2c41003a  sltiu       $at, $v0, 0x3A
    ctx->pc = 0x22682cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)58) ? 1 : 0);
    // 0x226830: 0x102000ed  beqz        $at, . + 4 + (0xED << 2)
    ctx->pc = 0x226830u;
    {
        const bool branch_taken_0x226830 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x226830) {
            ctx->pc = 0x226BE8u;
            goto label_226be8;
        }
    }
    ctx->pc = 0x226838u;
    // 0x226838: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x226838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x22683c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22683cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x226840: 0x24639200  addiu       $v1, $v1, -0x6E00
    ctx->pc = 0x226840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939136));
    // 0x226844: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x226844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x226848: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x226848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22684c: 0x400008  jr          $v0
    ctx->pc = 0x22684Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x226854u: goto label_226854;
            case 0x2268D8u: goto label_2268d8;
            case 0x226970u: goto label_226970;
            case 0x2269ACu: goto label_2269ac;
            case 0x2269B4u: goto label_2269b4;
            case 0x2269BCu: goto label_2269bc;
            case 0x2269C4u: goto label_2269c4;
            case 0x2269CCu: goto label_2269cc;
            case 0x2269D4u: goto label_2269d4;
            case 0x2269DCu: goto label_2269dc;
            case 0x226A40u: goto label_226a40;
            case 0x226A94u: goto label_226a94;
            case 0x226A9Cu: goto label_226a9c;
            case 0x226AA4u: goto label_226aa4;
            case 0x226AACu: goto label_226aac;
            case 0x226AB4u: goto label_226ab4;
            case 0x226B08u: goto label_226b08;
            case 0x226B10u: goto label_226b10;
            case 0x226B6Cu: goto label_226b6c;
            case 0x226B74u: goto label_226b74;
            case 0x226BD8u: goto label_226bd8;
            case 0x226BE0u: goto label_226be0;
            case 0x226BE8u: goto label_226be8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22684Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x226854u;
label_226854:
    // 0x226854: 0x120000e5  beqz        $s0, . + 4 + (0xE5 << 2)
    ctx->pc = 0x226854u;
    {
        const bool branch_taken_0x226854 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x226854) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x22685Cu;
    // 0x22685c: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x22685cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x226860: 0x188000e2  blez        $a0, . + 4 + (0xE2 << 2)
    ctx->pc = 0x226860u;
    {
        const bool branch_taken_0x226860 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x226864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226860u;
        // 0x226864: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226860) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226868u;
    // 0x226868: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x226868u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22686c: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x22686cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x226870: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x226870u;
    {
        const bool branch_taken_0x226870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x226870) {
            ctx->pc = 0x226874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226870u;
            // 0x226874: 0x641823  subu        $v1, $v1, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2268A8u;
            goto label_2268a8;
        }
    }
    ctx->pc = 0x226878u;
    // 0x226878: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x226878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22687c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22687cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x226880: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x226880u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x226884: 0x1012  mflo        $v0
    ctx->pc = 0x226884u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x226888: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x226888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x22688c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x22688cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x226890: 0x2a21000d  slti        $at, $s1, 0xD
    ctx->pc = 0x226890u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x226894: 0x142000d5  bnez        $at, . + 4 + (0xD5 << 2)
    ctx->pc = 0x226894u;
    {
        const bool branch_taken_0x226894 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x226894) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x22689Cu;
    // 0x22689c: 0x2622fff4  addiu       $v0, $s1, -0xC
    ctx->pc = 0x22689cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
    // 0x2268a0: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x2268A0u;
    {
        const bool branch_taken_0x2268a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2268A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2268A0u;
        // 0x2268a4: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2268a0) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x2268A8u;
label_2268a8:
    // 0x2268a8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2268a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2268ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2268acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2268b0: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x2268b0u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2268b4: 0x1012  mflo        $v0
    ctx->pc = 0x2268b4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2268b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2268b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2268bc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2268bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2268c0: 0x2a21000d  slti        $at, $s1, 0xD
    ctx->pc = 0x2268c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x2268c4: 0x142000c9  bnez        $at, . + 4 + (0xC9 << 2)
    ctx->pc = 0x2268C4u;
    {
        const bool branch_taken_0x2268c4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2268c4) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x2268CCu;
    // 0x2268cc: 0x2622fff4  addiu       $v0, $s1, -0xC
    ctx->pc = 0x2268ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
    // 0x2268d0: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x2268D0u;
    {
        const bool branch_taken_0x2268d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2268D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2268D0u;
        // 0x2268d4: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2268d0) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x2268D8u;
label_2268d8:
    // 0x2268d8: 0x8f8283b4  lw          $v0, -0x7C4C($gp)
    ctx->pc = 0x2268d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935476)));
    // 0x2268dc: 0xc0883fc  jal         func_220FF0
    ctx->pc = 0x2268DCu;
    SET_GPR_U32(ctx, 31, 0x2268E4u);
    ctx->pc = 0x2268E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2268DCu;
    // 0x2268e0: 0x904416f0  lbu         $a0, 0x16F0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5872)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220FF0u, 0x2268DCu, 0x2268E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2268E4u;
label_2268e4:
    // 0x2268e4: 0x104000c1  beqz        $v0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x2268E4u;
    {
        const bool branch_taken_0x2268e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2268e4) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x2268ECu;
    // 0x2268ec: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2268ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2268f0: 0x90440003  lbu         $a0, 0x3($v0)
    ctx->pc = 0x2268f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x2268f4: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x2268f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2268f8: 0x188000bc  blez        $a0, . + 4 + (0xBC << 2)
    ctx->pc = 0x2268F8u;
    {
        const bool branch_taken_0x2268f8 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x2268FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2268F8u;
        // 0x2268fc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2268f8) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226900u;
    // 0x226900: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x226900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x226904: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x226904u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x226908: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x226908u;
    {
        const bool branch_taken_0x226908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x226908) {
            ctx->pc = 0x22690Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226908u;
            // 0x22690c: 0x641823  subu        $v1, $v1, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226940u;
            goto label_226940;
        }
    }
    ctx->pc = 0x226910u;
    // 0x226910: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x226910u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x226914: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x226914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x226918: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x226918u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x22691c: 0x1012  mflo        $v0
    ctx->pc = 0x22691cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x226920: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x226920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x226924: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x226924u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x226928: 0x2a21000d  slti        $at, $s1, 0xD
    ctx->pc = 0x226928u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x22692c: 0x142000af  bnez        $at, . + 4 + (0xAF << 2)
    ctx->pc = 0x22692Cu;
    {
        const bool branch_taken_0x22692c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22692c) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226934u;
    // 0x226934: 0x2622fff4  addiu       $v0, $s1, -0xC
    ctx->pc = 0x226934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
    // 0x226938: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x226938u;
    {
        const bool branch_taken_0x226938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22693Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226938u;
        // 0x22693c: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226938) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226940u;
label_226940:
    // 0x226940: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x226940u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x226944: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x226944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x226948: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x226948u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x22694c: 0x1012  mflo        $v0
    ctx->pc = 0x22694cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x226950: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x226950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x226954: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x226954u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x226958: 0x2a21000d  slti        $at, $s1, 0xD
    ctx->pc = 0x226958u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x22695c: 0x142000a3  bnez        $at, . + 4 + (0xA3 << 2)
    ctx->pc = 0x22695Cu;
    {
        const bool branch_taken_0x22695c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22695c) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226964u;
    // 0x226964: 0x2622fff4  addiu       $v0, $s1, -0xC
    ctx->pc = 0x226964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
    // 0x226968: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x226968u;
    {
        const bool branch_taken_0x226968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22696Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226968u;
        // 0x22696c: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226968) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226970u;
label_226970:
    // 0x226970: 0xc08862c  jal         func_2218B0
    ctx->pc = 0x226970u;
    SET_GPR_U32(ctx, 31, 0x226978u);
    ctx->pc = 0x2218B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2218B0u, 0x226970u, 0x226978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226978u;
label_226978:
    // 0x226978: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x226978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22697c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22697Cu;
    {
        const bool branch_taken_0x22697c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x226980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22697Cu;
        // 0x226980: 0x31083  sra         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22697c) {
            ctx->pc = 0x22698Cu;
            goto label_22698c;
        }
    }
    ctx->pc = 0x226984u;
    // 0x226984: 0x24620003  addiu       $v0, $v1, 0x3
    ctx->pc = 0x226984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x226988: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x226988u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
label_22698c:
    // 0x22698c: 0x24420009  addiu       $v0, $v0, 0x9
    ctx->pc = 0x22698cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
    // 0x226990: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x226990u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x226994: 0x2a21000d  slti        $at, $s1, 0xD
    ctx->pc = 0x226994u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x226998: 0x14200094  bnez        $at, . + 4 + (0x94 << 2)
    ctx->pc = 0x226998u;
    {
        const bool branch_taken_0x226998 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x226998) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x2269A0u;
    // 0x2269a0: 0x2622fff4  addiu       $v0, $s1, -0xC
    ctx->pc = 0x2269a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
    // 0x2269a4: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x2269A4u;
    {
        const bool branch_taken_0x2269a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2269A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2269A4u;
        // 0x2269a8: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2269a4) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x2269ACu;
label_2269ac:
    // 0x2269ac: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x2269ACu;
    {
        const bool branch_taken_0x2269ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2269B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2269ACu;
        // 0x2269b0: 0x64110006  daddiu      $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2269ac) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x2269B4u;
label_2269b4:
    // 0x2269b4: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x2269B4u;
    {
        const bool branch_taken_0x2269b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2269B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2269B4u;
        // 0x2269b8: 0x64110008  daddiu      $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2269b4) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x2269BCu;
label_2269bc:
    // 0x2269bc: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x2269BCu;
    {
        const bool branch_taken_0x2269bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2269C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2269BCu;
        // 0x2269c0: 0x64110007  daddiu      $s1, $zero, 0x7 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2269bc) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x2269C4u;
label_2269c4:
    // 0x2269c4: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x2269C4u;
    {
        const bool branch_taken_0x2269c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2269C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2269C4u;
        // 0x2269c8: 0x64110008  daddiu      $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2269c4) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x2269CCu;
label_2269cc:
    // 0x2269cc: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x2269CCu;
    {
        const bool branch_taken_0x2269cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2269D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2269CCu;
        // 0x2269d0: 0x64110008  daddiu      $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2269cc) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x2269D4u;
label_2269d4:
    // 0x2269d4: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x2269D4u;
    {
        const bool branch_taken_0x2269d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2269D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2269D4u;
        // 0x2269d8: 0x64110006  daddiu      $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2269d4) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x2269DCu;
label_2269dc:
    // 0x2269dc: 0x12000083  beqz        $s0, . + 4 + (0x83 << 2)
    ctx->pc = 0x2269DCu;
    {
        const bool branch_taken_0x2269dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2269dc) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x2269E4u;
    // 0x2269e4: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x2269e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2269e8: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x2269e8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2269ec: 0x1020007f  beqz        $at, . + 4 + (0x7F << 2)
    ctx->pc = 0x2269ECu;
    {
        const bool branch_taken_0x2269ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2269ec) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x2269F4u;
    // 0x2269f4: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2269f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2269f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2269f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2269fc: 0x246391e0  addiu       $v1, $v1, -0x6E20
    ctx->pc = 0x2269fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939104));
    // 0x226a00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x226a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x226a04: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x226a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x226a08: 0x400008  jr          $v0
    ctx->pc = 0x226A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x226A10u: goto label_226a10;
            case 0x226A18u: goto label_226a18;
            case 0x226A20u: goto label_226a20;
            case 0x226A28u: goto label_226a28;
            case 0x226A30u: goto label_226a30;
            case 0x226A38u: goto label_226a38;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226A08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x226A10u;
label_226a10:
    // 0x226a10: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x226A10u;
    {
        const bool branch_taken_0x226a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A10u;
        // 0x226a14: 0x64110002  daddiu      $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a10) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226A18u;
label_226a18:
    // 0x226a18: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x226A18u;
    {
        const bool branch_taken_0x226a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A18u;
        // 0x226a1c: 0x64110003  daddiu      $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a18) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226A20u;
label_226a20:
    // 0x226a20: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x226A20u;
    {
        const bool branch_taken_0x226a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A20u;
        // 0x226a24: 0x64110006  daddiu      $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a20) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226A28u;
label_226a28:
    // 0x226a28: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x226A28u;
    {
        const bool branch_taken_0x226a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A28u;
        // 0x226a2c: 0x64110009  daddiu      $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)9);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a28) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226A30u;
label_226a30:
    // 0x226a30: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x226A30u;
    {
        const bool branch_taken_0x226a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A30u;
        // 0x226a34: 0x6411000a  daddiu      $s1, $zero, 0xA (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)10);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a30) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226A38u;
label_226a38:
    // 0x226a38: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x226A38u;
    {
        const bool branch_taken_0x226a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A38u;
        // 0x226a3c: 0x6411000b  daddiu      $s1, $zero, 0xB (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)11);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a38) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226A40u;
label_226a40:
    // 0x226a40: 0x1200006a  beqz        $s0, . + 4 + (0x6A << 2)
    ctx->pc = 0x226A40u;
    {
        const bool branch_taken_0x226a40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x226a40) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226A48u;
    // 0x226a48: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x226a48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x226a4c: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x226a4cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x226a50: 0x10200066  beqz        $at, . + 4 + (0x66 << 2)
    ctx->pc = 0x226A50u;
    {
        const bool branch_taken_0x226a50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x226a50) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226A58u;
    // 0x226a58: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x226a58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x226a5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x226a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x226a60: 0x246391c0  addiu       $v1, $v1, -0x6E40
    ctx->pc = 0x226a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939072));
    // 0x226a64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x226a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x226a68: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x226a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x226a6c: 0x400008  jr          $v0
    ctx->pc = 0x226A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x226A74u: goto label_226a74;
            case 0x226A7Cu: goto label_226a7c;
            case 0x226A84u: goto label_226a84;
            case 0x226A8Cu: goto label_226a8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226A6Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x226A74u;
label_226a74:
    // 0x226a74: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x226A74u;
    {
        const bool branch_taken_0x226a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A74u;
        // 0x226a78: 0x64110002  daddiu      $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a74) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226A7Cu;
label_226a7c:
    // 0x226a7c: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x226A7Cu;
    {
        const bool branch_taken_0x226a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A7Cu;
        // 0x226a80: 0x64110003  daddiu      $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a7c) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226A84u;
label_226a84:
    // 0x226a84: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x226A84u;
    {
        const bool branch_taken_0x226a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A84u;
        // 0x226a88: 0x64110006  daddiu      $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a84) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226A8Cu;
label_226a8c:
    // 0x226a8c: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x226A8Cu;
    {
        const bool branch_taken_0x226a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A8Cu;
        // 0x226a90: 0x64110008  daddiu      $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a8c) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226A94u;
label_226a94:
    // 0x226a94: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x226A94u;
    {
        const bool branch_taken_0x226a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A94u;
        // 0x226a98: 0x6411000a  daddiu      $s1, $zero, 0xA (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)10);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a94) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226A9Cu;
label_226a9c:
    // 0x226a9c: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x226A9Cu;
    {
        const bool branch_taken_0x226a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A9Cu;
        // 0x226aa0: 0x6411000b  daddiu      $s1, $zero, 0xB (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)11);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a9c) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226AA4u;
label_226aa4:
    // 0x226aa4: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x226AA4u;
    {
        const bool branch_taken_0x226aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AA4u;
        // 0x226aa8: 0x64110006  daddiu      $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226aa4) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226AACu;
label_226aac:
    // 0x226aac: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x226AACu;
    {
        const bool branch_taken_0x226aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AACu;
        // 0x226ab0: 0x6411000b  daddiu      $s1, $zero, 0xB (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)11);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226aac) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226AB4u;
label_226ab4:
    // 0x226ab4: 0x1200004d  beqz        $s0, . + 4 + (0x4D << 2)
    ctx->pc = 0x226AB4u;
    {
        const bool branch_taken_0x226ab4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x226ab4) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226ABCu;
    // 0x226abc: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x226abcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x226ac0: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x226ac0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x226ac4: 0x10200049  beqz        $at, . + 4 + (0x49 << 2)
    ctx->pc = 0x226AC4u;
    {
        const bool branch_taken_0x226ac4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x226ac4) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226ACCu;
    // 0x226acc: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x226accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x226ad0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x226ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x226ad4: 0x246391a0  addiu       $v1, $v1, -0x6E60
    ctx->pc = 0x226ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939040));
    // 0x226ad8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x226ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x226adc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x226adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x226ae0: 0x400008  jr          $v0
    ctx->pc = 0x226AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x226AE8u: goto label_226ae8;
            case 0x226AF0u: goto label_226af0;
            case 0x226AF8u: goto label_226af8;
            case 0x226B00u: goto label_226b00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226AE0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x226AE8u;
label_226ae8:
    // 0x226ae8: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x226AE8u;
    {
        const bool branch_taken_0x226ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AE8u;
        // 0x226aec: 0x64110009  daddiu      $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)9);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226ae8) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226AF0u;
label_226af0:
    // 0x226af0: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x226AF0u;
    {
        const bool branch_taken_0x226af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AF0u;
        // 0x226af4: 0x6411000a  daddiu      $s1, $zero, 0xA (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)10);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226af0) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226AF8u;
label_226af8:
    // 0x226af8: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x226AF8u;
    {
        const bool branch_taken_0x226af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AF8u;
        // 0x226afc: 0x64110003  daddiu      $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226af8) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226B00u;
label_226b00:
    // 0x226b00: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x226B00u;
    {
        const bool branch_taken_0x226b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B00u;
        // 0x226b04: 0x64110006  daddiu      $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b00) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226B08u;
label_226b08:
    // 0x226b08: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x226B08u;
    {
        const bool branch_taken_0x226b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B08u;
        // 0x226b0c: 0x6411000b  daddiu      $s1, $zero, 0xB (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)11);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b08) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226B10u;
label_226b10:
    // 0x226b10: 0x12000036  beqz        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x226B10u;
    {
        const bool branch_taken_0x226b10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x226b10) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226B18u;
    // 0x226b18: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x226b18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x226b1c: 0x2c410012  sltiu       $at, $v0, 0x12
    ctx->pc = 0x226b1cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x226b20: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x226B20u;
    {
        const bool branch_taken_0x226b20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x226b20) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226B28u;
    // 0x226b28: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x226b28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x226b2c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x226b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x226b30: 0x24639150  addiu       $v1, $v1, -0x6EB0
    ctx->pc = 0x226b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938960));
    // 0x226b34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x226b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x226b38: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x226b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x226b3c: 0x400008  jr          $v0
    ctx->pc = 0x226B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x226B44u: goto label_226b44;
            case 0x226B4Cu: goto label_226b4c;
            case 0x226B54u: goto label_226b54;
            case 0x226B5Cu: goto label_226b5c;
            case 0x226B64u: goto label_226b64;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226B3Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x226B44u;
label_226b44:
    // 0x226b44: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x226B44u;
    {
        const bool branch_taken_0x226b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B44u;
        // 0x226b48: 0x64110009  daddiu      $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)9);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b44) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226B4Cu;
label_226b4c:
    // 0x226b4c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x226B4Cu;
    {
        const bool branch_taken_0x226b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B4Cu;
        // 0x226b50: 0x6411000b  daddiu      $s1, $zero, 0xB (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)11);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b4c) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226B54u;
label_226b54:
    // 0x226b54: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x226B54u;
    {
        const bool branch_taken_0x226b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B54u;
        // 0x226b58: 0x64110003  daddiu      $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b54) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226B5Cu;
label_226b5c:
    // 0x226b5c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x226B5Cu;
    {
        const bool branch_taken_0x226b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B5Cu;
        // 0x226b60: 0x64110006  daddiu      $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b5c) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226B64u;
label_226b64:
    // 0x226b64: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x226B64u;
    {
        const bool branch_taken_0x226b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B64u;
        // 0x226b68: 0x6411000a  daddiu      $s1, $zero, 0xA (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)10);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b64) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226B6Cu;
label_226b6c:
    // 0x226b6c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x226B6Cu;
    {
        const bool branch_taken_0x226b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B6Cu;
        // 0x226b70: 0x6411000b  daddiu      $s1, $zero, 0xB (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)11);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b6c) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226B74u;
label_226b74:
    // 0x226b74: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x226B74u;
    {
        const bool branch_taken_0x226b74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x226b74) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226B7Cu;
    // 0x226b7c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x226b7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x226b80: 0x2c41000a  sltiu       $at, $v0, 0xA
    ctx->pc = 0x226b80u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x226b84: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x226B84u;
    {
        const bool branch_taken_0x226b84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x226b84) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226B8Cu;
    // 0x226b8c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x226b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x226b90: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x226b90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x226b94: 0x24639120  addiu       $v1, $v1, -0x6EE0
    ctx->pc = 0x226b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938912));
    // 0x226b98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x226b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x226b9c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x226b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x226ba0: 0x400008  jr          $v0
    ctx->pc = 0x226BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x226BA8u: goto label_226ba8;
            case 0x226BB0u: goto label_226bb0;
            case 0x226BB8u: goto label_226bb8;
            case 0x226BC0u: goto label_226bc0;
            case 0x226BC8u: goto label_226bc8;
            case 0x226BD0u: goto label_226bd0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226BA0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x226BA8u;
label_226ba8:
    // 0x226ba8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x226BA8u;
    {
        const bool branch_taken_0x226ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BA8u;
        // 0x226bac: 0x64110002  daddiu      $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226ba8) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226BB0u;
label_226bb0:
    // 0x226bb0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x226BB0u;
    {
        const bool branch_taken_0x226bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BB0u;
        // 0x226bb4: 0x64110003  daddiu      $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226bb0) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226BB8u;
label_226bb8:
    // 0x226bb8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x226BB8u;
    {
        const bool branch_taken_0x226bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BB8u;
        // 0x226bbc: 0x64110006  daddiu      $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226bb8) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226BC0u;
label_226bc0:
    // 0x226bc0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x226BC0u;
    {
        const bool branch_taken_0x226bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BC0u;
        // 0x226bc4: 0x64110008  daddiu      $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226bc0) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226BC8u;
label_226bc8:
    // 0x226bc8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x226BC8u;
    {
        const bool branch_taken_0x226bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BC8u;
        // 0x226bcc: 0x64110009  daddiu      $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)9);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226bc8) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226BD0u;
label_226bd0:
    // 0x226bd0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x226BD0u;
    {
        const bool branch_taken_0x226bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BD0u;
        // 0x226bd4: 0x6411000a  daddiu      $s1, $zero, 0xA (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)10);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226bd0) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226BD8u;
label_226bd8:
    // 0x226bd8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x226BD8u;
    {
        const bool branch_taken_0x226bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BD8u;
        // 0x226bdc: 0x6411000b  daddiu      $s1, $zero, 0xB (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)11);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226bd8) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226BE0u;
label_226be0:
    // 0x226be0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x226BE0u;
    {
        const bool branch_taken_0x226be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BE0u;
        // 0x226be4: 0x64110006  daddiu      $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226be0) {
            ctx->pc = 0x226BECu;
            goto label_226bec;
        }
    }
    ctx->pc = 0x226BE8u;
label_226be8:
    // 0x226be8: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x226be8u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_226bec:
    // 0x226bec: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x226becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x226bf0: 0x58400003  blezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x226BF0u;
    {
        const bool branch_taken_0x226bf0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x226bf0) {
            ctx->pc = 0x226BF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226BF0u;
            // 0x226bf4: 0x2841000d  slti        $at, $v0, 0xD (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x226C00u;
            goto label_226c00;
        }
    }
    ctx->pc = 0x226BF8u;
label_226bf8:
    // 0x226bf8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x226BF8u;
    {
        const bool branch_taken_0x226bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BF8u;
        // 0x226bfc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226bf8) {
            ctx->pc = 0x226C10u;
            goto label_226c10;
        }
    }
    ctx->pc = 0x226C00u;
label_226c00:
    // 0x226c00: 0x1420fffd  bnez        $at, . + 4 + (-0x3 << 2)
    ctx->pc = 0x226C00u;
    {
        const bool branch_taken_0x226c00 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x226c00) {
            ctx->pc = 0x226BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226bf8;
        }
    }
    ctx->pc = 0x226C08u;
    // 0x226c08: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x226C08u;
    {
        const bool branch_taken_0x226c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C08u;
        // 0x226c0c: 0x64110001  daddiu      $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226c08) {
            ctx->pc = 0x226BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226bf8;
        }
    }
    ctx->pc = 0x226C10u;
label_226c10:
    // 0x226c10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x226c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x226c14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x226c14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226c18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x226c18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x226c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x226C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C1Cu;
        // 0x226c20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226C24u;
    // 0x226c24: 0x0  nop
    ctx->pc = 0x226c24u;
    // NOP
    // 0x226c28: 0x0  nop
    ctx->pc = 0x226c28u;
    // NOP
    // 0x226c2c: 0x0  nop
    ctx->pc = 0x226c2cu;
    // NOP
    ctx->pc = 0x226c30u;
}
