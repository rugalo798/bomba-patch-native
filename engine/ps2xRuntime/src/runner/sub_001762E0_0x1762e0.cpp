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

// Function: sub_001762E0
// Address: 0x1762e0 - 0x176490
void sub_001762E0_0x1762e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001762E0_0x1762e0");
#endif

    switch (ctx->pc) {
        case 0x176304u: goto label_176304;
        case 0x176320u: goto label_176320;
        case 0x17633cu: goto label_17633c;
        case 0x17634cu: goto label_17634c;
        case 0x176360u: goto label_176360;
        case 0x176380u: goto label_176380;
        case 0x176388u: goto label_176388;
        case 0x176398u: goto label_176398;
        case 0x1763a4u: goto label_1763a4;
        case 0x1763b4u: goto label_1763b4;
        case 0x1763d0u: goto label_1763d0;
        case 0x1763e4u: goto label_1763e4;
        case 0x1763ecu: goto label_1763ec;
        case 0x17640cu: goto label_17640c;
        case 0x176454u: goto label_176454;
        case 0x17645cu: goto label_17645c;
        default: break;
    }

    ctx->pc = 0x1762e0u;

    // 0x1762e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1762e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1762e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1762e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1762e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1762e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1762ec: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1762ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1762f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1762f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1762f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1762f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1762f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1762f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1762fc: 0xc053dfc  jal         func_14F7F0
    ctx->pc = 0x1762FCu;
    SET_GPR_U32(ctx, 31, 0x176304u);
    ctx->pc = 0x176300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1762FCu;
    // 0x176300: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F7F0u, 0x1762FCu, 0x176304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176304u;
label_176304:
    // 0x176304: 0x50400037  beql        $v0, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x176304u;
    {
        const bool branch_taken_0x176304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x176304) {
            ctx->pc = 0x176308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x176304u;
            // 0x176308: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1763E4u;
            goto label_1763e4;
        }
    }
    ctx->pc = 0x17630Cu;
    // 0x17630c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x17630cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x176310: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x176310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x176314: 0x8c630a6c  lw          $v1, 0xA6C($v1)
    ctx->pc = 0x176314u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A6Cu));
    // 0x176318: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x176318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x17631c: 0xac430a6c  sw          $v1, 0xA6C($v0)
    ctx->pc = 0x17631cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4F0A6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A6Cu, _value); } while (0);
label_176320:
    // 0x176320: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x176320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x176324: 0x8c430a6c  lw          $v1, 0xA6C($v0)
    ctx->pc = 0x176324u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A6Cu));
    // 0x176328: 0x2861000f  slti        $at, $v1, 0xF
    ctx->pc = 0x176328u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x17632c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x17632Cu;
    {
        const bool branch_taken_0x17632c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x17632c) {
            ctx->pc = 0x17633Cu;
            goto label_17633c;
        }
    }
    ctx->pc = 0x176334u;
    // 0x176334: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x176334u;
    {
        const bool branch_taken_0x176334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176334u;
        // 0x176338: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176334) {
            ctx->pc = 0x17634Cu;
            goto label_17634c;
        }
    }
    ctx->pc = 0x17633Cu;
label_17633c:
    // 0x17633c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17633Cu;
    {
        const bool branch_taken_0x17633c = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x17633c) {
            ctx->pc = 0x17634Cu;
            goto label_17634c;
        }
    }
    ctx->pc = 0x176344u;
    // 0x176344: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x176344u;
    {
        const bool branch_taken_0x176344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176344u;
        // 0x176348: 0x2403000e  addiu       $v1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176344) {
            ctx->pc = 0x17634Cu;
            goto label_17634c;
        }
    }
    ctx->pc = 0x17634Cu;
label_17634c:
    // 0x17634c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x17634cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x176350: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x176350u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
    // 0x176354: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x176354u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176358: 0xac430a6c  sw          $v1, 0xA6C($v0)
    ctx->pc = 0x176358u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4F0A6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A6Cu, _value); } while (0);
    // 0x17635c: 0x26529640  addiu       $s2, $s2, -0x69C0
    ctx->pc = 0x17635cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294940224));
