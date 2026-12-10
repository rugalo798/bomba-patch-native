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

// Function: sub_002BB760
// Address: 0x2bb760 - 0x2bb990
void sub_002BB760_0x2bb760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BB760_0x2bb760");
#endif

    switch (ctx->pc) {
        case 0x2bb7dcu: goto label_2bb7dc;
        case 0x2bb7f0u: goto label_2bb7f0;
        case 0x2bb800u: goto label_2bb800;
        case 0x2bb808u: goto label_2bb808;
        case 0x2bb890u: goto label_2bb890;
        case 0x2bb8acu: goto label_2bb8ac;
        case 0x2bb8c8u: goto label_2bb8c8;
        case 0x2bb8d0u: goto label_2bb8d0;
        case 0x2bb8d8u: goto label_2bb8d8;
        case 0x2bb8f8u: goto label_2bb8f8;
        case 0x2bb910u: goto label_2bb910;
        case 0x2bb918u: goto label_2bb918;
        case 0x2bb938u: goto label_2bb938;
        case 0x2bb940u: goto label_2bb940;
        case 0x2bb94cu: goto label_2bb94c;
        case 0x2bb954u: goto label_2bb954;
        case 0x2bb95cu: goto label_2bb95c;
        case 0x2bb970u: goto label_2bb970;
        default: break;
    }

    ctx->pc = 0x2bb760u;

    // 0x2bb760: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2bb760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2bb764: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2bb764u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2bb768: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2bb768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2bb76c: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x2bb76cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2bb770: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2bb770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2bb774: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2bb774u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bb778: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2bb778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2bb77c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2bb77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bb780: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bb780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bb784: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2bb784u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb788: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2bb788u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb78c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2bb78cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2bb790: 0x143080  sll         $a2, $s4, 2
    ctx->pc = 0x2bb790u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x2bb794: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bb794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bb798: 0xd43021  addu        $a2, $a2, $s4
    ctx->pc = 0x2bb798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
    // 0x2bb79c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bb79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bb7a0: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x2bb7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2bb7a4: 0x2484d2a0  addiu       $a0, $a0, -0x2D60
    ctx->pc = 0x2bb7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955680));
    // 0x2bb7a8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2bb7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2bb7ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2bb7acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2bb7b0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2bb7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2bb7b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bb7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bb7b8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x2bb7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2bb7bc: 0x449021  addu        $s2, $v0, $a0
    ctx->pc = 0x2bb7bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2bb7c0: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x2bb7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x2bb7c4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2bb7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2bb7c8: 0x244215b0  addiu       $v0, $v0, 0x15B0
    ctx->pc = 0x2bb7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5552));
    // 0x2bb7cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bb7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bb7d0: 0x94510000  lhu         $s1, 0x0($v0)
    ctx->pc = 0x2bb7d0u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bb7d4: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x2BB7D4u;
    SET_GPR_U32(ctx, 31, 0x2BB7DCu);
    ctx->pc = 0x2BB7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB7D4u;
    // 0x2bb7d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x2BB7D4u, 0x2BB7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB7DCu;
label_2bb7dc:
    // 0x2bb7dc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2bb7dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2bb7e0: 0x26440038  addiu       $a0, $s2, 0x38
    ctx->pc = 0x2bb7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
    // 0x2bb7e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bb7e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb7e8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2BB7E8u;
    SET_GPR_U32(ctx, 31, 0x2BB7F0u);
    ctx->pc = 0x2BB7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB7E8u;
    // 0x2bb7ec: 0x2406002a  addiu       $a2, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2BB7E8u, 0x2BB7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB7F0u;
label_2bb7f0:
    // 0x2bb7f0: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x2bb7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x2bb7f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bb7f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb7f8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2BB7F8u;
    SET_GPR_U32(ctx, 31, 0x2BB800u);
    ctx->pc = 0x2BB7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB7F8u;
    // 0x2bb7fc: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2BB7F8u, 0x2BB800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB800u;
label_2bb800:
    // 0x2bb800: 0xc0a2748  jal         func_289D20
    ctx->pc = 0x2BB800u;
    SET_GPR_U32(ctx, 31, 0x2BB808u);
    ctx->pc = 0x289D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289D20u, 0x2BB800u, 0x2BB808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB808u;
