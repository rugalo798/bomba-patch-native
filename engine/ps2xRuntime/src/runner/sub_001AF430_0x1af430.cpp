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

// Function: sub_001AF430
// Address: 0x1af430 - 0x1af5e0
void sub_001AF430_0x1af430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF430_0x1af430");
#endif

    switch (ctx->pc) {
        case 0x1af488u: goto label_1af488;
        case 0x1af4c0u: goto label_1af4c0;
        case 0x1af4e0u: goto label_1af4e0;
        case 0x1af508u: goto label_1af508;
        case 0x1af534u: goto label_1af534;
        case 0x1af53cu: goto label_1af53c;
        case 0x1af544u: goto label_1af544;
        case 0x1af560u: goto label_1af560;
        case 0x1af574u: goto label_1af574;
        case 0x1af57cu: goto label_1af57c;
        case 0x1af5a8u: goto label_1af5a8;
        case 0x1af5b0u: goto label_1af5b0;
        case 0x1af5b8u: goto label_1af5b8;
        default: break;
    }

    ctx->pc = 0x1af430u;

    // 0x1af430: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1af430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1af434: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1af434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1af438: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1af438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1af43c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1af43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1af440: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1af440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1af444: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1af444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1af448: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1af448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1af44c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1af44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1af450: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1af450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1af454: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1af454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af458: 0x8c920000  lw          $s2, 0x0($a0)
    ctx->pc = 0x1af458u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1af45c: 0x8c900044  lw          $s0, 0x44($a0)
    ctx->pc = 0x1af45cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1af460: 0x8c930004  lw          $s3, 0x4($a0)
    ctx->pc = 0x1af460u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1af464: 0x242001a  div         $zero, $s2, $v0
    ctx->pc = 0x1af464u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1af468: 0x1810  mfhi        $v1
    ctx->pc = 0x1af468u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1af46c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1af46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af470: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1af470u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1af474: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1af474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1af478: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1af478u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1af47c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1af47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1af480: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1AF480u;
    SET_GPR_U32(ctx, 31, 0x1AF488u);
    ctx->pc = 0x1AF484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF480u;
    // 0x1af484: 0x2a840  sll         $s5, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1AF480u, 0x1AF488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF488u;
label_1af488:
    // 0x1af488: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1af488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1af48c: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x1af48cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x1af490: 0x2442aa50  addiu       $v0, $v0, -0x55B0
    ctx->pc = 0x1af490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945360));
    // 0x1af494: 0x26130004  addiu       $s3, $s0, 0x4
    ctx->pc = 0x1af494u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1af498: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x1af498u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1af49c: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x1af49cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x1af4a0: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x1af4a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x1af4a4: 0x520018  mult        $zero, $v0, $s2
    ctx->pc = 0x1af4a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1af4a8: 0x121fc2  srl         $v1, $s2, 31
    ctx->pc = 0x1af4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 31));
    // 0x1af4ac: 0x0  nop
    ctx->pc = 0x1af4acu;
    // NOP
    // 0x1af4b0: 0x1010  mfhi        $v0
    ctx->pc = 0x1af4b0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1af4b4: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x1af4b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1af4b8: 0xc050250  jal         func_140940
    ctx->pc = 0x1AF4B8u;
    SET_GPR_U32(ctx, 31, 0x1AF4C0u);
    ctx->pc = 0x1AF4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF4B8u;
    // 0x1af4bc: 0x26440514  addiu       $a0, $s2, 0x514 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AF4B8u, 0x1AF4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF4C0u;
label_1af4c0:
    // 0x1af4c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1af4c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af4c4: 0x15343c  dsll32      $a2, $s5, 16
    ctx->pc = 0x1af4c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1af4c8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1af4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1af4cc: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1af4ccu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1af4d0: 0x86880000  lh          $t0, 0x0($s4)
    ctx->pc = 0x1af4d0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1af4d4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1af4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1af4d8: 0xc0529dc  jal         func_14A770
    ctx->pc = 0x1AF4D8u;
    SET_GPR_U32(ctx, 31, 0x1AF4E0u);
    ctx->pc = 0x1AF4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF4D8u;
    // 0x1af4dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A770u, 0x1AF4D8u, 0x1AF4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF4E0u;
label_1af4e0:
    // 0x1af4e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1af4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1af4e4: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1af4e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1af4e8: 0x14200016  bnez        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1AF4E8u;
    {
        const bool branch_taken_0x1af4e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1af4e8) {
            ctx->pc = 0x1AF544u;
            goto label_1af544;
        }
    }
    ctx->pc = 0x1AF4F0u;
    // 0x1af4f0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1af4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1af4f4: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x1af4f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1af4f8: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1AF4F8u;
    {
        const bool branch_taken_0x1af4f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af4f8) {
            ctx->pc = 0x1AF544u;
            goto label_1af544;
        }
    }
    ctx->pc = 0x1AF500u;
    // 0x1af500: 0xc050250  jal         func_140940
    ctx->pc = 0x1AF500u;
    SET_GPR_U32(ctx, 31, 0x1AF508u);
    ctx->pc = 0x1AF504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF500u;
    // 0x1af504: 0x26440517  addiu       $a0, $s2, 0x517 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1303));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AF500u, 0x1AF508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF508u;
