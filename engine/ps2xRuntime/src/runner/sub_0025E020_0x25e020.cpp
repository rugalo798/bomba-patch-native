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

// Function: sub_0025E020
// Address: 0x25e020 - 0x25e130
void sub_0025E020_0x25e020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E020_0x25e020");
#endif

    switch (ctx->pc) {
        case 0x25e060u: goto label_25e060;
        case 0x25e078u: goto label_25e078;
        case 0x25e080u: goto label_25e080;
        case 0x25e090u: goto label_25e090;
        case 0x25e0a8u: goto label_25e0a8;
        case 0x25e0b0u: goto label_25e0b0;
        case 0x25e0c8u: goto label_25e0c8;
        case 0x25e0d4u: goto label_25e0d4;
        case 0x25e0e4u: goto label_25e0e4;
        case 0x25e0f0u: goto label_25e0f0;
        case 0x25e0fcu: goto label_25e0fc;
        case 0x25e104u: goto label_25e104;
        case 0x25e110u: goto label_25e110;
        case 0x25e118u: goto label_25e118;
        default: break;
    }

    ctx->pc = 0x25e020u;

    // 0x25e020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25e020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25e024: 0x8f839f64  lw          $v1, -0x609C($gp)
    ctx->pc = 0x25e024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942564)));
    // 0x25e028: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x25e028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x25e02c: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x25E02Cu;
    {
        const bool branch_taken_0x25e02c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25E030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E02Cu;
        // 0x25e030: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e02c) {
            ctx->pc = 0x25E0E4u;
            goto label_25e0e4;
        }
    }
    ctx->pc = 0x25E034u;
    // 0x25e034: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x25e034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x25e038: 0x50620023  beql        $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x25E038u;
    {
        const bool branch_taken_0x25e038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x25e038) {
            ctx->pc = 0x25E03Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E038u;
            // 0x25e03c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E0C8u;
            goto label_25e0c8;
        }
    }
    ctx->pc = 0x25E040u;
    // 0x25e040: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x25e040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25e044: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x25E044u;
    {
        const bool branch_taken_0x25e044 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x25e044) {
            ctx->pc = 0x25E0A8u;
            goto label_25e0a8;
        }
    }
    ctx->pc = 0x25E04Cu;
    // 0x25e04c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25e04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25e050: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x25E050u;
    {
        const bool branch_taken_0x25e050 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x25e050) {
            ctx->pc = 0x25E054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E050u;
            // 0x25e054: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E078u;
            goto label_25e078;
        }
    }
    ctx->pc = 0x25E058u;
    // 0x25e058: 0xc06e3dc  jal         func_1B8F70
    ctx->pc = 0x25E058u;
    SET_GPR_U32(ctx, 31, 0x25E060u);
    ctx->pc = 0x1B8F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8F70u, 0x25E058u, 0x25E060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E060u;
label_25e060:
    // 0x25e060: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x25E060u;
    {
        const bool branch_taken_0x25e060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e060) {
            ctx->pc = 0x25E11Cu;
            goto label_25e11c;
        }
    }
    ctx->pc = 0x25E068u;
    // 0x25e068: 0x8f839f64  lw          $v1, -0x609C($gp)
    ctx->pc = 0x25e068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942564)));
    // 0x25e06c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25e06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25e070: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x25E070u;
    {
        const bool branch_taken_0x25e070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E070u;
        // 0x25e074: 0xaf839f64  sw          $v1, -0x609C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942564), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e070) {
            ctx->pc = 0x25E11Cu;
            goto label_25e11c;
        }
    }
    ctx->pc = 0x25E078u;
label_25e078:
    // 0x25e078: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x25E078u;
    SET_GPR_U32(ctx, 31, 0x25E080u);
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x25E078u, 0x25E080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E080u;
label_25e080:
    // 0x25e080: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x25E080u;
    {
        const bool branch_taken_0x25e080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e080) {
            ctx->pc = 0x25E11Cu;
            goto label_25e11c;
        }
    }
    ctx->pc = 0x25E088u;
    // 0x25e088: 0xc0c970c  jal         func_325C30
    ctx->pc = 0x25E088u;
    SET_GPR_U32(ctx, 31, 0x25E090u);
    ctx->pc = 0x325C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325C30u, 0x25E088u, 0x25E090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E090u;
label_25e090:
    // 0x25e090: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x25E090u;
    {
        const bool branch_taken_0x25e090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e090) {
            ctx->pc = 0x25E11Cu;
            goto label_25e11c;
        }
    }
    ctx->pc = 0x25E098u;
    // 0x25e098: 0x8f839f64  lw          $v1, -0x609C($gp)
    ctx->pc = 0x25e098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942564)));
    // 0x25e09c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25e09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25e0a0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x25E0A0u;
    {
        const bool branch_taken_0x25e0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E0A0u;
        // 0x25e0a4: 0xaf839f64  sw          $v1, -0x609C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942564), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e0a0) {
            ctx->pc = 0x25E11Cu;
            goto label_25e11c;
        }
    }
    ctx->pc = 0x25E0A8u;