label_2bb808:
    // 0x2bb808: 0x2783a0f4  addiu       $v1, $gp, -0x5F0C
    ctx->pc = 0x2bb808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942964));
    // 0x2bb80c: 0xa2420062  sb          $v0, 0x62($s2)
    ctx->pc = 0x2bb80cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 98), (uint8_t)GPR_U32(ctx, 2));
    // 0x2bb810: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x2bb810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x2bb814: 0x13102b  sltu        $v0, $zero, $s3
    ctx->pc = 0x2bb814u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x2bb818: 0x90680000  lbu         $t0, 0x0($v1)
    ctx->pc = 0x2bb818u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bb81c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2bb81cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2bb820: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x2bb820u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2bb824: 0x823821  addu        $a3, $a0, $v0
    ctx->pc = 0x2bb824u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2bb828: 0x24e60001  addiu       $a2, $a3, 0x1
    ctx->pc = 0x2bb828u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2bb82c: 0x24e50002  addiu       $a1, $a3, 0x2
    ctx->pc = 0x2bb82cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x2bb830: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x2bb830u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2bb834: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x2bb834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2bb838: 0xe83807  srav        $a3, $t0, $a3
    ctx->pc = 0x2bb838u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 8), GPR_U32(ctx, 7) & 0x1F));
    // 0x2bb83c: 0xc83007  srav        $a2, $t0, $a2
    ctx->pc = 0x2bb83cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 8), GPR_U32(ctx, 6) & 0x1F));
    // 0x2bb840: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x2bb840u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x2bb844: 0xa82807  srav        $a1, $t0, $a1
    ctx->pc = 0x2bb844u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 8), GPR_U32(ctx, 5) & 0x1F));
    // 0x2bb848: 0xa2470034  sb          $a3, 0x34($s2)
    ctx->pc = 0x2bb848u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 52), (uint8_t)GPR_U32(ctx, 7));
    // 0x2bb84c: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x2bb84cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x2bb850: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x2bb850u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x2bb854: 0xa2460035  sb          $a2, 0x35($s2)
    ctx->pc = 0x2bb854u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 53), (uint8_t)GPR_U32(ctx, 6));
    // 0x2bb858: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x2bb858u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2bb85c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x2bb85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x2bb860: 0xa2450036  sb          $a1, 0x36($s2)
    ctx->pc = 0x2bb860u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 54), (uint8_t)GPR_U32(ctx, 5));
    // 0x2bb864: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2bb864u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2bb868: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2bb868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2bb86c: 0xa2540001  sb          $s4, 0x1($s2)
    ctx->pc = 0x2bb86cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 20));
    // 0x2bb870: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2bb870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2bb874: 0xa2420011  sb          $v0, 0x11($s2)
    ctx->pc = 0x2bb874u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x2bb878: 0xa643000e  sh          $v1, 0xE($s2)
    ctx->pc = 0x2bb878u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bb87c: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x2bb87cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2bb880: 0x92420034  lbu         $v0, 0x34($s2)
    ctx->pc = 0x2bb880u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x2bb884: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2bb884u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2bb888: 0xc0b8954  jal         func_2E2550
    ctx->pc = 0x2BB888u;
    SET_GPR_U32(ctx, 31, 0x2BB890u);
    ctx->pc = 0x2BB88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB888u;
    // 0x2bb88c: 0x2622821  addu        $a1, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2550u, 0x2BB888u, 0x2BB890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB890u;
label_2bb890:
    // 0x2bb890: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2bb890u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb894: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2bb894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2bb898: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x2bb898u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x2bb89c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2bb89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2bb8a0: 0x1462002c  bne         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2BB8A0u;
    {
        const bool branch_taken_0x2bb8a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bb8a0) {
            ctx->pc = 0x2BB954u;
            goto label_2bb954;
        }
    }
    ctx->pc = 0x2BB8A8u;
    // 0x2bb8a8: 0x2402010f  addiu       $v0, $zero, 0x10F
    ctx->pc = 0x2bb8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
label_2bb8ac:
    // 0x2bb8ac: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BB8ACu;
    {
        const bool branch_taken_0x2bb8ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bb8ac) {
            ctx->pc = 0x2BB8D0u;
            goto label_2bb8d0;
        }
    }
    ctx->pc = 0x2BB8B4u;
    // 0x2bb8b4: 0x2402010e  addiu       $v0, $zero, 0x10E
    ctx->pc = 0x2bb8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    // 0x2bb8b8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BB8B8u;
    {
        const bool branch_taken_0x2bb8b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bb8b8) {
            ctx->pc = 0x2BB8D0u;
            goto label_2bb8d0;
        }
    }
    ctx->pc = 0x2BB8C0u;
    // 0x2bb8c0: 0xc0aeec0  jal         func_2BBB00
    ctx->pc = 0x2BB8C0u;
    SET_GPR_U32(ctx, 31, 0x2BB8C8u);
    ctx->pc = 0x2BB8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB8C0u;
    // 0x2bb8c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BBB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBB00u, 0x2BB8C0u, 0x2BB8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB8C8u;
label_2bb8c8:
    // 0x2bb8c8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2BB8C8u;
    {
        const bool branch_taken_0x2bb8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb8c8) {
            ctx->pc = 0x2BB94Cu;
            goto label_2bb94c;
        }
    }
    ctx->pc = 0x2BB8D0u;
label_2bb8d0:
    // 0x2bb8d0: 0xc0b9528  jal         func_2E54A0
    ctx->pc = 0x2BB8D0u;
    SET_GPR_U32(ctx, 31, 0x2BB8D8u);
    ctx->pc = 0x2BB8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB8D0u;
    // 0x2bb8d4: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E54A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E54A0u, 0x2BB8D0u, 0x2BB8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB8D8u;
