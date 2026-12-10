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

// Function: sub_002C2824
// Address: 0x2c2824 - 0x2c29c0
void sub_002C2824_0x2c2824(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C2824_0x2c2824");
#endif

    switch (ctx->pc) {
        case 0x2c2854u: goto label_2c2854;
        case 0x2c286cu: goto label_2c286c;
        case 0x2c28b4u: goto label_2c28b4;
        case 0x2c2960u: goto label_2c2960;
        case 0x2c2968u: goto label_2c2968;
        case 0x2c2980u: goto label_2c2980;
        case 0x2c2998u: goto label_2c2998;
        case 0x2c29b0u: goto label_2c29b0;
        default: break;
    }

    ctx->pc = 0x2c2824u;

    // 0x2c2824: 0x8c635194  lw          $v1, 0x5194($v1)
    ctx->pc = 0x2c2824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20884)));
    // 0x2c2828: 0x30630040  andi        $v1, $v1, 0x40
    ctx->pc = 0x2c2828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x2c282c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C282Cu;
    {
        const bool branch_taken_0x2c282c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c282c) {
            ctx->pc = 0x2C2854u;
            goto label_2c2854;
        }
    }
    ctx->pc = 0x2C2834u;
    // 0x2c2834: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c2834u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c2838: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c283c: 0x8c84519c  lw          $a0, 0x519C($a0)
    ctx->pc = 0x2c283cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c2840: 0xa4605192  sh          $zero, 0x5192($v1)
    ctx->pc = 0x2c2840u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5192u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C5192u, _value); } while (0);
    // 0x2c2844: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2848: 0x34840800  ori         $a0, $a0, 0x800
    ctx->pc = 0x2c2848u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2048);
    // 0x2c284c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C284Cu;
    {
        const bool branch_taken_0x2c284c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C284Cu;
        // 0x2c2850: 0xac64519c  sw          $a0, 0x519C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20892), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c284c) {
            ctx->pc = 0x2C286Cu;
            goto label_2c286c;
        }
    }
    ctx->pc = 0x2C2854u;
label_2c2854:
    // 0x2c2854: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2858: 0x2404f7ff  addiu       $a0, $zero, -0x801
    ctx->pc = 0x2c2858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x2c285c: 0x8c65519c  lw          $a1, 0x519C($v1)
    ctx->pc = 0x2c285cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c2860: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2864: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x2c2864u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x2c2868: 0xac64519c  sw          $a0, 0x519C($v1)
    ctx->pc = 0x2c2868u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20892), GPR_U32(ctx, 4));
label_2c286c:
    // 0x2c286c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c286cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2870: 0x8c635198  lw          $v1, 0x5198($v1)
    ctx->pc = 0x2c2870u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5198u));
    // 0x2c2874: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x2c2874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x2c2878: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2C2878u;
    {
        const bool branch_taken_0x2c2878 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2878) {
            ctx->pc = 0x2C28CCu;
            goto label_2c28cc;
        }
    }
    ctx->pc = 0x2C2880u;
    // 0x2c2880: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2884: 0x8c635194  lw          $v1, 0x5194($v1)
    ctx->pc = 0x2c2884u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5194u));
    // 0x2c2888: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x2c2888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x2c288c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C288Cu;
    {
        const bool branch_taken_0x2c288c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c288c) {
            ctx->pc = 0x2C28B4u;
            goto label_2c28b4;
        }
    }
    ctx->pc = 0x2C2894u;
    // 0x2c2894: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c2894u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c2898: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c289c: 0x8c84519c  lw          $a0, 0x519C($a0)
    ctx->pc = 0x2c289cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c28a0: 0xa4605192  sh          $zero, 0x5192($v1)
    ctx->pc = 0x2c28a0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5192u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C5192u, _value); } while (0);
    // 0x2c28a4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c28a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c28a8: 0x34840200  ori         $a0, $a0, 0x200
    ctx->pc = 0x2c28a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)512);
    // 0x2c28ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C28ACu;
    {
        const bool branch_taken_0x2c28ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C28B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C28ACu;
        // 0x2c28b0: 0xac64519c  sw          $a0, 0x519C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20892), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c28ac) {
            ctx->pc = 0x2C28CCu;
            goto label_2c28cc;
        }
    }
    ctx->pc = 0x2C28B4u;
