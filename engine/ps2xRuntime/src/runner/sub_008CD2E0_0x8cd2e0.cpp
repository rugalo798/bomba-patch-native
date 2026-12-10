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

// Function: sub_008CD2E0
// Address: 0x8cd2e0 - 0x8cd480
void sub_008CD2E0_0x8cd2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CD2E0_0x8cd2e0");
#endif

    switch (ctx->pc) {
        case 0x8cd338u: goto label_8cd338;
        case 0x8cd344u: goto label_8cd344;
        case 0x8cd370u: goto label_8cd370;
        case 0x8cd378u: goto label_8cd378;
        case 0x8cd384u: goto label_8cd384;
        case 0x8cd3b0u: goto label_8cd3b0;
        case 0x8cd3b8u: goto label_8cd3b8;
        case 0x8cd3c4u: goto label_8cd3c4;
        case 0x8cd3ccu: goto label_8cd3cc;
        case 0x8cd408u: goto label_8cd408;
        case 0x8cd418u: goto label_8cd418;
        case 0x8cd420u: goto label_8cd420;
        case 0x8cd430u: goto label_8cd430;
        case 0x8cd438u: goto label_8cd438;
        case 0x8cd448u: goto label_8cd448;
        case 0x8cd450u: goto label_8cd450;
        default: break;
    }

    ctx->pc = 0x8cd2e0u;

    // 0x8cd2e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8cd2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8cd2e4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd2e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8cd2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8cd2ec: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x8cd2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8cd2f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8cd2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8cd2f4: 0x8c44f460  lw          $a0, -0xBA0($v0)
    ctx->pc = 0x8cd2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8CF460u));
    // 0x8cd2f8: 0x1083002f  beq         $a0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x8CD2F8u;
    {
        const bool branch_taken_0x8cd2f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x8CD2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD2F8u;
        // 0x8cd2fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd2f8) {
            ctx->pc = 0x8CD3B8u;
            goto label_8cd3b8;
        }
    }
    ctx->pc = 0x8CD300u;
    // 0x8cd300: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x8cd300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x8cd304: 0x1082001c  beq         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x8CD304u;
    {
        const bool branch_taken_0x8cd304 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cd304) {
            ctx->pc = 0x8CD378u;
            goto label_8cd378;
        }
    }
    ctx->pc = 0x8CD30Cu;
    // 0x8cd30c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8cd30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cd310: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8CD310u;
    {
        const bool branch_taken_0x8cd310 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cd310) {
            ctx->pc = 0x8CD378u;
            goto label_8cd378;
        }
    }
    ctx->pc = 0x8CD318u;
    // 0x8cd318: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x8cd318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x8cd31c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CD31Cu;
    {
        const bool branch_taken_0x8cd31c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cd31c) {
            ctx->pc = 0x8CD338u;
            goto label_8cd338;
        }
    }
    ctx->pc = 0x8CD324u;
    // 0x8cd324: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cd324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cd328: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CD328u;
    {
        const bool branch_taken_0x8cd328 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cd328) {
            ctx->pc = 0x8CD338u;
            goto label_8cd338;
        }
    }
    ctx->pc = 0x8CD330u;
    // 0x8cd330: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x8CD330u;
    {
        const bool branch_taken_0x8cd330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD330u;
        // 0x8cd334: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd330) {
            ctx->pc = 0x8CD464u;
            goto label_8cd464;
        }
    }
    ctx->pc = 0x8CD338u;
label_8cd338:
    // 0x8cd338: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x8cd338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x8cd33c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x8CD33Cu;
    SET_GPR_U32(ctx, 31, 0x8CD344u);
    ctx->pc = 0x8CD340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD33Cu;
    // 0x8cd340: 0x3444f802  ori         $a0, $v0, 0xF802 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x8CD33Cu, 0x8CD344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD344u;
