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

// Function: sub_0022D4D0
// Address: 0x22d4d0 - 0x22d6d0
void sub_0022D4D0_0x22d4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D4D0_0x22d4d0");
#endif

    switch (ctx->pc) {
        case 0x22d4fcu: goto label_22d4fc;
        case 0x22d504u: goto label_22d504;
        case 0x22d520u: goto label_22d520;
        case 0x22d52cu: goto label_22d52c;
        case 0x22d53cu: goto label_22d53c;
        case 0x22d554u: goto label_22d554;
        case 0x22d5a0u: goto label_22d5a0;
        case 0x22d634u: goto label_22d634;
        case 0x22d648u: goto label_22d648;
        case 0x22d654u: goto label_22d654;
        case 0x22d670u: goto label_22d670;
        case 0x22d694u: goto label_22d694;
        case 0x22d6a8u: goto label_22d6a8;
        case 0x22d6b4u: goto label_22d6b4;
        default: break;
    }

    ctx->pc = 0x22d4d0u;

label_22d4d0:
    // 0x22d4d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x22d4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x22d4d4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x22d4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x22d4d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22d4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22d4dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22d4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22d4e0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x22d4e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d4e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22d4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22d4e8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x22d4e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d4ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22d4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22d4f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22d4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22d4f4: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22D4F4u;
    SET_GPR_U32(ctx, 31, 0x22D4FCu);
    ctx->pc = 0x22D4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D4F4u;
    // 0x22d4f8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22D4F4u, 0x22D4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D4FCu;
label_22d4fc:
    // 0x22d4fc: 0xc08a010  jal         func_228040
    ctx->pc = 0x22D4FCu;
    SET_GPR_U32(ctx, 31, 0x22D504u);
    ctx->pc = 0x22D500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D4FCu;
    // 0x22d500: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22D4FCu, 0x22D504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D504u;
label_22d504:
    // 0x22d504: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d508: 0x10430023  beq         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x22D508u;
    {
        const bool branch_taken_0x22d508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22d508) {
            ctx->pc = 0x22D598u;
            goto label_22d598;
        }
    }
    ctx->pc = 0x22D510u;
    // 0x22d510: 0x52200035  beql        $s1, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x22D510u;
    {
        const bool branch_taken_0x22d510 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d510) {
            ctx->pc = 0x22D514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D510u;
            // 0x22d514: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D5E8u;
            goto label_22d5e8;
        }
    }
    ctx->pc = 0x22D518u;
    // 0x22d518: 0xc08af3c  jal         func_22BCF0
    ctx->pc = 0x22D518u;
    SET_GPR_U32(ctx, 31, 0x22D520u);
    ctx->pc = 0x22D51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D518u;
    // 0x22d51c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BCF0u, 0x22D518u, 0x22D520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D520u;
label_22d520:
    // 0x22d520: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x22d520u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d524: 0xc08b508  jal         func_22D420
    ctx->pc = 0x22D524u;
    SET_GPR_U32(ctx, 31, 0x22D52Cu);
    ctx->pc = 0x22D528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D524u;
    // 0x22d528: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D420u, 0x22D524u, 0x22D52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D52Cu;
label_22d52c:
    // 0x22d52c: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x22d52cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x22d530: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22d530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d534: 0xc08b508  jal         func_22D420
    ctx->pc = 0x22D534u;
    SET_GPR_U32(ctx, 31, 0x22D53Cu);
    ctx->pc = 0x22D538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D534u;
    // 0x22d538: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D420u, 0x22D534u, 0x22D53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D53Cu;
label_22d53c:
    // 0x22d53c: 0x2821023  subu        $v0, $s4, $v0
    ctx->pc = 0x22d53cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x22d540: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x22d540u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d544: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22d544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d548: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x22d548u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d54c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x22d54cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d550: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x22d550u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_22d554:
    // 0x22d554: 0x105082a  slt         $at, $t0, $a1
    ctx->pc = 0x22d554u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x22d558: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x22D558u;
    {
        const bool branch_taken_0x22d558 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d558) {
            ctx->pc = 0x22D5A0u;
            goto label_22d5a0;
        }
    }
    ctx->pc = 0x22D560u;
    // 0x22d560: 0x29010014  slti        $at, $t0, 0x14
    ctx->pc = 0x22d560u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x22d564: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x22D564u;
    {
        const bool branch_taken_0x22d564 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d564) {
            ctx->pc = 0x22D5A0u;
            goto label_22d5a0;
        }
    }
    ctx->pc = 0x22D56Cu;
    // 0x22d56c: 0x90c44ab8  lbu         $a0, 0x4AB8($a2)
    ctx->pc = 0x22d56cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19128)));
    // 0x22d570: 0x90c34abd  lbu         $v1, 0x4ABD($a2)
    ctx->pc = 0x22d570u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19133)));
    // 0x22d574: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x22d574u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22d578: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x22d578u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22d57c: 0x24c6000c  addiu       $a2, $a2, 0xC
    ctx->pc = 0x22d57cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x22d580: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x22d580u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x22d584: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x22d584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22d588: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x22d588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x22d58c: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x22D58Cu;
    {
        const bool branch_taken_0x22d58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D58Cu;
        // 0x22d590: 0x3067ffff  andi        $a3, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d58c) {
            ctx->pc = 0x22D554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d554;
        }
    }
    ctx->pc = 0x22D594u;
    // 0x22d594: 0x0  nop
    ctx->pc = 0x22d594u;
    // NOP
