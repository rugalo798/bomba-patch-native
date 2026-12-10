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

// Function: sub_002B27E0
// Address: 0x2b27e0 - 0x2b29a0
void sub_002B27E0_0x2b27e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B27E0_0x2b27e0");
#endif

    switch (ctx->pc) {
        case 0x2b280cu: goto label_2b280c;
        case 0x2b2824u: goto label_2b2824;
        case 0x2b283cu: goto label_2b283c;
        case 0x2b2854u: goto label_2b2854;
        case 0x2b2860u: goto label_2b2860;
        case 0x2b2878u: goto label_2b2878;
        case 0x2b2880u: goto label_2b2880;
        case 0x2b2890u: goto label_2b2890;
        case 0x2b2898u: goto label_2b2898;
        case 0x2b28d4u: goto label_2b28d4;
        case 0x2b2924u: goto label_2b2924;
        default: break;
    }

    ctx->pc = 0x2b27e0u;

    // 0x2b27e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2b27e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2b27e4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2b27e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2b27e8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2b27e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2b27ec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2b27ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2b27f0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2b27f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b27f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b27f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b27f8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2b27f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b27fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b27fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b2800: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b2800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2804: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B2804u;
    SET_GPR_U32(ctx, 31, 0x2B280Cu);
    ctx->pc = 0x2B2808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2804u;
    // 0x2b2808: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B2804u, 0x2B280Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B280Cu;
label_2b280c:
    // 0x2b280c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b280cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b2810: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b2810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2814: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2b2814u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2b2818: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x2b2818u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b281c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B281Cu;
    SET_GPR_U32(ctx, 31, 0x2B2824u);
    ctx->pc = 0x2B2820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B281Cu;
    // 0x2b2820: 0x30500001  andi        $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B281Cu, 0x2B2824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2824u;
label_2b2824:
    // 0x2b2824: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b2824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b2828: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b2828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b282c: 0x10450015  beq         $v0, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B282Cu;
    {
        const bool branch_taken_0x2b282c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2b282c) {
            ctx->pc = 0x2B2884u;
            goto label_2b2884;
        }
    }
    ctx->pc = 0x2B2834u;
    // 0x2b2834: 0xc2f74cc  jal         func_BDD330
    ctx->pc = 0x2B2834u;
    SET_GPR_U32(ctx, 31, 0x2B283Cu);
    ctx->pc = 0x2B2838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2834u;
    // 0x2b2838: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2B2834u, 0x2B283Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B283Cu;
label_2b283c:
    // 0x2b283c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b283cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2840: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b2840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b2844: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2B2844u;
    {
        const bool branch_taken_0x2b2844 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b2844) {
            ctx->pc = 0x2B2884u;
            goto label_2b2884;
        }
    }
    ctx->pc = 0x2B284Cu;
    // 0x2b284c: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B284Cu;
    SET_GPR_U32(ctx, 31, 0x2B2854u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B284Cu, 0x2B2854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2854u;
label_2b2854:
    // 0x2b2854: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b2854u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2858: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B2858u;
    SET_GPR_U32(ctx, 31, 0x2B2860u);
    ctx->pc = 0x2B285Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2858u;
    // 0x2b285c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B2858u, 0x2B2860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2860u;
label_2b2860:
    // 0x2b2860: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b2860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b2864: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b2864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b2868: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B2868u;
    {
        const bool branch_taken_0x2b2868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b2868) {
            ctx->pc = 0x2B286Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2868u;
            // 0x2b286c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2878u;
            goto label_2b2878;
        }
    }
    ctx->pc = 0x2B2870u;
    // 0x2b2870: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2B2870u;
    {
        const bool branch_taken_0x2b2870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2870u;
        // 0x2b2874: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2870) {
            ctx->pc = 0x2B2888u;
            goto label_2b2888;
        }
    }
    ctx->pc = 0x2B2878u;
