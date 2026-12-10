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

// Function: sub_0016CF70
// Address: 0x16cf70 - 0x16d0f0
void sub_0016CF70_0x16cf70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016CF70_0x16cf70");
#endif

    switch (ctx->pc) {
        case 0x16cfb4u: goto label_16cfb4;
        case 0x16cfccu: goto label_16cfcc;
        case 0x16cfd4u: goto label_16cfd4;
        case 0x16cff0u: goto label_16cff0;
        case 0x16d00cu: goto label_16d00c;
        case 0x16d024u: goto label_16d024;
        case 0x16d030u: goto label_16d030;
        case 0x16d048u: goto label_16d048;
        case 0x16d058u: goto label_16d058;
        case 0x16d060u: goto label_16d060;
        case 0x16d08cu: goto label_16d08c;
        case 0x16d098u: goto label_16d098;
        case 0x16d0c8u: goto label_16d0c8;
        case 0x16d0d8u: goto label_16d0d8;
        default: break;
    }

    ctx->pc = 0x16cf70u;

    // 0x16cf70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16cf70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16cf74: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x16cf74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x16cf78: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x16cf78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x16cf7c: 0x2454f540  addiu       $s4, $v0, -0xAC0
    ctx->pc = 0x16cf7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964544));
    // 0x16cf80: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16cf80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16cf84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16cf84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cf88: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16cf88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16cf8c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x16cf8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cf90: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16cf90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16cf94: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x16cf94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cf98: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x16cf98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16cf9c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16cf9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cfa0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16cfa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cfa4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16cfa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16cfa8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x16cfa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x16cfac: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x16CFACu;
    SET_GPR_U32(ctx, 31, 0x16CFB4u);
    ctx->pc = 0x16CFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CFACu;
    // 0x16cfb0: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x16CFACu, 0x16CFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CFB4u;
label_16cfb4:
    // 0x16cfb4: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16cfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16cfb8: 0x8c629f40  lw          $v0, -0x60C0($v1)
    ctx->pc = 0x16cfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x369F40u));
    // 0x16cfbc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16CFBCu;
    {
        const bool branch_taken_0x16cfbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16cfbc) {
            ctx->pc = 0x16CFCCu;
            goto label_16cfcc;
        }
    }
    ctx->pc = 0x16CFC4u;
    // 0x16cfc4: 0xc05b3be  jal         func_16CEF8
    ctx->pc = 0x16CFC4u;
    SET_GPR_U32(ctx, 31, 0x16CFCCu);
    ctx->pc = 0x16CEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CEF8u, 0x16CFC4u, 0x16CFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CFCCu;
label_16cfcc:
    // 0x16cfcc: 0xc05b340  jal         func_16CD00
    ctx->pc = 0x16CFCCu;
    SET_GPR_U32(ctx, 31, 0x16CFD4u);
    ctx->pc = 0x16CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CD00u, 0x16CFCCu, 0x16CFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CFD4u;
label_16cfd4:
    // 0x16cfd4: 0x12000034  beqz        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x16CFD4u;
    {
        const bool branch_taken_0x16cfd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CFD4u;
        // 0x16cfd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cfd4) {
            ctx->pc = 0x16D0A8u;
            goto label_16d0a8;
        }
    }
    ctx->pc = 0x16CFDCu;
    // 0x16cfdc: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x16CFDCu;
    {
        const bool branch_taken_0x16cfdc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x16CFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CFDCu;
        // 0x16cfe0: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cfdc) {
            ctx->pc = 0x16CFF0u;
            goto label_16cff0;
        }
    }
    ctx->pc = 0x16CFE4u;
    // 0x16cfe4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16cfe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cfe8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x16CFE8u;
    {
        const bool branch_taken_0x16cfe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CFE8u;
        // 0x16cfec: 0x2484ced8  addiu       $a0, $a0, -0x3128 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cfe8) {
            ctx->pc = 0x16D004u;
            goto label_16d004;
        }
    }
    ctx->pc = 0x16CFF0u;
label_16cff0:
    // 0x16cff0: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x16CFF0u;
    {
        const bool branch_taken_0x16cff0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x16CFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CFF0u;
        // 0x16cff4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cff0) {
            ctx->pc = 0x16D018u;
            goto label_16d018;
        }
    }
    ctx->pc = 0x16CFF8u;
    // 0x16cff8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16cff8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16cffc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16cffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d000: 0x2484cf08  addiu       $a0, $a0, -0x30F8
    ctx->pc = 0x16d000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954760));
label_16d004:
    // 0x16d004: 0xc057106  jal         func_15C418
    ctx->pc = 0x16D004u;
    SET_GPR_U32(ctx, 31, 0x16D00Cu);
    ctx->pc = 0x15C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C418u, 0x16D004u, 0x16D00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D00Cu;
label_16d00c:
    // 0x16d00c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x16D00Cu;
    {
        const bool branch_taken_0x16d00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D00Cu;
        // 0x16d010: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d00c) {
            ctx->pc = 0x16D0A8u;
            goto label_16d0a8;
        }
    }
    ctx->pc = 0x16D014u;
    // 0x16d014: 0x0  nop
    ctx->pc = 0x16d014u;
    // NOP
