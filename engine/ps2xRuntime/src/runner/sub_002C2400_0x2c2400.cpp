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

// Function: sub_002C2400
// Address: 0x2c2400 - 0x2c2824
void sub_002C2400_0x2c2400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C2400_0x2c2400");
#endif

    switch (ctx->pc) {
        case 0x2c2454u: goto label_2c2454;
        case 0x2c2468u: goto label_2c2468;
        case 0x2c2478u: goto label_2c2478;
        case 0x2c2488u: goto label_2c2488;
        case 0x2c2498u: goto label_2c2498;
        case 0x2c24a8u: goto label_2c24a8;
        case 0x2c24b8u: goto label_2c24b8;
        case 0x2c2514u: goto label_2c2514;
        case 0x2c2588u: goto label_2c2588;
        case 0x2c25ecu: goto label_2c25ec;
        case 0x2c2658u: goto label_2c2658;
        case 0x2c26c0u: goto label_2c26c0;
        case 0x2c2720u: goto label_2c2720;
        case 0x2c2794u: goto label_2c2794;
        case 0x2c27f4u: goto label_2c27f4;
        default: break;
    }

    ctx->pc = 0x2c2400u;

    // 0x2c2400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c2400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c2404: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2408: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c2408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c240c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c240cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c2410: 0x8c635198  lw          $v1, 0x5198($v1)
    ctx->pc = 0x2c2410u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5198u));
    // 0x2c2414: 0x30632000  andi        $v1, $v1, 0x2000
    ctx->pc = 0x2c2414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x2c2418: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x2C2418u;
    {
        const bool branch_taken_0x2c2418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2418) {
            ctx->pc = 0x2C24B8u;
            goto label_2c24b8;
        }
    }
    ctx->pc = 0x2C2420u;
    // 0x2c2420: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c2420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c2424: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2c2424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c2428: 0x90422142  lbu         $v0, 0x2142($v0)
    ctx->pc = 0x2c2428u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x572142u));
    // 0x2c242c: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C242Cu;
    {
        const bool branch_taken_0x2c242c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c242c) {
            ctx->pc = 0x2C2454u;
            goto label_2c2454;
        }
    }
    ctx->pc = 0x2C2434u;
    // 0x2c2434: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c2434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c2438: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2c2438u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c243c: 0x90425190  lbu         $v0, 0x5190($v0)
    ctx->pc = 0x2c243cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c2440: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c2440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c2444: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C2444u;
    {
        const bool branch_taken_0x2c2444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x2c2444) {
            ctx->pc = 0x2C2454u;
            goto label_2c2454;
        }
    }
    ctx->pc = 0x2C244Cu;
    // 0x2c244c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C244Cu;
    {
        const bool branch_taken_0x2c244c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C244Cu;
        // 0x2c2450: 0x8f82a048  lw          $v0, -0x5FB8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c244c) {
            ctx->pc = 0x2C245Cu;
            goto label_2c245c;
        }
    }
    ctx->pc = 0x2C2454u;
label_2c2454:
    // 0x2c2454: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2c2454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2458: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c2458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
label_2c245c:
    // 0x2c245c: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x2c245cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2c2460: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2C2460u;
    SET_GPR_U32(ctx, 31, 0x2C2468u);
    ctx->pc = 0x2C2464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2460u;
    // 0x2c2464: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2C2460u, 0x2C2468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2468u;
label_2c2468:
    // 0x2c2468: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c2468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c246c: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x2c246cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2c2470: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2C2470u;
    SET_GPR_U32(ctx, 31, 0x2C2478u);
    ctx->pc = 0x2C2474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2470u;
    // 0x2c2474: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2C2470u, 0x2C2478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2478u;
label_2c2478:
    // 0x2c2478: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c2478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c247c: 0x8c440030  lw          $a0, 0x30($v0)
    ctx->pc = 0x2c247cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x2c2480: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2C2480u;
    SET_GPR_U32(ctx, 31, 0x2C2488u);
    ctx->pc = 0x2C2484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2480u;
    // 0x2c2484: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2C2480u, 0x2C2488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2488u;
label_2c2488:
    // 0x2c2488: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c2488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c248c: 0x8c440034  lw          $a0, 0x34($v0)
    ctx->pc = 0x2c248cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x2c2490: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2C2490u;
    SET_GPR_U32(ctx, 31, 0x2C2498u);
    ctx->pc = 0x2C2494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2490u;
    // 0x2c2494: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2C2490u, 0x2C2498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2498u;
