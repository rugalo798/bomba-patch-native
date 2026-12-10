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

// Function: sub_00215750
// Address: 0x215750 - 0x215af0
void sub_00215750_0x215750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215750_0x215750");
#endif

    switch (ctx->pc) {
        case 0x215770u: goto label_215770;
        case 0x215778u: goto label_215778;
        case 0x2157a0u: goto label_2157a0;
        case 0x2157b0u: goto label_2157b0;
        case 0x2157b8u: goto label_2157b8;
        case 0x21580cu: goto label_21580c;
        case 0x21581cu: goto label_21581c;
        case 0x215830u: goto label_215830;
        case 0x215874u: goto label_215874;
        case 0x215898u: goto label_215898;
        case 0x2158acu: goto label_2158ac;
        case 0x215a28u: goto label_215a28;
        case 0x215a80u: goto label_215a80;
        case 0x215abcu: goto label_215abc;
        case 0x215accu: goto label_215acc;
        default: break;
    }

    ctx->pc = 0x215750u;

    // 0x215750: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x215750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x215754: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x215754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x215758: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x215758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21575c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21575cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x215760: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x215760u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215764: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x215764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x215768: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x215768u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21576c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21576cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_215770:
    // 0x215770: 0xc0454c0  jal         func_115300
    ctx->pc = 0x215770u;
    SET_GPR_U32(ctx, 31, 0x215778u);
    ctx->pc = 0x115300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115300u, 0x215770u, 0x215778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215778u;
label_215778:
    // 0x215778: 0x0  nop
    ctx->pc = 0x215778u;
    // NOP
    // 0x21577c: 0x0  nop
    ctx->pc = 0x21577cu;
    // NOP
    // 0x215780: 0x0  nop
    ctx->pc = 0x215780u;
    // NOP
    // 0x215784: 0x0  nop
    ctx->pc = 0x215784u;
    // NOP
    // 0x215788: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x215788u;
    {
        const bool branch_taken_0x215788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x215788) {
            ctx->pc = 0x215770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215770;
        }
    }
    ctx->pc = 0x215790u;
    // 0x215790: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x215790u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x215794: 0x240500d8  addiu       $a1, $zero, 0xD8
    ctx->pc = 0x215794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x215798: 0xc06eef2  jal         func_1BBBC8
    ctx->pc = 0x215798u;
    SET_GPR_U32(ctx, 31, 0x2157A0u);
    ctx->pc = 0x21579Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215798u;
    // 0x21579c: 0x24847c50  addiu       $a0, $a0, 0x7C50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBBC8u, 0x215798u, 0x2157A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2157A0u;
label_2157a0:
    // 0x2157a0: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x2157a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x2157a4: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x2157a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x2157a8: 0xc06eef2  jal         func_1BBBC8
    ctx->pc = 0x2157A8u;
    SET_GPR_U32(ctx, 31, 0x2157B0u);
    ctx->pc = 0x2157ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2157A8u;
    // 0x2157ac: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBBC8u, 0x2157A8u, 0x2157B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2157B0u;
label_2157b0:
    // 0x2157b0: 0x16600016  bnez        $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x2157B0u;
    {
        const bool branch_taken_0x2157b0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x2157B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2157B0u;
        // 0x2157b4: 0xaf809d18  sw          $zero, -0x62E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941976), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2157b0) {
            ctx->pc = 0x21580Cu;
            goto label_21580c;
        }
    }
    ctx->pc = 0x2157B8u;
