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

// Function: sub_001D4830
// Address: 0x1d4830 - 0x1d4990
void sub_001D4830_0x1d4830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4830_0x1d4830");
#endif

    switch (ctx->pc) {
        case 0x1d4858u: goto label_1d4858;
        case 0x1d4874u: goto label_1d4874;
        case 0x1d487cu: goto label_1d487c;
        case 0x1d4898u: goto label_1d4898;
        case 0x1d48c4u: goto label_1d48c4;
        case 0x1d48c8u: goto label_1d48c8;
        case 0x1d48dcu: goto label_1d48dc;
        case 0x1d48e4u: goto label_1d48e4;
        case 0x1d48ecu: goto label_1d48ec;
        case 0x1d490cu: goto label_1d490c;
        case 0x1d4944u: goto label_1d4944;
        case 0x1d4958u: goto label_1d4958;
        case 0x1d4960u: goto label_1d4960;
        case 0x1d4968u: goto label_1d4968;
        default: break;
    }

    ctx->pc = 0x1d4830u;

    // 0x1d4830: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d4830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d4834: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d4834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d4838: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d4838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d483c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d483cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d4840: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d4840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4844: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1D4844u;
    {
        const bool branch_taken_0x1d4844 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4844u;
        // 0x1d4848: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4844) {
            ctx->pc = 0x1D48DCu;
            goto label_1d48dc;
        }
    }
    ctx->pc = 0x1D484Cu;
    // 0x1d484c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1d484cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1d4850: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1D4850u;
    SET_GPR_U32(ctx, 31, 0x1D4858u);
    ctx->pc = 0x1D4854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4850u;
    // 0x1d4854: 0x24a54630  addiu       $a1, $a1, 0x4630 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1D4850u, 0x1D4858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4858u;
label_1d4858:
    // 0x1d4858: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D4858u;
    {
        const bool branch_taken_0x1d4858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4858) {
            ctx->pc = 0x1D48DCu;
            goto label_1d48dc;
        }
    }
    ctx->pc = 0x1D4860u;
    // 0x1d4860: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d4860u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d4864: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d4864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4868: 0x2484a8a0  addiu       $a0, $a0, -0x5760
    ctx->pc = 0x1d4868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944928));
    // 0x1d486c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D486Cu;
    SET_GPR_U32(ctx, 31, 0x1D4874u);
    ctx->pc = 0x1D4870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D486Cu;
    // 0x1d4870: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D486Cu, 0x1D4874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4874u;
label_1d4874:
    // 0x1d4874: 0xc074e60  jal         func_1D3980
    ctx->pc = 0x1D4874u;
    SET_GPR_U32(ctx, 31, 0x1D487Cu);
    ctx->pc = 0x1D4878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4874u;
    // 0x1d4878: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3980u, 0x1D4874u, 0x1D487Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D487Cu;
label_1d487c:
    // 0x1d487c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d487cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d4880: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D4880u;
    {
        const bool branch_taken_0x1d4880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4880u;
        // 0x1d4884: 0xac62a8a0  sw          $v0, -0x5760($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944928), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4880) {
            ctx->pc = 0x1D48E4u;
            goto label_1d48e4;
        }
    }
    ctx->pc = 0x1D4888u;
    // 0x1d4888: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d488c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d488cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4890: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D4890u;
    SET_GPR_U32(ctx, 31, 0x1D4898u);
    ctx->pc = 0x1D4894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4890u;
    // 0x1d4894: 0xac51a8b8  sw          $s1, -0x5748($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294944952), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D4890u, 0x1D4898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4898u;
label_1d4898:
    // 0x1d4898: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D4898u;
    {
        const bool branch_taken_0x1d4898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4898) {
            ctx->pc = 0x1D48ECu;
            goto label_1d48ec;
        }
    }
    ctx->pc = 0x1D48A0u;
    // 0x1d48a0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1d48a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d48a4: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d48a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d48a8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d48a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d48ac: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d48acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d48b0: 0xaca6a8b4  sw          $a2, -0x574C($a1)
    ctx->pc = 0x1d48b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x50A8B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8B4u, _value); } while (0);
    // 0x1d48b4: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1d48b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d48b8: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x1d48b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d48bc: 0xe481a8a4  swc1        $f1, -0x575C($a0)
    ctx->pc = 0x1d48bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50A8A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8A4u, _value); } while (0); }
    // 0x1d48c0: 0xe460a8a8  swc1        $f0, -0x5758($v1)
    ctx->pc = 0x1d48c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50A8A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8A8u, _value); } while (0); }
label_1d48c4:
    // 0x1d48c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d48c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d48c8:
    // 0x1d48c8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D48C8u;
    {
        const bool branch_taken_0x1d48c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d48c8) {
            ctx->pc = 0x1D490Cu;
            goto label_1d490c;
        }
    }
    ctx->pc = 0x1D48D0u;
    // 0x1d48d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d48d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d48d4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1D48D4u;
    {
        const bool branch_taken_0x1d48d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D48D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D48D4u;
        // 0x1d48d8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d48d4) {
            ctx->pc = 0x1D4974u;
            goto label_1d4974;
        }
    }
    ctx->pc = 0x1D48DCu;