label_2c28b4:
    // 0x2c28b4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c28b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c28b8: 0x2404fdff  addiu       $a0, $zero, -0x201
    ctx->pc = 0x2c28b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x2c28bc: 0x8c65519c  lw          $a1, 0x519C($v1)
    ctx->pc = 0x2c28bcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c28c0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c28c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c28c4: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x2c28c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x2c28c8: 0xac64519c  sw          $a0, 0x519C($v1)
    ctx->pc = 0x2c28c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20892), GPR_U32(ctx, 4));
label_2c28cc:
    // 0x2c28cc: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c28ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c28d0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c28d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c28d4: 0x8c885194  lw          $t0, 0x5194($a0)
    ctx->pc = 0x2c28d4u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x5C5194u));
    // 0x2c28d8: 0x31064000  andi        $a2, $t0, 0x4000
    ctx->pc = 0x2c28d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16384);
    // 0x2c28dc: 0x14c00022  bnez        $a2, . + 4 + (0x22 << 2)
    ctx->pc = 0x2C28DCu;
    {
        const bool branch_taken_0x2c28dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C28E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C28DCu;
        // 0x2c28e0: 0x8c675198  lw          $a3, 0x5198($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c28dc) {
            ctx->pc = 0x2C2968u;
            goto label_2c2968;
        }
    }
    ctx->pc = 0x2C28E4u;
    // 0x2c28e4: 0x31051000  andi        $a1, $t0, 0x1000
    ctx->pc = 0x2c28e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)4096);
    // 0x2c28e8: 0x14a00025  bnez        $a1, . + 4 + (0x25 << 2)
    ctx->pc = 0x2C28E8u;
    {
        const bool branch_taken_0x2c28e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c28e8) {
            ctx->pc = 0x2C2980u;
            goto label_2c2980;
        }
    }
    ctx->pc = 0x2C28F0u;
    // 0x2c28f0: 0x31040080  andi        $a0, $t0, 0x80
    ctx->pc = 0x2c28f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)128);
    // 0x2c28f4: 0x14800028  bnez        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2C28F4u;
    {
        const bool branch_taken_0x2c28f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c28f4) {
            ctx->pc = 0x2C2998u;
            goto label_2c2998;
        }
    }
    ctx->pc = 0x2C28FCu;
    // 0x2c28fc: 0x30e30080  andi        $v1, $a3, 0x80
    ctx->pc = 0x2c28fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)128);
    // 0x2c2900: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C2900u;
    {
        const bool branch_taken_0x2c2900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2900) {
            ctx->pc = 0x2C2910u;
            goto label_2c2910;
        }
    }
    ctx->pc = 0x2C2908u;
    // 0x2c2908: 0x10800023  beqz        $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2C2908u;
    {
        const bool branch_taken_0x2c2908 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2908) {
            ctx->pc = 0x2C2998u;
            goto label_2c2998;
        }
    }
    ctx->pc = 0x2C2910u;
label_2c2910:
    // 0x2c2910: 0x31040020  andi        $a0, $t0, 0x20
    ctx->pc = 0x2c2910u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)32);
    // 0x2c2914: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C2914u;
    {
        const bool branch_taken_0x2c2914 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c2914) {
            ctx->pc = 0x2C2930u;
            goto label_2c2930;
        }
    }
    ctx->pc = 0x2C291Cu;
    // 0x2c291c: 0x30e30020  andi        $v1, $a3, 0x20
    ctx->pc = 0x2c291cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)32);
    // 0x2c2920: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x2C2920u;
    {
        const bool branch_taken_0x2c2920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2920) {
            ctx->pc = 0x2C29B0u;
            goto label_2c29b0;
        }
    }
    ctx->pc = 0x2C2928u;
    // 0x2c2928: 0x14800021  bnez        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2C2928u;
    {
        const bool branch_taken_0x2c2928 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c2928) {
            ctx->pc = 0x2C29B0u;
            goto label_2c29b0;
        }
    }
    ctx->pc = 0x2C2930u;
