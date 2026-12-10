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

// Function: sub_0020E070
// Address: 0x20e070 - 0x20e470
void sub_0020E070_0x20e070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020E070_0x20e070");
#endif

    switch (ctx->pc) {
        case 0x20e0a4u: goto label_20e0a4;
        case 0x20e0e4u: goto label_20e0e4;
        case 0x20e104u: goto label_20e104;
        case 0x20e110u: goto label_20e110;
        case 0x20e120u: goto label_20e120;
        case 0x20e148u: goto label_20e148;
        case 0x20e1a0u: goto label_20e1a0;
        case 0x20e1f8u: goto label_20e1f8;
        case 0x20e210u: goto label_20e210;
        case 0x20e230u: goto label_20e230;
        case 0x20e240u: goto label_20e240;
        case 0x20e260u: goto label_20e260;
        case 0x20e29cu: goto label_20e29c;
        case 0x20e2dcu: goto label_20e2dc;
        case 0x20e2f4u: goto label_20e2f4;
        case 0x20e2fcu: goto label_20e2fc;
        case 0x20e310u: goto label_20e310;
        case 0x20e318u: goto label_20e318;
        case 0x20e320u: goto label_20e320;
        case 0x20e378u: goto label_20e378;
        case 0x20e388u: goto label_20e388;
        case 0x20e390u: goto label_20e390;
        case 0x20e39cu: goto label_20e39c;
        case 0x20e3c0u: goto label_20e3c0;
        case 0x20e430u: goto label_20e430;
        case 0x20e440u: goto label_20e440;
        case 0x20e448u: goto label_20e448;
        case 0x20e454u: goto label_20e454;
        default: break;
    }

    ctx->pc = 0x20e070u;

    // 0x20e070: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x20e070u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x20e074: 0x8085280  j           func_214A00
    ctx->pc = 0x20E074u;
    ctx->pc = 0x20E078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E074u;
    // 0x20e078: 0x24a5bd80  addiu       $a1, $a1, -0x4280 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214A00u, 0x20E074u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x20E07Cu;
    // 0x20e07c: 0x0  nop
    ctx->pc = 0x20e07cu;
    // NOP
    // 0x20e080: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20e080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20e084: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x20e084u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e088: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20e088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20e08c: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x20e08cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e090: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20e090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20e094: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20e094u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e098: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x20e098u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x20e09c: 0x11000019  beqz        $t0, . + 4 + (0x19 << 2)
    ctx->pc = 0x20E09Cu;
    {
        const bool branch_taken_0x20e09c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E09Cu;
        // 0x20e0a0: 0x26107c50  addiu       $s0, $s0, 0x7C50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e09c) {
            ctx->pc = 0x20E104u;
            goto label_20e104;
        }
    }
    ctx->pc = 0x20E0A4u;
label_20e0a4:
    // 0x20e0a4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x20e0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20e0a8: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x20E0A8u;
    {
        const bool branch_taken_0x20e0a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e0a8) {
            ctx->pc = 0x20E110u;
            goto label_20e110;
        }
    }
    ctx->pc = 0x20E0B0u;
    // 0x20e0b0: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x20E0B0u;
    {
        const bool branch_taken_0x20e0b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e0b0) {
            ctx->pc = 0x20E0C4u;
            goto label_20e0c4;
        }
    }
    ctx->pc = 0x20E0B8u;
    // 0x20e0b8: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x20e0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x20e0bc: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x20e0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x20e0c0: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x20e0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
label_20e0c4:
    // 0x20e0c4: 0x5383c  dsll32      $a3, $a1, 0
    ctx->pc = 0x20e0c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 0));
    // 0x20e0c8: 0x3c0a0039  lui         $t2, 0x39
    ctx->pc = 0x20e0c8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)57 << 16));
    // 0x20e0cc: 0x3c050021  lui         $a1, 0x21
    ctx->pc = 0x20e0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33 << 16));
    // 0x20e0d0: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x20e0d0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x20e0d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20e0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e0d8: 0x24a5e070  addiu       $a1, $a1, -0x1F90
    ctx->pc = 0x20e0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959216));
    // 0x20e0dc: 0xc085264  jal         func_214990
    ctx->pc = 0x20E0DCu;
    SET_GPR_U32(ctx, 31, 0x20E0E4u);
    ctx->pc = 0x20E0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E0DCu;
    // 0x20e0e0: 0x254abd80  addiu       $t2, $t2, -0x4280 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294950272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214990u, 0x20E0DCu, 0x20E0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E0E4u;
