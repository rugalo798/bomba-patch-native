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

// Function: sub_0030D7E0
// Address: 0x30d7e0 - 0x30da20
void sub_0030D7E0_0x30d7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030D7E0_0x30d7e0");
#endif

    switch (ctx->pc) {
        case 0x30d80cu: goto label_30d80c;
        case 0x30d818u: goto label_30d818;
        case 0x30d824u: goto label_30d824;
        case 0x30d830u: goto label_30d830;
        case 0x30d840u: goto label_30d840;
        case 0x30d854u: goto label_30d854;
        case 0x30d860u: goto label_30d860;
        case 0x30d86cu: goto label_30d86c;
        case 0x30d884u: goto label_30d884;
        case 0x30d914u: goto label_30d914;
        case 0x30d920u: goto label_30d920;
        case 0x30d928u: goto label_30d928;
        case 0x30d938u: goto label_30d938;
        case 0x30d960u: goto label_30d960;
        case 0x30d96cu: goto label_30d96c;
        case 0x30d978u: goto label_30d978;
        case 0x30d980u: goto label_30d980;
        case 0x30d998u: goto label_30d998;
        case 0x30d9a8u: goto label_30d9a8;
        case 0x30d9b8u: goto label_30d9b8;
        case 0x30d9c0u: goto label_30d9c0;
        case 0x30d9d0u: goto label_30d9d0;
        case 0x30d9e0u: goto label_30d9e0;
        case 0x30d9e8u: goto label_30d9e8;
        case 0x30d9f0u: goto label_30d9f0;
        case 0x30d9f8u: goto label_30d9f8;
        default: break;
    }

    ctx->pc = 0x30d7e0u;

    // 0x30d7e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x30d7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x30d7e4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x30d7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x30d7e8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x30d7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x30d7ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x30d7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x30d7f0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x30d7f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d7f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30d7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x30d7f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x30d7f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d7fc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x30d7fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x30d800: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x30d800u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x30d804: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x30D804u;
    SET_GPR_U32(ctx, 31, 0x30D80Cu);
    ctx->pc = 0x30D808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D804u;
    // 0x30d808: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x30D804u, 0x30D80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D80Cu;
label_30d80c:
    // 0x30d80c: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x30d80cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x30d810: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x30D810u;
    SET_GPR_U32(ctx, 31, 0x30D818u);
    ctx->pc = 0x30D814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D810u;
    // 0x30d814: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x30D810u, 0x30D818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D818u;
label_30d818:
    // 0x30d818: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x30d818u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x30d81c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x30D81Cu;
    SET_GPR_U32(ctx, 31, 0x30D824u);
    ctx->pc = 0x30D820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D81Cu;
    // 0x30d820: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x30D81Cu, 0x30D824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D824u;
label_30d824:
    // 0x30d824: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x30d824u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x30d828: 0xc0bcdec  jal         func_2F37B0
    ctx->pc = 0x30D828u;
    SET_GPR_U32(ctx, 31, 0x30D830u);
    ctx->pc = 0x30D82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D828u;
    // 0x30d82c: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F37B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F37B0u, 0x30D828u, 0x30D830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D830u;
label_30d830:
    // 0x30d830: 0x92040078  lbu         $a0, 0x78($s0)
    ctx->pc = 0x30d830u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x30d834: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x30d834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x30d838: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x30D838u;
    SET_GPR_U32(ctx, 31, 0x30D840u);
    ctx->pc = 0x30D83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D838u;
    // 0x30d83c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x30D838u, 0x30D840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D840u;
label_30d840:
    // 0x30d840: 0x92040078  lbu         $a0, 0x78($s0)
    ctx->pc = 0x30d840u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x30d844: 0xc7ac0058  lwc1        $f12, 0x58($sp)
    ctx->pc = 0x30d844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x30d848: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x30d848u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x30d84c: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x30D84Cu;
    SET_GPR_U32(ctx, 31, 0x30D854u);
    ctx->pc = 0x30D850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D84Cu;
    // 0x30d850: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x30D84Cu, 0x30D854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D854u;
