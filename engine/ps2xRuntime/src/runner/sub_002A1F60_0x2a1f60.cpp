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

// Function: sub_002A1F60
// Address: 0x2a1f60 - 0x2a21c0
void sub_002A1F60_0x2a1f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A1F60_0x2a1f60");
#endif

    switch (ctx->pc) {
        case 0x2a1f9cu: goto label_2a1f9c;
        case 0x2a1fa4u: goto label_2a1fa4;
        case 0x2a1fb0u: goto label_2a1fb0;
        case 0x2a1fc4u: goto label_2a1fc4;
        case 0x2a1fecu: goto label_2a1fec;
        case 0x2a1ff4u: goto label_2a1ff4;
        case 0x2a1ffcu: goto label_2a1ffc;
        case 0x2a2008u: goto label_2a2008;
        case 0x2a201cu: goto label_2a201c;
        case 0x2a2044u: goto label_2a2044;
        case 0x2a204cu: goto label_2a204c;
        case 0x2a2058u: goto label_2a2058;
        case 0x2a2064u: goto label_2a2064;
        case 0x2a2078u: goto label_2a2078;
        case 0x2a2080u: goto label_2a2080;
        case 0x2a208cu: goto label_2a208c;
        case 0x2a2098u: goto label_2a2098;
        case 0x2a20e0u: goto label_2a20e0;
        case 0x2a20f4u: goto label_2a20f4;
        case 0x2a20fcu: goto label_2a20fc;
        case 0x2a2104u: goto label_2a2104;
        case 0x2a2130u: goto label_2a2130;
        case 0x2a2138u: goto label_2a2138;
        case 0x2a214cu: goto label_2a214c;
        case 0x2a2154u: goto label_2a2154;
        case 0x2a215cu: goto label_2a215c;
        case 0x2a2180u: goto label_2a2180;
        case 0x2a2188u: goto label_2a2188;
        case 0x2a2194u: goto label_2a2194;
        case 0x2a21a0u: goto label_2a21a0;
        default: break;
    }

    ctx->pc = 0x2a1f60u;

    // 0x2a1f60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2a1f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2a1f64: 0x2c810007  sltiu       $at, $a0, 0x7
    ctx->pc = 0x2a1f64u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2a1f68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2a1f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2a1f6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a1f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a1f70: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a1f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a1f74: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2a1f74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1f78: 0x10200081  beqz        $at, . + 4 + (0x81 << 2)
    ctx->pc = 0x2A1F78u;
    {
        const bool branch_taken_0x2a1f78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1F78u;
        // 0x2a1f7c: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1f78) {
            ctx->pc = 0x2A2180u;
            goto label_2a2180;
        }
    }
    ctx->pc = 0x2A1F80u;
    // 0x2a1f80: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2a1f80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2a1f84: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2a1f84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a1f88: 0x2463af80  addiu       $v1, $v1, -0x5080
    ctx->pc = 0x2a1f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946688));
    // 0x2a1f8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2a1f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2a1f90: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2a1f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a1f94: 0x400008  jr          $v0
    ctx->pc = 0x2A1F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A1F9Cu: goto label_2a1f9c;
            case 0x2A1FF4u: goto label_2a1ff4;
            case 0x2A204Cu: goto label_2a204c;
            case 0x2A2080u: goto label_2a2080;
            case 0x2A20FCu: goto label_2a20fc;
            case 0x2A2154u: goto label_2a2154;
            case 0x2A2180u: goto label_2a2180;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A1F94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A1F9Cu;
label_2a1f9c:
    // 0x2a1f9c: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A1F9Cu;
    SET_GPR_U32(ctx, 31, 0x2A1FA4u);
    ctx->pc = 0x2A1FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1F9Cu;
    // 0x2a1fa0: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A1F9Cu, 0x2A1FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1FA4u;
label_2a1fa4:
    // 0x2a1fa4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a1fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1fa8: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A1FA8u;
    SET_GPR_U32(ctx, 31, 0x2A1FB0u);
    ctx->pc = 0x2A1FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1FA8u;
    // 0x2a1fac: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A1FA8u, 0x2A1FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1FB0u;