label_20e0e4:
    // 0x20e0e4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e0e8: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x20e0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x20e0ec: 0x24427600  addiu       $v0, $v0, 0x7600
    ctx->pc = 0x20e0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30208));
    // 0x20e0f0: 0xae0300c4  sw          $v1, 0xC4($s0)
    ctx->pc = 0x20e0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 3));
    // 0x20e0f4: 0xae0200c0  sw          $v0, 0xC0($s0)
    ctx->pc = 0x20e0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 2));
    // 0x20e0f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20e0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e0fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20E0FCu;
    {
        const bool branch_taken_0x20e0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E0FCu;
        // 0x20e100: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e0fc) {
            ctx->pc = 0x20E114u;
            goto label_20e114;
        }
    }
    ctx->pc = 0x20E104u;
label_20e104:
    // 0x20e104: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x20e104u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x20e108: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x20E108u;
    {
        const bool branch_taken_0x20e108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E108u;
        // 0x20e10c: 0x250862b8  addiu       $t0, $t0, 0x62B8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 25272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e108) {
            ctx->pc = 0x20E0A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e0a4;
        }
    }
    ctx->pc = 0x20E110u;
label_20e110:
    // 0x20e110: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20e110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_20e114:
    // 0x20e114: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20e114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20e118: 0x3e00008  jr          $ra
    ctx->pc = 0x20E118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20E11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E118u;
        // 0x20e11c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E120u;
label_20e120:
    // 0x20e120: 0x8c8500b0  lw          $a1, 0xB0($a0)
    ctx->pc = 0x20e120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 176)));
    // 0x20e124: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e128: 0x8c437560  lw          $v1, 0x7560($v0)
    ctx->pc = 0x20e128u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x517560u));
    // 0x20e12c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20e12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e130: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20E130u;
    {
        const bool branch_taken_0x20e130 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20E134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E130u;
        // 0x20e134: 0x8c840020  lw          $a0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e130) {
            ctx->pc = 0x20E148u;
            goto label_20e148;
        }
    }
    ctx->pc = 0x20E138u;
    // 0x20e138: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e13c: 0x8c427564  lw          $v0, 0x7564($v0)
    ctx->pc = 0x20e13cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517564u));
    // 0x20e140: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20E140u;
    {
        const bool branch_taken_0x20e140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E140u;
        // 0x20e144: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e140) {
            ctx->pc = 0x20E14Cu;
            goto label_20e14c;
        }
    }
    ctx->pc = 0x20E148u;
label_20e148:
    // 0x20e148: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x20e148u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_20e14c:
    // 0x20e14c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e14cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e150: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20e150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20e154: 0xac407564  sw          $zero, 0x7564($v0)
    ctx->pc = 0x20e154u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517564u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517564u, _value); } while (0);
    // 0x20e158: 0x2402ff80  addiu       $v0, $zero, -0x80
    ctx->pc = 0x20e158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x20e15c: 0x3e00008  jr          $ra
    ctx->pc = 0x20E15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20E160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E15Cu;
        // 0x20e160: 0xac607560  sw          $zero, 0x7560($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 30048), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E164u;
    // 0x20e164: 0x0  nop
    ctx->pc = 0x20e164u;
    // NOP
    // 0x20e168: 0x0  nop
    ctx->pc = 0x20e168u;
    // NOP
    // 0x20e16c: 0x0  nop
    ctx->pc = 0x20e16cu;
    // NOP
    // 0x20e170: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x20e170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x20e174: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x20e174u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x20e178: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20e178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20e17c: 0x27a5004c  addiu       $a1, $sp, 0x4C
    ctx->pc = 0x20e17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x20e180: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20e180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20e184: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x20e184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x20e188: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x20e188u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e18c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20e18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20e190: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20e190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e194: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x20e194u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e198: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x20E198u;
    SET_GPR_U32(ctx, 31, 0x20E1A0u);
    ctx->pc = 0x20E19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E198u;
    // 0x20e19c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x20E198u, 0x20E1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E1A0u;
