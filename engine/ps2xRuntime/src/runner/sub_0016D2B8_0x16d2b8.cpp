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

// Function: sub_0016D2B8
// Address: 0x16d2b8 - 0x16d3c0
void sub_0016D2B8_0x16d2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D2B8_0x16d2b8");
#endif

    switch (ctx->pc) {
        case 0x16d2b8u: goto label_16d2b8;
        case 0x16d2bcu: goto label_16d2bc;
        case 0x16d2c0u: goto label_16d2c0;
        case 0x16d2c4u: goto label_16d2c4;
        case 0x16d2c8u: goto label_16d2c8;
        case 0x16d2ccu: goto label_16d2cc;
        case 0x16d2d0u: goto label_16d2d0;
        case 0x16d2d4u: goto label_16d2d4;
        case 0x16d2d8u: goto label_16d2d8;
        case 0x16d2dcu: goto label_16d2dc;
        case 0x16d2e0u: goto label_16d2e0;
        case 0x16d2e4u: goto label_16d2e4;
        case 0x16d2e8u: goto label_16d2e8;
        case 0x16d2ecu: goto label_16d2ec;
        case 0x16d2f0u: goto label_16d2f0;
        case 0x16d2f4u: goto label_16d2f4;
        case 0x16d2f8u: goto label_16d2f8;
        case 0x16d2fcu: goto label_16d2fc;
        case 0x16d300u: goto label_16d300;
        case 0x16d304u: goto label_16d304;
        case 0x16d308u: goto label_16d308;
        case 0x16d30cu: goto label_16d30c;
        case 0x16d310u: goto label_16d310;
        case 0x16d314u: goto label_16d314;
        case 0x16d318u: goto label_16d318;
        case 0x16d31cu: goto label_16d31c;
        case 0x16d320u: goto label_16d320;
        case 0x16d324u: goto label_16d324;
        case 0x16d328u: goto label_16d328;
        case 0x16d32cu: goto label_16d32c;
        case 0x16d330u: goto label_16d330;
        case 0x16d334u: goto label_16d334;
        case 0x16d338u: goto label_16d338;
        case 0x16d33cu: goto label_16d33c;
        case 0x16d340u: goto label_16d340;
        case 0x16d344u: goto label_16d344;
        case 0x16d348u: goto label_16d348;
        case 0x16d34cu: goto label_16d34c;
        case 0x16d350u: goto label_16d350;
        case 0x16d354u: goto label_16d354;
        case 0x16d358u: goto label_16d358;
        case 0x16d35cu: goto label_16d35c;
        case 0x16d360u: goto label_16d360;
        case 0x16d364u: goto label_16d364;
        case 0x16d368u: goto label_16d368;
        case 0x16d36cu: goto label_16d36c;
        case 0x16d370u: goto label_16d370;
        case 0x16d374u: goto label_16d374;
        case 0x16d378u: goto label_16d378;
        case 0x16d37cu: goto label_16d37c;
        case 0x16d380u: goto label_16d380;
        case 0x16d384u: goto label_16d384;
        case 0x16d388u: goto label_16d388;
        case 0x16d38cu: goto label_16d38c;
        case 0x16d390u: goto label_16d390;
        case 0x16d394u: goto label_16d394;
        case 0x16d398u: goto label_16d398;
        case 0x16d39cu: goto label_16d39c;
        case 0x16d3a0u: goto label_16d3a0;
        case 0x16d3a4u: goto label_16d3a4;
        case 0x16d3a8u: goto label_16d3a8;
        case 0x16d3acu: goto label_16d3ac;
        case 0x16d3b0u: goto label_16d3b0;
        case 0x16d3b4u: goto label_16d3b4;
        case 0x16d3b8u: goto label_16d3b8;
        case 0x16d3bcu: goto label_16d3bc;
        default: break;
    }

    ctx->pc = 0x16d2b8u;

label_16d2b8:
    // 0x16d2b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16d2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_16d2bc:
    // 0x16d2bc: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x16d2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_16d2c0:
    // 0x16d2c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16d2c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16d2c4:
    // 0x16d2c4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x16d2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_16d2c8:
    // 0x16d2c8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x16d2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_16d2cc:
    // 0x16d2cc: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
label_16d2d0:
    if (ctx->pc == 0x16D2D0u) {
        ctx->pc = 0x16D2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2CCu;
        // 0x16d2d0: 0xffbf0028  sd          $ra, 0x28($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D2D4u;
        goto label_16d2d4;
    }
    ctx->pc = 0x16D2CCu;
    {
        const bool branch_taken_0x16d2cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2CCu;
        // 0x16d2d0: 0xffbf0028  sd          $ra, 0x28($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d2cc) {
            ctx->pc = 0x16D2E8u;
            goto label_16d2e8;
        }
    }
    ctx->pc = 0x16D2D4u;
label_16d2d4:
    // 0x16d2d4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16d2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16d2d8:
    // 0x16d2d8: 0xc05b700  jal         func_16DC00