label_8cd344:
    // 0x8cd344: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd348: 0x8c42f4f8  lw          $v0, -0xB08($v0)
    ctx->pc = 0x8cd348u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8CF4F8u));
    // 0x8cd34c: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x8cd34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x8cd350: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CD350u;
    {
        const bool branch_taken_0x8cd350 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x8CD354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD350u;
        // 0x8cd354: 0x30440003  andi        $a0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd350) {
            ctx->pc = 0x8CD364u;
            goto label_8cd364;
        }
    }
    ctx->pc = 0x8CD358u;
    // 0x8cd358: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x8CD358u;
    {
        const bool branch_taken_0x8cd358 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cd358) {
            ctx->pc = 0x8CD364u;
            goto label_8cd364;
        }
    }
    ctx->pc = 0x8CD360u;
    // 0x8cd360: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x8cd360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_8cd364:
    // 0x8cd364: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd368: 0xc233744  jal         func_8CDD10
    ctx->pc = 0x8CD368u;
    SET_GPR_U32(ctx, 31, 0x8CD370u);
    ctx->pc = 0x8CD36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD368u;
    // 0x8cd36c: 0xac44f4f8  sw          $a0, -0xB08($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294964472), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD10u, 0x8CD368u, 0x8CD370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD370u;
label_8cd370:
    // 0x8cd370: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x8CD370u;
    {
        const bool branch_taken_0x8cd370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cd370) {
            ctx->pc = 0x8CD460u;
            goto label_8cd460;
        }
    }
    ctx->pc = 0x8CD378u;
label_8cd378:
    // 0x8cd378: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x8cd378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x8cd37c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x8CD37Cu;
    SET_GPR_U32(ctx, 31, 0x8CD384u);
    ctx->pc = 0x8CD380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD37Cu;
    // 0x8cd380: 0x3444f802  ori         $a0, $v0, 0xF802 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x8CD37Cu, 0x8CD384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD384u;
label_8cd384:
    // 0x8cd384: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd388: 0x8c42f4f8  lw          $v0, -0xB08($v0)
    ctx->pc = 0x8cd388u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8CF4F8u));
    // 0x8cd38c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8cd38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8cd390: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CD390u;
    {
        const bool branch_taken_0x8cd390 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x8CD394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD390u;
        // 0x8cd394: 0x30440003  andi        $a0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd390) {
            ctx->pc = 0x8CD3A4u;
            goto label_8cd3a4;
        }
    }
    ctx->pc = 0x8CD398u;
    // 0x8cd398: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x8CD398u;
    {
        const bool branch_taken_0x8cd398 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cd398) {
            ctx->pc = 0x8CD3A4u;
            goto label_8cd3a4;
        }
    }
    ctx->pc = 0x8CD3A0u;
    // 0x8cd3a0: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x8cd3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_8cd3a4:
    // 0x8cd3a4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd3a8: 0xc233744  jal         func_8CDD10
    ctx->pc = 0x8CD3A8u;
    SET_GPR_U32(ctx, 31, 0x8CD3B0u);
    ctx->pc = 0x8CD3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD3A8u;
    // 0x8cd3ac: 0xac44f4f8  sw          $a0, -0xB08($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294964472), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD10u, 0x8CD3A8u, 0x8CD3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD3B0u;
label_8cd3b0:
    // 0x8cd3b0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x8CD3B0u;
    {
        const bool branch_taken_0x8cd3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cd3b0) {
            ctx->pc = 0x8CD460u;
            goto label_8cd460;
        }
    }
    ctx->pc = 0x8CD3B8u;
label_8cd3b8:
    // 0x8cd3b8: 0x3c028402  lui         $v0, 0x8402
    ctx->pc = 0x8cd3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
    // 0x8cd3bc: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x8CD3BCu;
    SET_GPR_U32(ctx, 31, 0x8CD3C4u);
    ctx->pc = 0x8CD3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD3BCu;
    // 0x8cd3c0: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x8CD3BCu, 0x8CD3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD3C4u;
label_8cd3c4:
    // 0x8cd3c4: 0xc23374c  jal         func_8CDD30
    ctx->pc = 0x8CD3C4u;
    SET_GPR_U32(ctx, 31, 0x8CD3CCu);
    ctx->pc = 0x8CD3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD3C4u;
    // 0x8cd3c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD30u, 0x8CD3C4u, 0x8CD3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD3CCu;
