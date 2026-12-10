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

// Function: sub_002540B0
// Address: 0x2540b0 - 0x2543a0
void sub_002540B0_0x2540b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002540B0_0x2540b0");
#endif

    switch (ctx->pc) {
        case 0x254120u: goto label_254120;
        case 0x2541bcu: goto label_2541bc;
        case 0x254200u: goto label_254200;
        case 0x254208u: goto label_254208;
        case 0x254210u: goto label_254210;
        case 0x25425cu: goto label_25425c;
        case 0x25426cu: goto label_25426c;
        case 0x254284u: goto label_254284;
        case 0x2542c4u: goto label_2542c4;
        case 0x2542d4u: goto label_2542d4;
        case 0x2542e8u: goto label_2542e8;
        case 0x2542f8u: goto label_2542f8;
        case 0x254308u: goto label_254308;
        case 0x254310u: goto label_254310;
        case 0x25431cu: goto label_25431c;
        case 0x254334u: goto label_254334;
        case 0x254344u: goto label_254344;
        case 0x254364u: goto label_254364;
        case 0x254374u: goto label_254374;
        case 0x25437cu: goto label_25437c;
        default: break;
    }

    ctx->pc = 0x2540b0u;

    // 0x2540b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2540b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2540b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2540b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2540b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2540b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2540bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2540bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2540c0: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x2540c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2540c4: 0x8442cbf0  lh          $v0, -0x3410($v0)
    ctx->pc = 0x2540c4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CBF0u));
    // 0x2540c8: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x2540c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2540cc: 0x1420004c  bnez        $at, . + 4 + (0x4C << 2)
    ctx->pc = 0x2540CCu;
    {
        const bool branch_taken_0x2540cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2540D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2540CCu;
        // 0x2540d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2540cc) {
            ctx->pc = 0x254200u;
            goto label_254200;
        }
    }
    ctx->pc = 0x2540D4u;
    // 0x2540d4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2540d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2540d8: 0x8442cbf4  lh          $v0, -0x340C($v0)
    ctx->pc = 0x2540d8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CBF4u));
    // 0x2540dc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2540dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2540e0: 0x14400047  bnez        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x2540E0u;
    {
        const bool branch_taken_0x2540e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2540e0) {
            ctx->pc = 0x254200u;
            goto label_254200;
        }
    }
    ctx->pc = 0x2540E8u;
    // 0x2540e8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2540e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2540ec: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x2540ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2540f0: 0x8442cbf2  lh          $v0, -0x340E($v0)
    ctx->pc = 0x2540f0u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CBF2u));
    // 0x2540f4: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x2540f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2540f8: 0x14200043  bnez        $at, . + 4 + (0x43 << 2)
    ctx->pc = 0x2540F8u;
    {
        const bool branch_taken_0x2540f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2540f8) {
            ctx->pc = 0x254208u;
            goto label_254208;
        }
    }
    ctx->pc = 0x254100u;
    // 0x254100: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254104: 0x8442cbf6  lh          $v0, -0x340A($v0)
    ctx->pc = 0x254104u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CBF6u));
    // 0x254108: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x254108u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x25410c: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x25410Cu;
    {
        const bool branch_taken_0x25410c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25410c) {
            ctx->pc = 0x254208u;
            goto label_254208;
        }
    }
    ctx->pc = 0x254114u;
    // 0x254114: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x254114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x254118: 0xc0950e8  jal         func_2543A0
    ctx->pc = 0x254118u;
    SET_GPR_U32(ctx, 31, 0x254120u);
    ctx->pc = 0x25411Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254118u;
    // 0x25411c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2543A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2543A0u, 0x254118u, 0x254120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254120u;