label_2c2498:
    // 0x2c2498: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c2498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c249c: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x2c249cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x2c24a0: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2C24A0u;
    SET_GPR_U32(ctx, 31, 0x2C24A8u);
    ctx->pc = 0x2C24A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C24A0u;
    // 0x2c24a4: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2C24A0u, 0x2C24A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C24A8u;
label_2c24a8:
    // 0x2c24a8: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c24a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c24ac: 0x8c44002c  lw          $a0, 0x2C($v0)
    ctx->pc = 0x2c24acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x2c24b0: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2C24B0u;
    SET_GPR_U32(ctx, 31, 0x2C24B8u);
    ctx->pc = 0x2C24B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C24B0u;
    // 0x2c24b4: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2C24B0u, 0x2C24B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C24B8u;
label_2c24b8:
    // 0x2c24b8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c24b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c24bc: 0x8c635198  lw          $v1, 0x5198($v1)
    ctx->pc = 0x2c24bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5198u));
    // 0x2c24c0: 0x30631000  andi        $v1, $v1, 0x1000
    ctx->pc = 0x2c24c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x2c24c4: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2C24C4u;
    {
        const bool branch_taken_0x2c24c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c24c4) {
            ctx->pc = 0x2C252Cu;
            goto label_2c252c;
        }
    }
    ctx->pc = 0x2C24CCu;
    // 0x2c24cc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c24ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c24d0: 0x8c635194  lw          $v1, 0x5194($v1)
    ctx->pc = 0x2c24d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5194u));
    // 0x2c24d4: 0x30631000  andi        $v1, $v1, 0x1000
    ctx->pc = 0x2c24d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x2c24d8: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2C24D8u;
    {
        const bool branch_taken_0x2c24d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c24d8) {
            ctx->pc = 0x2C2514u;
            goto label_2c2514;
        }
    }
    ctx->pc = 0x2C24E0u;
    // 0x2c24e0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c24e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c24e4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c24e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c24e8: 0x90665190  lbu         $a2, 0x5190($v1)
    ctx->pc = 0x2c24e8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c24ec: 0xa4805192  sh          $zero, 0x5192($a0)
    ctx->pc = 0x2c24ecu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5192u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C5192u, _value); } while (0);
    // 0x2c24f0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c24f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c24f4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c24f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c24f8: 0x34c60004  ori         $a2, $a2, 0x4
    ctx->pc = 0x2c24f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4);
    // 0x2c24fc: 0x8c65519c  lw          $a1, 0x519C($v1)
    ctx->pc = 0x2c24fcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c2500: 0xa0865190  sb          $a2, 0x5190($a0)
    ctx->pc = 0x2c2500u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C5190u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5190u, _value); } while (0);
    // 0x2c2504: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2504u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2508: 0x34a40001  ori         $a0, $a1, 0x1
    ctx->pc = 0x2c2508u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    // 0x2c250c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C250Cu;
    {
        const bool branch_taken_0x2c250c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C250Cu;
        // 0x2c2510: 0xac64519c  sw          $a0, 0x519C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20892), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c250c) {
            ctx->pc = 0x2C252Cu;
            goto label_2c252c;
        }
    }
    ctx->pc = 0x2C2514u;
label_2c2514:
    // 0x2c2514: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2518: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x2c2518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x2c251c: 0x8c65519c  lw          $a1, 0x519C($v1)
    ctx->pc = 0x2c251cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c2520: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2520u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2524: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x2c2524u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x2c2528: 0xac64519c  sw          $a0, 0x519C($v1)
    ctx->pc = 0x2c2528u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20892), GPR_U32(ctx, 4));
