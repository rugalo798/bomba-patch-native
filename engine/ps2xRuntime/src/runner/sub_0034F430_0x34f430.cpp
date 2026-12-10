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

// Function: sub_0034F430
// Address: 0x34f430 - 0x34f530
void sub_0034F430_0x34f430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034F430_0x34f430");
#endif

    switch (ctx->pc) {
        case 0x34f448u: goto label_34f448;
        case 0x34f470u: goto label_34f470;
        case 0x34f478u: goto label_34f478;
        case 0x34f484u: goto label_34f484;
        case 0x34f494u: goto label_34f494;
        case 0x34f4a0u: goto label_34f4a0;
        case 0x34f4acu: goto label_34f4ac;
        case 0x34f4b4u: goto label_34f4b4;
        case 0x34f4bcu: goto label_34f4bc;
        case 0x34f4c8u: goto label_34f4c8;
        case 0x34f4d4u: goto label_34f4d4;
        case 0x34f4e0u: goto label_34f4e0;
        case 0x34f4e8u: goto label_34f4e8;
        case 0x34f4f0u: goto label_34f4f0;
        case 0x34f4fcu: goto label_34f4fc;
        case 0x34f508u: goto label_34f508;
        case 0x34f514u: goto label_34f514;
        default: break;
    }

    ctx->pc = 0x34f430u;

    // 0x34f430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34f430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x34f434: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x34f434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x34f438: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34f438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34f43c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34f43cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f440: 0xc22d64c  jal         func_8B5930
    ctx->pc = 0x34F440u;
    SET_GPR_U32(ctx, 31, 0x34F448u);
    ctx->pc = 0x34F444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F440u;
    // 0x34f444: 0x260426dc  addiu       $a0, $s0, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5930u, 0x34F440u, 0x34F448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F448u;
label_34f448:
    // 0x34f448: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x34f448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34f44c: 0x50450026  beql        $v0, $a1, . + 4 + (0x26 << 2)
    ctx->pc = 0x34F44Cu;
    {
        const bool branch_taken_0x34f44c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x34f44c) {
            ctx->pc = 0x34F450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F44Cu;
            // 0x34f450: 0x26040b0c  addiu       $a0, $s0, 0xB0C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2828));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F4E8u;
            goto label_34f4e8;
        }
    }
    ctx->pc = 0x34F454u;
    // 0x34f454: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x34f454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34f458: 0x50430016  beql        $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x34F458u;
    {
        const bool branch_taken_0x34f458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34f458) {
            ctx->pc = 0x34F45Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F458u;
            // 0x34f45c: 0x26040b0c  addiu       $a0, $s0, 0xB0C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2828));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F4B4u;
            goto label_34f4b4;
        }
    }
    ctx->pc = 0x34F460u;
    // 0x34f460: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x34F460u;
    {
        const bool branch_taken_0x34f460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f460) {
            ctx->pc = 0x34F464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F460u;
            // 0x34f464: 0x26040b0c  addiu       $a0, $s0, 0xB0C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2828));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F470u;
            goto label_34f470;
        }
    }
    ctx->pc = 0x34F468u;
    // 0x34f468: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x34F468u;
    {
        const bool branch_taken_0x34f468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F468u;
        // 0x34f46c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f468) {
            ctx->pc = 0x34F518u;
            goto label_34f518;
        }
    }
    ctx->pc = 0x34F470u;
label_34f470:
    // 0x34f470: 0xc2279d0  jal         func_89E740
    ctx->pc = 0x34F470u;
    SET_GPR_U32(ctx, 31, 0x34F478u);
    ctx->pc = 0x89E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E740u, 0x34F470u, 0x34F478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F478u;
label_34f478:
    // 0x34f478: 0x26040b0c  addiu       $a0, $s0, 0xB0C
    ctx->pc = 0x34f478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2828));
    // 0x34f47c: 0xc228048  jal         func_8A0120
    ctx->pc = 0x34F47Cu;
    SET_GPR_U32(ctx, 31, 0x34F484u);
    ctx->pc = 0x34F480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F47Cu;
    // 0x34f480: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8A0120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8A0120u, 0x34F47Cu, 0x34F484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F484u;
label_34f484:
    // 0x34f484: 0x3c020042  lui         $v0, 0x42
    ctx->pc = 0x34f484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
    // 0x34f488: 0x26040b0c  addiu       $a0, $s0, 0xB0C
    ctx->pc = 0x34f488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2828));
    // 0x34f48c: 0xc2279b8  jal         func_89E6E0
    ctx->pc = 0x34F48Cu;
    SET_GPR_U32(ctx, 31, 0x34F494u);
    ctx->pc = 0x34F490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F48Cu;
    // 0x34f490: 0x3445001c  ori         $a1, $v0, 0x1C (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28);
    ctx->in_delay_slot = false;
    ctx->pc = 0x89E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E6E0u, 0x34F48Cu, 0x34F494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F494u;
label_34f494:
    // 0x34f494: 0x26040f8c  addiu       $a0, $s0, 0xF8C
    ctx->pc = 0x34f494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3980));
    // 0x34f498: 0xc229bc4  jal         func_8A6F10
    ctx->pc = 0x34F498u;
    SET_GPR_U32(ctx, 31, 0x34F4A0u);
    ctx->pc = 0x34F49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F498u;
    // 0x34f49c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8A6F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8A6F10u, 0x34F498u, 0x34F4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F4A0u;
