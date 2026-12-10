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

// Function: sub_001393C0
// Address: 0x1393c0 - 0x139680
void sub_001393C0_0x1393c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001393C0_0x1393c0");
#endif

    switch (ctx->pc) {
        case 0x1393e4u: goto label_1393e4;
        case 0x1393ecu: goto label_1393ec;
        case 0x1393f4u: goto label_1393f4;
        case 0x1393fcu: goto label_1393fc;
        case 0x139408u: goto label_139408;
        case 0x1394b8u: goto label_1394b8;
        case 0x13960cu: goto label_13960c;
        case 0x13964cu: goto label_13964c;
        case 0x13965cu: goto label_13965c;
        default: break;
    }

    ctx->pc = 0x1393c0u;

    // 0x1393c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1393c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1393c4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1393c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1393c8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1393c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1393cc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1393ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1393d0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1393d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1393d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1393d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1393d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1393d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1393dc: 0xc04ee48  jal         func_13B920
    ctx->pc = 0x1393DCu;
    SET_GPR_U32(ctx, 31, 0x1393E4u);
    ctx->pc = 0x1393E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1393DCu;
    // 0x1393e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B920u, 0x1393DCu, 0x1393E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1393E4u;
label_1393e4:
    // 0x1393e4: 0xc04ee48  jal         func_13B920
    ctx->pc = 0x1393E4u;
    SET_GPR_U32(ctx, 31, 0x1393ECu);
    ctx->pc = 0x1393E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1393E4u;
    // 0x1393e8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B920u, 0x1393E4u, 0x1393ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1393ECu;
label_1393ec:
    // 0x1393ec: 0xc04ee4c  jal         func_13B930
    ctx->pc = 0x1393ECu;
    SET_GPR_U32(ctx, 31, 0x1393F4u);
    ctx->pc = 0x1393F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1393ECu;
    // 0x1393f0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B930u, 0x1393ECu, 0x1393F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1393F4u;
label_1393f4:
    // 0x1393f4: 0xc04ee64  jal         func_13B990
    ctx->pc = 0x1393F4u;
    SET_GPR_U32(ctx, 31, 0x1393FCu);
    ctx->pc = 0x1393F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1393F4u;
    // 0x1393f8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B990u, 0x1393F4u, 0x1393FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1393FCu;
label_1393fc:
    // 0x1393fc: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1393fcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x139400: 0xc04ee60  jal         func_13B980
    ctx->pc = 0x139400u;
    SET_GPR_U32(ctx, 31, 0x139408u);
    ctx->pc = 0x139404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139400u;
    // 0x139404: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B980u, 0x139400u, 0x139408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139408u;