label_2c252c:
    // 0x2c252c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c252cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2530: 0x8c635198  lw          $v1, 0x5198($v1)
    ctx->pc = 0x2c2530u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5198u));
    // 0x2c2534: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x2c2534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x2c2538: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2C2538u;
    {
        const bool branch_taken_0x2c2538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2538) {
            ctx->pc = 0x2C25A0u;
            goto label_2c25a0;
        }
    }
    ctx->pc = 0x2C2540u;
    // 0x2c2540: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2544: 0x8c635194  lw          $v1, 0x5194($v1)
    ctx->pc = 0x2c2544u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5194u));
    // 0x2c2548: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x2c2548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x2c254c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2C254Cu;
    {
        const bool branch_taken_0x2c254c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c254c) {
            ctx->pc = 0x2C2588u;
            goto label_2c2588;
        }
    }
    ctx->pc = 0x2C2554u;
    // 0x2c2554: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2558: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c2558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c255c: 0x90665190  lbu         $a2, 0x5190($v1)
    ctx->pc = 0x2c255cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c2560: 0xa4805192  sh          $zero, 0x5192($a0)
    ctx->pc = 0x2c2560u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5192u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C5192u, _value); } while (0);
    // 0x2c2564: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c2564u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c2568: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2568u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c256c: 0x30c600fb  andi        $a2, $a2, 0xFB
    ctx->pc = 0x2c256cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)251);
    // 0x2c2570: 0x8c65519c  lw          $a1, 0x519C($v1)
    ctx->pc = 0x2c2570u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c2574: 0xa0865190  sb          $a2, 0x5190($a0)
    ctx->pc = 0x2c2574u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C5190u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5190u, _value); } while (0);
    // 0x2c2578: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c257c: 0x34a40002  ori         $a0, $a1, 0x2
    ctx->pc = 0x2c257cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    // 0x2c2580: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C2580u;
    {
        const bool branch_taken_0x2c2580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2580u;
        // 0x2c2584: 0xac64519c  sw          $a0, 0x519C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20892), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2580) {
            ctx->pc = 0x2C25A0u;
            goto label_2c25a0;
        }
    }
    ctx->pc = 0x2C2588u;
label_2c2588:
    // 0x2c2588: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2588u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c258c: 0x2404fffd  addiu       $a0, $zero, -0x3
    ctx->pc = 0x2c258cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x2c2590: 0x8c65519c  lw          $a1, 0x519C($v1)
    ctx->pc = 0x2c2590u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c2594: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2598: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x2c2598u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x2c259c: 0xac64519c  sw          $a0, 0x519C($v1)
    ctx->pc = 0x2c259cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20892), GPR_U32(ctx, 4));
label_2c25a0:
    // 0x2c25a0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c25a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c25a4: 0x8c635198  lw          $v1, 0x5198($v1)
    ctx->pc = 0x2c25a4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5198u));
    // 0x2c25a8: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x2c25a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x2c25ac: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x2C25ACu;
    {
        const bool branch_taken_0x2c25ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c25ac) {
            ctx->pc = 0x2C260Cu;
            goto label_2c260c;
        }
    }
    ctx->pc = 0x2C25B4u;
    // 0x2c25b4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c25b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c25b8: 0x8c635194  lw          $v1, 0x5194($v1)
    ctx->pc = 0x2c25b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5194u));
    // 0x2c25bc: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x2c25bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x2c25c0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2C25C0u;
    {
        const bool branch_taken_0x2c25c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c25c0) {
            ctx->pc = 0x2C25ECu;
            goto label_2c25ec;
        }
    }
    ctx->pc = 0x2C25C8u;
    // 0x2c25c8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c25c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c25cc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c25ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c25d0: 0x8c84519c  lw          $a0, 0x519C($a0)
    ctx->pc = 0x2c25d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c25d4: 0xa4605192  sh          $zero, 0x5192($v1)
    ctx->pc = 0x2c25d4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5192u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C5192u, _value); } while (0);
    // 0x2c25d8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c25d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c25dc: 0x34842000  ori         $a0, $a0, 0x2000
    ctx->pc = 0x2c25dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8192);
    // 0x2c25e0: 0x34840020  ori         $a0, $a0, 0x20
    ctx->pc = 0x2c25e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
    // 0x2c25e4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2C25E4u;
    {
        const bool branch_taken_0x2c25e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C25E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C25E4u;
        // 0x2c25e8: 0xac64519c  sw          $a0, 0x519C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20892), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c25e4) {
            ctx->pc = 0x2C260Cu;
            goto label_2c260c;
        }
    }
    ctx->pc = 0x2C25ECu;
label_2c25ec:
    // 0x2c25ec: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c25ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c25f0: 0x2405dfff  addiu       $a1, $zero, -0x2001
    ctx->pc = 0x2c25f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x2c25f4: 0x8c66519c  lw          $a2, 0x519C($v1)
    ctx->pc = 0x2c25f4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c25f8: 0x2404ffdf  addiu       $a0, $zero, -0x21
    ctx->pc = 0x2c25f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x2c25fc: 0xc52824  and         $a1, $a2, $a1
    ctx->pc = 0x2c25fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x2c2600: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2604: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x2c2604u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x2c2608: 0xac64519c  sw          $a0, 0x519C($v1)
    ctx->pc = 0x2c2608u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20892), GPR_U32(ctx, 4));