label_2bb8d8:
    // 0x2bb8d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2bb8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2bb8dc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2BB8DCu;
    {
        const bool branch_taken_0x2bb8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb8dc) {
            ctx->pc = 0x2BB918u;
            goto label_2bb918;
        }
    }
    ctx->pc = 0x2BB8E4u;
    // 0x2bb8e4: 0x92a2003a  lbu         $v0, 0x3A($s5)
    ctx->pc = 0x2bb8e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 58)));
    // 0x2bb8e8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2BB8E8u;
    {
        const bool branch_taken_0x2bb8e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bb8e8) {
            ctx->pc = 0x2BB918u;
            goto label_2bb918;
        }
    }
    ctx->pc = 0x2BB8F0u;
    // 0x2bb8f0: 0xc0b9528  jal         func_2E54A0
    ctx->pc = 0x2BB8F0u;
    SET_GPR_U32(ctx, 31, 0x2BB8F8u);
    ctx->pc = 0x2BB8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB8F0u;
    // 0x2bb8f4: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E54A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E54A0u, 0x2BB8F0u, 0x2BB8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB8F8u;
label_2bb8f8:
    // 0x2bb8f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2bb8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2bb8fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bb8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb900: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2bb900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb904: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2bb904u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb908: 0xc0aee64  jal         func_2BB990
    ctx->pc = 0x2BB908u;
    SET_GPR_U32(ctx, 31, 0x2BB910u);
    ctx->pc = 0x2BB90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB908u;
    // 0x2bb90c: 0x2446ffff  addiu       $a2, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB990u, 0x2BB908u, 0x2BB910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB910u;
label_2bb910:
    // 0x2bb910: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2BB910u;
    {
        const bool branch_taken_0x2bb910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb910) {
            ctx->pc = 0x2BB94Cu;
            goto label_2bb94c;
        }
    }
    ctx->pc = 0x2BB918u;
label_2bb918:
    // 0x2bb918: 0x92a2003a  lbu         $v0, 0x3A($s5)
    ctx->pc = 0x2bb918u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 58)));
    // 0x2bb91c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BB91Cu;
    {
        const bool branch_taken_0x2bb91c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bb91c) {
            ctx->pc = 0x2BB920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BB91Cu;
            // 0x2bb920: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BB940u;
            goto label_2bb940;
        }
    }
    ctx->pc = 0x2BB924u;
    // 0x2bb924: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bb924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb928: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2bb928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb92c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2bb92cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb930: 0xc0aef30  jal         func_2BBCC0
    ctx->pc = 0x2BB930u;
    SET_GPR_U32(ctx, 31, 0x2BB938u);
    ctx->pc = 0x2BB934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB930u;
    // 0x2bb934: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BBCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBCC0u, 0x2BB930u, 0x2BB938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB938u;
label_2bb938:
    // 0x2bb938: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BB938u;
    {
        const bool branch_taken_0x2bb938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb938) {
            ctx->pc = 0x2BB94Cu;
            goto label_2bb94c;
        }
    }
    ctx->pc = 0x2BB940u;
label_2bb940:
    // 0x2bb940: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2bb940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb944: 0xc0aefc4  jal         func_2BBF10
    ctx->pc = 0x2BB944u;
    SET_GPR_U32(ctx, 31, 0x2BB94Cu);
    ctx->pc = 0x2BB948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB944u;
    // 0x2bb948: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BBF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBF10u, 0x2BB944u, 0x2BB94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB94Cu;
label_2bb94c:
    // 0x2bb94c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2BB94Cu;
    {
        const bool branch_taken_0x2bb94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB94Cu;
        // 0x2bb950: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb94c) {
            ctx->pc = 0x2BB970u;
            goto label_2bb970;
        }
    }
    ctx->pc = 0x2BB954u;
label_2bb954:
    // 0x2bb954: 0xc0b4ae8  jal         func_2D2BA0
    ctx->pc = 0x2BB954u;
    SET_GPR_U32(ctx, 31, 0x2BB95Cu);
    ctx->pc = 0x2D2BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2BA0u, 0x2BB954u, 0x2BB95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB95Cu;
label_2bb95c:
    // 0x2bb95c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2bb95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bb960: 0x1443ffdb  bne         $v0, $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x2BB960u;
    {
        const bool branch_taken_0x2bb960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2bb960) {
            ctx->pc = 0x2BB8D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb8d0;
        }
    }
    ctx->pc = 0x2BB968u;
    // 0x2bb968: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x2BB968u;
    {
        const bool branch_taken_0x2bb968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB968u;
        // 0x2bb96c: 0x2402010f  addiu       $v0, $zero, 0x10F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb968) {
            ctx->pc = 0x2BB8ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb8ac;
        }
    }
    ctx->pc = 0x2BB970u;
label_2bb970:
    // 0x2bb970: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2bb970u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2bb974: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2bb974u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bb978: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bb978u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bb97c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bb97cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bb980: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bb980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bb984: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bb984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb988: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB988u;
        // 0x2bb98c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB990u;
}