label_2c2930:
    // 0x2c2930: 0x30e31000  andi        $v1, $a3, 0x1000
    ctx->pc = 0x2c2930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4096);
    // 0x2c2934: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C2934u;
    {
        const bool branch_taken_0x2c2934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2934) {
            ctx->pc = 0x2C2944u;
            goto label_2c2944;
        }
    }
    ctx->pc = 0x2C293Cu;
    // 0x2c293c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C293Cu;
    {
        const bool branch_taken_0x2c293c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c293c) {
            ctx->pc = 0x2C294Cu;
            goto label_2c294c;
        }
    }
    ctx->pc = 0x2C2944u;
label_2c2944:
    // 0x2c2944: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
    ctx->pc = 0x2C2944u;
    {
        const bool branch_taken_0x2c2944 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2944) {
            ctx->pc = 0x2C29B0u;
            goto label_2c29b0;
        }
    }
    ctx->pc = 0x2C294Cu;
label_2c294c:
    // 0x2c294c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c294cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c2950: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2950u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2954: 0x90845190  lbu         $a0, 0x5190($a0)
    ctx->pc = 0x2c2954u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c2958: 0x308400fb  andi        $a0, $a0, 0xFB
    ctx->pc = 0x2c2958u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)251);
    // 0x2c295c: 0xa0645190  sb          $a0, 0x5190($v1)
    ctx->pc = 0x2c295cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C5190u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5190u, _value); } while (0);
label_2c2960:
    // 0x2c2960: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2C2960u;
    {
        const bool branch_taken_0x2c2960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2960u;
        // 0x2c2964: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2960) {
            ctx->pc = 0x2C29B4u;
            goto label_2c29b4;
        }
    }
    ctx->pc = 0x2C2968u;
label_2c2968:
    // 0x2c2968: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c2968u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c296c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c296cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2970: 0x90845190  lbu         $a0, 0x5190($a0)
    ctx->pc = 0x2c2970u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c2974: 0x308400fb  andi        $a0, $a0, 0xFB
    ctx->pc = 0x2c2974u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)251);
    // 0x2c2978: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C2978u;
    {
        const bool branch_taken_0x2c2978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2978u;
        // 0x2c297c: 0xa0645190  sb          $a0, 0x5190($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 20880), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2978) {
            ctx->pc = 0x2C2960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c2960;
        }
    }
    ctx->pc = 0x2C2980u;
label_2c2980:
    // 0x2c2980: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c2980u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c2984: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2988: 0x90845190  lbu         $a0, 0x5190($a0)
    ctx->pc = 0x2c2988u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c298c: 0x34840004  ori         $a0, $a0, 0x4
    ctx->pc = 0x2c298cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
    // 0x2c2990: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2C2990u;
    {
        const bool branch_taken_0x2c2990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2990u;
        // 0x2c2994: 0xa0645190  sb          $a0, 0x5190($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 20880), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2990) {
            ctx->pc = 0x2C2960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c2960;
        }
    }
    ctx->pc = 0x2C2998u;
label_2c2998:
    // 0x2c2998: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c2998u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c299c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c299cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c29a0: 0x90845190  lbu         $a0, 0x5190($a0)
    ctx->pc = 0x2c29a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c29a4: 0x308400fb  andi        $a0, $a0, 0xFB
    ctx->pc = 0x2c29a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)251);
    // 0x2c29a8: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2C29A8u;
    {
        const bool branch_taken_0x2c29a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C29ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C29A8u;
        // 0x2c29ac: 0xa0645190  sb          $a0, 0x5190($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 20880), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c29a8) {
            ctx->pc = 0x2C2960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c2960;
        }
    }
    ctx->pc = 0x2C29B0u;
label_2c29b0:
    // 0x2c29b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c29b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2c29b4:
    // 0x2c29b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c29b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c29b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C29B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C29BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C29B8u;
        // 0x2c29bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C29B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C29C0u;
}
