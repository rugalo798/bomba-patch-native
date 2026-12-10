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

// Function: sub_001D3290
// Address: 0x1d3290 - 0x1d33d0
void sub_001D3290_0x1d3290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3290_0x1d3290");
#endif

    switch (ctx->pc) {
        case 0x1d32f8u: goto label_1d32f8;
        case 0x1d3300u: goto label_1d3300;
        case 0x1d3328u: goto label_1d3328;
        case 0x1d3350u: goto label_1d3350;
        case 0x1d3384u: goto label_1d3384;
        case 0x1d33acu: goto label_1d33ac;
        default: break;
    }

    ctx->pc = 0x1d3290u;

    // 0x1d3290: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d3290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d3294: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3298: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d3298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d329c: 0xac60a870  sw          $zero, -0x5790($v1)
    ctx->pc = 0x1d329cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A870u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A870u, _value); } while (0);
    // 0x1d32a0: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x1d32a0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d32a4: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D32A4u;
    {
        const bool branch_taken_0x1d32a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d32a4) {
            ctx->pc = 0x1D3300u;
            goto label_1d3300;
        }
    }
    ctx->pc = 0x1D32ACu;
    // 0x1d32ac: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1d32acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1d32b0: 0x10c3001d  beq         $a2, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1D32B0u;
    {
        const bool branch_taken_0x1d32b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d32b0) {
            ctx->pc = 0x1D3328u;
            goto label_1d3328;
        }
    }
    ctx->pc = 0x1D32B8u;
    // 0x1d32b8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1d32b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1d32bc: 0x10c50024  beq         $a2, $a1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1D32BCu;
    {
        const bool branch_taken_0x1d32bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1d32bc) {
            ctx->pc = 0x1D3350u;
            goto label_1d3350;
        }
    }
    ctx->pc = 0x1D32C4u;
    // 0x1d32c4: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1d32c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1d32c8: 0x10c3002e  beq         $a2, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1D32C8u;
    {
        const bool branch_taken_0x1d32c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d32c8) {
            ctx->pc = 0x1D3384u;
            goto label_1d3384;
        }
    }
    ctx->pc = 0x1D32D0u;
    // 0x1d32d0: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x1d32d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1d32d4: 0x14c30035  bne         $a2, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x1D32D4u;
    {
        const bool branch_taken_0x1d32d4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d32d4) {
            ctx->pc = 0x1D33ACu;
            goto label_1d33ac;
        }
    }
    ctx->pc = 0x1D32DCu;
    // 0x1d32dc: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d32dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d32e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d32e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d32e4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d32e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d32e8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d32e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d32ec: 0xa043a87c  sb          $v1, -0x5784($v0)
    ctx->pc = 0x1d32ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x50A87Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A87Cu, _value); } while (0);
    // 0x1d32f0: 0xc07ab1c  jal         func_1EAC70
    ctx->pc = 0x1D32F0u;
    SET_GPR_U32(ctx, 31, 0x1D32F8u);
    ctx->pc = 0x1D32F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D32F0u;
    // 0x1d32f4: 0x24a5a870  addiu       $a1, $a1, -0x5790 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAC70u, 0x1D32F0u, 0x1D32F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D32F8u;
label_1d32f8:
    // 0x1d32f8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1D32F8u;
    {
        const bool branch_taken_0x1d32f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D32FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D32F8u;
        // 0x1d32fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d32f8) {
            ctx->pc = 0x1D33B0u;
            goto label_1d33b0;
        }
    }
    ctx->pc = 0x1D3300u;
label_1d3300:
    // 0x1d3300: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3304: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d3304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3308: 0xac60a874  sw          $zero, -0x578C($v1)
    ctx->pc = 0x1d3308u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A874u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A874u, _value); } while (0);
    // 0x1d330c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d330cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3310: 0xa064a87c  sb          $a0, -0x5784($v1)
    ctx->pc = 0x1d3310u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50A87Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A87Cu, _value); } while (0);
    // 0x1d3314: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3318: 0x9064a87c  lbu         $a0, -0x5784($v1)
    ctx->pc = 0x1d3318u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x50A87Cu));
    // 0x1d331c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d331cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3320: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1D3320u;
    {
        const bool branch_taken_0x1d3320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3320u;
        // 0x1d3324: 0xa064a87d  sb          $a0, -0x5783($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294944893), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3320) {
            ctx->pc = 0x1D32F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d32f8;
        }
    }
    ctx->pc = 0x1D3328u;