label_20e1a0:
    // 0x20e1a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20e1a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e1a4: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x20e1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x20e1a8: 0x1622004a  bne         $s1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x20E1A8u;
    {
        const bool branch_taken_0x20e1a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x20e1a8) {
            ctx->pc = 0x20E2D4u;
            goto label_20e2d4;
        }
    }
    ctx->pc = 0x20E1B0u;
    // 0x20e1b0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e1b4: 0x8644000c  lh          $a0, 0xC($s2)
    ctx->pc = 0x20e1b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x20e1b8: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x20e1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x20e1bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20e1bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e1c0: 0x8643000e  lh          $v1, 0xE($s2)
    ctx->pc = 0x20e1c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x20e1c4: 0xa7a40044  sh          $a0, 0x44($sp)
    ctx->pc = 0x20e1c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 4));
    // 0x20e1c8: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x20e1c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x20e1cc: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E1CCu;
    {
        const bool branch_taken_0x20e1cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E1CCu;
        // 0x20e1d0: 0xa7a30046  sh          $v1, 0x46($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 70), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e1cc) {
            ctx->pc = 0x20E1DCu;
            goto label_20e1dc;
        }
    }
    ctx->pc = 0x20E1D4u;
    // 0x20e1d4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e1d8: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x20e1d8u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_20e1dc:
    // 0x20e1dc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e1e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20e1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e1e4: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x20e1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x20e1e8: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x20E1E8u;
    {
        const bool branch_taken_0x20e1e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E1E8u;
        // 0x20e1ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e1e8) {
            ctx->pc = 0x20E2DCu;
            goto label_20e2dc;
        }
    }
    ctx->pc = 0x20E1F0u;
    // 0x20e1f0: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x20E1F0u;
    {
        const bool branch_taken_0x20e1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E1F0u;
        // 0x20e1f4: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e1f0) {
            ctx->pc = 0x20E2DCu;
            goto label_20e2dc;
        }
    }
    ctx->pc = 0x20E1F8u;
label_20e1f8:
    // 0x20e1f8: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x20e1f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20e1fc: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20E1FCu;
    {
        const bool branch_taken_0x20e1fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20e1fc) {
            ctx->pc = 0x20E240u;
            goto label_20e240;
        }
    }
    ctx->pc = 0x20E204u;
    // 0x20e204: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x20e204u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20e208: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x20E208u;
    {
        const bool branch_taken_0x20e208 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E208u;
        // 0x20e20c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e208) {
            ctx->pc = 0x20E240u;
            goto label_20e240;
        }
    }
    ctx->pc = 0x20E210u;
label_20e210:
    // 0x20e210: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x20e210u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x20e214: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20E214u;
    {
        const bool branch_taken_0x20e214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20e214) {
            ctx->pc = 0x20E230u;
            goto label_20e230;
        }
    }
    ctx->pc = 0x20E21Cu;
    // 0x20e21c: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x20e21cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20e220: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E220u;
    {
        const bool branch_taken_0x20e220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x20e220) {
            ctx->pc = 0x20E230u;
            goto label_20e230;
        }
    }
    ctx->pc = 0x20E228u;
    // 0x20e228: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20E228u;
    {
        const bool branch_taken_0x20e228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E228u;
        // 0x20e22c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e228) {
            ctx->pc = 0x20E240u;
            goto label_20e240;
        }
    }
    ctx->pc = 0x20E230u;
label_20e230:
    // 0x20e230: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20e230u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20e234: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x20e234u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20e238: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x20E238u;
    {
        const bool branch_taken_0x20e238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E238u;
        // 0x20e23c: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e238) {
            ctx->pc = 0x20E210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e210;
        }
    }
    ctx->pc = 0x20E240u;
label_20e240:
    // 0x20e240: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x20e240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x20e244: 0x5040002b  beql        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x20E244u;
    {
        const bool branch_taken_0x20e244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e244) {
            ctx->pc = 0x20E248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E244u;
            // 0x20e248: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E2F4u;
            goto label_20e2f4;
        }
    }
    ctx->pc = 0x20E24Cu;
    // 0x20e24c: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x20e24cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x20e250: 0x18a0002a  blez        $a1, . + 4 + (0x2A << 2)
    ctx->pc = 0x20E250u;
    {
        const bool branch_taken_0x20e250 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x20E254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E250u;
        // 0x20e254: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e250) {
            ctx->pc = 0x20E2FCu;
            goto label_20e2fc;
        }
    }
    ctx->pc = 0x20E258u;
    // 0x20e258: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x20E258u;
    {
        const bool branch_taken_0x20e258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E258u;
        // 0x20e25c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e258) {
            ctx->pc = 0x20E2FCu;
            goto label_20e2fc;
        }
    }
    ctx->pc = 0x20E260u;
