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

// Function: sub_00173430
// Address: 0x173430 - 0x173548
void sub_00173430_0x173430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173430_0x173430");
#endif

    switch (ctx->pc) {
        case 0x173430u: goto label_173430;
        case 0x173434u: goto label_173434;
        case 0x173438u: goto label_173438;
        case 0x17343cu: goto label_17343c;
        case 0x173440u: goto label_173440;
        case 0x173444u: goto label_173444;
        case 0x173448u: goto label_173448;
        case 0x17344cu: goto label_17344c;
        case 0x173450u: goto label_173450;
        case 0x173454u: goto label_173454;
        case 0x173458u: goto label_173458;
        case 0x17345cu: goto label_17345c;
        case 0x173460u: goto label_173460;
        case 0x173464u: goto label_173464;
        case 0x173468u: goto label_173468;
        case 0x17346cu: goto label_17346c;
        case 0x173470u: goto label_173470;
        case 0x173474u: goto label_173474;
        case 0x173478u: goto label_173478;
        case 0x17347cu: goto label_17347c;
        case 0x173480u: goto label_173480;
        case 0x173484u: goto label_173484;
        case 0x173488u: goto label_173488;
        case 0x17348cu: goto label_17348c;
        case 0x173490u: goto label_173490;
        case 0x173494u: goto label_173494;
        case 0x173498u: goto label_173498;
        case 0x17349cu: goto label_17349c;
        case 0x1734a0u: goto label_1734a0;
        case 0x1734a4u: goto label_1734a4;
        case 0x1734a8u: goto label_1734a8;
        case 0x1734acu: goto label_1734ac;
        case 0x1734b0u: goto label_1734b0;
        case 0x1734b4u: goto label_1734b4;
        case 0x1734b8u: goto label_1734b8;
        case 0x1734bcu: goto label_1734bc;
        case 0x1734c0u: goto label_1734c0;
        case 0x1734c4u: goto label_1734c4;
        case 0x1734c8u: goto label_1734c8;
        case 0x1734ccu: goto label_1734cc;
        case 0x1734d0u: goto label_1734d0;
        case 0x1734d4u: goto label_1734d4;
        case 0x1734d8u: goto label_1734d8;
        case 0x1734dcu: goto label_1734dc;
        case 0x1734e0u: goto label_1734e0;
        case 0x1734e4u: goto label_1734e4;
        case 0x1734e8u: goto label_1734e8;
        case 0x1734ecu: goto label_1734ec;
        case 0x1734f0u: goto label_1734f0;
        case 0x1734f4u: goto label_1734f4;
        case 0x1734f8u: goto label_1734f8;
        case 0x1734fcu: goto label_1734fc;
        case 0x173500u: goto label_173500;
        case 0x173504u: goto label_173504;
        case 0x173508u: goto label_173508;
        case 0x17350cu: goto label_17350c;
        case 0x173510u: goto label_173510;
        case 0x173514u: goto label_173514;
        case 0x173518u: goto label_173518;
        case 0x17351cu: goto label_17351c;
        case 0x173520u: goto label_173520;
        case 0x173524u: goto label_173524;
        case 0x173528u: goto label_173528;
        case 0x17352cu: goto label_17352c;
        case 0x173530u: goto label_173530;
        case 0x173534u: goto label_173534;
        case 0x173538u: goto label_173538;
        case 0x17353cu: goto label_17353c;
        case 0x173540u: goto label_173540;
        case 0x173544u: goto label_173544;
        default: break;
    }

    ctx->pc = 0x173430u;

label_173430:
    // 0x173430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_173434:
    // 0x173434: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
label_173438:
    if (ctx->pc == 0x173438u) {
        ctx->pc = 0x173438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173434u;
        // 0x173438: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17343Cu;
        goto label_17343c;
    }
    ctx->pc = 0x173434u;
    {
        const bool branch_taken_0x173434 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x173438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173434u;
        // 0x173438: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173434) {
            ctx->pc = 0x173450u;
            goto label_173450;
        }
    }
    ctx->pc = 0x17343Cu;
label_17343c:
    // 0x17343c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x17343cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_173440:
    // 0x173440: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x173440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_173444:
    // 0x173444: 0x2484e618  addiu       $a0, $a0, -0x19E8
    ctx->pc = 0x173444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960664));
label_173448:
    // 0x173448: 0x10000008  b           . + 4 + (0x8 << 2)