label_254120:
    // 0x254120: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x254120u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x254124: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254128: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x254128u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25412c: 0x9043cbfd  lbu         $v1, -0x3403($v0)
    ctx->pc = 0x25412cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953981)));
    // 0x254130: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254134: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x254134u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x254138: 0x8c44cbe0  lw          $a0, -0x3420($v0)
    ctx->pc = 0x254138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953952)));
    // 0x25413c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x25413cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x254140: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x254140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x254144: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x254144u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x254148: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x254148u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25414c: 0x14620030  bne         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x25414Cu;
    {
        const bool branch_taken_0x25414c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x25414c) {
            ctx->pc = 0x254210u;
            goto label_254210;
        }
    }
    ctx->pc = 0x254154u;
    // 0x254154: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x254154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x254158: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x254158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x25415c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x25415cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x254160: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x254160u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x254164: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x254164u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x254168: 0x14620029  bne         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x254168u;
    {
        const bool branch_taken_0x254168 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x254168) {
            ctx->pc = 0x254210u;
            goto label_254210;
        }
    }
    ctx->pc = 0x254170u;
    // 0x254170: 0x24820002  addiu       $v0, $a0, 0x2
    ctx->pc = 0x254170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x254174: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x254174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x254178: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x254178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x25417c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x25417cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x254180: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x254180u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x254184: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x254184u;
    {
        const bool branch_taken_0x254184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x254184) {
            ctx->pc = 0x254210u;
            goto label_254210;
        }
    }
    ctx->pc = 0x25418Cu;
    // 0x25418c: 0x24820003  addiu       $v0, $a0, 0x3
    ctx->pc = 0x25418cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x254190: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x254190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x254194: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x254194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x254198: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x254198u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25419c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x25419cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2541a0: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2541A0u;
    {
        const bool branch_taken_0x2541a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2541a0) {
            ctx->pc = 0x254210u;
            goto label_254210;
        }
    }
    ctx->pc = 0x2541A8u;
    // 0x2541a8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2541a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2541ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2541acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2541b0: 0x9046cbfc  lbu         $a2, -0x3404($v0)
    ctx->pc = 0x2541b0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x56CBFCu));
    // 0x2541b4: 0xc095110  jal         func_254440
    ctx->pc = 0x2541B4u;
    SET_GPR_U32(ctx, 31, 0x2541BCu);
    ctx->pc = 0x2541B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2541B4u;
    // 0x2541b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254440u, 0x2541B4u, 0x2541BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2541BCu;
label_2541bc:
    // 0x2541bc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2541bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2541c0: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x2541c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2541c4: 0x8463cbe4  lh          $v1, -0x341C($v1)
    ctx->pc = 0x2541c4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CBE4u));
    // 0x2541c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2541c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2541cc: 0x643018  mult        $a2, $v1, $a0
    ctx->pc = 0x2541ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x2541d0: 0x86050000  lh          $a1, 0x0($s0)
    ctx->pc = 0x2541d0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2541d4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2541d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2541d8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2541d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2541dc: 0x9063cbfe  lbu         $v1, -0x3402($v1)
    ctx->pc = 0x2541dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x56CBFEu));
    // 0x2541e0: 0x2484cbe8  addiu       $a0, $a0, -0x3418
    ctx->pc = 0x2541e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953960));
    // 0x2541e4: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2541e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2541e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2541e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2541ec: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2541ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2541f0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2541f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2541f4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2541f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2541f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2541F8u;
    {
        const bool branch_taken_0x2541f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2541FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2541F8u;
        // 0x2541fc: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2541f8) {
            ctx->pc = 0x254214u;
            goto label_254214;
        }
    }
    ctx->pc = 0x254200u;
label_254200:
    // 0x254200: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x254200u;
    {
        const bool branch_taken_0x254200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254200u;
        // 0x254204: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254200) {
            ctx->pc = 0x254214u;
            goto label_254214;
        }
    }
    ctx->pc = 0x254208u;
label_254208:
    // 0x254208: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x254208u;
    {
        const bool branch_taken_0x254208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254208u;
        // 0x25420c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254208) {
            ctx->pc = 0x254214u;
            goto label_254214;
        }
    }
    ctx->pc = 0x254210u;
label_254210:
    // 0x254210: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x254210u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_254214:
    // 0x254214: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x254214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254218: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x254218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25421c: 0x3e00008  jr          $ra
    ctx->pc = 0x25421Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25421Cu;
        // 0x254220: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25421Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254224u;
    // 0x254224: 0x0  nop
    ctx->pc = 0x254224u;
    // NOP
    // 0x254228: 0x0  nop
    ctx->pc = 0x254228u;
    // NOP
    // 0x25422c: 0x0  nop
    ctx->pc = 0x25422cu;
    // NOP
    // 0x254230: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x254230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x254234: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254238: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x254238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25423c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25423cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x254240: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x254240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x254244: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x254244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x254248: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x254248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25424c: 0xac44cc00  sw          $a0, -0x3400($v0)
    ctx->pc = 0x25424cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56CC00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CC00u, _value); } while (0);
    // 0x254250: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254254: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x254254u;
    SET_GPR_U32(ctx, 31, 0x25425Cu);
    ctx->pc = 0x254258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254254u;
    // 0x254258: 0xa043cc15  sb          $v1, -0x33EB($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294954005), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x254254u, 0x25425Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25425Cu;