label_2a1fb0:
    // 0x2a1fb0: 0xc7ad0048  lwc1        $f13, 0x48($sp)
    ctx->pc = 0x2a1fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2a1fb4: 0xc7ae0030  lwc1        $f14, 0x30($sp)
    ctx->pc = 0x2a1fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2a1fb8: 0xc7af0038  lwc1        $f15, 0x38($sp)
    ctx->pc = 0x2a1fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x2a1fbc: 0xc261ddc  jal         func_987770
    ctx->pc = 0x2A1FBCu;
    SET_GPR_U32(ctx, 31, 0x2A1FC4u);
    ctx->pc = 0x2A1FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1FBCu;
    // 0x2a1fc0: 0xc7ac0040  lwc1        $f12, 0x40($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x2A1FBCu, 0x2A1FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1FC4u;
label_2a1fc4:
    // 0x2a1fc4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a1fc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a1fc8: 0x28624000  slti        $v0, $v1, 0x4000
    ctx->pc = 0x2a1fc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16384) ? 1 : 0);
    // 0x2a1fcc: 0x1440006e  bnez        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x2A1FCCu;
    {
        const bool branch_taken_0x2a1fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a1fcc) {
            ctx->pc = 0x2A2188u;
            goto label_2a2188;
        }
    }
    ctx->pc = 0x2A1FD4u;
    // 0x2a1fd4: 0x3401c001  ori         $at, $zero, 0xC001
    ctx->pc = 0x2a1fd4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49153);
    // 0x2a1fd8: 0x61082a  slt         $at, $v1, $at
    ctx->pc = 0x2a1fd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2a1fdc: 0x1020006a  beqz        $at, . + 4 + (0x6A << 2)
    ctx->pc = 0x2A1FDCu;
    {
        const bool branch_taken_0x2a1fdc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a1fdc) {
            ctx->pc = 0x2A2188u;
            goto label_2a2188;
        }
    }
    ctx->pc = 0x2A1FE4u;
    // 0x2a1fe4: 0x24621400  addiu       $v0, $v1, 0x1400
    ctx->pc = 0x2a1fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 5120));
    // 0x2a1fe8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2a1fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2a1fec:
    // 0x2a1fec: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x2A1FECu;
    {
        const bool branch_taken_0x2a1fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1FECu;
        // 0x2a1ff0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1fec) {
            ctx->pc = 0x2A21A4u;
            goto label_2a21a4;
        }
    }
    ctx->pc = 0x2A1FF4u;
label_2a1ff4:
    // 0x2a1ff4: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A1FF4u;
    SET_GPR_U32(ctx, 31, 0x2A1FFCu);
    ctx->pc = 0x2A1FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1FF4u;
    // 0x2a1ff8: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A1FF4u, 0x2A1FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1FFCu;
label_2a1ffc:
    // 0x2a1ffc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a1ffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2000: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A2000u;
    SET_GPR_U32(ctx, 31, 0x2A2008u);
    ctx->pc = 0x2A2004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2000u;
    // 0x2a2004: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A2000u, 0x2A2008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2008u;
label_2a2008:
    // 0x2a2008: 0xc7ad0048  lwc1        $f13, 0x48($sp)
    ctx->pc = 0x2a2008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2a200c: 0xc7ae0030  lwc1        $f14, 0x30($sp)
    ctx->pc = 0x2a200cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2a2010: 0xc7af0038  lwc1        $f15, 0x38($sp)
    ctx->pc = 0x2a2010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x2a2014: 0xc261ddc  jal         func_987770
    ctx->pc = 0x2A2014u;
    SET_GPR_U32(ctx, 31, 0x2A201Cu);
    ctx->pc = 0x2A2018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2014u;
    // 0x2a2018: 0xc7ac0040  lwc1        $f12, 0x40($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x2A2014u, 0x2A201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A201Cu;