label_2157b8:
    // 0x2157b8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x2157b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x2157bc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2157bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2157c0: 0xac807560  sw          $zero, 0x7560($a0)
    ctx->pc = 0x2157c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x2157c4: 0xac607564  sw          $zero, 0x7564($v1)
    ctx->pc = 0x2157c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517564u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517564u, _value); } while (0);
    // 0x2157c8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x2157c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x2157cc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2157ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2157d0: 0xac807540  sw          $zero, 0x7540($a0)
    ctx->pc = 0x2157d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517540u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517540u, _value); } while (0);
    // 0x2157d4: 0xac607544  sw          $zero, 0x7544($v1)
    ctx->pc = 0x2157d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517544u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517544u, _value); } while (0);
    // 0x2157d8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x2157d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x2157dc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2157dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2157e0: 0xac807548  sw          $zero, 0x7548($a0)
    ctx->pc = 0x2157e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517548u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517548u, _value); } while (0);
    // 0x2157e4: 0xac60754c  sw          $zero, 0x754C($v1)
    ctx->pc = 0x2157e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x51754Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x51754Cu, _value); } while (0);
    // 0x2157e8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x2157e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x2157ec: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2157ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2157f0: 0xac807550  sw          $zero, 0x7550($a0)
    ctx->pc = 0x2157f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517550u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517550u, _value); } while (0);
    // 0x2157f4: 0xac607554  sw          $zero, 0x7554($v1)
    ctx->pc = 0x2157f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517554u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517554u, _value); } while (0);
    // 0x2157f8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x2157f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x2157fc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2157fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x215800: 0xac807558  sw          $zero, 0x7558($a0)
    ctx->pc = 0x215800u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517558u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517558u, _value); } while (0);
    // 0x215804: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x215804u;
    {
        const bool branch_taken_0x215804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215804u;
        // 0x215808: 0xac60755c  sw          $zero, 0x755C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 30044), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215804) {
            ctx->pc = 0x215ACCu;
            goto label_215acc;
        }
    }
    ctx->pc = 0x21580Cu;
label_21580c:
    // 0x21580c: 0x138100  sll         $s0, $s3, 4
    ctx->pc = 0x21580cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x215810: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x215810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x215814: 0xc053d08  jal         func_14F420
    ctx->pc = 0x215814u;
    SET_GPR_U32(ctx, 31, 0x21581Cu);
    ctx->pc = 0x215818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215814u;
    // 0x215818: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x215814u, 0x21581Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21581Cu;
label_21581c:
    // 0x21581c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21581cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215820: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x215820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215824: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x215824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215828: 0xc06eef2  jal         func_1BBBC8
    ctx->pc = 0x215828u;
    SET_GPR_U32(ctx, 31, 0x215830u);
    ctx->pc = 0x21582Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215828u;
    // 0x21582c: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBBC8u, 0x215828u, 0x215830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215830u;
label_215830:
    // 0x215830: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x215830u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x215834: 0x1020008e  beqz        $at, . + 4 + (0x8E << 2)
    ctx->pc = 0x215834u;
    {
        const bool branch_taken_0x215834 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x215838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215834u;
        // 0x215838: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215834) {
            ctx->pc = 0x215A70u;
            goto label_215a70;
        }
    }
    ctx->pc = 0x21583Cu;
    // 0x21583c: 0x2a610009  slti        $at, $s3, 0x9
    ctx->pc = 0x21583cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x215840: 0x14200073  bnez        $at, . + 4 + (0x73 << 2)
    ctx->pc = 0x215840u;
    {
        const bool branch_taken_0x215840 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x215844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215840u;
        // 0x215844: 0x2665fff8  addiu       $a1, $s3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215840) {
            ctx->pc = 0x215A10u;
            goto label_215a10;
        }
    }
    ctx->pc = 0x215848u;
    // 0x215848: 0x260082a  slt         $at, $s3, $zero
    ctx->pc = 0x215848u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x21584c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21584cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215850: 0x1420009a  bnez        $at, . + 4 + (0x9A << 2)
    ctx->pc = 0x215850u;
    {
        const bool branch_taken_0x215850 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x215854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215850u;
        // 0x215854: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215850) {
            ctx->pc = 0x215ABCu;
            goto label_215abc;
        }
    }
    ctx->pc = 0x215858u;
    // 0x215858: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x215858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x21585c: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x21585cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x215860: 0x261082a  slt         $at, $s3, $at
    ctx->pc = 0x215860u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x215864: 0x10200095  beqz        $at, . + 4 + (0x95 << 2)
    ctx->pc = 0x215864u;
    {
        const bool branch_taken_0x215864 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x215864) {
            ctx->pc = 0x215ABCu;
            goto label_215abc;
        }
    }
    ctx->pc = 0x21586Cu;
    // 0x21586c: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x21586Cu;
    {
        const bool branch_taken_0x21586c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21586Cu;
        // 0x215870: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21586c) {
            ctx->pc = 0x215ABCu;
            goto label_215abc;
        }
    }
    ctx->pc = 0x215874u;