label_25425c:
    // 0x25425c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25425cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254260: 0xac62cc04  sw          $v0, -0x33FC($v1)
    ctx->pc = 0x254260u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CC04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CC04u, _value); } while (0);
    // 0x254264: 0xc05024c  jal         func_140930
    ctx->pc = 0x254264u;
    SET_GPR_U32(ctx, 31, 0x25426Cu);
    ctx->pc = 0x254268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254264u;
    // 0x254268: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x254264u, 0x25426Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25426Cu;
label_25426c:
    // 0x25426c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25426cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x254270: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254274: 0xa482cc10  sh          $v0, -0x33F0($a0)
    ctx->pc = 0x254274u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CC10u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CC10u, _value); } while (0);
    // 0x254278: 0x8c62cc04  lw          $v0, -0x33FC($v1)
    ctx->pc = 0x254278u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CC04u));
    // 0x25427c: 0xc050248  jal         func_140920
    ctx->pc = 0x25427Cu;
    SET_GPR_U32(ctx, 31, 0x254284u);
    ctx->pc = 0x254280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25427Cu;
    // 0x254280: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x25427Cu, 0x254284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254284u;
label_254284:
    // 0x254284: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254288: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x254288u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x25428c: 0x2610cc18  addiu       $s0, $s0, -0x33E8
    ctx->pc = 0x25428cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954008));
    // 0x254290: 0xa462cc12  sh          $v0, -0x33EE($v1)
    ctx->pc = 0x254290u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CC12u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CC12u, _value); } while (0);
    // 0x254294: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254298: 0x86040010  lh          $a0, 0x10($s0)
    ctx->pc = 0x254298u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56CC28u));
    // 0x25429c: 0x86030012  lh          $v1, 0x12($s0)
    ctx->pc = 0x25429cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CC2Au));
    // 0x2542a0: 0x8c42cc04  lw          $v0, -0x33FC($v0)
    ctx->pc = 0x2542a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CC04u));
    // 0x2542a4: 0xa7a00040  sh          $zero, 0x40($sp)
    ctx->pc = 0x2542a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x2542a8: 0xa7a00042  sh          $zero, 0x42($sp)
    ctx->pc = 0x2542a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 66), (uint16_t)GPR_U32(ctx, 0));
    // 0x2542ac: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2542acu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56CC20u));
    // 0x2542b0: 0xa7a40044  sh          $a0, 0x44($sp)
    ctx->pc = 0x2542b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 4));
    // 0x2542b4: 0xa7a30046  sh          $v1, 0x46($sp)
    ctx->pc = 0x2542b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 70), (uint16_t)GPR_U32(ctx, 3));
    // 0x2542b8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2542b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2542bc: 0xc0524fc  jal         func_1493F0
    ctx->pc = 0x2542BCu;
    SET_GPR_U32(ctx, 31, 0x2542C4u);
    ctx->pc = 0x2542C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2542BCu;
    // 0x2542c0: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1493F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1493F0u, 0x2542BCu, 0x2542C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2542C4u;
label_2542c4:
    // 0x2542c4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2542c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2542c8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2542c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2542cc: 0xc053140  jal         func_14C500
    ctx->pc = 0x2542CCu;
    SET_GPR_U32(ctx, 31, 0x2542D4u);
    ctx->pc = 0x2542D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2542CCu;
    // 0x2542d0: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C500u, 0x2542CCu, 0x2542D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2542D4u;
label_2542d4:
    // 0x2542d4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2542d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2542d8: 0x8c42cc04  lw          $v0, -0x33FC($v0)
    ctx->pc = 0x2542d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CC04u));
    // 0x2542dc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2542dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2542e0: 0xc052400  jal         func_149000
    ctx->pc = 0x2542E0u;
    SET_GPR_U32(ctx, 31, 0x2542E8u);
    ctx->pc = 0x2542E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2542E0u;
    // 0x2542e4: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149000u, 0x2542E0u, 0x2542E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2542E8u;