label_16d2dc:
    if (ctx->pc == 0x16D2DCu) {
        ctx->pc = 0x16D2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2D8u;
        // 0x16d2dc: 0x2484cf98  addiu       $a0, $a0, -0x3068 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D2E0u;
        goto label_16d2e0;
    }
    ctx->pc = 0x16D2D8u;
    SET_GPR_U32(ctx, 31, 0x16D2E0u);
    ctx->pc = 0x16D2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D2D8u;
    // 0x16d2dc: 0x2484cf98  addiu       $a0, $a0, -0x3068 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DC00u, 0x16D2D8u, 0x16D2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D2E0u;
label_16d2e0:
    // 0x16d2e0: 0x10000031  b           . + 4 + (0x31 << 2)
label_16d2e4:
    if (ctx->pc == 0x16D2E4u) {
        ctx->pc = 0x16D2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2E0u;
        // 0x16d2e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D2E8u;
        goto label_16d2e8;
    }
    ctx->pc = 0x16D2E0u;
    {
        const bool branch_taken_0x16d2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2E0u;
        // 0x16d2e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d2e0) {
            ctx->pc = 0x16D3A8u;
            goto label_16d3a8;
        }
    }
    ctx->pc = 0x16D2E8u;
label_16d2e8:
    // 0x16d2e8: 0xc05b6e8  jal         func_16DBA0
label_16d2ec:
    if (ctx->pc == 0x16D2ECu) {
        ctx->pc = 0x16D2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2E8u;
        // 0x16d2ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D2F0u;
        goto label_16d2f0;
    }
    ctx->pc = 0x16D2E8u;
    SET_GPR_U32(ctx, 31, 0x16D2F0u);
    ctx->pc = 0x16D2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D2E8u;
    // 0x16d2ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DBA0u, 0x16D2E8u, 0x16D2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D2F0u;
label_16d2f0:
    // 0x16d2f0: 0xc05b496  jal         func_16D258
label_16d2f4:
    if (ctx->pc == 0x16D2F4u) {
        ctx->pc = 0x16D2F8u;
        goto label_16d2f8;
    }
    ctx->pc = 0x16D2F0u;
    SET_GPR_U32(ctx, 31, 0x16D2F8u);
    ctx->pc = 0x16D258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D258u, 0x16D2F0u, 0x16D2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D2F8u;
label_16d2f8:
    // 0x16d2f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x16d2f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16d2fc:
    // 0x16d2fc: 0x56400006  bnel        $s2, $zero, . + 4 + (0x6 << 2)
label_16d300:
    if (ctx->pc == 0x16D300u) {
        ctx->pc = 0x16D300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2FCu;
        // 0x16d300: 0xa2400001  sb          $zero, 0x1($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D304u;
        goto label_16d304;
    }
    ctx->pc = 0x16D2FCu;
    {
        const bool branch_taken_0x16d2fc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d2fc) {
            ctx->pc = 0x16D300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D2FCu;
            // 0x16d300: 0xa2400001  sb          $zero, 0x1($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D318u;
            goto label_16d318;
        }
    }
    ctx->pc = 0x16D304u;
label_16d304:
    // 0x16d304: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16d304u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16d308:
    // 0x16d308: 0xc05b700  jal         func_16DC00
label_16d30c:
    if (ctx->pc == 0x16D30Cu) {
        ctx->pc = 0x16D30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D308u;
        // 0x16d30c: 0x2484cfc8  addiu       $a0, $a0, -0x3038 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954952));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D310u;
        goto label_16d310;
    }
    ctx->pc = 0x16D308u;
    SET_GPR_U32(ctx, 31, 0x16D310u);
    ctx->pc = 0x16D30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D308u;
    // 0x16d30c: 0x2484cfc8  addiu       $a0, $a0, -0x3038 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DC00u, 0x16D308u, 0x16D310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D310u;
label_16d310:
    // 0x16d310: 0x10000022  b           . + 4 + (0x22 << 2)
label_16d314:
    if (ctx->pc == 0x16D314u) {
        ctx->pc = 0x16D318u;
        goto label_16d318;
    }
    ctx->pc = 0x16D310u;
    {
        const bool branch_taken_0x16d310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d310) {
            ctx->pc = 0x16D39Cu;
            goto label_16d39c;
        }
    }
    ctx->pc = 0x16D318u;
label_16d318:
    // 0x16d318: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16d318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16d31c:
    // 0x16d31c: 0xae510008  sw          $s1, 0x8($s2)
    ctx->pc = 0x16d31cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 17));
label_16d320:
    // 0x16d320: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x16d320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_16d324:
    // 0x16d324: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x16d324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_16d328:
    // 0x16d328: 0x40f809  jalr        $v0