label_215874:
    // 0x215874: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x215874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x215878: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x215878u;
    {
        const bool branch_taken_0x215878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215878u;
        // 0x21587c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215878) {
            ctx->pc = 0x21588Cu;
            goto label_21588c;
        }
    }
    ctx->pc = 0x215880u;
    // 0x215880: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x215880u;
    {
        const bool branch_taken_0x215880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x215880) {
            ctx->pc = 0x21588Cu;
            goto label_21588c;
        }
    }
    ctx->pc = 0x215888u;
    // 0x215888: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x215888u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21588c:
    // 0x21588c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x21588Cu;
    {
        const bool branch_taken_0x21588c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21588c) {
            ctx->pc = 0x215898u;
            goto label_215898;
        }
    }
    ctx->pc = 0x215894u;
    // 0x215894: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x215894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215898:
    // 0x215898: 0x1080005d  beqz        $a0, . + 4 + (0x5D << 2)
    ctx->pc = 0x215898u;
    {
        const bool branch_taken_0x215898 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x215898) {
            ctx->pc = 0x215A10u;
            goto label_215a10;
        }
    }
    ctx->pc = 0x2158A0u;
    // 0x2158a0: 0x27a4005a  addiu       $a0, $sp, 0x5A
    ctx->pc = 0x2158a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 90));
    // 0x2158a4: 0x27a30056  addiu       $v1, $sp, 0x56
    ctx->pc = 0x2158a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
    // 0x2158a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2158a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2158ac:
    // 0x2158ac: 0x878880e2  lh          $t0, -0x7F1E($gp)
    ctx->pc = 0x2158acu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934754)));
    // 0x2158b0: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x2158b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x2158b4: 0xc5382a  slt         $a3, $a2, $a1
    ctx->pc = 0x2158b4u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2158b8: 0xa4880000  sh          $t0, 0x0($a0)
    ctx->pc = 0x2158b8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x2158bc: 0x84880000  lh          $t0, 0x0($a0)
    ctx->pc = 0x2158bcu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2158c0: 0xa6080002  sh          $t0, 0x2($s0)
    ctx->pc = 0x2158c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 8));
    // 0x2158c4: 0x878880e0  lh          $t0, -0x7F20($gp)
    ctx->pc = 0x2158c4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934752)));
    // 0x2158c8: 0xa7a80054  sh          $t0, 0x54($sp)
    ctx->pc = 0x2158c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 8));
    // 0x2158cc: 0x87a80054  lh          $t0, 0x54($sp)
    ctx->pc = 0x2158ccu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2158d0: 0xa6080000  sh          $t0, 0x0($s0)
    ctx->pc = 0x2158d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x2158d4: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2158d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2158d8: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x2158d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x2158dc: 0x878880e2  lh          $t0, -0x7F1E($gp)
    ctx->pc = 0x2158dcu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934754)));
    // 0x2158e0: 0xa4880000  sh          $t0, 0x0($a0)
    ctx->pc = 0x2158e0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x2158e4: 0x84880000  lh          $t0, 0x0($a0)
    ctx->pc = 0x2158e4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2158e8: 0xa6080012  sh          $t0, 0x12($s0)
    ctx->pc = 0x2158e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 8));
    // 0x2158ec: 0x878880e0  lh          $t0, -0x7F20($gp)
    ctx->pc = 0x2158ecu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934752)));
    // 0x2158f0: 0xa7a80054  sh          $t0, 0x54($sp)
    ctx->pc = 0x2158f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 8));
    // 0x2158f4: 0x87a80054  lh          $t0, 0x54($sp)
    ctx->pc = 0x2158f4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2158f8: 0xa6080010  sh          $t0, 0x10($s0)
    ctx->pc = 0x2158f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 8));
    // 0x2158fc: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x2158fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x215900: 0xa6020016  sh          $v0, 0x16($s0)
    ctx->pc = 0x215900u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 2));
    // 0x215904: 0x878880e2  lh          $t0, -0x7F1E($gp)
    ctx->pc = 0x215904u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934754)));
    // 0x215908: 0xa4880000  sh          $t0, 0x0($a0)
    ctx->pc = 0x215908u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x21590c: 0x84880000  lh          $t0, 0x0($a0)
    ctx->pc = 0x21590cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x215910: 0xa6080022  sh          $t0, 0x22($s0)
    ctx->pc = 0x215910u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 8));
    // 0x215914: 0x878880e0  lh          $t0, -0x7F20($gp)
    ctx->pc = 0x215914u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934752)));
    // 0x215918: 0xa7a80054  sh          $t0, 0x54($sp)
    ctx->pc = 0x215918u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 8));
    // 0x21591c: 0x87a80054  lh          $t0, 0x54($sp)
    ctx->pc = 0x21591cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x215920: 0xa6080020  sh          $t0, 0x20($s0)
    ctx->pc = 0x215920u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 8));
    // 0x215924: 0xa6000024  sh          $zero, 0x24($s0)
    ctx->pc = 0x215924u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x215928: 0xa6020026  sh          $v0, 0x26($s0)
    ctx->pc = 0x215928u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 2));
    // 0x21592c: 0x878880e2  lh          $t0, -0x7F1E($gp)
    ctx->pc = 0x21592cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934754)));
    // 0x215930: 0xa4880000  sh          $t0, 0x0($a0)
    ctx->pc = 0x215930u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x215934: 0x84880000  lh          $t0, 0x0($a0)
    ctx->pc = 0x215934u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x215938: 0xa6080032  sh          $t0, 0x32($s0)
    ctx->pc = 0x215938u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 8));
    // 0x21593c: 0x878880e0  lh          $t0, -0x7F20($gp)
    ctx->pc = 0x21593cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934752)));
    // 0x215940: 0xa7a80054  sh          $t0, 0x54($sp)
    ctx->pc = 0x215940u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 8));
    // 0x215944: 0x87a80054  lh          $t0, 0x54($sp)
    ctx->pc = 0x215944u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x215948: 0xa6080030  sh          $t0, 0x30($s0)
    ctx->pc = 0x215948u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 8));
    // 0x21594c: 0xa6000034  sh          $zero, 0x34($s0)
    ctx->pc = 0x21594cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x215950: 0xa6020036  sh          $v0, 0x36($s0)
    ctx->pc = 0x215950u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 2));
    // 0x215954: 0x878880e2  lh          $t0, -0x7F1E($gp)
    ctx->pc = 0x215954u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934754)));
    // 0x215958: 0xa4880000  sh          $t0, 0x0($a0)
    ctx->pc = 0x215958u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x21595c: 0x84880000  lh          $t0, 0x0($a0)
    ctx->pc = 0x21595cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x215960: 0xa6080042  sh          $t0, 0x42($s0)
    ctx->pc = 0x215960u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 66), (uint16_t)GPR_U32(ctx, 8));
    // 0x215964: 0x878880e0  lh          $t0, -0x7F20($gp)
    ctx->pc = 0x215964u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934752)));
    // 0x215968: 0xa7a80054  sh          $t0, 0x54($sp)
    ctx->pc = 0x215968u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 8));
    // 0x21596c: 0x87a80054  lh          $t0, 0x54($sp)
    ctx->pc = 0x21596cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x215970: 0xa6080040  sh          $t0, 0x40($s0)
    ctx->pc = 0x215970u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 8));
    // 0x215974: 0xa6000044  sh          $zero, 0x44($s0)
    ctx->pc = 0x215974u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 68), (uint16_t)GPR_U32(ctx, 0));
    // 0x215978: 0xa6020046  sh          $v0, 0x46($s0)
    ctx->pc = 0x215978u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 70), (uint16_t)GPR_U32(ctx, 2));
    // 0x21597c: 0x878880e2  lh          $t0, -0x7F1E($gp)
    ctx->pc = 0x21597cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934754)));
    // 0x215980: 0xa4880000  sh          $t0, 0x0($a0)
    ctx->pc = 0x215980u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x215984: 0x84880000  lh          $t0, 0x0($a0)
    ctx->pc = 0x215984u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x215988: 0xa6080052  sh          $t0, 0x52($s0)
    ctx->pc = 0x215988u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 82), (uint16_t)GPR_U32(ctx, 8));
    // 0x21598c: 0x878880e0  lh          $t0, -0x7F20($gp)
    ctx->pc = 0x21598cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934752)));
    // 0x215990: 0xa7a80054  sh          $t0, 0x54($sp)
    ctx->pc = 0x215990u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 8));
    // 0x215994: 0x87a80054  lh          $t0, 0x54($sp)
    ctx->pc = 0x215994u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x215998: 0xa6080050  sh          $t0, 0x50($s0)
    ctx->pc = 0x215998u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 80), (uint16_t)GPR_U32(ctx, 8));
    // 0x21599c: 0xa6000054  sh          $zero, 0x54($s0)
    ctx->pc = 0x21599cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 84), (uint16_t)GPR_U32(ctx, 0));
    // 0x2159a0: 0xa6020056  sh          $v0, 0x56($s0)
    ctx->pc = 0x2159a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 86), (uint16_t)GPR_U32(ctx, 2));
    // 0x2159a4: 0x878880e2  lh          $t0, -0x7F1E($gp)
    ctx->pc = 0x2159a4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934754)));
    // 0x2159a8: 0xa4880000  sh          $t0, 0x0($a0)
    ctx->pc = 0x2159a8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x2159ac: 0x84880000  lh          $t0, 0x0($a0)
    ctx->pc = 0x2159acu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2159b0: 0xa6080062  sh          $t0, 0x62($s0)
    ctx->pc = 0x2159b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 98), (uint16_t)GPR_U32(ctx, 8));
    // 0x2159b4: 0x878880e0  lh          $t0, -0x7F20($gp)
    ctx->pc = 0x2159b4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934752)));
    // 0x2159b8: 0xa7a80054  sh          $t0, 0x54($sp)
    ctx->pc = 0x2159b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 8));
    // 0x2159bc: 0x87a80054  lh          $t0, 0x54($sp)
    ctx->pc = 0x2159bcu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2159c0: 0xa6080060  sh          $t0, 0x60($s0)
    ctx->pc = 0x2159c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 96), (uint16_t)GPR_U32(ctx, 8));
    // 0x2159c4: 0xa6000064  sh          $zero, 0x64($s0)
    ctx->pc = 0x2159c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x2159c8: 0xa6020066  sh          $v0, 0x66($s0)
    ctx->pc = 0x2159c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 102), (uint16_t)GPR_U32(ctx, 2));
    // 0x2159cc: 0x878880e2  lh          $t0, -0x7F1E($gp)
    ctx->pc = 0x2159ccu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934754)));
    // 0x2159d0: 0x878980e0  lh          $t1, -0x7F20($gp)
    ctx->pc = 0x2159d0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934752)));
    // 0x2159d4: 0xa4880000  sh          $t0, 0x0($a0)
    ctx->pc = 0x2159d4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x2159d8: 0x84880000  lh          $t0, 0x0($a0)
    ctx->pc = 0x2159d8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2159dc: 0xa7a90058  sh          $t1, 0x58($sp)
    ctx->pc = 0x2159dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 9));
    // 0x2159e0: 0xa6080072  sh          $t0, 0x72($s0)
    ctx->pc = 0x2159e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 114), (uint16_t)GPR_U32(ctx, 8));
    // 0x2159e4: 0x878980e0  lh          $t1, -0x7F20($gp)
    ctx->pc = 0x2159e4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934752)));
    // 0x2159e8: 0x878880e2  lh          $t0, -0x7F1E($gp)
    ctx->pc = 0x2159e8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934754)));
    // 0x2159ec: 0xa7a90054  sh          $t1, 0x54($sp)
    ctx->pc = 0x2159ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 9));
    // 0x2159f0: 0xa4680000  sh          $t0, 0x0($v1)
    ctx->pc = 0x2159f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x2159f4: 0x87a80054  lh          $t0, 0x54($sp)
    ctx->pc = 0x2159f4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2159f8: 0xa6080070  sh          $t0, 0x70($s0)
    ctx->pc = 0x2159f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 112), (uint16_t)GPR_U32(ctx, 8));
    // 0x2159fc: 0xa6000074  sh          $zero, 0x74($s0)
    ctx->pc = 0x2159fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 116), (uint16_t)GPR_U32(ctx, 0));
    // 0x215a00: 0xa6020076  sh          $v0, 0x76($s0)
    ctx->pc = 0x215a00u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 118), (uint16_t)GPR_U32(ctx, 2));
    // 0x215a04: 0x14e0ffa9  bnez        $a3, . + 4 + (-0x57 << 2)
    ctx->pc = 0x215A04u;
    {
        const bool branch_taken_0x215a04 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x215A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215A04u;
        // 0x215a08: 0x26100080  addiu       $s0, $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215a04) {
            ctx->pc = 0x2158ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2158ac;
        }
    }
    ctx->pc = 0x215A0Cu;
    // 0x215a0c: 0x0  nop
    ctx->pc = 0x215a0cu;
    // NOP