label_20e260:
    // 0x20e260: 0x21023  negu        $v0, $v0
    ctx->pc = 0x20e260u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x20e264: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x20e264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x20e268: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x20e268u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20e26c: 0x2463bd50  addiu       $v1, $v1, -0x42B0
    ctx->pc = 0x20e26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950224));
    // 0x20e270: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x20e270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20e274: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x20e274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x20e278: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x20e278u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20e27c: 0x12020024  beq         $s0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x20E27Cu;
    {
        const bool branch_taken_0x20e27c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x20e27c) {
            ctx->pc = 0x20E310u;
            goto label_20e310;
        }
    }
    ctx->pc = 0x20E284u;
    // 0x20e284: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x20e284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x20e288: 0x12020021  beq         $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x20E288u;
    {
        const bool branch_taken_0x20e288 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x20e288) {
            ctx->pc = 0x20E310u;
            goto label_20e310;
        }
    }
    ctx->pc = 0x20E290u;
    // 0x20e290: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x20e290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x20e294: 0x1202001e  beq         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x20E294u;
    {
        const bool branch_taken_0x20e294 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x20e294) {
            ctx->pc = 0x20E310u;
            goto label_20e310;
        }
    }
    ctx->pc = 0x20E29Cu;
label_20e29c:
    // 0x20e29c: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x20E29Cu;
    {
        const bool branch_taken_0x20e29c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e29c) {
            ctx->pc = 0x20E2D4u;
            goto label_20e2d4;
        }
    }
    ctx->pc = 0x20E2A4u;
    // 0x20e2a4: 0x2402ff86  addiu       $v0, $zero, -0x7A
    ctx->pc = 0x20e2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967174));
    // 0x20e2a8: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x20E2A8u;
    {
        const bool branch_taken_0x20e2a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x20E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E2A8u;
        // 0x20e2ac: 0xae500020  sw          $s0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e2a8) {
            ctx->pc = 0x20E2D4u;
            goto label_20e2d4;
        }
    }
    ctx->pc = 0x20E2B0u;
    // 0x20e2b0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e2b4: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x20e2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x20e2b8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20E2B8u;
    {
        const bool branch_taken_0x20e2b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e2b8) {
            ctx->pc = 0x20E2D4u;
            goto label_20e2d4;
        }
    }
    ctx->pc = 0x20E2C0u;
    // 0x20e2c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20e2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e2c4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e2c8: 0xac437560  sw          $v1, 0x7560($v0)
    ctx->pc = 0x20e2c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x20e2cc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e2d0: 0xac507564  sw          $s0, 0x7564($v0)
    ctx->pc = 0x20e2d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x517564u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517564u, _value); } while (0);
label_20e2d4:
    // 0x20e2d4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x20E2D4u;
    {
        const bool branch_taken_0x20e2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E2D4u;
        // 0x20e2d8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e2d4) {
            ctx->pc = 0x20E320u;
            goto label_20e320;
        }
    }
    ctx->pc = 0x20E2DCu;
label_20e2dc:
    // 0x20e2dc: 0x87a50044  lh          $a1, 0x44($sp)
    ctx->pc = 0x20e2dcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x20e2e0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20e2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20e2e4: 0x10a2ffd6  beq         $a1, $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x20E2E4u;
    {
        const bool branch_taken_0x20e2e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x20e2e4) {
            ctx->pc = 0x20E240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e240;
        }
    }
    ctx->pc = 0x20E2ECu;
    // 0x20e2ec: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x20E2ECu;
    {
        const bool branch_taken_0x20e2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E2ECu;
        // 0x20e2f0: 0x27a30046  addiu       $v1, $sp, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e2ec) {
            ctx->pc = 0x20E1F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e1f8;
        }
    }
    ctx->pc = 0x20E2F4u;
label_20e2f4:
    // 0x20e2f4: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x20E2F4u;
    {
        const bool branch_taken_0x20e2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E2F4u;
        // 0x20e2f8: 0xa4900006  sh          $s0, 0x6($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e2f4) {
            ctx->pc = 0x20E29Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e29c;
        }
    }
    ctx->pc = 0x20E2FCu;
