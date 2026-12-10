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

// Function: sub_00328440
// Address: 0x328440 - 0x328630
void sub_00328440_0x328440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00328440_0x328440");
#endif

    switch (ctx->pc) {
        case 0x328470u: goto label_328470;
        case 0x328490u: goto label_328490;
        case 0x32849cu: goto label_32849c;
        case 0x3284a8u: goto label_3284a8;
        case 0x3284b8u: goto label_3284b8;
        case 0x3284c0u: goto label_3284c0;
        case 0x3284ccu: goto label_3284cc;
        case 0x3284e0u: goto label_3284e0;
        case 0x3284f0u: goto label_3284f0;
        case 0x3284fcu: goto label_3284fc;
        case 0x32850cu: goto label_32850c;
        case 0x328514u: goto label_328514;
        case 0x328524u: goto label_328524;
        case 0x32853cu: goto label_32853c;
        case 0x32854cu: goto label_32854c;
        case 0x328560u: goto label_328560;
        case 0x328574u: goto label_328574;
        case 0x328584u: goto label_328584;
        case 0x3285bcu: goto label_3285bc;
        case 0x3285c4u: goto label_3285c4;
        case 0x3285ccu: goto label_3285cc;
        case 0x3285d4u: goto label_3285d4;
        case 0x3285e0u: goto label_3285e0;
        case 0x3285e8u: goto label_3285e8;
        case 0x3285f0u: goto label_3285f0;
        case 0x328604u: goto label_328604;
        case 0x32860cu: goto label_32860c;
        default: break;
    }

    ctx->pc = 0x328440u;

    // 0x328440: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x328440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x328444: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x328444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x328448: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x328448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32844c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32844cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x328450: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x328450u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328454: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x328454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x328458: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x328458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32845c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32845cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x328460: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x328460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x328464: 0x24510074  addiu       $s1, $v0, 0x74
    ctx->pc = 0x328464u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 116));
    // 0x328468: 0xc0c5b80  jal         func_316E00
    ctx->pc = 0x328468u;
    SET_GPR_U32(ctx, 31, 0x328470u);
    ctx->pc = 0x32846Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328468u;
    // 0x32846c: 0x24045dc0  addiu       $a0, $zero, 0x5DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316E00u, 0x328468u, 0x328470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328470u;
label_328470:
    // 0x328470: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x328470u;
    {
        const bool branch_taken_0x328470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x328470) {
            ctx->pc = 0x3284C0u;
            goto label_3284c0;
        }
    }
    ctx->pc = 0x328478u;
    // 0x328478: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x328478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32847c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x32847cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x328480: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x328480u;
    {
        const bool branch_taken_0x328480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x328480) {
            ctx->pc = 0x328484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328480u;
            // 0x328484: 0x92260004  lbu         $a2, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328490u;
            goto label_328490;
        }
    }
    ctx->pc = 0x328488u;
    // 0x328488: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x328488u;
    {
        const bool branch_taken_0x328488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328488u;
        // 0x32848c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328488) {
            ctx->pc = 0x3284C4u;
            goto label_3284c4;
        }
    }
    ctx->pc = 0x328490u;
label_328490:
    // 0x328490: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x328490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x328494: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x328494u;
    SET_GPR_U32(ctx, 31, 0x32849Cu);
    ctx->pc = 0x328498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328494u;
    // 0x328498: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x328494u, 0x32849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32849Cu;
label_32849c:
    // 0x32849c: 0xc7ad007c  lwc1        $f13, 0x7C($sp)
    ctx->pc = 0x32849cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x3284a0: 0xc0c9060  jal         func_324180
    ctx->pc = 0x3284A0u;
    SET_GPR_U32(ctx, 31, 0x3284A8u);
    ctx->pc = 0x3284A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3284A0u;
    // 0x3284a4: 0xc7ac0080  lwc1        $f12, 0x80($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x3284A0u, 0x3284A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3284A8u;
label_3284a8:
    // 0x3284a8: 0xc7ac0080  lwc1        $f12, 0x80($sp)
    ctx->pc = 0x3284a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x3284ac: 0xc7ad007c  lwc1        $f13, 0x7C($sp)
    ctx->pc = 0x3284acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x3284b0: 0xc0c90a4  jal         func_324290
    ctx->pc = 0x3284B0u;
    SET_GPR_U32(ctx, 31, 0x3284B8u);
    ctx->pc = 0x3284B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3284B0u;
    // 0x3284b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324290u, 0x3284B0u, 0x3284B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3284B8u;
label_3284b8:
    // 0x3284b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3284B8u;
    {
        const bool branch_taken_0x3284b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3284BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3284B8u;
        // 0x3284bc: 0x2022025  or          $a0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3284b8) {
            ctx->pc = 0x3284C4u;
            goto label_3284c4;
        }
    }
    ctx->pc = 0x3284C0u;