label_2a201c:
    // 0x2a201c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a201cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a2020: 0x28624000  slti        $v0, $v1, 0x4000
    ctx->pc = 0x2a2020u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16384) ? 1 : 0);
    // 0x2a2024: 0x1440005b  bnez        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x2A2024u;
    {
        const bool branch_taken_0x2a2024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a2024) {
            ctx->pc = 0x2A2194u;
            goto label_2a2194;
        }
    }
    ctx->pc = 0x2A202Cu;
    // 0x2a202c: 0x3401c001  ori         $at, $zero, 0xC001
    ctx->pc = 0x2a202cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49153);
    // 0x2a2030: 0x61082a  slt         $at, $v1, $at
    ctx->pc = 0x2a2030u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2a2034: 0x10200057  beqz        $at, . + 4 + (0x57 << 2)
    ctx->pc = 0x2A2034u;
    {
        const bool branch_taken_0x2a2034 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a2034) {
            ctx->pc = 0x2A2194u;
            goto label_2a2194;
        }
    }
    ctx->pc = 0x2A203Cu;
    // 0x2a203c: 0x24624000  addiu       $v0, $v1, 0x4000
    ctx->pc = 0x2a203cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16384));
    // 0x2a2040: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2a2040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2a2044:
    // 0x2a2044: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x2A2044u;
    {
        const bool branch_taken_0x2a2044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a2044) {
            ctx->pc = 0x2A21A0u;
            goto label_2a21a0;
        }
    }
    ctx->pc = 0x2A204Cu;
label_2a204c:
    // 0x2a204c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a204cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2050: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A2050u;
    SET_GPR_U32(ctx, 31, 0x2A2058u);
    ctx->pc = 0x2A2054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2050u;
    // 0x2a2054: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A2050u, 0x2A2058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2058u;
label_2a2058:
    // 0x2a2058: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a2058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a205c: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A205Cu;
    SET_GPR_U32(ctx, 31, 0x2A2064u);
    ctx->pc = 0x2A2060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A205Cu;
    // 0x2a2060: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A205Cu, 0x2A2064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2064u;
label_2a2064:
    // 0x2a2064: 0xc7ad0048  lwc1        $f13, 0x48($sp)
    ctx->pc = 0x2a2064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2a2068: 0xc7ae0030  lwc1        $f14, 0x30($sp)
    ctx->pc = 0x2a2068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2a206c: 0xc7af0038  lwc1        $f15, 0x38($sp)
    ctx->pc = 0x2a206cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x2a2070: 0xc261ddc  jal         func_987770
    ctx->pc = 0x2A2070u;
    SET_GPR_U32(ctx, 31, 0x2A2078u);
    ctx->pc = 0x2A2074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2070u;
    // 0x2a2074: 0xc7ac0040  lwc1        $f12, 0x40($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x2A2070u, 0x2A2078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2078u;
label_2a2078:
    // 0x2a2078: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x2A2078u;
    {
        const bool branch_taken_0x2a2078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a2078) {
            ctx->pc = 0x2A21A0u;
            goto label_2a21a0;
        }
    }
    ctx->pc = 0x2A2080u;
label_2a2080:
    // 0x2a2080: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2a2080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2a2084: 0xc0a56b8  jal         func_295AE0
    ctx->pc = 0x2A2084u;
    SET_GPR_U32(ctx, 31, 0x2A208Cu);
    ctx->pc = 0x2A2088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2084u;
    // 0x2a2088: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295AE0u, 0x2A2084u, 0x2A208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A208Cu;
label_2a208c:
    // 0x2a208c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a208cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2090: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A2090u;
    SET_GPR_U32(ctx, 31, 0x2A2098u);
    ctx->pc = 0x2A2094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2090u;
    // 0x2a2094: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A2090u, 0x2A2098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2098u;