label_8cd3cc:
    // 0x8cd3cc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x8cd3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cd3d0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd3d4: 0xac44f500  sw          $a0, -0xB00($v0)
    ctx->pc = 0x8cd3d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8CF500u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF500u, _value); } while (0);
    // 0x8cd3d8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd3dc: 0x8c43f4f8  lw          $v1, -0xB08($v0)
    ctx->pc = 0x8cd3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8CF4F8u));
    // 0x8cd3e0: 0x10640019  beq         $v1, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8CD3E0u;
    {
        const bool branch_taken_0x8cd3e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x8cd3e0) {
            ctx->pc = 0x8CD448u;
            goto label_8cd448;
        }
    }
    ctx->pc = 0x8CD3E8u;
    // 0x8cd3e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8cd3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cd3ec: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x8CD3ECu;
    {
        const bool branch_taken_0x8cd3ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cd3ec) {
            ctx->pc = 0x8CD430u;
            goto label_8cd430;
        }
    }
    ctx->pc = 0x8CD3F4u;
    // 0x8cd3f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cd3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cd3f8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8CD3F8u;
    {
        const bool branch_taken_0x8cd3f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cd3f8) {
            ctx->pc = 0x8CD418u;
            goto label_8cd418;
        }
    }
    ctx->pc = 0x8CD400u;
    // 0x8cd400: 0xc2337ac  jal         func_8CDEB0
    ctx->pc = 0x8CD400u;
    SET_GPR_U32(ctx, 31, 0x8CD408u);
    ctx->pc = 0x8CDEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDEB0u, 0x8CD400u, 0x8CD408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD408u;
label_8cd408:
    // 0x8cd408: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x8cd408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x8cd40c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd40cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd410: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x8CD410u;
    {
        const bool branch_taken_0x8cd410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD410u;
        // 0x8cd414: 0xac43f468  sw          $v1, -0xB98($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd410) {
            ctx->pc = 0x8CD45Cu;
            goto label_8cd45c;
        }
    }
    ctx->pc = 0x8CD418u;
label_8cd418:
    // 0x8cd418: 0xc233680  jal         func_8CDA00
    ctx->pc = 0x8CD418u;
    SET_GPR_U32(ctx, 31, 0x8CD420u);
    ctx->pc = 0x8CDA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDA00u, 0x8CD418u, 0x8CD420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD420u;
label_8cd420:
    // 0x8cd420: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cd420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cd424: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd428: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x8CD428u;
    {
        const bool branch_taken_0x8cd428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD428u;
        // 0x8cd42c: 0xac43f468  sw          $v1, -0xB98($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd428) {
            ctx->pc = 0x8CD45Cu;
            goto label_8cd45c;
        }
    }
    ctx->pc = 0x8CD430u;
label_8cd430:
    // 0x8cd430: 0xc233680  jal         func_8CDA00
    ctx->pc = 0x8CD430u;
    SET_GPR_U32(ctx, 31, 0x8CD438u);
    ctx->pc = 0x8CDA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDA00u, 0x8CD430u, 0x8CD438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD438u;
label_8cd438:
    // 0x8cd438: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x8cd438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8cd43c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd43cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd440: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8CD440u;
    {
        const bool branch_taken_0x8cd440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD440u;
        // 0x8cd444: 0xac43f468  sw          $v1, -0xB98($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd440) {
            ctx->pc = 0x8CD45Cu;
            goto label_8cd45c;
        }
    }
    ctx->pc = 0x8CD448u;
label_8cd448:
    // 0x8cd448: 0xc233680  jal         func_8CDA00
    ctx->pc = 0x8CD448u;
    SET_GPR_U32(ctx, 31, 0x8CD450u);
    ctx->pc = 0x8CDA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDA00u, 0x8CD448u, 0x8CD450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD450u;
label_8cd450:
    // 0x8cd450: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x8cd450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x8cd454: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd458: 0xac43f468  sw          $v1, -0xB98($v0)
    ctx->pc = 0x8cd458u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CF468u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF468u, _value); } while (0);
label_8cd45c:
    // 0x8cd45c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x8cd45cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8cd460:
    // 0x8cd460: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x8cd460u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8cd464:
    // 0x8cd464: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8cd464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cd468: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cd468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cd46c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CD46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CD470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD46Cu;
        // 0x8cd470: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CD46Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CD474u;
    // 0x8cd474: 0x0  nop
    ctx->pc = 0x8cd474u;
    // NOP
    // 0x8cd478: 0x0  nop
    ctx->pc = 0x8cd478u;
    // NOP
    // 0x8cd47c: 0x0  nop
    ctx->pc = 0x8cd47cu;
    // NOP
    ctx->pc = 0x8cd480u;
}