label_3284c0:
    // 0x3284c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3284c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3284c4:
    // 0x3284c4: 0xc0c5be8  jal         func_316FA0
    ctx->pc = 0x3284C4u;
    SET_GPR_U32(ctx, 31, 0x3284CCu);
    ctx->pc = 0x316FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FA0u, 0x3284C4u, 0x3284CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3284CCu;
label_3284cc:
    // 0x3284cc: 0x27b30060  addiu       $s3, $sp, 0x60
    ctx->pc = 0x3284ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x3284d0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3284d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3284d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3284d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3284d8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x3284D8u;
    SET_GPR_U32(ctx, 31, 0x3284E0u);
    ctx->pc = 0x3284DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3284D8u;
    // 0x3284dc: 0x27a6008c  addiu       $a2, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x3284D8u, 0x3284E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3284E0u;
label_3284e0:
    // 0x3284e0: 0x92260004  lbu         $a2, 0x4($s1)
    ctx->pc = 0x3284e0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3284e4: 0x27a40088  addiu       $a0, $sp, 0x88
    ctx->pc = 0x3284e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x3284e8: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x3284E8u;
    SET_GPR_U32(ctx, 31, 0x3284F0u);
    ctx->pc = 0x3284ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3284E8u;
    // 0x3284ec: 0x27a50084  addiu       $a1, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x3284E8u, 0x3284F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3284F0u;
label_3284f0:
    // 0x3284f0: 0xc7ad0084  lwc1        $f13, 0x84($sp)
    ctx->pc = 0x3284f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x3284f4: 0xc0c9060  jal         func_324180
    ctx->pc = 0x3284F4u;
    SET_GPR_U32(ctx, 31, 0x3284FCu);
    ctx->pc = 0x3284F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3284F4u;
    // 0x3284f8: 0xc7ac0088  lwc1        $f12, 0x88($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x3284F4u, 0x3284FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3284FCu;
label_3284fc:
    // 0x3284fc: 0xc7ac0088  lwc1        $f12, 0x88($sp)
    ctx->pc = 0x3284fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x328500: 0xc7ad0084  lwc1        $f13, 0x84($sp)
    ctx->pc = 0x328500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x328504: 0xc0c90a4  jal         func_324290
    ctx->pc = 0x328504u;
    SET_GPR_U32(ctx, 31, 0x32850Cu);
    ctx->pc = 0x328508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328504u;
    // 0x328508: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324290u, 0x328504u, 0x32850Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32850Cu;
label_32850c:
    // 0x32850c: 0xc0bcbe0  jal         func_2F2F80
    ctx->pc = 0x32850Cu;
    SET_GPR_U32(ctx, 31, 0x328514u);
    ctx->pc = 0x328510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32850Cu;
    // 0x328510: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F80u, 0x32850Cu, 0x328514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328514u;
label_328514:
    // 0x328514: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x328514u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328518: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x328518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32851c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32851Cu;
    SET_GPR_U32(ctx, 31, 0x328524u);
    ctx->pc = 0x328520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32851Cu;
    // 0x328520: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32851Cu, 0x328524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328524u;
label_328524:
    // 0x328524: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x328524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x328528: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x328528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32852c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x32852cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x328530: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x328530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x328534: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328534u;
    SET_GPR_U32(ctx, 31, 0x32853Cu);
    ctx->pc = 0x328538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328534u;
    // 0x328538: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328534u, 0x32853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32853Cu;
label_32853c:
    // 0x32853c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32853cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328540: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x328540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x328544: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328544u;
    SET_GPR_U32(ctx, 31, 0x32854Cu);
    ctx->pc = 0x328548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328544u;
    // 0x328548: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328544u, 0x32854Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32854Cu;
label_32854c:
    // 0x32854c: 0x10302b  sltu        $a2, $zero, $s0
    ctx->pc = 0x32854cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x328550: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x328550u;
    {
        const bool branch_taken_0x328550 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x328550) {
            ctx->pc = 0x328568u;
            goto label_328568;
        }
    }
    ctx->pc = 0x328558u;
    // 0x328558: 0xc0c5afc  jal         func_316BF0
    ctx->pc = 0x328558u;
    SET_GPR_U32(ctx, 31, 0x328560u);
    ctx->pc = 0x316BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BF0u, 0x328558u, 0x328560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328560u;
label_328560:
    // 0x328560: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x328560u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x328564: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x328564u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_328568:
    // 0x328568: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x328568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32856c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32856Cu;
    SET_GPR_U32(ctx, 31, 0x328574u);
    ctx->pc = 0x328570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32856Cu;
    // 0x328570: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32856Cu, 0x328574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328574u;