label_34f4a0:
    // 0x34f4a0: 0x260424c4  addiu       $a0, $s0, 0x24C4
    ctx->pc = 0x34f4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9412));
    // 0x34f4a4: 0xc230080  jal         func_8C0200
    ctx->pc = 0x34F4A4u;
    SET_GPR_U32(ctx, 31, 0x34F4ACu);
    ctx->pc = 0x34F4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F4A4u;
    // 0x34f4a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8C0200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8C0200u, 0x34F4A4u, 0x34F4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F4ACu;
label_34f4ac:
    // 0x34f4ac: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x34F4ACu;
    {
        const bool branch_taken_0x34f4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f4ac) {
            ctx->pc = 0x34F514u;
            goto label_34f514;
        }
    }
    ctx->pc = 0x34F4B4u;
label_34f4b4:
    // 0x34f4b4: 0xc2279d0  jal         func_89E740
    ctx->pc = 0x34F4B4u;
    SET_GPR_U32(ctx, 31, 0x34F4BCu);
    ctx->pc = 0x34F4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F4B4u;
    // 0x34f4b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E740u, 0x34F4B4u, 0x34F4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F4BCu;
label_34f4bc:
    // 0x34f4bc: 0x26040b0c  addiu       $a0, $s0, 0xB0C
    ctx->pc = 0x34f4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2828));
    // 0x34f4c0: 0xc228048  jal         func_8A0120
    ctx->pc = 0x34F4C0u;
    SET_GPR_U32(ctx, 31, 0x34F4C8u);
    ctx->pc = 0x34F4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F4C0u;
    // 0x34f4c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8A0120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8A0120u, 0x34F4C0u, 0x34F4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F4C8u;
label_34f4c8:
    // 0x34f4c8: 0x26040b0c  addiu       $a0, $s0, 0xB0C
    ctx->pc = 0x34f4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2828));
    // 0x34f4cc: 0xc2279b8  jal         func_89E6E0
    ctx->pc = 0x34F4CCu;
    SET_GPR_U32(ctx, 31, 0x34F4D4u);
    ctx->pc = 0x34F4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F4CCu;
    // 0x34f4d0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E6E0u, 0x34F4CCu, 0x34F4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F4D4u;
label_34f4d4:
    // 0x34f4d4: 0x260424c4  addiu       $a0, $s0, 0x24C4
    ctx->pc = 0x34f4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9412));
    // 0x34f4d8: 0xc230080  jal         func_8C0200
    ctx->pc = 0x34F4D8u;
    SET_GPR_U32(ctx, 31, 0x34F4E0u);
    ctx->pc = 0x34F4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F4D8u;
    // 0x34f4dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8C0200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8C0200u, 0x34F4D8u, 0x34F4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F4E0u;
label_34f4e0:
    // 0x34f4e0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x34F4E0u;
    {
        const bool branch_taken_0x34f4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f4e0) {
            ctx->pc = 0x34F514u;
            goto label_34f514;
        }
    }
    ctx->pc = 0x34F4E8u;
label_34f4e8:
    // 0x34f4e8: 0xc2279d0  jal         func_89E740
    ctx->pc = 0x34F4E8u;
    SET_GPR_U32(ctx, 31, 0x34F4F0u);
    ctx->pc = 0x34F4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F4E8u;
    // 0x34f4ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E740u, 0x34F4E8u, 0x34F4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F4F0u;
label_34f4f0:
    // 0x34f4f0: 0x26040b0c  addiu       $a0, $s0, 0xB0C
    ctx->pc = 0x34f4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2828));
    // 0x34f4f4: 0xc228048  jal         func_8A0120
    ctx->pc = 0x34F4F4u;
    SET_GPR_U32(ctx, 31, 0x34F4FCu);
    ctx->pc = 0x34F4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F4F4u;
    // 0x34f4f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8A0120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8A0120u, 0x34F4F4u, 0x34F4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F4FCu;
label_34f4fc:
    // 0x34f4fc: 0x26040b0c  addiu       $a0, $s0, 0xB0C
    ctx->pc = 0x34f4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2828));
    // 0x34f500: 0xc2279b8  jal         func_89E6E0
    ctx->pc = 0x34F500u;
    SET_GPR_U32(ctx, 31, 0x34F508u);
    ctx->pc = 0x34F504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F500u;
    // 0x34f504: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E6E0u, 0x34F500u, 0x34F508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F508u;
label_34f508:
    // 0x34f508: 0x260424c4  addiu       $a0, $s0, 0x24C4
    ctx->pc = 0x34f508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9412));
    // 0x34f50c: 0xc230080  jal         func_8C0200
    ctx->pc = 0x34F50Cu;
    SET_GPR_U32(ctx, 31, 0x34F514u);
    ctx->pc = 0x34F510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F50Cu;
    // 0x34f510: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8C0200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8C0200u, 0x34F50Cu, 0x34F514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F514u;
label_34f514:
    // 0x34f514: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x34f514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_34f518:
    // 0x34f518: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34f518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34f51c: 0x3e00008  jr          $ra
    ctx->pc = 0x34F51Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34F520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F51Cu;
        // 0x34f520: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F51Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34F524u;
    // 0x34f524: 0x0  nop
    ctx->pc = 0x34f524u;
    // NOP
    // 0x34f528: 0x0  nop
    ctx->pc = 0x34f528u;
    // NOP
    // 0x34f52c: 0x0  nop
    ctx->pc = 0x34f52cu;
    // NOP
    ctx->pc = 0x34f530u;
}