label_139408:
    // 0x139408: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x139408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13940c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13940cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139410: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x139410u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x139414: 0xac51d0c0  sw          $s1, -0x2F40($v0)
    ctx->pc = 0x139414u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294955200), GPR_U32(ctx, 17));
    // 0x139418: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x139418u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x13941c: 0x2628821  addu        $s1, $s3, $v0
    ctx->pc = 0x13941cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x139420: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139424: 0xac54d0c4  sw          $s4, -0x2F3C($v0)
    ctx->pc = 0x139424u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x4DD0C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD0C4u, _value); } while (0);
    // 0x139428: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13942c: 0xac53d0c8  sw          $s3, -0x2F38($v0)
    ctx->pc = 0x13942cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x4DD0C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD0C8u, _value); } while (0);
    // 0x139430: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139434: 0xac52d0cc  sw          $s2, -0x2F34($v0)
    ctx->pc = 0x139434u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x4DD0CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD0CCu, _value); } while (0);
    // 0x139438: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13943c: 0xac43d0d0  sw          $v1, -0x2F30($v0)
    ctx->pc = 0x13943cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4DD0D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD0D0u, _value); } while (0);
    // 0x139440: 0x3c022626  lui         $v0, 0x2626
    ctx->pc = 0x139440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)9766 << 16));
    // 0x139444: 0x34432626  ori         $v1, $v0, 0x2626
    ctx->pc = 0x139444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9766);
    // 0x139448: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13944c: 0xfc43d0d8  sd          $v1, -0x2F28($v0)
    ctx->pc = 0x13944cu;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4DD0D8u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x4DD0D8u, _value); } while (0);
    // 0x139450: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139454: 0xac51d0e0  sw          $s1, -0x2F20($v0)
    ctx->pc = 0x139454u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x4DD0E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD0E0u, _value); } while (0);
    // 0x139458: 0x3c024b4b  lui         $v0, 0x4B4B
    ctx->pc = 0x139458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19275 << 16));
    // 0x13945c: 0x34434b4b  ori         $v1, $v0, 0x4B4B
    ctx->pc = 0x13945cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19275);
    // 0x139460: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139464: 0xfc43d0e8  sd          $v1, -0x2F18($v0)
    ctx->pc = 0x139464u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4DD0E8u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x4DD0E8u, _value); } while (0);
    // 0x139468: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13946c: 0xac51d0f0  sw          $s1, -0x2F10($v0)
    ctx->pc = 0x13946cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x4DD0F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD0F0u, _value); } while (0);
    // 0x139470: 0x3c020f0f  lui         $v0, 0xF0F
    ctx->pc = 0x139470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3855 << 16));
    // 0x139474: 0x34430f0f  ori         $v1, $v0, 0xF0F
    ctx->pc = 0x139474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3855);
    // 0x139478: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13947c: 0xfc43d0f8  sd          $v1, -0x2F08($v0)
    ctx->pc = 0x13947cu;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4DD0F8u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x4DD0F8u, _value); } while (0);
    // 0x139480: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139484: 0xac51d100  sw          $s1, -0x2F00($v0)
    ctx->pc = 0x139484u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x4DD100u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD100u, _value); } while (0);
    // 0x139488: 0x8f829ad8  lw          $v0, -0x6528($gp)
    ctx->pc = 0x139488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941400)));
    // 0x13948c: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x13948Cu;
    {
        const bool branch_taken_0x13948c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13948c) {
            ctx->pc = 0x139614u;
            goto label_139614;
        }
    }
    ctx->pc = 0x139494u;
    // 0x139494: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x139494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x139498: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13949c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x13949cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1394a0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1394a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1394a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1394a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1394a8: 0x24a58990  addiu       $a1, $a1, -0x7670
    ctx->pc = 0x1394a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936976));
    // 0x1394ac: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x1394acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x1394b0: 0x2442ccc0  addiu       $v0, $v0, -0x3340
    ctx->pc = 0x1394b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954176));
    // 0x1394b4: 0x3c090008  lui         $t1, 0x8
    ctx->pc = 0x1394b4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)8 << 16));