label_2c260c:
    // 0x2c260c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c260cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2610: 0x8c635198  lw          $v1, 0x5198($v1)
    ctx->pc = 0x2c2610u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5198u));
    // 0x2c2614: 0x30630400  andi        $v1, $v1, 0x400
    ctx->pc = 0x2c2614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x2c2618: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x2C2618u;
    {
        const bool branch_taken_0x2c2618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2618) {
            ctx->pc = 0x2C2678u;
            goto label_2c2678;
        }
    }
    ctx->pc = 0x2C2620u;
    // 0x2c2620: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2624: 0x8c635194  lw          $v1, 0x5194($v1)
    ctx->pc = 0x2c2624u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5194u));
    // 0x2c2628: 0x30630400  andi        $v1, $v1, 0x400
    ctx->pc = 0x2c2628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x2c262c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2C262Cu;
    {
        const bool branch_taken_0x2c262c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c262c) {
            ctx->pc = 0x2C2658u;
            goto label_2c2658;
        }
    }
    ctx->pc = 0x2C2634u;
    // 0x2c2634: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c2634u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c2638: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c263c: 0x8c84519c  lw          $a0, 0x519C($a0)
    ctx->pc = 0x2c263cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c2640: 0xa4605192  sh          $zero, 0x5192($v1)
    ctx->pc = 0x2c2640u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5192u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C5192u, _value); } while (0);
    // 0x2c2644: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2648: 0x34841000  ori         $a0, $a0, 0x1000
    ctx->pc = 0x2c2648u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
    // 0x2c264c: 0x34840010  ori         $a0, $a0, 0x10
    ctx->pc = 0x2c264cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16);
    // 0x2c2650: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2C2650u;
    {
        const bool branch_taken_0x2c2650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2650u;
        // 0x2c2654: 0xac64519c  sw          $a0, 0x519C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20892), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2650) {
            ctx->pc = 0x2C2678u;
            goto label_2c2678;
        }
    }
    ctx->pc = 0x2C2658u;
label_2c2658:
    // 0x2c2658: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2658u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c265c: 0x2405efff  addiu       $a1, $zero, -0x1001
    ctx->pc = 0x2c265cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x2c2660: 0x8c66519c  lw          $a2, 0x519C($v1)
    ctx->pc = 0x2c2660u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c2664: 0x2404ffef  addiu       $a0, $zero, -0x11
    ctx->pc = 0x2c2664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x2c2668: 0xc52824  and         $a1, $a2, $a1
    ctx->pc = 0x2c2668u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x2c266c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c266cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2670: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x2c2670u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x2c2674: 0xac64519c  sw          $a0, 0x519C($v1)
    ctx->pc = 0x2c2674u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20892), GPR_U32(ctx, 4));
label_2c2678:
    // 0x2c2678: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c267c: 0x8c635198  lw          $v1, 0x5198($v1)
    ctx->pc = 0x2c267cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5198u));
    // 0x2c2680: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x2c2680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x2c2684: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2C2684u;
    {
        const bool branch_taken_0x2c2684 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2684) {
            ctx->pc = 0x2C26D8u;
            goto label_2c26d8;
        }
    }
    ctx->pc = 0x2C268Cu;
    // 0x2c268c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c268cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2690: 0x8c635194  lw          $v1, 0x5194($v1)
    ctx->pc = 0x2c2690u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5194u));
    // 0x2c2694: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x2c2694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x2c2698: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C2698u;
    {
        const bool branch_taken_0x2c2698 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2698) {
            ctx->pc = 0x2C26C0u;
            goto label_2c26c0;
        }
    }
    ctx->pc = 0x2C26A0u;
    // 0x2c26a0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c26a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c26a4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c26a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c26a8: 0x8c84519c  lw          $a0, 0x519C($a0)
    ctx->pc = 0x2c26a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c26ac: 0xa4605192  sh          $zero, 0x5192($v1)
    ctx->pc = 0x2c26acu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5192u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C5192u, _value); } while (0);
    // 0x2c26b0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c26b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c26b4: 0x34840080  ori         $a0, $a0, 0x80
    ctx->pc = 0x2c26b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)128);
    // 0x2c26b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C26B8u;
    {
        const bool branch_taken_0x2c26b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C26BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C26B8u;
        // 0x2c26bc: 0xac64519c  sw          $a0, 0x519C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20892), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c26b8) {
            ctx->pc = 0x2C26D8u;
            goto label_2c26d8;
        }
    }
    ctx->pc = 0x2C26C0u;