label_16d32c:
    if (ctx->pc == 0x16D32Cu) {
        ctx->pc = 0x16D32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D328u;
        // 0x16d32c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D330u;
        goto label_16d330;
    }
    ctx->pc = 0x16D328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16D330u);
        ctx->pc = 0x16D32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D328u;
        // 0x16d32c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D328u, 0x16D330u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D330u;
label_16d330:
    // 0x16d330: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x16d330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_16d334:
    // 0x16d334: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x16d334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16d338:
    // 0x16d338: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16d338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16d33c:
    // 0x16d33c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x16d33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_16d340:
    // 0x16d340: 0x40f809  jalr        $v0
label_16d344:
    if (ctx->pc == 0x16D344u) {
        ctx->pc = 0x16D344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D340u;
        // 0x16d344: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D348u;
        goto label_16d348;
    }
    ctx->pc = 0x16D340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16D348u);
        ctx->pc = 0x16D344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D340u;
        // 0x16d344: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D340u, 0x16D348u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D348u;
label_16d348:
    // 0x16d348: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x16d348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_16d34c:
    // 0x16d34c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x16d34cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_16d350:
    // 0x16d350: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x16d350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_16d354:
    // 0x16d354: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x16d354u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_16d358:
    // 0x16d358: 0xae500018  sw          $s0, 0x18($s2)
    ctx->pc = 0x16d358u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 16));
label_16d35c:
    // 0x16d35c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x16d35cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_16d360:
    // 0x16d360: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_16d364:
    if (ctx->pc == 0x16D364u) {
        ctx->pc = 0x16D364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D360u;
        // 0x16d364: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D368u;
        goto label_16d368;
    }
    ctx->pc = 0x16D360u;
    {
        const bool branch_taken_0x16d360 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d360) {
            ctx->pc = 0x16D364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D360u;
            // 0x16d364: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D368u;
            goto label_16d368;
        }
    }
    ctx->pc = 0x16D368u;
label_16d368:
    // 0x16d368: 0x26430230  addiu       $v1, $s2, 0x230
    ctx->pc = 0x16d368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 560));
label_16d36c:
    // 0x16d36c: 0x1012  mflo        $v0
    ctx->pc = 0x16d36cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_16d370:
    // 0x16d370: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x16d370u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
label_16d374:
    // 0x16d374: 0x0  nop
    ctx->pc = 0x16d374u;
    // NOP
label_16d378:
    // 0x16d378: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x16d378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_16d37c:
    // 0x16d37c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x16d37cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_16d380:
    // 0x16d380: 0x0  nop
    ctx->pc = 0x16d380u;
    // NOP
label_16d384:
    // 0x16d384: 0x0  nop
    ctx->pc = 0x16d384u;
    // NOP
label_16d388:
    // 0x16d388: 0x0  nop
    ctx->pc = 0x16d388u;
    // NOP
label_16d38c:
    // 0x16d38c: 0x481fffa  bgez        $a0, . + 4 + (-0x6 << 2)
label_16d390:
    if (ctx->pc == 0x16D390u) {
        ctx->pc = 0x16D390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D38Cu;
        // 0x16d390: 0x2463ffe0  addiu       $v1, $v1, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D394u;
        goto label_16d394;
    }
    ctx->pc = 0x16D38Cu;
    {
        const bool branch_taken_0x16d38c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x16D390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D38Cu;
        // 0x16d390: 0x2463ffe0  addiu       $v1, $v1, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d38c) {
            ctx->pc = 0x16D378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d378;
        }
    }
    ctx->pc = 0x16D394u;
label_16d394:
    // 0x16d394: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16d394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16d398:
    // 0x16d398: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x16d398u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_16d39c:
    // 0x16d39c: 0xc05b6f0  jal         func_16DBC0
label_16d3a0:
    if (ctx->pc == 0x16D3A0u) {
        ctx->pc = 0x16D3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D39Cu;
        // 0x16d3a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D3A4u;
        goto label_16d3a4;
    }
    ctx->pc = 0x16D39Cu;
    SET_GPR_U32(ctx, 31, 0x16D3A4u);
    ctx->pc = 0x16D3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D39Cu;
    // 0x16d3a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DBC0u, 0x16D39Cu, 0x16D3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D3A4u;
label_16d3a4:
    // 0x16d3a4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x16d3a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16d3a8:
    // 0x16d3a8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x16d3a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16d3ac:
    // 0x16d3ac: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x16d3acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16d3b0:
    // 0x16d3b0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x16d3b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16d3b4:
    // 0x16d3b4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x16d3b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_16d3b8:
    // 0x16d3b8: 0x3e00008  jr          $ra
label_16d3bc:
    if (ctx->pc == 0x16D3BCu) {
        ctx->pc = 0x16D3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D3B8u;
        // 0x16d3bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D3C0u;
        goto label_fallthrough_0x16d3b8;
    }
    ctx->pc = 0x16D3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D3B8u;
        // 0x16d3bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D3B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16d3b8:
    ctx->pc = 0x16D3C0u;
}