label_1394b8:
    // 0x1394b8: 0x250c0001  addiu       $t4, $t0, 0x1
    ctx->pc = 0x1394b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1394bc: 0x90ad0000  lbu         $t5, 0x0($a1)
    ctx->pc = 0x1394bcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1394c0: 0xc5400  sll         $t2, $t4, 16
    ctx->pc = 0x1394c0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x1394c4: 0xc41825  or          $v1, $a2, $a0
    ctx->pc = 0x1394c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
    // 0x1394c8: 0x1445825  or          $t3, $t2, $a0
    ctx->pc = 0x1394c8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 10) | GPR_U64(ctx, 4));
    // 0x1394cc: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x1394ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x1394d0: 0xc5200  sll         $t2, $t4, 8
    ctx->pc = 0x1394d0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 12), 8));
    // 0x1394d4: 0x90ae0001  lbu         $t6, 0x1($a1)
    ctx->pc = 0x1394d4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1394d8: 0x16a5025  or          $t2, $t3, $t2
    ctx->pc = 0x1394d8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) | GPR_U64(ctx, 10));
    // 0x1394dc: 0x1031825  or          $v1, $t0, $v1
    ctx->pc = 0x1394dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x1394e0: 0x18a7825  or          $t7, $t4, $t2
    ctx->pc = 0x1394e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 10));
    // 0x1394e4: 0x250b0002  addiu       $t3, $t0, 0x2
    ctx->pc = 0x1394e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x1394e8: 0xd6080  sll         $t4, $t5, 2
    ctx->pc = 0x1394e8u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1394ec: 0xb5400  sll         $t2, $t3, 16
    ctx->pc = 0x1394ecu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x1394f0: 0x4c6021  addu        $t4, $v0, $t4
    ctx->pc = 0x1394f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x1394f4: 0x1445025  or          $t2, $t2, $a0
    ctx->pc = 0x1394f4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 4));
    // 0x1394f8: 0xad830000  sw          $v1, 0x0($t4)
    ctx->pc = 0x1394f8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 3));
    // 0x1394fc: 0x24e70800  addiu       $a3, $a3, 0x800
    ctx->pc = 0x1394fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2048));
    // 0x139500: 0xb1a00  sll         $v1, $t3, 8
    ctx->pc = 0x139500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 8));
    // 0x139504: 0x90ac0002  lbu         $t4, 0x2($a1)
    ctx->pc = 0x139504u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x139508: 0x1431825  or          $v1, $t2, $v1
    ctx->pc = 0x139508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) | GPR_U64(ctx, 3));
    // 0x13950c: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x13950cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x139510: 0x1636825  or          $t5, $t3, $v1
    ctx->pc = 0x139510u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
    // 0x139514: 0xe1880  sll         $v1, $t6, 2
    ctx->pc = 0x139514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x139518: 0x250b0003  addiu       $t3, $t0, 0x3
    ctx->pc = 0x139518u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), 3));
    // 0x13951c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13951cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139520: 0x90ae0003  lbu         $t6, 0x3($a1)
    ctx->pc = 0x139520u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x139524: 0xac6f0000  sw          $t7, 0x0($v1)
    ctx->pc = 0x139524u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 15));
    // 0x139528: 0xb1c00  sll         $v1, $t3, 16
    ctx->pc = 0x139528u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x13952c: 0x645025  or          $t2, $v1, $a0
    ctx->pc = 0x13952cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x139530: 0xb1a00  sll         $v1, $t3, 8
    ctx->pc = 0x139530u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 8));
    // 0x139534: 0x1431825  or          $v1, $t2, $v1
    ctx->pc = 0x139534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) | GPR_U64(ctx, 3));
    // 0x139538: 0x1637825  or          $t7, $t3, $v1
    ctx->pc = 0x139538u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
    // 0x13953c: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x13953cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x139540: 0x250b0004  addiu       $t3, $t0, 0x4
    ctx->pc = 0x139540u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x139544: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x139544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139548: 0x90ac0004  lbu         $t4, 0x4($a1)
    ctx->pc = 0x139548u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x13954c: 0xac6d0000  sw          $t5, 0x0($v1)
    ctx->pc = 0x13954cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 13));
    // 0x139550: 0xb1c00  sll         $v1, $t3, 16
    ctx->pc = 0x139550u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x139554: 0x645025  or          $t2, $v1, $a0
    ctx->pc = 0x139554u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x139558: 0xb1a00  sll         $v1, $t3, 8
    ctx->pc = 0x139558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 8));
    // 0x13955c: 0x1431825  or          $v1, $t2, $v1
    ctx->pc = 0x13955cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) | GPR_U64(ctx, 3));
    // 0x139560: 0x1636825  or          $t5, $t3, $v1
    ctx->pc = 0x139560u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
    // 0x139564: 0xe1880  sll         $v1, $t6, 2
    ctx->pc = 0x139564u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x139568: 0x250b0005  addiu       $t3, $t0, 0x5
    ctx->pc = 0x139568u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), 5));
    // 0x13956c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13956cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139570: 0x90ae0005  lbu         $t6, 0x5($a1)
    ctx->pc = 0x139570u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x139574: 0xac6f0000  sw          $t7, 0x0($v1)
    ctx->pc = 0x139574u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 15));
    // 0x139578: 0xb1c00  sll         $v1, $t3, 16
    ctx->pc = 0x139578u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x13957c: 0x645025  or          $t2, $v1, $a0
    ctx->pc = 0x13957cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x139580: 0xb1a00  sll         $v1, $t3, 8
    ctx->pc = 0x139580u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 8));
    // 0x139584: 0x1431825  or          $v1, $t2, $v1
    ctx->pc = 0x139584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) | GPR_U64(ctx, 3));
    // 0x139588: 0x1637825  or          $t7, $t3, $v1
    ctx->pc = 0x139588u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
    // 0x13958c: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x13958cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x139590: 0x250b0006  addiu       $t3, $t0, 0x6
    ctx->pc = 0x139590u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
    // 0x139594: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x139594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139598: 0x90ac0006  lbu         $t4, 0x6($a1)
    ctx->pc = 0x139598u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x13959c: 0xac6d0000  sw          $t5, 0x0($v1)
    ctx->pc = 0x13959cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 13));
    // 0x1395a0: 0xb1c00  sll         $v1, $t3, 16
    ctx->pc = 0x1395a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x1395a4: 0x645025  or          $t2, $v1, $a0
    ctx->pc = 0x1395a4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1395a8: 0xb1a00  sll         $v1, $t3, 8
    ctx->pc = 0x1395a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 8));
    // 0x1395ac: 0x1431825  or          $v1, $t2, $v1
    ctx->pc = 0x1395acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) | GPR_U64(ctx, 3));
    // 0x1395b0: 0x1636825  or          $t5, $t3, $v1
    ctx->pc = 0x1395b0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
    // 0x1395b4: 0xe1880  sll         $v1, $t6, 2
    ctx->pc = 0x1395b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1395b8: 0x250b0007  addiu       $t3, $t0, 0x7
    ctx->pc = 0x1395b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), 7));
    // 0x1395bc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1395bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1395c0: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x1395c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x1395c4: 0xac6f0000  sw          $t7, 0x0($v1)
    ctx->pc = 0x1395c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 15));
    // 0x1395c8: 0xb1c00  sll         $v1, $t3, 16
    ctx->pc = 0x1395c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x1395cc: 0x645025  or          $t2, $v1, $a0
    ctx->pc = 0x1395ccu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1395d0: 0xb1a00  sll         $v1, $t3, 8
    ctx->pc = 0x1395d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 8));
    // 0x1395d4: 0x1431825  or          $v1, $t2, $v1
    ctx->pc = 0x1395d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) | GPR_U64(ctx, 3));
    // 0x1395d8: 0x90aa0007  lbu         $t2, 0x7($a1)
    ctx->pc = 0x1395d8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x1395dc: 0x1635825  or          $t3, $t3, $v1
    ctx->pc = 0x1395dcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
    // 0x1395e0: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x1395e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1395e4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1395e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1395e8: 0xac6d0000  sw          $t5, 0x0($v1)
    ctx->pc = 0x1395e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 13));
    // 0x1395ec: 0x29030100  slti        $v1, $t0, 0x100
    ctx->pc = 0x1395ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1395f0: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x1395f0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1395f4: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1395f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1395f8: 0x4a5021  addu        $t2, $v0, $t2
    ctx->pc = 0x1395f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x1395fc: 0x1460ffae  bnez        $v1, . + 4 + (-0x52 << 2)
    ctx->pc = 0x1395FCu;
    {
        const bool branch_taken_0x1395fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x139600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1395FCu;
        // 0x139600: 0xad4b0000  sw          $t3, 0x0($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1395fc) {
            ctx->pc = 0x1394B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1394b8;
        }
    }
    ctx->pc = 0x139604u;
    // 0x139604: 0xc041578  jal         func_1055E0
    ctx->pc = 0x139604u;
    SET_GPR_U32(ctx, 31, 0x13960Cu);
    ctx->pc = 0x139608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139604u;
    // 0x139608: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x139604u, 0x13960Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13960Cu;