label_30d854:
    // 0x30d854: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x30d854u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x30d858: 0xc0c9060  jal         func_324180
    ctx->pc = 0x30D858u;
    SET_GPR_U32(ctx, 31, 0x30D860u);
    ctx->pc = 0x30D85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D858u;
    // 0x30d85c: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x30D858u, 0x30D860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D860u;
label_30d860:
    // 0x30d860: 0x54400061  bnel        $v0, $zero, . + 4 + (0x61 << 2)
    ctx->pc = 0x30D860u;
    {
        const bool branch_taken_0x30d860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d860) {
            ctx->pc = 0x30D864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30D860u;
            // 0x30d864: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30D9E8u;
            goto label_30d9e8;
        }
    }
    ctx->pc = 0x30D868u;
    // 0x30d868: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x30d868u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_30d86c:
    // 0x30d86c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x30D86Cu;
    {
        const bool branch_taken_0x30d86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d86c) {
            ctx->pc = 0x30D884u;
            goto label_30d884;
        }
    }
    ctx->pc = 0x30D874u;
    // 0x30d874: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x30D874u;
    {
        const bool branch_taken_0x30d874 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d874) {
            ctx->pc = 0x30D884u;
            goto label_30d884;
        }
    }
    ctx->pc = 0x30D87Cu;
    // 0x30d87c: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x30D87Cu;
    {
        const bool branch_taken_0x30d87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D87Cu;
        // 0x30d880: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d87c) {
            ctx->pc = 0x30D9F8u;
            goto label_30d9f8;
        }
    }
    ctx->pc = 0x30D884u;
label_30d884:
    // 0x30d884: 0x16400028  bnez        $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x30D884u;
    {
        const bool branch_taken_0x30d884 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d884) {
            ctx->pc = 0x30D928u;
            goto label_30d928;
        }
    }
    ctx->pc = 0x30D88Cu;
    // 0x30d88c: 0x92030078  lbu         $v1, 0x78($s0)
    ctx->pc = 0x30d88cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x30d890: 0x3c022e8b  lui         $v0, 0x2E8B
    ctx->pc = 0x30d890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11915 << 16));
    // 0x30d894: 0x3445a2e9  ori         $a1, $v0, 0xA2E9
    ctx->pc = 0x30d894u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41705);
    // 0x30d898: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x30d898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x30d89c: 0xa20018  mult        $zero, $a1, $v0
    ctx->pc = 0x30d89cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x30d8a0: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x30d8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x30d8a4: 0x0  nop
    ctx->pc = 0x30d8a4u;
    // NOP
    // 0x30d8a8: 0x1810  mfhi        $v1
    ctx->pc = 0x30d8a8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x30d8ac: 0x920200b8  lbu         $v0, 0xB8($s0)
    ctx->pc = 0x30d8acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x30d8b0: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x30d8b0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x30d8b4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x30d8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30d8b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30d8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x30d8bc: 0xa20018  mult        $zero, $a1, $v0
    ctx->pc = 0x30d8bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x30d8c0: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x30d8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x30d8c4: 0x0  nop
    ctx->pc = 0x30d8c4u;
    // NOP
    // 0x30d8c8: 0x1010  mfhi        $v0
    ctx->pc = 0x30d8c8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x30d8cc: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x30d8ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x30d8d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x30d8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x30d8d4: 0x14820014  bne         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x30D8D4u;
    {
        const bool branch_taken_0x30d8d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x30d8d4) {
            ctx->pc = 0x30D928u;
            goto label_30d928;
        }
    }
    ctx->pc = 0x30D8DCu;
    // 0x30d8dc: 0x9203000e  lbu         $v1, 0xE($s0)
    ctx->pc = 0x30d8dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x30d8e0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30d8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30d8e4: 0x3444000e  ori         $a0, $v0, 0xE
    ctx->pc = 0x30d8e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
    // 0x30d8e8: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x30d8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x30d8ec: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x30d8ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x30d8f0: 0x24a5cf00  addiu       $a1, $a1, -0x3100
    ctx->pc = 0x30d8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954752));
    // 0x30d8f4: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x30d8f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30d8f8: 0x24e72810  addiu       $a3, $a3, 0x2810
    ctx->pc = 0x30d8f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    // 0x30d8fc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x30d8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x30d900: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x30d900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x30d904: 0x8c620314  lw          $v0, 0x314($v1)
    ctx->pc = 0x30d904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 788)));
    // 0x30d908: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30d908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30d90c: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x30D90Cu;
    SET_GPR_U32(ctx, 31, 0x30D914u);
    ctx->pc = 0x30D910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D90Cu;
    // 0x30d910: 0xac620314  sw          $v0, 0x314($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 788), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x30D90Cu, 0x30D914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D914u;