label_17344c:
    if (ctx->pc == 0x17344Cu) {
        ctx->pc = 0x17344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173448u;
        // 0x17344c: 0x24a5e568  addiu       $a1, $a1, -0x1A98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173450u;
        goto label_173450;
    }
    ctx->pc = 0x173448u;
    {
        const bool branch_taken_0x173448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173448u;
        // 0x17344c: 0x24a5e568  addiu       $a1, $a1, -0x1A98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173448) {
            ctx->pc = 0x17346Cu;
            goto label_17346c;
        }
    }
    ctx->pc = 0x173450u;
label_173450:
    // 0x173450: 0x80820004  lb          $v0, 0x4($a0)
    ctx->pc = 0x173450u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
label_173454:
    // 0x173454: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_173458:
    if (ctx->pc == 0x173458u) {
        ctx->pc = 0x173458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173454u;
        // 0x173458: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x17345Cu;
        goto label_17345c;
    }
    ctx->pc = 0x173454u;
    {
        const bool branch_taken_0x173454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x173454) {
            ctx->pc = 0x173458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173454u;
            // 0x173458: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x173480u;
            goto label_173480;
        }
    }
    ctx->pc = 0x17345Cu;
label_17345c:
    // 0x17345c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x17345cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_173460:
    // 0x173460: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x173460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_173464:
    // 0x173464: 0x2484e628  addiu       $a0, $a0, -0x19D8
    ctx->pc = 0x173464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960680));
label_173468:
    // 0x173468: 0x24a5e598  addiu       $a1, $a1, -0x1A68
    ctx->pc = 0x173468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960536));
label_17346c:
    // 0x17346c: 0xc05cb98  jal         func_172E60
label_173470:
    if (ctx->pc == 0x173470u) {
        ctx->pc = 0x173474u;
        goto label_173474;
    }
    ctx->pc = 0x17346Cu;
    SET_GPR_U32(ctx, 31, 0x173474u);
    ctx->pc = 0x172E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E60u, 0x17346Cu, 0x173474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173474u;
label_173474:
    // 0x173474: 0x10000018  b           . + 4 + (0x18 << 2)
label_173478:
    if (ctx->pc == 0x173478u) {
        ctx->pc = 0x173478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173474u;
        // 0x173478: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17347Cu;
        goto label_17347c;
    }
    ctx->pc = 0x173474u;
    {
        const bool branch_taken_0x173474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173474u;
        // 0x173478: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173474) {
            ctx->pc = 0x1734D8u;
            goto label_1734d8;
        }
    }
    ctx->pc = 0x17347Cu;
label_17347c:
    // 0x17347c: 0x0  nop
    ctx->pc = 0x17347cu;
    // NOP
label_173480:
    // 0x173480: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_173484:
    if (ctx->pc == 0x173484u) {
        ctx->pc = 0x173484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173480u;
        // 0x173484: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173488u;
        goto label_173488;
    }
    ctx->pc = 0x173480u;
    {
        const bool branch_taken_0x173480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x173484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173480u;
        // 0x173484: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173480) {
            ctx->pc = 0x1734A8u;
            goto label_1734a8;
        }
    }
    ctx->pc = 0x173488u;
label_173488:
    // 0x173488: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x173488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_17348c:
    // 0x17348c: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
label_173490:
    if (ctx->pc == 0x173490u) {
        ctx->pc = 0x173490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17348Cu;
        // 0x173490: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173494u;
        goto label_173494;
    }
    ctx->pc = 0x17348Cu;
    {
        const bool branch_taken_0x17348c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17348c) {
            ctx->pc = 0x173490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17348Cu;
            // 0x173490: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1734D8u;
            goto label_1734d8;
        }
    }
    ctx->pc = 0x173494u;
label_173494:
    // 0x173494: 0x8c84002c  lw          $a0, 0x2C($a0)
    ctx->pc = 0x173494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_173498:
    // 0x173498: 0x40f809  jalr        $v0
label_17349c:
    if (ctx->pc == 0x17349Cu) {
        ctx->pc = 0x17349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173498u;
        // 0x17349c: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1734A0u;
        goto label_1734a0;
    }
    ctx->pc = 0x173498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1734A0u);
        ctx->pc = 0x17349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173498u;
        // 0x17349c: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173498u, 0x1734A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1734A0u;
label_1734a0:
    // 0x1734a0: 0x1000000d  b           . + 4 + (0xD << 2)
label_1734a4:
    if (ctx->pc == 0x1734A4u) {
        ctx->pc = 0x1734A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1734A0u;
        // 0x1734a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1734A8u;
        goto label_1734a8;
    }
    ctx->pc = 0x1734A0u;
    {
        const bool branch_taken_0x1734a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1734A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1734A0u;
        // 0x1734a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1734a0) {
            ctx->pc = 0x1734D8u;
            goto label_1734d8;
        }
    }
    ctx->pc = 0x1734A8u;