label_13960c:
    // 0x13960c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13960cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139610: 0xaf829ad8  sw          $v0, -0x6528($gp)
    ctx->pc = 0x139610u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941400), GPR_U32(ctx, 2));
label_139614:
    // 0x139614: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x139614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x139618: 0x111182  srl         $v0, $s1, 6
    ctx->pc = 0x139618u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 6));
    // 0x13961c: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x13961cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x139620: 0x3c08004e  lui         $t0, 0x4E
    ctx->pc = 0x139620u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)78 << 16));
    // 0x139624: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x139624u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x139628: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x139628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x13962c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13962cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139630: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x139630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139634: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x139634u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139638: 0x2508ccc0  addiu       $t0, $t0, -0x3340
    ctx->pc = 0x139638u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294954176));
    // 0x13963c: 0x24090040  addiu       $t1, $zero, 0x40
    ctx->pc = 0x13963cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x139640: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x139640u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139644: 0xc040e46  jal         func_103918
    ctx->pc = 0x139644u;
    SET_GPR_U32(ctx, 31, 0x13964Cu);
    ctx->pc = 0x139648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139644u;
    // 0x139648: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103918u, 0x139644u, 0x13964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13964Cu;
label_13964c:
    // 0x13964c: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x13964cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x139650: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x139650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139654: 0xc04d6f0  jal         func_135BC0
    ctx->pc = 0x139654u;
    SET_GPR_U32(ctx, 31, 0x13965Cu);
    ctx->pc = 0x139658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139654u;
    // 0x139658: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x135BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x135BC0u, 0x139654u, 0x13965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13965Cu;
label_13965c:
    // 0x13965c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x13965cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x139660: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x139660u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x139664: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x139664u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x139668: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x139668u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13966c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x13966cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x139670: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x139670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x139674: 0x3e00008  jr          $ra
    ctx->pc = 0x139674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139674u;
        // 0x139678: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13967Cu;
    // 0x13967c: 0x0  nop
    ctx->pc = 0x13967cu;
    // NOP
    ctx->pc = 0x139680u;
}