label_2542e8:
    // 0x2542e8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2542e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2542ec: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2542ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2542f0: 0xc052300  jal         func_148C00
    ctx->pc = 0x2542F0u;
    SET_GPR_U32(ctx, 31, 0x2542F8u);
    ctx->pc = 0x2542F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2542F0u;
    // 0x2542f4: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148C00u, 0x2542F0u, 0x2542F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2542F8u;
label_2542f8:
    // 0x2542f8: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x2542f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x2542fc: 0x27a4004c  addiu       $a0, $sp, 0x4C
    ctx->pc = 0x2542fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x254300: 0xc09543c  jal         func_2550F0
    ctx->pc = 0x254300u;
    SET_GPR_U32(ctx, 31, 0x254308u);
    ctx->pc = 0x254304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254300u;
    // 0x254304: 0x2610cc30  addiu       $s0, $s0, -0x33D0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550F0u, 0x254300u, 0x254308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254308u;
label_254308:
    // 0x254308: 0xc095438  jal         func_2550E0
    ctx->pc = 0x254308u;
    SET_GPR_U32(ctx, 31, 0x254310u);
    ctx->pc = 0x2550E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550E0u, 0x254308u, 0x254310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254310u;
label_254310:
    // 0x254310: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x254310u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x254314: 0xc053d14  jal         func_14F450
    ctx->pc = 0x254314u;
    SET_GPR_U32(ctx, 31, 0x25431Cu);
    ctx->pc = 0x254318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254314u;
    // 0x254318: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x254314u, 0x25431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25431Cu;
label_25431c:
    // 0x25431c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25431cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254320: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254324: 0x8c42cc04  lw          $v0, -0x33FC($v0)
    ctx->pc = 0x254324u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CC04u));
    // 0x254328: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x254328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25432c: 0xc052400  jal         func_149000
    ctx->pc = 0x25432Cu;
    SET_GPR_U32(ctx, 31, 0x254334u);
    ctx->pc = 0x254330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25432Cu;
    // 0x254330: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149000u, 0x25432Cu, 0x254334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254334u;
label_254334:
    // 0x254334: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x254334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x254338: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x254338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25433c: 0xc052400  jal         func_149000
    ctx->pc = 0x25433Cu;
    SET_GPR_U32(ctx, 31, 0x254344u);
    ctx->pc = 0x254340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25433Cu;
    // 0x254340: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149000u, 0x25433Cu, 0x254344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254344u;
label_254344:
    // 0x254344: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x254344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x254348: 0x93a3004c  lbu         $v1, 0x4C($sp)
    ctx->pc = 0x254348u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x25434c: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x25434cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x254350: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x254350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x254354: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x254354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x254358: 0x2232821  addu        $a1, $s1, $v1
    ctx->pc = 0x254358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x25435c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x25435Cu;
    SET_GPR_U32(ctx, 31, 0x254364u);
    ctx->pc = 0x254360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25435Cu;
    // 0x254360: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x25435Cu, 0x254364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254364u;
label_254364:
    // 0x254364: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x254364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x254368: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x254368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25436c: 0xc052300  jal         func_148C00
    ctx->pc = 0x25436Cu;
    SET_GPR_U32(ctx, 31, 0x254374u);
    ctx->pc = 0x254370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25436Cu;
    // 0x254370: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148C00u, 0x25436Cu, 0x254374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254374u;
label_254374:
    // 0x254374: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x254374u;
    SET_GPR_U32(ctx, 31, 0x25437Cu);
    ctx->pc = 0x254378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254374u;
    // 0x254378: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x254374u, 0x25437Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25437Cu;
label_25437c:
    // 0x25437c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25437cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x254380: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x254380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x254384: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x254384u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254388: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x254388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25438c: 0x3e00008  jr          $ra
    ctx->pc = 0x25438Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25438Cu;
        // 0x254390: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25438Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254394u;
    // 0x254394: 0x0  nop
    ctx->pc = 0x254394u;
    // NOP
    // 0x254398: 0x0  nop
    ctx->pc = 0x254398u;
    // NOP
    // 0x25439c: 0x0  nop
    ctx->pc = 0x25439cu;
    // NOP
    ctx->pc = 0x2543a0u;
}
