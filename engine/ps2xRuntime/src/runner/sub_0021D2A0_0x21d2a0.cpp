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

// Function: sub_0021D2A0
// Address: 0x21d2a0 - 0x21d400
void sub_0021D2A0_0x21d2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021D2A0_0x21d2a0");
#endif

    switch (ctx->pc) {
        case 0x21d2b8u: goto label_21d2b8;
        case 0x21d2ccu: goto label_21d2cc;
        case 0x21d2fcu: goto label_21d2fc;
        case 0x21d304u: goto label_21d304;
        case 0x21d31cu: goto label_21d31c;
        case 0x21d328u: goto label_21d328;
        case 0x21d330u: goto label_21d330;
        case 0x21d344u: goto label_21d344;
        case 0x21d374u: goto label_21d374;
        case 0x21d3a8u: goto label_21d3a8;
        case 0x21d3b0u: goto label_21d3b0;
        case 0x21d3b8u: goto label_21d3b8;
        case 0x21d3c0u: goto label_21d3c0;
        case 0x21d3dcu: goto label_21d3dc;
        case 0x21d3e4u: goto label_21d3e4;
        default: break;
    }

    ctx->pc = 0x21d2a0u;

    // 0x21d2a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21d2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21d2a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21d2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21d2a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21d2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21d2ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21d2acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d2b0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D2B0u;
    SET_GPR_U32(ctx, 31, 0x21D2B8u);
    ctx->pc = 0x21D2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D2B0u;
    // 0x21d2b4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D2B0u, 0x21D2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D2B8u;
label_21d2b8:
    // 0x21d2b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d2bc: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D2BCu;
    {
        const bool branch_taken_0x21d2bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d2bc) {
            ctx->pc = 0x21D2C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D2BCu;
            // 0x21d2c0: 0x8f8483ac  lw          $a0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D2CCu;
            goto label_21d2cc;
        }
    }
    ctx->pc = 0x21D2C4u;
    // 0x21d2c4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21D2C4u;
    {
        const bool branch_taken_0x21d2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D2C4u;
        // 0x21d2c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d2c4) {
            ctx->pc = 0x21D2FCu;
            goto label_21d2fc;
        }
    }
    ctx->pc = 0x21D2CCu;
label_21d2cc:
    // 0x21d2cc: 0x10800036  beqz        $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x21D2CCu;
    {
        const bool branch_taken_0x21d2cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d2cc) {
            ctx->pc = 0x21D3A8u;
            goto label_21d3a8;
        }
    }
    ctx->pc = 0x21D2D4u;
    // 0x21d2d4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21d2d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21d2d8: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x21d2d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x21d2dc: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x21D2DCu;
    {
        const bool branch_taken_0x21d2dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d2dc) {
            ctx->pc = 0x21D3A8u;
            goto label_21d3a8;
        }
    }
    ctx->pc = 0x21D2E4u;
    // 0x21d2e4: 0x240204d4  addiu       $v0, $zero, 0x4D4
    ctx->pc = 0x21d2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1236));
    // 0x21d2e8: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21d2e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21d2ec: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x21d2ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21d2f0: 0x3421418c  ori         $at, $at, 0x418C
    ctx->pc = 0x21d2f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16780);
    // 0x21d2f4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21d2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21d2f8: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x21d2f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21d2fc:
    // 0x21d2fc: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D2FCu;
    SET_GPR_U32(ctx, 31, 0x21D304u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D2FCu, 0x21D304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D304u;
label_21d304:
    // 0x21d304: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d308: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21D308u;
    {
        const bool branch_taken_0x21d308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d308) {
            ctx->pc = 0x21D31Cu;
            goto label_21d31c;
        }
    }
    ctx->pc = 0x21D310u;
    // 0x21d310: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x21d310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x21d314: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21D314u;
    {
        const bool branch_taken_0x21d314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D314u;
        // 0x21d318: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d314) {
            ctx->pc = 0x21D328u;
            goto label_21d328;
        }
    }
    ctx->pc = 0x21D31Cu;
label_21d31c:
    // 0x21d31c: 0x52000024  beql        $s0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x21D31Cu;
    {
        const bool branch_taken_0x21d31c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d31c) {
            ctx->pc = 0x21D320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D31Cu;
            // 0x21d320: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D3B0u;
            goto label_21d3b0;
        }
    }
    ctx->pc = 0x21D324u;
    // 0x21d324: 0x96100000  lhu         $s0, 0x0($s0)
    ctx->pc = 0x21d324u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_21d328:
    // 0x21d328: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D328u;
    SET_GPR_U32(ctx, 31, 0x21D330u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D328u, 0x21D330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D330u;
label_21d330:
    // 0x21d330: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d334: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D334u;
    {
        const bool branch_taken_0x21d334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d334) {
            ctx->pc = 0x21D338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D334u;
            // 0x21d338: 0x8f8483ac  lw          $a0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D344u;
            goto label_21d344;
        }
    }
    ctx->pc = 0x21D33Cu;
    // 0x21d33c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21D33Cu;
    {
        const bool branch_taken_0x21d33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D33Cu;
        // 0x21d340: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d33c) {
            ctx->pc = 0x21D374u;
            goto label_21d374;
        }
    }
    ctx->pc = 0x21D344u;