label_176360:
    // 0x176360: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x176360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x176364: 0x8c420a6c  lw          $v0, 0xA6C($v0)
    ctx->pc = 0x176364u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A6Cu));
    // 0x176368: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x176368u;
    {
        const bool branch_taken_0x176368 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x176368) {
            ctx->pc = 0x176388u;
            goto label_176388;
        }
    }
    ctx->pc = 0x176370u;
    // 0x176370: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x176370u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x176374: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x176374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x176378: 0xc070482  jal         func_1C1208
    ctx->pc = 0x176378u;
    SET_GPR_U32(ctx, 31, 0x176380u);
    ctx->pc = 0x17637Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176378u;
    // 0x17637c: 0x24a5eaf0  addiu       $a1, $a1, -0x1510 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x176378u, 0x176380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176380u;
label_176380:
    // 0x176380: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x176380u;
    {
        const bool branch_taken_0x176380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x176380) {
            ctx->pc = 0x176398u;
            goto label_176398;
        }
    }
    ctx->pc = 0x176388u;
label_176388:
    // 0x176388: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x176388u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x17638c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17638cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x176390: 0xc070482  jal         func_1C1208
    ctx->pc = 0x176390u;
    SET_GPR_U32(ctx, 31, 0x176398u);
    ctx->pc = 0x176394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176390u;
    // 0x176394: 0x24a5eaf8  addiu       $a1, $a1, -0x1508 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x176390u, 0x176398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176398u;
label_176398:
    // 0x176398: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x176398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x17639c: 0xc04841c  jal         func_121070
    ctx->pc = 0x17639Cu;
    SET_GPR_U32(ctx, 31, 0x1763A4u);
    ctx->pc = 0x1763A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17639Cu;
    // 0x1763a0: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x17639Cu, 0x1763A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1763A4u;
label_1763a4:
    // 0x1763a4: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1763a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1763a8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1763a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1763ac: 0xc04841c  jal         func_121070
    ctx->pc = 0x1763ACu;
    SET_GPR_U32(ctx, 31, 0x1763B4u);
    ctx->pc = 0x1763B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1763ACu;
    // 0x1763b0: 0x24a5eb00  addiu       $a1, $a1, -0x1500 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x1763ACu, 0x1763B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1763B4u;
label_1763b4:
    // 0x1763b4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1763b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1763b8: 0x2a22000f  slti        $v0, $s1, 0xF
    ctx->pc = 0x1763b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1763bc: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1763BCu;
    {
        const bool branch_taken_0x1763bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1763C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1763BCu;
        // 0x1763c0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1763bc) {
            ctx->pc = 0x176360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176360;
        }
    }
    ctx->pc = 0x1763C4u;
    // 0x1763c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1763c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1763c8: 0xc053e1c  jal         func_14F870
    ctx->pc = 0x1763C8u;
    SET_GPR_U32(ctx, 31, 0x1763D0u);
    ctx->pc = 0x1763CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1763C8u;
    // 0x1763cc: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F870u, 0x1763C8u, 0x1763D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1763D0u;
label_1763d0:
    // 0x1763d0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1763D0u;
    {
        const bool branch_taken_0x1763d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1763d0) {
            ctx->pc = 0x1763DCu;
            goto label_1763dc;
        }
    }
    ctx->pc = 0x1763D8u;
    // 0x1763d8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1763d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1763dc:
    // 0x1763dc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1763DCu;
    {
        const bool branch_taken_0x1763dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1763E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1763DCu;
        // 0x1763e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1763dc) {
            ctx->pc = 0x17640Cu;
            goto label_17640c;
        }
    }
    ctx->pc = 0x1763E4u;
label_1763e4:
    // 0x1763e4: 0xc053dfc  jal         func_14F7F0
    ctx->pc = 0x1763E4u;
    SET_GPR_U32(ctx, 31, 0x1763ECu);
    ctx->pc = 0x1763E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1763E4u;
    // 0x1763e8: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F7F0u, 0x1763E4u, 0x1763ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1763ECu;