label_215a10:
    // 0x215a10: 0xd3082a  slt         $at, $a2, $s3
    ctx->pc = 0x215a10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x215a14: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x215A14u;
    {
        const bool branch_taken_0x215a14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x215a14) {
            ctx->pc = 0x215A70u;
            goto label_215a70;
        }
    }
    ctx->pc = 0x215A1Cu;
    // 0x215a1c: 0x27a8005a  addiu       $t0, $sp, 0x5A
    ctx->pc = 0x215a1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 90));
    // 0x215a20: 0x27a70056  addiu       $a3, $sp, 0x56
    ctx->pc = 0x215a20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
    // 0x215a24: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x215a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_215a28:
    // 0x215a28: 0x878480e2  lh          $a0, -0x7F1E($gp)
    ctx->pc = 0x215a28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934754)));
    // 0x215a2c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x215a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x215a30: 0x878580e0  lh          $a1, -0x7F20($gp)
    ctx->pc = 0x215a30u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934752)));
    // 0x215a34: 0xd3102a  slt         $v0, $a2, $s3
    ctx->pc = 0x215a34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x215a38: 0xa5040000  sh          $a0, 0x0($t0)
    ctx->pc = 0x215a38u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x215a3c: 0x85040000  lh          $a0, 0x0($t0)
    ctx->pc = 0x215a3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x215a40: 0xa7a50058  sh          $a1, 0x58($sp)
    ctx->pc = 0x215a40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 5));
    // 0x215a44: 0xa6040002  sh          $a0, 0x2($s0)
    ctx->pc = 0x215a44u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x215a48: 0x878580e0  lh          $a1, -0x7F20($gp)
    ctx->pc = 0x215a48u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934752)));
    // 0x215a4c: 0x878480e2  lh          $a0, -0x7F1E($gp)
    ctx->pc = 0x215a4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934754)));
    // 0x215a50: 0xa7a50054  sh          $a1, 0x54($sp)
    ctx->pc = 0x215a50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 5));
    // 0x215a54: 0xa4e40000  sh          $a0, 0x0($a3)
    ctx->pc = 0x215a54u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x215a58: 0x87a40054  lh          $a0, 0x54($sp)
    ctx->pc = 0x215a58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x215a5c: 0xa6040000  sh          $a0, 0x0($s0)
    ctx->pc = 0x215a5cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x215a60: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x215a60u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x215a64: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x215a64u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x215a68: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x215A68u;
    {
        const bool branch_taken_0x215a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x215A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215A68u;
        // 0x215a6c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215a68) {
            ctx->pc = 0x215A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215a28;
        }
    }
    ctx->pc = 0x215A70u;