label_2c26c0:
    // 0x2c26c0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c26c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c26c4: 0x2404ff7f  addiu       $a0, $zero, -0x81
    ctx->pc = 0x2c26c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x2c26c8: 0x8c65519c  lw          $a1, 0x519C($v1)
    ctx->pc = 0x2c26c8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c26cc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c26ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c26d0: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x2c26d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x2c26d4: 0xac64519c  sw          $a0, 0x519C($v1)
    ctx->pc = 0x2c26d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20892), GPR_U32(ctx, 4));
label_2c26d8:
    // 0x2c26d8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c26d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c26dc: 0x8c635198  lw          $v1, 0x5198($v1)
    ctx->pc = 0x2c26dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5198u));
    // 0x2c26e0: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x2c26e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x2c26e4: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2C26E4u;
    {
        const bool branch_taken_0x2c26e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c26e4) {
            ctx->pc = 0x2C2738u;
            goto label_2c2738;
        }
    }
    ctx->pc = 0x2C26ECu;
    // 0x2c26ec: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c26ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c26f0: 0x8c635194  lw          $v1, 0x5194($v1)
    ctx->pc = 0x2c26f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5194u));
    // 0x2c26f4: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x2c26f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x2c26f8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C26F8u;
    {
        const bool branch_taken_0x2c26f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c26f8) {
            ctx->pc = 0x2C2720u;
            goto label_2c2720;
        }
    }
    ctx->pc = 0x2C2700u;
    // 0x2c2700: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c2700u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c2704: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2708: 0x8c84519c  lw          $a0, 0x519C($a0)
    ctx->pc = 0x2c2708u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c270c: 0xa4605192  sh          $zero, 0x5192($v1)
    ctx->pc = 0x2c270cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5192u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C5192u, _value); } while (0);
    // 0x2c2710: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2714: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x2c2714u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
    // 0x2c2718: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C2718u;
    {
        const bool branch_taken_0x2c2718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C271Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2718u;
        // 0x2c271c: 0xac64519c  sw          $a0, 0x519C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20892), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2718) {
            ctx->pc = 0x2C2738u;
            goto label_2c2738;
        }
    }
    ctx->pc = 0x2C2720u;
label_2c2720:
    // 0x2c2720: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2724: 0x2404ffbf  addiu       $a0, $zero, -0x41
    ctx->pc = 0x2c2724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x2c2728: 0x8c65519c  lw          $a1, 0x519C($v1)
    ctx->pc = 0x2c2728u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c272c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c272cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2730: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x2c2730u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x2c2734: 0xac64519c  sw          $a0, 0x519C($v1)
    ctx->pc = 0x2c2734u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20892), GPR_U32(ctx, 4));
label_2c2738:
    // 0x2c2738: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2738u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c273c: 0x8c635198  lw          $v1, 0x5198($v1)
    ctx->pc = 0x2c273cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5198u));
    // 0x2c2740: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x2c2740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x2c2744: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2C2744u;
    {
        const bool branch_taken_0x2c2744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2744) {
            ctx->pc = 0x2C27ACu;
            goto label_2c27ac;
        }
    }
    ctx->pc = 0x2C274Cu;
    // 0x2c274c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c274cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2750: 0x8c635194  lw          $v1, 0x5194($v1)
    ctx->pc = 0x2c2750u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5194u));
    // 0x2c2754: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x2c2754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x2c2758: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2C2758u;
    {
        const bool branch_taken_0x2c2758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2758) {
            ctx->pc = 0x2C2794u;
            goto label_2c2794;
        }
    }
    ctx->pc = 0x2C2760u;
    // 0x2c2760: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2764: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c2764u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c2768: 0x8c66519c  lw          $a2, 0x519C($v1)
    ctx->pc = 0x2c2768u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c276c: 0xa4805192  sh          $zero, 0x5192($a0)
    ctx->pc = 0x2c276cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5192u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C5192u, _value); } while (0);
    // 0x2c2770: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c2770u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c2774: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2774u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2778: 0x34c60100  ori         $a2, $a2, 0x100
    ctx->pc = 0x2c2778u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)256);
    // 0x2c277c: 0x90655190  lbu         $a1, 0x5190($v1)
    ctx->pc = 0x2c277cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c2780: 0xac86519c  sw          $a2, 0x519C($a0)
    ctx->pc = 0x2c2780u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C519Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C519Cu, _value); } while (0);
    // 0x2c2784: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2788: 0x30a400fb  andi        $a0, $a1, 0xFB
    ctx->pc = 0x2c2788u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)251);
    // 0x2c278c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C278Cu;
    {
        const bool branch_taken_0x2c278c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C278Cu;
        // 0x2c2790: 0xa0645190  sb          $a0, 0x5190($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 20880), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c278c) {
            ctx->pc = 0x2C27ACu;
            goto label_2c27ac;
        }
    }
    ctx->pc = 0x2C2794u;