label_1d3328:
    // 0x1d3328: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d3328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d332c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d332cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3330: 0xac64a874  sw          $a0, -0x578C($v1)
    ctx->pc = 0x1d3330u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50A874u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A874u, _value); } while (0);
    // 0x1d3334: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3338: 0xa064a87c  sb          $a0, -0x5784($v1)
    ctx->pc = 0x1d3338u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50A87Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A87Cu, _value); } while (0);
    // 0x1d333c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d333cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3340: 0x9064a87c  lbu         $a0, -0x5784($v1)
    ctx->pc = 0x1d3340u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x50A87Cu));
    // 0x1d3344: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3348: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1D3348u;
    {
        const bool branch_taken_0x1d3348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D334Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3348u;
        // 0x1d334c: 0xa064a87d  sb          $a0, -0x5783($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294944893), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3348) {
            ctx->pc = 0x1D32F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d32f8;
        }
    }
    ctx->pc = 0x1D3350u;
label_1d3350:
    // 0x1d3350: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1d3350u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d3354: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3358: 0xac68a874  sw          $t0, -0x578C($v1)
    ctx->pc = 0x1d3358u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x50A874u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A874u, _value); } while (0);
    // 0x1d335c: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d335cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d3360: 0x90870001  lbu         $a3, 0x1($a0)
    ctx->pc = 0x1d3360u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1d3364: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1d3364u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1d3368: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3368u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d336c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d336cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d3370: 0xa0a8a87c  sb          $t0, -0x5784($a1)
    ctx->pc = 0x1d3370u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x50A87Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A87Cu, _value); } while (0);
    // 0x1d3374: 0x9084a87c  lbu         $a0, -0x5784($a0)
    ctx->pc = 0x1d3374u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x50A87Cu));
    // 0x1d3378: 0xa0c7a884  sb          $a3, -0x577C($a2)
    ctx->pc = 0x1d3378u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x50A884u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A884u, _value); } while (0);
    // 0x1d337c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1D337Cu;
    {
        const bool branch_taken_0x1d337c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D337Cu;
        // 0x1d3380: 0xa064a87d  sb          $a0, -0x5783($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294944893), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d337c) {
            ctx->pc = 0x1D32F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d32f8;
        }
    }
    ctx->pc = 0x1D3384u;
label_1d3384:
    // 0x1d3384: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3388: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d3388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d338c: 0xac65a874  sw          $a1, -0x578C($v1)
    ctx->pc = 0x1d338cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x50A874u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A874u, _value); } while (0);
    // 0x1d3390: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3394: 0xa064a87c  sb          $a0, -0x5784($v1)
    ctx->pc = 0x1d3394u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50A87Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A87Cu, _value); } while (0);
    // 0x1d3398: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3398u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d339c: 0x9064a87c  lbu         $a0, -0x5784($v1)
    ctx->pc = 0x1d339cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x50A87Cu));
    // 0x1d33a0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d33a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d33a4: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x1D33A4u;
    {
        const bool branch_taken_0x1d33a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D33A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D33A4u;
        // 0x1d33a8: 0xa064a87d  sb          $a0, -0x5783($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294944893), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d33a4) {
            ctx->pc = 0x1D32F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d32f8;
        }
    }
    ctx->pc = 0x1D33ACu;
label_1d33ac:
    // 0x1d33ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d33acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d33b0:
    // 0x1d33b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D33B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D33B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D33B0u;
        // 0x1d33b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D33B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D33B8u;
    // 0x1d33b8: 0x0  nop
    ctx->pc = 0x1d33b8u;
    // NOP
    // 0x1d33bc: 0x0  nop
    ctx->pc = 0x1d33bcu;
    // NOP
    // 0x1d33c0: 0x80750e8  j           func_1D43A0
    ctx->pc = 0x1D33C0u;
    ctx->pc = 0x1D43A0u;
    sub_001D43A0_0x1d43a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1D33C8u;
    // 0x1d33c8: 0x0  nop
    ctx->pc = 0x1d33c8u;
    // NOP
    // 0x1d33cc: 0x0  nop
    ctx->pc = 0x1d33ccu;
    // NOP
    ctx->pc = 0x1d33d0u;
}