label_1763ec:
    // 0x1763ec: 0x1040ffcc  beqz        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x1763ECu;
    {
        const bool branch_taken_0x1763ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1763ec) {
            ctx->pc = 0x176320u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176320;
        }
    }
    ctx->pc = 0x1763F4u;
    // 0x1763f4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1763f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1763f8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1763f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1763fc: 0x8c630a6c  lw          $v1, 0xA6C($v1)
    ctx->pc = 0x1763fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A6Cu));
    // 0x176400: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x176400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x176404: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x176404u;
    {
        const bool branch_taken_0x176404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176404u;
        // 0x176408: 0xac430a6c  sw          $v1, 0xA6C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 2668), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176404) {
            ctx->pc = 0x176320u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176320;
        }
    }
    ctx->pc = 0x17640Cu;
label_17640c:
    // 0x17640c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17640cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x176410: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x176410u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x176414: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x176414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x176418: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x176418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17641c: 0x3e00008  jr          $ra
    ctx->pc = 0x17641Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x176420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17641Cu;
        // 0x176420: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17641Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x176424u;
    // 0x176424: 0x0  nop
    ctx->pc = 0x176424u;
    // NOP
    // 0x176428: 0x0  nop
    ctx->pc = 0x176428u;
    // NOP
    // 0x17642c: 0x0  nop
    ctx->pc = 0x17642cu;
    // NOP
    // 0x176430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x176430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x176434: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x176434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x176438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x176438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17643c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x17643cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x176440: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x176440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x176444: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x176444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x176448: 0xe460ab54  swc1        $f0, -0x54AC($v1)
    ctx->pc = 0x176448u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DAB54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAB54u, _value); } while (0); }
    // 0x17644c: 0xc049574  jal         func_1255D0
    ctx->pc = 0x17644Cu;
    SET_GPR_U32(ctx, 31, 0x176454u);
    ctx->pc = 0x176450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17644Cu;
    // 0x176450: 0xe441ab58  swc1        $f1, -0x54A8($v0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294945624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1255D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1255D0u, 0x17644Cu, 0x176454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176454u;
label_176454:
    // 0x176454: 0xc04f800  jal         func_13E000
    ctx->pc = 0x176454u;
    SET_GPR_U32(ctx, 31, 0x17645Cu);
    ctx->pc = 0x13E000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E000u, 0x176454u, 0x17645Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17645Cu;
label_17645c:
    // 0x17645c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17645cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x176460: 0x3e00008  jr          $ra
    ctx->pc = 0x176460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x176464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176460u;
        // 0x176464: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x176460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x176468u;
    // 0x176468: 0x0  nop
    ctx->pc = 0x176468u;
    // NOP
    // 0x17646c: 0x0  nop
    ctx->pc = 0x17646cu;
    // NOP
    // 0x176470: 0xac850124  sw          $a1, 0x124($a0)
    ctx->pc = 0x176470u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 292), GPR_U32(ctx, 5));
    // 0x176474: 0x3e00008  jr          $ra
    ctx->pc = 0x176474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x176478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176474u;
        // 0x176478: 0xac86012c  sw          $a2, 0x12C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 300), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x176474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17647Cu;
    // 0x17647c: 0x0  nop
    ctx->pc = 0x17647cu;
    // NOP
    // 0x176480: 0xac850120  sw          $a1, 0x120($a0)
    ctx->pc = 0x176480u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 288), GPR_U32(ctx, 5));
    // 0x176484: 0x3e00008  jr          $ra
    ctx->pc = 0x176484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x176488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176484u;
        // 0x176488: 0xac860128  sw          $a2, 0x128($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 296), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x176484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17648Cu;
    // 0x17648c: 0x0  nop
    ctx->pc = 0x17648cu;
    // NOP
    ctx->pc = 0x176490u;
}