label_21d344:
    // 0x21d344: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x21D344u;
    {
        const bool branch_taken_0x21d344 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d344) {
            ctx->pc = 0x21D3B8u;
            goto label_21d3b8;
        }
    }
    ctx->pc = 0x21D34Cu;
    // 0x21d34c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21d34cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21d350: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x21d350u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x21d354: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x21D354u;
    {
        const bool branch_taken_0x21d354 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d354) {
            ctx->pc = 0x21D3B8u;
            goto label_21d3b8;
        }
    }
    ctx->pc = 0x21D35Cu;
    // 0x21d35c: 0x240204d4  addiu       $v0, $zero, 0x4D4
    ctx->pc = 0x21d35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1236));
    // 0x21d360: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21d360u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21d364: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x21d364u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21d368: 0x3421418c  ori         $at, $at, 0x418C
    ctx->pc = 0x21d368u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16780);
    // 0x21d36c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21d36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21d370: 0x412021  addu        $a0, $v0, $at
    ctx->pc = 0x21d370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21d374:
    // 0x21d374: 0x5080001b  beql        $a0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x21D374u;
    {
        const bool branch_taken_0x21d374 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d374) {
            ctx->pc = 0x21D378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D374u;
            // 0x21d378: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D3E4u;
            goto label_21d3e4;
        }
    }
    ctx->pc = 0x21D37Cu;
    // 0x21d37c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x21d37cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x21d380: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x21d380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x21d384: 0x50620017  beql        $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x21D384u;
    {
        const bool branch_taken_0x21d384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21d384) {
            ctx->pc = 0x21D388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D384u;
            // 0x21d388: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D3E4u;
            goto label_21d3e4;
        }
    }
    ctx->pc = 0x21D38Cu;
    // 0x21d38c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x21d38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x21d390: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x21d390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x21d394: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x21d394u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x21d398: 0x54430009  bnel        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21D398u;
    {
        const bool branch_taken_0x21d398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d398) {
            ctx->pc = 0x21D39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D398u;
            // 0x21d39c: 0x80820003  lb          $v0, 0x3($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D3C0u;
            goto label_21d3c0;
        }
    }
    ctx->pc = 0x21D3A0u;
    // 0x21d3a0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x21D3A0u;
    {
        const bool branch_taken_0x21d3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D3A0u;
        // 0x21d3a4: 0x24820003  addiu       $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d3a0) {
            ctx->pc = 0x21D3E4u;
            goto label_21d3e4;
        }
    }
    ctx->pc = 0x21D3A8u;
label_21d3a8:
    // 0x21d3a8: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x21D3A8u;
    {
        const bool branch_taken_0x21d3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D3A8u;
        // 0x21d3ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d3a8) {
            ctx->pc = 0x21D2FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21d2fc;
        }
    }
    ctx->pc = 0x21D3B0u;
label_21d3b0:
    // 0x21d3b0: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x21D3B0u;
    {
        const bool branch_taken_0x21d3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D3B0u;
        // 0x21d3b4: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d3b0) {
            ctx->pc = 0x21D328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21d328;
        }
    }
    ctx->pc = 0x21D3B8u;
label_21d3b8:
    // 0x21d3b8: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x21D3B8u;
    {
        const bool branch_taken_0x21d3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D3B8u;
        // 0x21d3bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d3b8) {
            ctx->pc = 0x21D374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21d374;
        }
    }
    ctx->pc = 0x21D3C0u;
label_21d3c0:
    // 0x21d3c0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x21D3C0u;
    {
        const bool branch_taken_0x21d3c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d3c0) {
            ctx->pc = 0x21D3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D3C0u;
            // 0x21d3c4: 0x24820003  addiu       $v0, $a0, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D3E4u;
            goto label_21d3e4;
        }
    }
    ctx->pc = 0x21D3C8u;
    // 0x21d3c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21d3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d3cc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x21d3ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d3d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21d3d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d3d4: 0xc085818  jal         func_216060
    ctx->pc = 0x21D3D4u;
    SET_GPR_U32(ctx, 31, 0x21D3DCu);
    ctx->pc = 0x21D3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D3D4u;
    // 0x21d3d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216060u, 0x21D3D4u, 0x21D3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D3DCu;
label_21d3dc:
    // 0x21d3dc: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x21D3DCu;
    {
        const bool branch_taken_0x21d3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d3dc) {
            ctx->pc = 0x21D3E4u;
            goto label_21d3e4;
        }
    }
    ctx->pc = 0x21D3E4u;
label_21d3e4:
    // 0x21d3e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21d3e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21d3e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21d3e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d3ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21d3ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x21D3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D3F0u;
        // 0x21d3f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D3F8u;
    // 0x21d3f8: 0x0  nop
    ctx->pc = 0x21d3f8u;
    // NOP
    // 0x21d3fc: 0x0  nop
    ctx->pc = 0x21d3fcu;
    // NOP
    ctx->pc = 0x21d400u;
}