label_2a2098:
    // 0x2a2098: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a2098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a209c: 0x27b00048  addiu       $s0, $sp, 0x48
    ctx->pc = 0x2a209cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2a20a0: 0x27b10038  addiu       $s1, $sp, 0x38
    ctx->pc = 0x2a20a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x2a20a4: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x2a20a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x2a20a8: 0xc7a30030  lwc1        $f3, 0x30($sp)
    ctx->pc = 0x2a20a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2a20ac: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x2a20acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2a20b0: 0xc7a40040  lwc1        $f4, 0x40($sp)
    ctx->pc = 0x2a20b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2a20b4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2a20b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a20b8: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2a20b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a20bc: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2a20bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a20c0: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2a20c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2a20c4: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x2a20c4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x2a20c8: 0x460428dc  madd.s      $f3, $f5, $f4
    ctx->pc = 0x2a20c8u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[4]));
    // 0x2a20cc: 0xe7a30040  swc1        $f3, 0x40($sp)
    ctx->pc = 0x2a20ccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x2a20d0: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x2a20d0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x2a20d4: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x2a20d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x2a20d8: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A20D8u;
    SET_GPR_U32(ctx, 31, 0x2A20E0u);
    ctx->pc = 0x2A20DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A20D8u;
    // 0x2a20dc: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A20D8u, 0x2A20E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A20E0u;
label_2a20e0:
    // 0x2a20e0: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x2a20e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2a20e4: 0xc62f0000  lwc1        $f15, 0x0($s1)
    ctx->pc = 0x2a20e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x2a20e8: 0xc7ae0030  lwc1        $f14, 0x30($sp)
    ctx->pc = 0x2a20e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2a20ec: 0xc261ddc  jal         func_987770
    ctx->pc = 0x2A20ECu;
    SET_GPR_U32(ctx, 31, 0x2A20F4u);
    ctx->pc = 0x2A20F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A20ECu;
    // 0x2a20f0: 0xc60d0000  lwc1        $f13, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x2A20ECu, 0x2A20F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A20F4u;
label_2a20f4:
    // 0x2a20f4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2A20F4u;
    {
        const bool branch_taken_0x2a20f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a20f4) {
            ctx->pc = 0x2A21A0u;
            goto label_2a21a0;
        }
    }
    ctx->pc = 0x2A20FCu;
label_2a20fc:
    // 0x2a20fc: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A20FCu;
    SET_GPR_U32(ctx, 31, 0x2A2104u);
    ctx->pc = 0x2A2100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A20FCu;
    // 0x2a2100: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A20FCu, 0x2A2104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2104u;
label_2a2104:
    // 0x2a2104: 0xc7ae0030  lwc1        $f14, 0x30($sp)
    ctx->pc = 0x2a2104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2a2108: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x2a2108u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2a210c: 0x0  nop
    ctx->pc = 0x2a210cu;
    // NOP
    // 0x2a2110: 0x460d7036  c.le.s      $f14, $f13
    ctx->pc = 0x2a2110u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[14], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a2114: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x2A2114u;
    {
        const bool branch_taken_0x2a2114 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a2114) {
            ctx->pc = 0x2A2118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A2114u;
            // 0x2a2118: 0xc7af0038  lwc1        $f15, 0x38($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A2138u;
            goto label_2a2138;
        }
    }
    ctx->pc = 0x2A211Cu;
    // 0x2a211c: 0x3c0246a9  lui         $v0, 0x46A9
    ctx->pc = 0x2a211cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18089 << 16));
    // 0x2a2120: 0x34423200  ori         $v0, $v0, 0x3200
    ctx->pc = 0x2a2120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12800);
    // 0x2a2124: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2a2124u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2a2128: 0xc261ddc  jal         func_987770
    ctx->pc = 0x2A2128u;
    SET_GPR_U32(ctx, 31, 0x2A2130u);
    ctx->pc = 0x2A212Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2128u;
    // 0x2a212c: 0xc7af0038  lwc1        $f15, 0x38($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x2A2128u, 0x2A2130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2130u;
label_2a2130:
    // 0x2a2130: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2A2130u;
    {
        const bool branch_taken_0x2a2130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a2130) {
            ctx->pc = 0x2A214Cu;
            goto label_2a214c;
        }
    }
    ctx->pc = 0x2A2138u;