label_16d018:
    // 0x16d018: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16d018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d01c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x16D01Cu;
    SET_GPR_U32(ctx, 31, 0x16D024u);
    ctx->pc = 0x16D020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D01Cu;
    // 0x16d020: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x16D01Cu, 0x16D024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D024u;
label_16d024:
    // 0x16d024: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16d024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d028: 0xc05b27a  jal         func_16C9E8
    ctx->pc = 0x16D028u;
    SET_GPR_U32(ctx, 31, 0x16D030u);
    ctx->pc = 0x16D02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D028u;
    // 0x16d02c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C9E8u, 0x16D028u, 0x16D030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D030u;
label_16d030:
    // 0x16d030: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x16D030u;
    {
        const bool branch_taken_0x16d030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d030) {
            ctx->pc = 0x16D034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D030u;
            // 0x16d034: 0x26500009  addiu       $s0, $s2, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D060u;
            goto label_16d060;
        }
    }
    ctx->pc = 0x16D038u;
    // 0x16d038: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16d038u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16d03c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16d03cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d040: 0xc057106  jal         func_15C418
    ctx->pc = 0x16D040u;
    SET_GPR_U32(ctx, 31, 0x16D048u);
    ctx->pc = 0x16D044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D040u;
    // 0x16d044: 0x2484cf38  addiu       $a0, $a0, -0x30C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C418u, 0x16D040u, 0x16D048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D048u;
label_16d048:
    // 0x16d048: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16d048u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16d04c: 0x24a5cf60  addiu       $a1, $a1, -0x30A0
    ctx->pc = 0x16d04cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954848));
    // 0x16d050: 0xc05adf8  jal         func_16B7E0
    ctx->pc = 0x16D050u;
    SET_GPR_U32(ctx, 31, 0x16D058u);
    ctx->pc = 0x16D054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D050u;
    // 0x16d054: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B7E0u, 0x16D050u, 0x16D058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D058u;
label_16d058:
    // 0x16d058: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x16D058u;
    {
        const bool branch_taken_0x16d058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D058u;
        // 0x16d05c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d058) {
            ctx->pc = 0x16D0A8u;
            goto label_16d0a8;
        }
    }
    ctx->pc = 0x16D060u;
label_16d060:
    // 0x16d060: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x16d060u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d064: 0x230001b  divu        $zero, $s1, $s0
    ctx->pc = 0x16d064u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x16d068: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x16d068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d06c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x16d06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d070: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x16D070u;
    {
        const bool branch_taken_0x16d070 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d070) {
            ctx->pc = 0x16D074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D070u;
            // 0x16d074: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D078u;
            goto label_16d078;
        }
    }
    ctx->pc = 0x16D078u;
label_16d078:
    // 0x16d078: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x16d078u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x16d07c: 0x8812  mflo        $s1
    ctx->pc = 0x16d07cu;
    SET_GPR_U64(ctx, 17, ctx->lo);
    // 0x16d080: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x16d080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d084: 0xc05b212  jal         func_16C848
    ctx->pc = 0x16D084u;
    SET_GPR_U32(ctx, 31, 0x16D08Cu);
    ctx->pc = 0x16D088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D084u;
    // 0x16d088: 0x1188c0  sll         $s1, $s1, 3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C848u, 0x16D084u, 0x16D08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D08Cu;
label_16d08c:
    // 0x16d08c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x16d08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d090: 0xc05b2d2  jal         func_16CB48
    ctx->pc = 0x16D090u;
    SET_GPR_U32(ctx, 31, 0x16D098u);
    ctx->pc = 0x16D094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D090u;
    // 0x16d094: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16CB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CB48u, 0x16D090u, 0x16D098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D098u;
label_16d098:
    // 0x16d098: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x16D098u;
    {
        const bool branch_taken_0x16d098 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d098) {
            ctx->pc = 0x16D09Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D098u;
            // 0x16d09c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D0A0u;
            goto label_16d0a0;
        }
    }
    ctx->pc = 0x16D0A0u;
label_16d0a0:
    // 0x16d0a0: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x16d0a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x16d0a4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x16d0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_16d0a8:
    // 0x16d0a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16d0a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d0ac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16d0acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16d0b0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16d0b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16d0b4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16d0b4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16d0b8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16d0b8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16d0bc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x16d0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16d0c0: 0x3e00008  jr          $ra
    ctx->pc = 0x16D0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D0C0u;
        // 0x16d0c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D0C8u;
label_16d0c8:
    // 0x16d0c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16d0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16d0cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16d0ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16d0d0: 0xc05b3c8  jal         func_16CF20
    ctx->pc = 0x16D0D0u;
    SET_GPR_U32(ctx, 31, 0x16D0D8u);
    ctx->pc = 0x16D0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D0D0u;
    // 0x16d0d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16CF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CF20u, 0x16D0D0u, 0x16D0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D0D8u;
label_16d0d8:
    // 0x16d0d8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x16d0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x16d0dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16d0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16d0e0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x16d0e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x16d0e4: 0x3e00008  jr          $ra
    ctx->pc = 0x16D0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D0E4u;
        // 0x16d0e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D0ECu;
    // 0x16d0ec: 0x0  nop
    ctx->pc = 0x16d0ecu;
    // NOP
    ctx->pc = 0x16d0f0u;
}