label_2c2794:
    // 0x2c2794: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2798: 0x2404feff  addiu       $a0, $zero, -0x101
    ctx->pc = 0x2c2798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x2c279c: 0x8c65519c  lw          $a1, 0x519C($v1)
    ctx->pc = 0x2c279cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c27a0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c27a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c27a4: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x2c27a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x2c27a8: 0xac64519c  sw          $a0, 0x519C($v1)
    ctx->pc = 0x2c27a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20892), GPR_U32(ctx, 4));
label_2c27ac:
    // 0x2c27ac: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c27acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c27b0: 0x8c635198  lw          $v1, 0x5198($v1)
    ctx->pc = 0x2c27b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5198u));
    // 0x2c27b4: 0x30630020  andi        $v1, $v1, 0x20
    ctx->pc = 0x2c27b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x2c27b8: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2C27B8u;
    {
        const bool branch_taken_0x2c27b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c27b8) {
            ctx->pc = 0x2C280Cu;
            goto label_2c280c;
        }
    }
    ctx->pc = 0x2C27C0u;
    // 0x2c27c0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c27c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c27c4: 0x8c635194  lw          $v1, 0x5194($v1)
    ctx->pc = 0x2c27c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5194u));
    // 0x2c27c8: 0x30630020  andi        $v1, $v1, 0x20
    ctx->pc = 0x2c27c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x2c27cc: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C27CCu;
    {
        const bool branch_taken_0x2c27cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c27cc) {
            ctx->pc = 0x2C27F4u;
            goto label_2c27f4;
        }
    }
    ctx->pc = 0x2C27D4u;
    // 0x2c27d4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c27d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c27d8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c27d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c27dc: 0x8c84519c  lw          $a0, 0x519C($a0)
    ctx->pc = 0x2c27dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c27e0: 0xa4605192  sh          $zero, 0x5192($v1)
    ctx->pc = 0x2c27e0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5192u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C5192u, _value); } while (0);
    // 0x2c27e4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c27e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c27e8: 0x34840400  ori         $a0, $a0, 0x400
    ctx->pc = 0x2c27e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1024);
    // 0x2c27ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C27ECu;
    {
        const bool branch_taken_0x2c27ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C27F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C27ECu;
        // 0x2c27f0: 0xac64519c  sw          $a0, 0x519C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20892), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c27ec) {
            ctx->pc = 0x2C280Cu;
            goto label_2c280c;
        }
    }
    ctx->pc = 0x2C27F4u;
label_2c27f4:
    // 0x2c27f4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c27f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c27f8: 0x2404fbff  addiu       $a0, $zero, -0x401
    ctx->pc = 0x2c27f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x2c27fc: 0x8c65519c  lw          $a1, 0x519C($v1)
    ctx->pc = 0x2c27fcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c2800: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2804: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x2c2804u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x2c2808: 0xac64519c  sw          $a0, 0x519C($v1)
    ctx->pc = 0x2c2808u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20892), GPR_U32(ctx, 4));
label_2c280c:
    // 0x2c280c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c280cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2810: 0x8c635198  lw          $v1, 0x5198($v1)
    ctx->pc = 0x2c2810u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5198u));
    // 0x2c2814: 0x30630040  andi        $v1, $v1, 0x40
    ctx->pc = 0x2c2814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x2c2818: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2C2818u;
    {
        const bool branch_taken_0x2c2818 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2818) {
            ctx->pc = 0x2C286Cu;
            return;
        }
    }
    ctx->pc = 0x2C2820u;
    // 0x2c2820: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    ctx->pc = 0x2c2824u;
}