label_2a2138:
    // 0x2a2138: 0x3c02c6a9  lui         $v0, 0xC6A9
    ctx->pc = 0x2a2138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50857 << 16));
    // 0x2a213c: 0x34423200  ori         $v0, $v0, 0x3200
    ctx->pc = 0x2a213cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12800);
    // 0x2a2140: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2a2140u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2a2144: 0xc261ddc  jal         func_987770
    ctx->pc = 0x2A2144u;
    SET_GPR_U32(ctx, 31, 0x2A214Cu);
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x2A2144u, 0x2A214Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A214Cu;
label_2a214c:
    // 0x2a214c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2A214Cu;
    {
        const bool branch_taken_0x2a214c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a214c) {
            ctx->pc = 0x2A21A0u;
            goto label_2a21a0;
        }
    }
    ctx->pc = 0x2A2154u;
label_2a2154:
    // 0x2a2154: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A2154u;
    SET_GPR_U32(ctx, 31, 0x2A215Cu);
    ctx->pc = 0x2A2158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2154u;
    // 0x2a2158: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A2154u, 0x2A215Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A215Cu;
label_2a215c:
    // 0x2a215c: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x2a215cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a2160: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a2160u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a2164: 0x0  nop
    ctx->pc = 0x2a2164u;
    // NOP
    // 0x2a2168: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a2168u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a216c: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2A216Cu;
    {
        const bool branch_taken_0x2a216c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a216c) {
            ctx->pc = 0x2A2170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A216Cu;
            // 0x2a2170: 0x3402c000  ori         $v0, $zero, 0xC000 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A2178u;
            goto label_2a2178;
        }
    }
    ctx->pc = 0x2A2174u;
    // 0x2a2174: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x2a2174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_2a2178:
    // 0x2a2178: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2A2178u;
    {
        const bool branch_taken_0x2a2178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a2178) {
            ctx->pc = 0x2A21A0u;
            goto label_2a21a0;
        }
    }
    ctx->pc = 0x2A2180u;
label_2a2180:
    // 0x2a2180: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A2180u;
    {
        const bool branch_taken_0x2a2180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2180u;
        // 0x2a2184: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2180) {
            ctx->pc = 0x2A21A0u;
            goto label_2a21a0;
        }
    }
    ctx->pc = 0x2A2188u;
label_2a2188:
    // 0x2a2188: 0x2462ec00  addiu       $v0, $v1, -0x1400
    ctx->pc = 0x2a2188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962176));
    // 0x2a218c: 0x1000ff97  b           . + 4 + (-0x69 << 2)
    ctx->pc = 0x2A218Cu;
    {
        const bool branch_taken_0x2a218c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A218Cu;
        // 0x2a2190: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a218c) {
            ctx->pc = 0x2A1FECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a1fec;
        }
    }
    ctx->pc = 0x2A2194u;
label_2a2194:
    // 0x2a2194: 0x2462c000  addiu       $v0, $v1, -0x4000
    ctx->pc = 0x2a2194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950912));
    // 0x2a2198: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x2A2198u;
    {
        const bool branch_taken_0x2a2198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2198u;
        // 0x2a219c: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2198) {
            ctx->pc = 0x2A2044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a2044;
        }
    }
    ctx->pc = 0x2A21A0u;
label_2a21a0:
    // 0x2a21a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2a21a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2a21a4:
    // 0x2a21a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a21a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a21a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a21a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a21ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2A21ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A21B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A21ACu;
        // 0x2a21b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A21ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A21B4u;
    // 0x2a21b4: 0x0  nop
    ctx->pc = 0x2a21b4u;
    // NOP
    // 0x2a21b8: 0x0  nop
    ctx->pc = 0x2a21b8u;
    // NOP
    // 0x2a21bc: 0x0  nop
    ctx->pc = 0x2a21bcu;
    // NOP
    ctx->pc = 0x2a21c0u;
}