label_25e0a8:
    // 0x25e0a8: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x25E0A8u;
    SET_GPR_U32(ctx, 31, 0x25E0B0u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x25E0A8u, 0x25E0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E0B0u;
label_25e0b0:
    // 0x25e0b0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x25E0B0u;
    {
        const bool branch_taken_0x25e0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e0b0) {
            ctx->pc = 0x25E11Cu;
            goto label_25e11c;
        }
    }
    ctx->pc = 0x25E0B8u;
    // 0x25e0b8: 0x8f839f64  lw          $v1, -0x609C($gp)
    ctx->pc = 0x25e0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942564)));
    // 0x25e0bc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25e0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25e0c0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x25E0C0u;
    {
        const bool branch_taken_0x25e0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E0C0u;
        // 0x25e0c4: 0xaf839f64  sw          $v1, -0x609C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942564), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e0c0) {
            ctx->pc = 0x25E11Cu;
            goto label_25e11c;
        }
    }
    ctx->pc = 0x25E0C8u;
label_25e0c8:
    // 0x25e0c8: 0x24050073  addiu       $a1, $zero, 0x73
    ctx->pc = 0x25e0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x25e0cc: 0xc050d04  jal         func_143410
    ctx->pc = 0x25E0CCu;
    SET_GPR_U32(ctx, 31, 0x25E0D4u);
    ctx->pc = 0x25E0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E0CCu;
    // 0x25e0d0: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143410u, 0x25E0CCu, 0x25E0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E0D4u;
label_25e0d4:
    // 0x25e0d4: 0x8f839f64  lw          $v1, -0x609C($gp)
    ctx->pc = 0x25e0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942564)));
    // 0x25e0d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25e0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25e0dc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x25E0DCu;
    {
        const bool branch_taken_0x25e0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E0DCu;
        // 0x25e0e0: 0xaf839f64  sw          $v1, -0x609C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942564), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e0dc) {
            ctx->pc = 0x25E11Cu;
            goto label_25e11c;
        }
    }
    ctx->pc = 0x25E0E4u;
label_25e0e4:
    // 0x25e0e4: 0x3c028200  lui         $v0, 0x8200
    ctx->pc = 0x25e0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33280 << 16));
    // 0x25e0e8: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x25E0E8u;
    SET_GPR_U32(ctx, 31, 0x25E0F0u);
    ctx->pc = 0x25E0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E0E8u;
    // 0x25e0ec: 0x34440010  ori         $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x25E0E8u, 0x25E0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E0F0u;
label_25e0f0:
    // 0x25e0f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25e0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e0f4: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x25E0F4u;
    SET_GPR_U32(ctx, 31, 0x25E0FCu);
    ctx->pc = 0x25E0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E0F4u;
    // 0x25e0f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x25E0F4u, 0x25E0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E0FCu;
label_25e0fc:
    // 0x25e0fc: 0xc0a3ae4  jal         func_28EB90
    ctx->pc = 0x25E0FCu;
    SET_GPR_U32(ctx, 31, 0x25E104u);
    ctx->pc = 0x25E100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E0FCu;
    // 0x25e100: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EB90u, 0x25E0FCu, 0x25E104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E104u;
label_25e104:
    // 0x25e104: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25e104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e108: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x25E108u;
    SET_GPR_U32(ctx, 31, 0x25E110u);
    ctx->pc = 0x25E10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E108u;
    // 0x25e10c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x25E108u, 0x25E110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E110u;
label_25e110:
    // 0x25e110: 0xc262238  jal         func_9888E0
    ctx->pc = 0x25E110u;
    SET_GPR_U32(ctx, 31, 0x25E118u);
    ctx->pc = 0x25E114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E110u;
    // 0x25e114: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9888E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888E0u, 0x25E110u, 0x25E118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E118u;
label_25e118:
    // 0x25e118: 0xaf809f64  sw          $zero, -0x609C($gp)
    ctx->pc = 0x25e118u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942564), GPR_U32(ctx, 0));
label_25e11c:
    // 0x25e11c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25e11cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e120: 0x3e00008  jr          $ra
    ctx->pc = 0x25E120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E120u;
        // 0x25e124: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E128u;
    // 0x25e128: 0x0  nop
    ctx->pc = 0x25e128u;
    // NOP
    // 0x25e12c: 0x0  nop
    ctx->pc = 0x25e12cu;
    // NOP
    ctx->pc = 0x25e130u;
}
