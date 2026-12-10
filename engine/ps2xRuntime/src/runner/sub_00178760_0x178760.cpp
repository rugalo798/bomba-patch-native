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

// Function: sub_00178760
// Address: 0x178760 - 0x1788b0
void sub_00178760_0x178760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178760_0x178760");
#endif

    switch (ctx->pc) {
        case 0x178868u: goto label_178868;
        case 0x178874u: goto label_178874;
        case 0x17888cu: goto label_17888c;
        default: break;
    }

    ctx->pc = 0x178760u;

    // 0x178760: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x178760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x178764: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x178764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x178768: 0x27a3004d  addiu       $v1, $sp, 0x4D
    ctx->pc = 0x178768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 77));
    // 0x17876c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17876cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x178770: 0x27a2004e  addiu       $v0, $sp, 0x4E
    ctx->pc = 0x178770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x178774: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x178774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x178778: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x178778u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17877c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17877cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x178780: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x178780u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178784: 0x90c70000  lbu         $a3, 0x0($a2)
    ctx->pc = 0x178784u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x178788: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x178788u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17878c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17878cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178790: 0x30e7001f  andi        $a3, $a3, 0x1F
    ctx->pc = 0x178790u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
    // 0x178794: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x178794u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x178798: 0xa3a7004c  sb          $a3, 0x4C($sp)
    ctx->pc = 0x178798u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 7));
    // 0x17879c: 0x94c80000  lhu         $t0, 0x0($a2)
    ctx->pc = 0x17879cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1787a0: 0x93a7004c  lbu         $a3, 0x4C($sp)
    ctx->pc = 0x1787a0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1787a4: 0x845bc  dsll32      $t0, $t0, 22
    ctx->pc = 0x1787a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 22));
    // 0x1787a8: 0x846fe  dsrl32      $t0, $t0, 27
    ctx->pc = 0x1787a8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 27));
    // 0x1787ac: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x1787acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1787b0: 0x840c0  sll         $t0, $t0, 3
    ctx->pc = 0x1787b0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x1787b4: 0xa0680000  sb          $t0, 0x0($v1)
    ctx->pc = 0x1787b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x1787b8: 0x90c80001  lbu         $t0, 0x1($a2)
    ctx->pc = 0x1787b8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x1787bc: 0x8467c  dsll32      $t0, $t0, 25
    ctx->pc = 0x1787bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 25));
    // 0x1787c0: 0x846fe  dsrl32      $t0, $t0, 27
    ctx->pc = 0x1787c0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 27));
    // 0x1787c4: 0x840c0  sll         $t0, $t0, 3
    ctx->pc = 0x1787c4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x1787c8: 0xa0480000  sb          $t0, 0x0($v0)
    ctx->pc = 0x1787c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x1787cc: 0x90c60001  lbu         $a2, 0x1($a2)
    ctx->pc = 0x1787ccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x1787d0: 0x6363c  dsll32      $a2, $a2, 24
    ctx->pc = 0x1787d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 24));
    // 0x1787d4: 0x647fe  dsrl32      $t0, $a2, 31
    ctx->pc = 0x1787d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) >> (32 + 31));
    // 0x1787d8: 0x83200  sll         $a2, $t0, 8
    ctx->pc = 0x1787d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
    // 0x1787dc: 0xc83023  subu        $a2, $a2, $t0
    ctx->pc = 0x1787dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x1787e0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1787E0u;
    {
        const bool branch_taken_0x1787e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1787E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1787E0u;
        // 0x1787e4: 0xa3a6004f  sb          $a2, 0x4F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1787e0) {
            ctx->pc = 0x1787ECu;
            goto label_1787ec;
        }
    }
    ctx->pc = 0x1787E8u;
    // 0x1787e8: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x1787e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1787ec:
    // 0x1787ec: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x1787ecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1787f0: 0xa6082a  slt         $at, $a1, $a2
    ctx->pc = 0x1787f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1787f4: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1787F4u;
    {
        const bool branch_taken_0x1787f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1787f4) {
            ctx->pc = 0x178800u;
            goto label_178800;
        }
    }
    ctx->pc = 0x1787FCu;
    // 0x1787fc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1787fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_178800:
    // 0x178800: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x178800u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x178804: 0xa6082a  slt         $at, $a1, $a2
    ctx->pc = 0x178804u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x178808: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x178808u;
    {
        const bool branch_taken_0x178808 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x178808) {
            ctx->pc = 0x178814u;
            goto label_178814;
        }
    }
    ctx->pc = 0x178810u;
    // 0x178810: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x178810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_178814:
    // 0x178814: 0x240700f8  addiu       $a3, $zero, 0xF8
    ctx->pc = 0x178814u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    // 0x178818: 0x3c066666  lui         $a2, 0x6666
    ctx->pc = 0x178818u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26214 << 16));
    // 0x17881c: 0xe53823  subu        $a3, $a3, $a1
    ctx->pc = 0x17881cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x178820: 0x34c56667  ori         $a1, $a2, 0x6667
    ctx->pc = 0x178820u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26215);
    // 0x178824: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x178824u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x178828: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x178828u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x17882c: 0x0  nop
    ctx->pc = 0x17882cu;
    // NOP
    // 0x178830: 0x4010  mfhi        $t0
    ctx->pc = 0x178830u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x178834: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x178834u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x178838: 0x93a7004c  lbu         $a3, 0x4C($sp)
    ctx->pc = 0x178838u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x17883c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x17883cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x178840: 0x84043  sra         $t0, $t0, 1
    ctx->pc = 0x178840u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 1));
    // 0x178844: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x178844u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x178848: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x178848u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x17884c: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x17884cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x178850: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x178850u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x178854: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x178854u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x178858: 0xa81821  addu        $v1, $a1, $t0
    ctx->pc = 0x178858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x17885c: 0xa3a7004c  sb          $a3, 0x4C($sp)
    ctx->pc = 0x17885cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 7));
    // 0x178860: 0xc050250  jal         func_140940
    ctx->pc = 0x178860u;
    SET_GPR_U32(ctx, 31, 0x178868u);
    ctx->pc = 0x178864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178860u;
    // 0x178864: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x178860u, 0x178868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178868u;
label_178868:
    // 0x178868: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x178868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17886c: 0xc050250  jal         func_140940
    ctx->pc = 0x17886Cu;
    SET_GPR_U32(ctx, 31, 0x178874u);
    ctx->pc = 0x178870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17886Cu;
    // 0x178870: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x17886Cu, 0x178874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178874u;
label_178874:
    // 0x178874: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x178874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178878: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x178878u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17887c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x17887cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178880: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x178880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178884: 0xc052c28  jal         func_14B0A0
    ctx->pc = 0x178884u;
    SET_GPR_U32(ctx, 31, 0x17888Cu);
    ctx->pc = 0x178888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178884u;
    // 0x178888: 0x27a6004c  addiu       $a2, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B0A0u, 0x178884u, 0x17888Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17888Cu;
label_17888c:
    // 0x17888c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17888cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x178890: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x178890u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x178894: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x178894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178898: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x178898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17889c: 0x3e00008  jr          $ra
    ctx->pc = 0x17889Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1788A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17889Cu;
        // 0x1788a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17889Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1788A4u;
    // 0x1788a4: 0x0  nop
    ctx->pc = 0x1788a4u;
    // NOP
    // 0x1788a8: 0x0  nop
    ctx->pc = 0x1788a8u;
    // NOP
    // 0x1788ac: 0x0  nop
    ctx->pc = 0x1788acu;
    // NOP
    ctx->pc = 0x1788b0u;
}