label_328574:
    // 0x328574: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x328574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328578: 0x2404003b  addiu       $a0, $zero, 0x3B
    ctx->pc = 0x328578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x32857c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32857Cu;
    SET_GPR_U32(ctx, 31, 0x328584u);
    ctx->pc = 0x328580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32857Cu;
    // 0x328580: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32857Cu, 0x328584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328584u;
label_328584:
    // 0x328584: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x328584u;
    {
        const bool branch_taken_0x328584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x328584) {
            ctx->pc = 0x328588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328584u;
            // 0x328588: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3285CCu;
            goto label_3285cc;
        }
    }
    ctx->pc = 0x32858Cu;
    // 0x32858c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x32858cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x328590: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x328590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x328594: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x328594u;
    {
        const bool branch_taken_0x328594 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x328594) {
            ctx->pc = 0x3285BCu;
            goto label_3285bc;
        }
    }
    ctx->pc = 0x32859Cu;
    // 0x32859c: 0x92230021  lbu         $v1, 0x21($s1)
    ctx->pc = 0x32859cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    // 0x3285a0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x3285a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3285a4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3285A4u;
    {
        const bool branch_taken_0x3285a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3285a4) {
            ctx->pc = 0x3285BCu;
            goto label_3285bc;
        }
    }
    ctx->pc = 0x3285ACu;
    // 0x3285ac: 0x1640000e  bnez        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x3285ACu;
    {
        const bool branch_taken_0x3285ac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x3285ac) {
            ctx->pc = 0x3285E8u;
            goto label_3285e8;
        }
    }
    ctx->pc = 0x3285B4u;
    // 0x3285b4: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x3285B4u;
    {
        const bool branch_taken_0x3285b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3285b4) {
            ctx->pc = 0x3285E8u;
            goto label_3285e8;
        }
    }
    ctx->pc = 0x3285BCu;
label_3285bc:
    // 0x3285bc: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3285BCu;
    SET_GPR_U32(ctx, 31, 0x3285C4u);
    ctx->pc = 0x3285C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3285BCu;
    // 0x3285c0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3285BCu, 0x3285C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3285C4u;
label_3285c4:
    // 0x3285c4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x3285C4u;
    {
        const bool branch_taken_0x3285c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3285C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3285C4u;
        // 0x3285c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3285c4) {
            ctx->pc = 0x32860Cu;
            goto label_32860c;
        }
    }
    ctx->pc = 0x3285CCu;
label_3285cc:
    // 0x3285cc: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x3285CCu;
    SET_GPR_U32(ctx, 31, 0x3285D4u);
    ctx->pc = 0x3285D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3285CCu;
    // 0x3285d0: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x3285CCu, 0x3285D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3285D4u;
label_3285d4:
    // 0x3285d4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3285d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x3285d8: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x3285D8u;
    SET_GPR_U32(ctx, 31, 0x3285E0u);
    ctx->pc = 0x3285DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3285D8u;
    // 0x3285dc: 0x34440016  ori         $a0, $v0, 0x16 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x3285D8u, 0x3285E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3285E0u;
label_3285e0:
    // 0x3285e0: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x3285E0u;
    {
        const bool branch_taken_0x3285e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3285e0) {
            ctx->pc = 0x3285BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3285bc;
        }
    }
    ctx->pc = 0x3285E8u;
label_3285e8:
    // 0x3285e8: 0xc0c9a5c  jal         func_326970
    ctx->pc = 0x3285E8u;
    SET_GPR_U32(ctx, 31, 0x3285F0u);
    ctx->pc = 0x3285ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3285E8u;
    // 0x3285ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326970u, 0x3285E8u, 0x3285F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3285F0u;
label_3285f0:
    // 0x3285f0: 0x1040fff2  beqz        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x3285F0u;
    {
        const bool branch_taken_0x3285f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3285f0) {
            ctx->pc = 0x3285BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3285bc;
        }
    }
    ctx->pc = 0x3285F8u;
    // 0x3285f8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3285f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x3285fc: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x3285FCu;
    SET_GPR_U32(ctx, 31, 0x328604u);
    ctx->pc = 0x328600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3285FCu;
    // 0x328600: 0x34440016  ori         $a0, $v0, 0x16 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x3285FCu, 0x328604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328604u;
label_328604:
    // 0x328604: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x328604u;
    {
        const bool branch_taken_0x328604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x328604) {
            ctx->pc = 0x3285BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3285bc;
        }
    }
    ctx->pc = 0x32860Cu;
label_32860c:
    // 0x32860c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x32860cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x328610: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x328610u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x328614: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x328614u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x328618: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x328618u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32861c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32861cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x328620: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x328620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x328624: 0x3e00008  jr          $ra
    ctx->pc = 0x328624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328624u;
        // 0x328628: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32862Cu;
    // 0x32862c: 0x0  nop
    ctx->pc = 0x32862cu;
    // NOP
    ctx->pc = 0x328630u;
}