label_1af508:
    // 0x1af508: 0x6a10003  bgez        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AF508u;
    {
        const bool branch_taken_0x1af508 = (GPR_S64(ctx, 21) >= 0);
        ctx->pc = 0x1AF50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF508u;
        // 0x1af50c: 0x151883  sra         $v1, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af508) {
            ctx->pc = 0x1AF518u;
            goto label_1af518;
        }
    }
    ctx->pc = 0x1AF510u;
    // 0x1af510: 0x26a30003  addiu       $v1, $s5, 0x3
    ctx->pc = 0x1af510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 3));
    // 0x1af514: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x1af514u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
label_1af518:
    // 0x1af518: 0x86880000  lh          $t0, 0x0($s4)
    ctx->pc = 0x1af518u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1af51c: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x1af51cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1af520: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1af520u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1af524: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1af524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af528: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1af528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af52c: 0xc0529dc  jal         func_14A770
    ctx->pc = 0x1AF52Cu;
    SET_GPR_U32(ctx, 31, 0x1AF534u);
    ctx->pc = 0x1AF530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF52Cu;
    // 0x1af530: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A770u, 0x1AF52Cu, 0x1AF534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF534u;
label_1af534:
    // 0x1af534: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AF534u;
    SET_GPR_U32(ctx, 31, 0x1AF53Cu);
    ctx->pc = 0x1AF538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF534u;
    // 0x1af538: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AF534u, 0x1AF53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF53Cu;
label_1af53c:
    // 0x1af53c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1AF53Cu;
    {
        const bool branch_taken_0x1af53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF53Cu;
        // 0x1af540: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af53c) {
            ctx->pc = 0x1AF5B8u;
            goto label_1af5b8;
        }
    }
    ctx->pc = 0x1AF544u;
label_1af544:
    // 0x1af544: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1af544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af548: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1af548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1af54c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1af54cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1af550: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1af550u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1af554: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x1af554u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1af558: 0xc05329c  jal         func_14CA70
    ctx->pc = 0x1AF558u;
    SET_GPR_U32(ctx, 31, 0x1AF560u);
    ctx->pc = 0x1AF55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF558u;
    // 0x1af55c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA70u, 0x1AF558u, 0x1AF560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF560u;
label_1af560:
    // 0x1af560: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1af560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af564: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1af564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1af568: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1af568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1af56c: 0xc0527d8  jal         func_149F60
    ctx->pc = 0x1AF56Cu;
    SET_GPR_U32(ctx, 31, 0x1AF574u);
    ctx->pc = 0x1AF570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF56Cu;
    // 0x1af570: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149F60u, 0x1AF56Cu, 0x1AF574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF574u;
label_1af574:
    // 0x1af574: 0xc050250  jal         func_140940
    ctx->pc = 0x1AF574u;
    SET_GPR_U32(ctx, 31, 0x1AF57Cu);
    ctx->pc = 0x1AF578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF574u;
    // 0x1af578: 0x26440517  addiu       $a0, $s2, 0x517 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1303));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AF574u, 0x1AF57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF57Cu;
label_1af57c:
    // 0x1af57c: 0x6a10003  bgez        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AF57Cu;
    {
        const bool branch_taken_0x1af57c = (GPR_S64(ctx, 21) >= 0);
        ctx->pc = 0x1AF580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF57Cu;
        // 0x1af580: 0x151883  sra         $v1, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af57c) {
            ctx->pc = 0x1AF58Cu;
            goto label_1af58c;
        }
    }
    ctx->pc = 0x1AF584u;
    // 0x1af584: 0x26a30003  addiu       $v1, $s5, 0x3
    ctx->pc = 0x1af584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 3));
    // 0x1af588: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x1af588u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
label_1af58c:
    // 0x1af58c: 0x86880000  lh          $t0, 0x0($s4)
    ctx->pc = 0x1af58cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1af590: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x1af590u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1af594: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1af594u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1af598: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1af598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af59c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1af59cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af5a0: 0xc0529dc  jal         func_14A770
    ctx->pc = 0x1AF5A0u;
    SET_GPR_U32(ctx, 31, 0x1AF5A8u);
    ctx->pc = 0x1AF5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF5A0u;
    // 0x1af5a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A770u, 0x1AF5A0u, 0x1AF5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF5A8u;
label_1af5a8:
    // 0x1af5a8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AF5A8u;
    SET_GPR_U32(ctx, 31, 0x1AF5B0u);
    ctx->pc = 0x1AF5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF5A8u;
    // 0x1af5ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AF5A8u, 0x1AF5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF5B0u;
label_1af5b0:
    // 0x1af5b0: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1AF5B0u;
    {
        const bool branch_taken_0x1af5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af5b0) {
            ctx->pc = 0x1AF534u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af534;
        }
    }
    ctx->pc = 0x1AF5B8u;
label_1af5b8:
    // 0x1af5b8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1af5b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1af5bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1af5bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1af5c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1af5c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1af5c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1af5c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1af5c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1af5c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1af5cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1af5ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af5d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF5D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF5D0u;
        // 0x1af5d4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF5D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF5D8u;
    // 0x1af5d8: 0x0  nop
    ctx->pc = 0x1af5d8u;
    // NOP
    // 0x1af5dc: 0x0  nop
    ctx->pc = 0x1af5dcu;
    // NOP
    ctx->pc = 0x1af5e0u;
}