label_1734a8:
    // 0x1734a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1734a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1734ac:
    // 0x1734ac: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x1734acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_1734b0:
    // 0x1734b0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_1734b4:
    if (ctx->pc == 0x1734B4u) {
        ctx->pc = 0x1734B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1734B0u;
        // 0x1734b4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1734B8u;
        goto label_1734b8;
    }
    ctx->pc = 0x1734B0u;
    {
        const bool branch_taken_0x1734b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1734B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1734B0u;
        // 0x1734b4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1734b0) {
            ctx->pc = 0x1734D4u;
            goto label_1734d4;
        }
    }
    ctx->pc = 0x1734B8u;
label_1734b8:
    // 0x1734b8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x1734b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1734bc:
    // 0x1734bc: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1734bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1734c0:
    // 0x1734c0: 0x0  nop
    ctx->pc = 0x1734c0u;
    // NOP
label_1734c4:
    // 0x1734c4: 0x0  nop
    ctx->pc = 0x1734c4u;
    // NOP
label_1734c8:
    // 0x1734c8: 0x0  nop
    ctx->pc = 0x1734c8u;
    // NOP
label_1734cc:
    // 0x1734cc: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
label_1734d0:
    if (ctx->pc == 0x1734D0u) {
        ctx->pc = 0x1734D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1734CCu;
        // 0x1734d0: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1734D4u;
        goto label_1734d4;
    }
    ctx->pc = 0x1734CCu;
    {
        const bool branch_taken_0x1734cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1734D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1734CCu;
        // 0x1734d0: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1734cc) {
            ctx->pc = 0x1734B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1734b8;
        }
    }
    ctx->pc = 0x1734D4u;
label_1734d4:
    // 0x1734d4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1734d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1734d8:
    // 0x1734d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1734d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1734dc:
    // 0x1734dc: 0x3e00008  jr          $ra
label_1734e0:
    if (ctx->pc == 0x1734E0u) {
        ctx->pc = 0x1734E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1734DCu;
        // 0x1734e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1734E4u;
        goto label_1734e4;
    }
    ctx->pc = 0x1734DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1734E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1734DCu;
        // 0x1734e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1734DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1734E4u;
label_1734e4:
    // 0x1734e4: 0x0  nop
    ctx->pc = 0x1734e4u;
    // NOP
label_1734e8:
    // 0x1734e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1734e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1734ec:
    // 0x1734ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1734ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1734f0:
    // 0x1734f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1734f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1734f4:
    // 0x1734f4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1734f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1734f8:
    // 0x1734f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1734f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1734fc:
    // 0x1734fc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1734fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_173500:
    // 0x173500: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x173500u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_173504:
    // 0x173504: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x173504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_173508:
    // 0x173508: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x173508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_17350c:
    // 0x17350c: 0xc05c5f6  jal         func_1717D8
label_173510:
    if (ctx->pc == 0x173510u) {
        ctx->pc = 0x173510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17350Cu;
        // 0x173510: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173514u;
        goto label_173514;
    }
    ctx->pc = 0x17350Cu;
    SET_GPR_U32(ctx, 31, 0x173514u);
    ctx->pc = 0x173510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17350Cu;
    // 0x173510: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x17350Cu, 0x173514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173514u;
label_173514:
    // 0x173514: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x173514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_173518:
    // 0x173518: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x173518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_17351c:
    // 0x17351c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x17351cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_173520:
    // 0x173520: 0xc05cd52  jal         func_173548
label_173524:
    if (ctx->pc == 0x173524u) {
        ctx->pc = 0x173524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173520u;
        // 0x173524: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173528u;
        goto label_173528;
    }
    ctx->pc = 0x173520u;
    SET_GPR_U32(ctx, 31, 0x173528u);
    ctx->pc = 0x173524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173520u;
    // 0x173524: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173548u, 0x173520u, 0x173528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173528u;
label_173528:
    // 0x173528: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173528u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17352c:
    // 0x17352c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x17352cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_173530:
    // 0x173530: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x173530u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_173534:
    // 0x173534: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x173534u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_173538:
    // 0x173538: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x173538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_17353c:
    // 0x17353c: 0x805c5fc  j           func_1717F0
label_173540:
    if (ctx->pc == 0x173540u) {
        ctx->pc = 0x173540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17353Cu;
        // 0x173540: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173544u;
        goto label_173544;
    }
    ctx->pc = 0x17353Cu;
    ctx->pc = 0x173540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17353Cu;
    // 0x173540: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x173544u;
label_173544:
    // 0x173544: 0x0  nop
    ctx->pc = 0x173544u;
    // NOP
    ctx->pc = 0x173548u;
}