label_30d914:
    // 0x30d914: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x30d914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d918: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x30D918u;
    SET_GPR_U32(ctx, 31, 0x30D920u);
    ctx->pc = 0x30D91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D918u;
    // 0x30d91c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x30D918u, 0x30D920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D920u;
label_30d920:
    // 0x30d920: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x30D920u;
    {
        const bool branch_taken_0x30d920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D920u;
        // 0x30d924: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d920) {
            ctx->pc = 0x30D970u;
            goto label_30d970;
        }
    }
    ctx->pc = 0x30D928u;
label_30d928:
    // 0x30d928: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x30d928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30d92c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30d92cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30d930: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x30D930u;
    SET_GPR_U32(ctx, 31, 0x30D938u);
    ctx->pc = 0x30D934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D930u;
    // 0x30d934: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x30D930u, 0x30D938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D938u;
label_30d938:
    // 0x30d938: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x30D938u;
    {
        const bool branch_taken_0x30d938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30d938) {
            ctx->pc = 0x30D980u;
            goto label_30d980;
        }
    }
    ctx->pc = 0x30D940u;
    // 0x30d940: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30d940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30d944: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x30d944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x30d948: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x30d948u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x30d94c: 0x24a5cb70  addiu       $a1, $a1, -0x3490
    ctx->pc = 0x30d94cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953840));
    // 0x30d950: 0x3444000e  ori         $a0, $v0, 0xE
    ctx->pc = 0x30d950u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
    // 0x30d954: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x30d954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30d958: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x30D958u;
    SET_GPR_U32(ctx, 31, 0x30D960u);
    ctx->pc = 0x30D95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D958u;
    // 0x30d95c: 0x24e72810  addiu       $a3, $a3, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x30D958u, 0x30D960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D960u;
label_30d960:
    // 0x30d960: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x30d960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d964: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x30D964u;
    SET_GPR_U32(ctx, 31, 0x30D96Cu);
    ctx->pc = 0x30D968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D964u;
    // 0x30d968: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x30D964u, 0x30D96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D96Cu;
label_30d96c:
    // 0x30d96c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30d96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30d970:
    // 0x30d970: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30D970u;
    SET_GPR_U32(ctx, 31, 0x30D978u);
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30D970u, 0x30D978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D978u;
label_30d978:
    // 0x30d978: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x30D978u;
    {
        const bool branch_taken_0x30d978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D978u;
        // 0x30d97c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d978) {
            ctx->pc = 0x30D9F8u;
            goto label_30d9f8;
        }
    }
    ctx->pc = 0x30D980u;
label_30d980:
    // 0x30d980: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x30d980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x30d984: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x30d984u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x30d988: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30d988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d98c: 0x24a5d630  addiu       $a1, $a1, -0x29D0
    ctx->pc = 0x30d98cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956592));
    // 0x30d990: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x30D990u;
    SET_GPR_U32(ctx, 31, 0x30D998u);
    ctx->pc = 0x30D994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D990u;
    // 0x30d994: 0x24c62810  addiu       $a2, $a2, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x30D990u, 0x30D998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D998u;