label_2b2878:
    // 0x2b2878: 0xc2f74e4  jal         func_BDD390
    ctx->pc = 0x2B2878u;
    SET_GPR_U32(ctx, 31, 0x2B2880u);
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2B2878u, 0x2B2880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2880u;
label_2b2880:
    // 0x2b2880: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b2880u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b2884:
    // 0x2b2884: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b2884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2b2888:
    // 0x2b2888: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B2888u;
    SET_GPR_U32(ctx, 31, 0x2B2890u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B2888u, 0x2B2890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2890u;
label_2b2890:
    // 0x2b2890: 0xc2f8a80  jal         func_BE2A00
    ctx->pc = 0x2B2890u;
    SET_GPR_U32(ctx, 31, 0x2B2898u);
    ctx->pc = 0x2B2894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2890u;
    // 0x2b2894: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2A00u, 0x2B2890u, 0x2B2898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2898u;
label_2b2898:
    // 0x2b2898: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b2898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b289c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2b289cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2b28a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b28a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b28a4: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B28A4u;
    {
        const bool branch_taken_0x2b28a4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B28A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B28A4u;
        // 0x2b28a8: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b28a4) {
            ctx->pc = 0x2B28B8u;
            goto label_2b28b8;
        }
    }
    ctx->pc = 0x2B28ACu;
    // 0x2b28ac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B28ACu;
    {
        const bool branch_taken_0x2b28ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b28ac) {
            ctx->pc = 0x2B28B8u;
            goto label_2b28b8;
        }
    }
    ctx->pc = 0x2B28B4u;
    // 0x2b28b4: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2b28b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2b28b8:
    // 0x2b28b8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2b28b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2b28bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b28bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b28c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b28c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b28c4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2b28c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b28c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b28c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b28cc: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B28CCu;
    SET_GPR_U32(ctx, 31, 0x2B28D4u);
    ctx->pc = 0x2B28D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B28CCu;
    // 0x2b28d0: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B28CCu, 0x2B28D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B28D4u;
label_2b28d4:
    // 0x2b28d4: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x2b28d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2b28d8: 0x24020138  addiu       $v0, $zero, 0x138
    ctx->pc = 0x2b28d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
    // 0x2b28dc: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2b28dcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2b28e0: 0x2810  mfhi        $a1
    ctx->pc = 0x2b28e0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x2b28e4: 0x3c0342ad  lui         $v1, 0x42AD
    ctx->pc = 0x2b28e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17069 << 16));
    // 0x2b28e8: 0x34632eeb  ori         $v1, $v1, 0x2EEB
    ctx->pc = 0x2b28e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12011);
    // 0x2b28ec: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x2b28ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x2b28f0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2b28f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b28f4: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2b28f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2b28f8: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x2b28f8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b28fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b28fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2900: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2b2900u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2b2904: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x2b2904u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2b2908: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b2908u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b290c: 0x0  nop
    ctx->pc = 0x2b290cu;
    // NOP
    // 0x2b2910: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2b2910u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2b2914: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x2b2914u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x2b2918: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x2b2918u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x2b291c: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B291Cu;
    SET_GPR_U32(ctx, 31, 0x2B2924u);
    ctx->pc = 0x2B2920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B291Cu;
    // 0x2b2920: 0xae600004  sw          $zero, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B291Cu, 0x2B2924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2924u;
label_2b2924:
    // 0x2b2924: 0x94470002  lhu         $a3, 0x2($v0)
    ctx->pc = 0x2b2924u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2b2928: 0x3c03d20d  lui         $v1, 0xD20D
    ctx->pc = 0x2b2928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53773 << 16));
    // 0x2b292c: 0x346320d3  ori         $v1, $v1, 0x20D3
    ctx->pc = 0x2b292cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8403);
    // 0x2b2930: 0x670018  mult        $zero, $v1, $a3
    ctx->pc = 0x2b2930u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b2934: 0x737c2  srl         $a2, $a3, 31
    ctx->pc = 0x2b2934u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x2b2938: 0x0  nop
    ctx->pc = 0x2b2938u;
    // NOP
    // 0x2b293c: 0x2810  mfhi        $a1
    ctx->pc = 0x2b293cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x2b2940: 0x3c0342a7  lui         $v1, 0x42A7
    ctx->pc = 0x2b2940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17063 << 16));
    // 0x2b2944: 0x34640fec  ori         $a0, $v1, 0xFEC
    ctx->pc = 0x2b2944u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4076);
    // 0x2b2948: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x2b2948u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b294c: 0x3c034608  lui         $v1, 0x4608
    ctx->pc = 0x2b294cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17928 << 16));
    // 0x2b2950: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x2b2950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x2b2954: 0xa72021  addu        $a0, $a1, $a3
    ctx->pc = 0x2b2954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2b2958: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x2b2958u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x2b295c: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x2b295cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2b2960: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2b2960u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2b2964: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2b2964u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b2968: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2b2968u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2b296c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2b296cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2b2970: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2b2970u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2b2974: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x2b2974u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x2b2978: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x2b2978u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x2b297c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2b297cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b2980: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2b2980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2b2984: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2b2984u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b2988: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2b2988u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b298c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b298cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b2990: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b2990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b2994: 0x3e00008  jr          $ra
    ctx->pc = 0x2B2994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B2998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2994u;
        // 0x2b2998: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B299Cu;
    // 0x2b299c: 0x0  nop
    ctx->pc = 0x2b299cu;
    // NOP
    ctx->pc = 0x2b29a0u;
}