label_1d48dc:
    // 0x1d48dc: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D48DCu;
    {
        const bool branch_taken_0x1d48dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D48E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D48DCu;
        // 0x1d48e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d48dc) {
            ctx->pc = 0x1D48C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d48c8;
        }
    }
    ctx->pc = 0x1D48E4u;
label_1d48e4:
    // 0x1d48e4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D48E4u;
    {
        const bool branch_taken_0x1d48e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D48E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D48E4u;
        // 0x1d48e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d48e4) {
            ctx->pc = 0x1D48C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d48c8;
        }
    }
    ctx->pc = 0x1D48ECu;
label_1d48ec:
    // 0x1d48ec: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d48ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d48f0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d48f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1d48f4: 0xac51a8b4  sw          $s1, -0x574C($v0)
    ctx->pc = 0x1d48f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x50A8B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8B4u, _value); } while (0);
    // 0x1d48f8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d48f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d48fc: 0xac43a8a4  sw          $v1, -0x575C($v0)
    ctx->pc = 0x1d48fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x50A8A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8A4u, _value); } while (0);
    // 0x1d4900: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4904: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D4904u;
    {
        const bool branch_taken_0x1d4904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4904u;
        // 0x1d4908: 0xac43a8a8  sw          $v1, -0x5758($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294944936), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4904) {
            ctx->pc = 0x1D48C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d48c4;
        }
    }
    ctx->pc = 0x1D490Cu;
label_1d490c:
    // 0x1d490c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d490cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d4910: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4914: 0xac70a8ac  sw          $s0, -0x5754($v1)
    ctx->pc = 0x1d4914u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x50A8ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8ACu, _value); } while (0);
    // 0x1d4918: 0xac40a8b0  sw          $zero, -0x5750($v0)
    ctx->pc = 0x1d4918u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A8B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8B0u, _value); } while (0);
    // 0x1d491c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1d491cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1d4920: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4924: 0xa043a8c0  sb          $v1, -0x5740($v0)
    ctx->pc = 0x1d4924u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x50A8C0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A8C0u, _value); } while (0);
    // 0x1d4928: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x1d4928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x1d492c: 0x3443ffff  ori         $v1, $v0, 0xFFFF
    ctx->pc = 0x1d492cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d4930: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4934: 0xac43a8bc  sw          $v1, -0x5744($v0)
    ctx->pc = 0x1d4934u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x50A8BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8BCu, _value); } while (0);
    // 0x1d4938: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d493c: 0xc0753c4  jal         func_1D4F10
    ctx->pc = 0x1D493Cu;
    SET_GPR_U32(ctx, 31, 0x1D4944u);
    ctx->pc = 0x1D4940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D493Cu;
    // 0x1d4940: 0xac40a8d8  sw          $zero, -0x5728($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294944984), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4F10u, 0x1D493Cu, 0x1D4944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4944u;
label_1d4944:
    // 0x1d4944: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d4944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d4948: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D4948u;
    {
        const bool branch_taken_0x1d4948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d4948) {
            ctx->pc = 0x1D4960u;
            goto label_1d4960;
        }
    }
    ctx->pc = 0x1D4950u;
    // 0x1d4950: 0xc075378  jal         func_1D4DE0
    ctx->pc = 0x1D4950u;
    SET_GPR_U32(ctx, 31, 0x1D4958u);
    ctx->pc = 0x1D4DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4DE0u, 0x1D4950u, 0x1D4958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4958u;
label_1d4958:
    // 0x1d4958: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4958u;
    {
        const bool branch_taken_0x1d4958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4958) {
            ctx->pc = 0x1D4968u;
            goto label_1d4968;
        }
    }
    ctx->pc = 0x1D4960u;
label_1d4960:
    // 0x1d4960: 0xc07532c  jal         func_1D4CB0
    ctx->pc = 0x1D4960u;
    SET_GPR_U32(ctx, 31, 0x1D4968u);
    ctx->pc = 0x1D4CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4CB0u, 0x1D4960u, 0x1D4968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4968u;
label_1d4968:
    // 0x1d4968: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d496c: 0xc440a8d8  lwc1        $f0, -0x5728($v0)
    ctx->pc = 0x1d496cu;
    { uint32_t bits = FAST_READ32(0x50A8D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4970: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d4970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1d4974:
    // 0x1d4974: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d4974u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4978: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d497c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D497Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D497Cu;
        // 0x1d4980: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D497Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4984u;
    // 0x1d4984: 0x0  nop
    ctx->pc = 0x1d4984u;
    // NOP
    // 0x1d4988: 0x0  nop
    ctx->pc = 0x1d4988u;
    // NOP
    // 0x1d498c: 0x0  nop
    ctx->pc = 0x1d498cu;
    // NOP
    ctx->pc = 0x1d4990u;
}