label_30d998:
    // 0x30d998: 0x8e260028  lw          $a2, 0x28($s1)
    ctx->pc = 0x30d998u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x30d99c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30d99cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d9a0: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x30D9A0u;
    SET_GPR_U32(ctx, 31, 0x30D9A8u);
    ctx->pc = 0x30D9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D9A0u;
    // 0x30d9a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x30D9A0u, 0x30D9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D9A8u;
label_30d9a8:
    // 0x30d9a8: 0x920600b8  lbu         $a2, 0xB8($s0)
    ctx->pc = 0x30d9a8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x30d9ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30d9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d9b0: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x30D9B0u;
    SET_GPR_U32(ctx, 31, 0x30D9B8u);
    ctx->pc = 0x30D9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D9B0u;
    // 0x30d9b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x30D9B0u, 0x30D9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D9B8u;
label_30d9b8:
    // 0x30d9b8: 0xc0c92b0  jal         func_324AC0
    ctx->pc = 0x30D9B8u;
    SET_GPR_U32(ctx, 31, 0x30D9C0u);
    ctx->pc = 0x30D9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D9B8u;
    // 0x30d9bc: 0x260400b4  addiu       $a0, $s0, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324AC0u, 0x30D9B8u, 0x30D9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D9C0u;
label_30d9c0:
    // 0x30d9c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30d9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d9c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x30d9c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d9c8: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x30D9C8u;
    SET_GPR_U32(ctx, 31, 0x30D9D0u);
    ctx->pc = 0x30D9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D9C8u;
    // 0x30d9cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x30D9C8u, 0x30D9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D9D0u;
label_30d9d0:
    // 0x30d9d0: 0x920600b8  lbu         $a2, 0xB8($s0)
    ctx->pc = 0x30d9d0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x30d9d4: 0x2604006c  addiu       $a0, $s0, 0x6C
    ctx->pc = 0x30d9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x30d9d8: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x30D9D8u;
    SET_GPR_U32(ctx, 31, 0x30D9E0u);
    ctx->pc = 0x30D9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D9D8u;
    // 0x30d9dc: 0x26050070  addiu       $a1, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x30D9D8u, 0x30D9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D9E0u;
label_30d9e0:
    // 0x30d9e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x30D9E0u;
    {
        const bool branch_taken_0x30d9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D9E0u;
        // 0x30d9e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d9e0) {
            ctx->pc = 0x30D9F8u;
            goto label_30d9f8;
        }
    }
    ctx->pc = 0x30D9E8u;
label_30d9e8:
    // 0x30d9e8: 0xc0cd170  jal         func_3345C0
    ctx->pc = 0x30D9E8u;
    SET_GPR_U32(ctx, 31, 0x30D9F0u);
    ctx->pc = 0x3345C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3345C0u, 0x30D9E8u, 0x30D9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D9F0u;
label_30d9f0:
    // 0x30d9f0: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x30D9F0u;
    {
        const bool branch_taken_0x30d9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D9F0u;
        // 0x30d9f4: 0x92020008  lbu         $v0, 0x8($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d9f0) {
            ctx->pc = 0x30D86Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30d86c;
        }
    }
    ctx->pc = 0x30D9F8u;
label_30d9f8:
    // 0x30d9f8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x30d9f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30d9fc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x30d9fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x30da00: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x30da00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30da04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x30da04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30da08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30da08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30da0c: 0x3e00008  jr          $ra
    ctx->pc = 0x30DA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DA0Cu;
        // 0x30da10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DA0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30DA14u;
    // 0x30da14: 0x0  nop
    ctx->pc = 0x30da14u;
    // NOP
    // 0x30da18: 0x0  nop
    ctx->pc = 0x30da18u;
    // NOP
    // 0x30da1c: 0x0  nop
    ctx->pc = 0x30da1cu;
    // NOP
    ctx->pc = 0x30da20u;
}