label_215a70:
    // 0x215a70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x215a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215a74: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x215a74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215a78: 0xc085480  jal         func_215200
    ctx->pc = 0x215A78u;
    SET_GPR_U32(ctx, 31, 0x215A80u);
    ctx->pc = 0x215A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215A78u;
    // 0x215a7c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215200u, 0x215A78u, 0x215A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215A80u;
label_215a80:
    // 0x215a80: 0xc78080e0  lwc1        $f0, -0x7F20($gp)
    ctx->pc = 0x215a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x215a84: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x215a84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x215a88: 0xac717c00  sw          $s1, 0x7C00($v1)
    ctx->pc = 0x215a88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x517C00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C00u, _value); } while (0);
    // 0x215a8c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x215a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x215a90: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x215a90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x215a94: 0xac937c04  sw          $s3, 0x7C04($a0)
    ctx->pc = 0x215a94u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x517C04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C04u, _value); } while (0);
    // 0x215a98: 0xac727c1c  sw          $s2, 0x7C1C($v1)
    ctx->pc = 0x215a98u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x517C1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C1Cu, _value); } while (0);
    // 0x215a9c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x215a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x215aa0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x215aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x215aa4: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x215aa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x215aa8: 0x87a6005c  lh          $a2, 0x5C($sp)
    ctx->pc = 0x215aa8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x215aac: 0x87a5005e  lh          $a1, 0x5E($sp)
    ctx->pc = 0x215aacu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x215ab0: 0xa4867c20  sh          $a2, 0x7C20($a0)
    ctx->pc = 0x215ab0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x517C20u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x517C20u, _value); } while (0);
    // 0x215ab4: 0x1000ff40  b           . + 4 + (-0xC0 << 2)
    ctx->pc = 0x215AB4u;
    {
        const bool branch_taken_0x215ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215AB4u;
        // 0x215ab8: 0xa4657c22  sh          $a1, 0x7C22($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 31778), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215ab4) {
            ctx->pc = 0x2157B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2157b8;
        }
    }
    ctx->pc = 0x215ABCu;
label_215abc:
    // 0x215abc: 0x1040ff76  beqz        $v0, . + 4 + (-0x8A << 2)
    ctx->pc = 0x215ABCu;
    {
        const bool branch_taken_0x215abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x215abc) {
            ctx->pc = 0x215898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215898;
        }
    }
    ctx->pc = 0x215AC4u;
    // 0x215ac4: 0x1000ff6b  b           . + 4 + (-0x95 << 2)
    ctx->pc = 0x215AC4u;
    {
        const bool branch_taken_0x215ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215AC4u;
        // 0x215ac8: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215ac4) {
            ctx->pc = 0x215874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215874;
        }
    }
    ctx->pc = 0x215ACCu;
label_215acc:
    // 0x215acc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x215accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x215ad0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x215ad0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x215ad4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x215ad4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x215ad8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x215ad8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215adc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x215adcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x215AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215AE0u;
        // 0x215ae4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215AE8u;
    // 0x215ae8: 0x0  nop
    ctx->pc = 0x215ae8u;
    // NOP
    // 0x215aec: 0x0  nop
    ctx->pc = 0x215aecu;
    // NOP
    ctx->pc = 0x215af0u;
}