label_20e2fc:
    // 0x20e2fc: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x20e2fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x20e300: 0x1020ffd7  beqz        $at, . + 4 + (-0x29 << 2)
    ctx->pc = 0x20E300u;
    {
        const bool branch_taken_0x20e300 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e300) {
            ctx->pc = 0x20E260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e260;
        }
    }
    ctx->pc = 0x20E308u;
    // 0x20e308: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x20E308u;
    {
        const bool branch_taken_0x20e308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E308u;
        // 0x20e30c: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e308) {
            ctx->pc = 0x20E260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e260;
        }
    }
    ctx->pc = 0x20E310u;
label_20e310:
    // 0x20e310: 0xc085234  jal         func_2148D0
    ctx->pc = 0x20E310u;
    SET_GPR_U32(ctx, 31, 0x20E318u);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x20E310u, 0x20E318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E318u;
label_20e318:
    // 0x20e318: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x20E318u;
    {
        const bool branch_taken_0x20e318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e318) {
            ctx->pc = 0x20E29Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e29c;
        }
    }
    ctx->pc = 0x20E320u;
label_20e320:
    // 0x20e320: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20e320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e324: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20e324u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20e328: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20e328u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20e32c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20e32cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20e330: 0x3e00008  jr          $ra
    ctx->pc = 0x20E330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20E334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E330u;
        // 0x20e334: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E338u;
    // 0x20e338: 0x0  nop
    ctx->pc = 0x20e338u;
    // NOP
    // 0x20e33c: 0x0  nop
    ctx->pc = 0x20e33cu;
    // NOP
    // 0x20e340: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20e340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20e344: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x20e344u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x20e348: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20e348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20e34c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20e34cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20e350: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20e350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20e354: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e358: 0x8487000c  lh          $a3, 0xC($a0)
    ctx->pc = 0x20e358u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20e35c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20e35cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e360: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x20e360u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x20e364: 0xacc07c28  sw          $zero, 0x7C28($a2)
    ctx->pc = 0x20e364u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x20e368: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x20e368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e36c: 0xac677c2c  sw          $a3, 0x7C2C($v1)
    ctx->pc = 0x20e36cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x20e370: 0xc045912  jal         func_116448
    ctx->pc = 0x20E370u;
    SET_GPR_U32(ctx, 31, 0x20E378u);
    ctx->pc = 0x20E374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E370u;
    // 0x20e374: 0xac457c30  sw          $a1, 0x7C30($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 31792), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116448u, 0x20E370u, 0x20E378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E378u;
label_20e378:
    // 0x20e378: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20e378u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20e37c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20e37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e380: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E380u;
    {
        const bool branch_taken_0x20e380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E380u;
        // 0x20e384: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e380) {
            ctx->pc = 0x20E390u;
            goto label_20e390;
        }
    }
    ctx->pc = 0x20E388u;
label_20e388:
    // 0x20e388: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20E388u;
    {
        const bool branch_taken_0x20e388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E388u;
        // 0x20e38c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e388) {
            ctx->pc = 0x20E39Cu;
            goto label_20e39c;
        }
    }
    ctx->pc = 0x20E390u;
label_20e390:
    // 0x20e390: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x20e390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x20e394: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x20E394u;
    {
        const bool branch_taken_0x20e394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E394u;
        // 0x20e398: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e394) {
            ctx->pc = 0x20E388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e388;
        }
    }
    ctx->pc = 0x20E39Cu;
label_20e39c:
    // 0x20e39c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20e39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20e3a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20e3a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20e3a4: 0x3e00008  jr          $ra
    ctx->pc = 0x20E3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20E3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E3A4u;
        // 0x20e3a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E3ACu;
    // 0x20e3ac: 0x0  nop
    ctx->pc = 0x20e3acu;
    // NOP
    // 0x20e3b0: 0x3c060021  lui         $a2, 0x21
    ctx->pc = 0x20e3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33 << 16));
    // 0x20e3b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x20e3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e3b8: 0x8084ef8  j           func_213BE0
    ctx->pc = 0x20E3B8u;
    ctx->pc = 0x20E3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E3B8u;
    // 0x20e3bc: 0x24c6e120  addiu       $a2, $a2, -0x1EE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213BE0u, 0x20E3B8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x20E3C0u;