label_22d598:
    // 0x22d598: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x22D598u;
    {
        const bool branch_taken_0x22d598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D598u;
        // 0x22d59c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d598) {
            ctx->pc = 0x22D5E8u;
            goto label_22d5e8;
        }
    }
    ctx->pc = 0x22D5A0u;
label_22d5a0:
    // 0x22d5a0: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x22d5a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22d5a4: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x22d5a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22d5a8: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x22d5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x22d5ac: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x22d5acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22d5b0: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x22d5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x22d5b4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x22d5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x22d5b8: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x22d5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x22d5bc: 0x90a54ab8  lbu         $a1, 0x4AB8($a1)
    ctx->pc = 0x22d5bcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 19128)));
    // 0x22d5c0: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x22d5c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22d5c4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x22d5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22d5c8: 0xa32018  mult        $a0, $a1, $v1
    ctx->pc = 0x22d5c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x22d5cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22d5ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d5d0: 0x30e3ffff  andi        $v1, $a3, 0xFFFF
    ctx->pc = 0x22d5d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x22d5d4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x22d5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22d5d8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x22d5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22d5dc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x22d5dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22d5e0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x22d5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x22d5e4: 0x244232b4  addiu       $v0, $v0, 0x32B4
    ctx->pc = 0x22d5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12980));
label_22d5e8:
    // 0x22d5e8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x22d5e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22d5ec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22d5ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22d5f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22d5f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22d5f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22d5f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d5f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22d5f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d5fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22d5fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d600: 0x3e00008  jr          $ra
    ctx->pc = 0x22D600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D600u;
        // 0x22d604: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D608u;
    // 0x22d608: 0x0  nop
    ctx->pc = 0x22d608u;
    // NOP
    // 0x22d60c: 0x0  nop
    ctx->pc = 0x22d60cu;
    // NOP
    // 0x22d610: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22d610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22d614: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22d614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22d618: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22d618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22d61c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22d61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22d620: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x22d620u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d624: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22d624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22d628: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22d628u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d62c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22D62Cu;
    SET_GPR_U32(ctx, 31, 0x22D634u);
    ctx->pc = 0x22D630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D62Cu;
    // 0x22d630: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22D62Cu, 0x22D634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D634u;
label_22d634:
    // 0x22d634: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d638: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D638u;
    {
        const bool branch_taken_0x22d638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22d638) {
            ctx->pc = 0x22D63Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D638u;
            // 0x22d63c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D648u;
            goto label_22d648;
        }
    }
    ctx->pc = 0x22D640u;
    // 0x22d640: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22D640u;
    {
        const bool branch_taken_0x22d640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D640u;
        // 0x22d644: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d640) {
            ctx->pc = 0x22D658u;
            goto label_22d658;
        }
    }
    ctx->pc = 0x22D648u;
label_22d648:
    // 0x22d648: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22d648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d64c: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22D64Cu;
    SET_GPR_U32(ctx, 31, 0x22D654u);
    ctx->pc = 0x22D650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D64Cu;
    // 0x22d650: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22D64Cu, 0x22D654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D654u;
label_22d654:
    // 0x22d654: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22d654u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_22d658:
    // 0x22d658: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22d658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22d65c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22d65cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d660: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22d660u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d664: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22d664u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d668: 0x3e00008  jr          $ra
    ctx->pc = 0x22D668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D668u;
        // 0x22d66c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D670u;
label_22d670:
    // 0x22d670: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22d670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22d674: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22d674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22d678: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22d678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22d67c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22d67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22d680: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x22d680u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d684: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22d684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22d688: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22d688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d68c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22D68Cu;
    SET_GPR_U32(ctx, 31, 0x22D694u);
    ctx->pc = 0x22D690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D68Cu;
    // 0x22d690: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22D68Cu, 0x22D694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D694u;
label_22d694:
    // 0x22d694: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d698: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D698u;
    {
        const bool branch_taken_0x22d698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22d698) {
            ctx->pc = 0x22D69Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D698u;
            // 0x22d69c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D6A8u;
            goto label_22d6a8;
        }
    }
    ctx->pc = 0x22D6A0u;
    // 0x22d6a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22D6A0u;
    {
        const bool branch_taken_0x22d6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D6A0u;
        // 0x22d6a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d6a0) {
            ctx->pc = 0x22D6B8u;
            goto label_22d6b8;
        }
    }
    ctx->pc = 0x22D6A8u;
label_22d6a8:
    // 0x22d6a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22d6a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d6ac: 0xc08b534  jal         func_22D4D0
    ctx->pc = 0x22D6ACu;
    SET_GPR_U32(ctx, 31, 0x22D6B4u);
    ctx->pc = 0x22D6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D6ACu;
    // 0x22d6b0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D4D0u;
    goto label_22d4d0;
    ctx->pc = 0x22D6B4u;
label_22d6b4:
    // 0x22d6b4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22d6b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_22d6b8:
    // 0x22d6b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22d6b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22d6bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22d6bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d6c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22d6c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d6c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22d6c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d6c8: 0x3e00008  jr          $ra
    ctx->pc = 0x22D6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D6C8u;
        // 0x22d6cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D6C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D6D0u;
}