label_20e3c0:
    // 0x20e3c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20e3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20e3c4: 0x3c0d0051  lui         $t5, 0x51
    ctx->pc = 0x20e3c4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)81 << 16));
    // 0x20e3c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20e3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20e3cc: 0x3c0c0051  lui         $t4, 0x51
    ctx->pc = 0x20e3ccu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)81 << 16));
    // 0x20e3d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20e3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20e3d4: 0x3c0b0051  lui         $t3, 0x51
    ctx->pc = 0x20e3d4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)81 << 16));
    // 0x20e3d8: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x20e3d8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x20e3dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20e3dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e3e0: 0x26060024  addiu       $a2, $s0, 0x24
    ctx->pc = 0x20e3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x20e3e4: 0x26070028  addiu       $a3, $s0, 0x28
    ctx->pc = 0x20e3e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x20e3e8: 0x2608002c  addiu       $t0, $s0, 0x2C
    ctx->pc = 0x20e3e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x20e3ec: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x20e3ecu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x20e3f0: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x20e3f0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x20e3f4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20e3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20e3f8: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x20e3f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20e3fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20e3fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e400: 0x8484000c  lh          $a0, 0xC($a0)
    ctx->pc = 0x20e400u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20e404: 0xada07c28  sw          $zero, 0x7C28($t5)
    ctx->pc = 0x20e404u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x20e408: 0xad847c2c  sw          $a0, 0x7C2C($t4)
    ctx->pc = 0x20e408u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x20e40c: 0xad657c30  sw          $a1, 0x7C30($t3)
    ctx->pc = 0x20e40cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x20e410: 0xad467c34  sw          $a2, 0x7C34($t2)
    ctx->pc = 0x20e410u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x517C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C34u, _value); } while (0);
    // 0x20e414: 0xad277c38  sw          $a3, 0x7C38($t1)
    ctx->pc = 0x20e414u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x517C38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C38u, _value); } while (0);
    // 0x20e418: 0x108e0005  beq         $a0, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x20E418u;
    {
        const bool branch_taken_0x20e418 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 14));
        ctx->pc = 0x20E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E418u;
        // 0x20e41c: 0xac687c3c  sw          $t0, 0x7C3C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31804), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e418) {
            ctx->pc = 0x20E430u;
            goto label_20e430;
        }
    }
    ctx->pc = 0x20E420u;
    // 0x20e420: 0x10ae0003  beq         $a1, $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E420u;
    {
        const bool branch_taken_0x20e420 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 14));
        if (branch_taken_0x20e420) {
            ctx->pc = 0x20E430u;
            goto label_20e430;
        }
    }
    ctx->pc = 0x20E428u;
    // 0x20e428: 0xc0457ce  jal         func_115F38
    ctx->pc = 0x20E428u;
    SET_GPR_U32(ctx, 31, 0x20E430u);
    ctx->pc = 0x115F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115F38u, 0x20E428u, 0x20E430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E430u;
label_20e430:
    // 0x20e430: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20e430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20e434: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20e434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e438: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E438u;
    {
        const bool branch_taken_0x20e438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E438u;
        // 0x20e43c: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e438) {
            ctx->pc = 0x20E448u;
            goto label_20e448;
        }
    }
    ctx->pc = 0x20E440u;
label_20e440:
    // 0x20e440: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20E440u;
    {
        const bool branch_taken_0x20e440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E440u;
        // 0x20e444: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e440) {
            ctx->pc = 0x20E454u;
            goto label_20e454;
        }
    }
    ctx->pc = 0x20E448u;
label_20e448:
    // 0x20e448: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x20e448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x20e44c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x20E44Cu;
    {
        const bool branch_taken_0x20e44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E44Cu;
        // 0x20e450: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e44c) {
            ctx->pc = 0x20E440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e440;
        }
    }
    ctx->pc = 0x20E454u;
label_20e454:
    // 0x20e454: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20e454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20e458: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20e458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20e45c: 0x3e00008  jr          $ra
    ctx->pc = 0x20E45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20E460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E45Cu;
        // 0x20e460: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E464u;
    // 0x20e464: 0x0  nop
    ctx->pc = 0x20e464u;
    // NOP
    // 0x20e468: 0x0  nop
    ctx->pc = 0x20e468u;
    // NOP
    // 0x20e46c: 0x0  nop
    ctx->pc = 0x20e46cu;
    // NOP
    ctx->pc = 0x20e470u;
}
