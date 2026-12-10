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

// Function: sub_0013D570
// Address: 0x13d570 - 0x13d7a0
void sub_0013D570_0x13d570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D570_0x13d570");
#endif

    switch (ctx->pc) {
        case 0x13d5e8u: goto label_13d5e8;
        case 0x13d604u: goto label_13d604;
        case 0x13d610u: goto label_13d610;
        case 0x13d618u: goto label_13d618;
        case 0x13d628u: goto label_13d628;
        case 0x13d634u: goto label_13d634;
        case 0x13d648u: goto label_13d648;
        case 0x13d654u: goto label_13d654;
        case 0x13d670u: goto label_13d670;
        case 0x13d698u: goto label_13d698;
        case 0x13d758u: goto label_13d758;
        default: break;
    }

    ctx->pc = 0x13d570u;

    // 0x13d570: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x13d570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x13d574: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13d574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13d578: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x13d578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x13d57c: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x13d57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x13d580: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x13d580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x13d584: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x13d584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x13d588: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13d588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13d58c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13d58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13d590: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13d590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13d594: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13d594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13d598: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13d598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13d59c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13d59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13d5a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13d5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13d5a4: 0xa040d98c  sb          $zero, -0x2674($v0)
    ctx->pc = 0x13d5a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DD98Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD98Cu, _value); } while (0);
    // 0x13d5a8: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13d5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13d5ac: 0xa043d98d  sb          $v1, -0x2673($v0)
    ctx->pc = 0x13d5acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4DD98Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD98Du, _value); } while (0);
    // 0x13d5b0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13d5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13d5b4: 0xa040d98e  sb          $zero, -0x2672($v0)
    ctx->pc = 0x13d5b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DD98Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD98Eu, _value); } while (0);
    // 0x13d5b8: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13d5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13d5bc: 0xa043d98f  sb          $v1, -0x2671($v0)
    ctx->pc = 0x13d5bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4DD98Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD98Fu, _value); } while (0);
    // 0x13d5c0: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x13d5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x13d5c4: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x13d5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x13d5c8: 0x2123c  dsll32      $v0, $v0, 8
    ctx->pc = 0x13d5c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 8));
    // 0x13d5cc: 0x2123e  dsrl32      $v0, $v0, 8
    ctx->pc = 0x13d5ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 8));
    // 0x13d5d0: 0xaca20024  sw          $v0, 0x24($a1)
    ctx->pc = 0x13d5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 2));
    // 0x13d5d4: 0x8c820060  lw          $v0, 0x60($a0)
    ctx->pc = 0x13d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x13d5d8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13D5D8u;
    {
        const bool branch_taken_0x13d5d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D5D8u;
        // 0x13d5dc: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d5d8) {
            ctx->pc = 0x13D5E8u;
            goto label_13d5e8;
        }
    }
    ctx->pc = 0x13D5E0u;
    // 0x13d5e0: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x13D5E0u;
    {
        const bool branch_taken_0x13d5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D5E0u;
        // 0x13d5e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d5e0) {
            ctx->pc = 0x13D76Cu;
            goto label_13d76c;
        }
    }
    ctx->pc = 0x13D5E8u;
label_13d5e8:
    // 0x13d5e8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x13d5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x13d5ec: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x13d5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x13d5f0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x13d5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x13d5f4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x13D5F4u;
    {
        const bool branch_taken_0x13d5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13d5f4) {
            ctx->pc = 0x13D5F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13D5F4u;
            // 0x13d5f8: 0x8f829b0c  lw          $v0, -0x64F4($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13D604u;
            goto label_13d604;
        }
    }
    ctx->pc = 0x13D5FCu;
    // 0x13d5fc: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x13D5FCu;
    {
        const bool branch_taken_0x13d5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D5FCu;
        // 0x13d600: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d5fc) {
            ctx->pc = 0x13D76Cu;
            goto label_13d76c;
        }
    }
    ctx->pc = 0x13D604u;
label_13d604:
    // 0x13d604: 0x245600f0  addiu       $s6, $v0, 0xF0
    ctx->pc = 0x13d604u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x13d608: 0xc04f43c  jal         func_13D0F0
    ctx->pc = 0x13D608u;
    SET_GPR_U32(ctx, 31, 0x13D610u);
    ctx->pc = 0x13D60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D608u;
    // 0x13d60c: 0x24570110  addiu       $s7, $v0, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D0F0u, 0x13D608u, 0x13D610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D610u;
label_13d610:
    // 0x13d610: 0xc04f434  jal         func_13D0D0
    ctx->pc = 0x13D610u;
    SET_GPR_U32(ctx, 31, 0x13D618u);
    ctx->pc = 0x13D614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D610u;
    // 0x13d614: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D0D0u, 0x13D610u, 0x13D618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D618u;
label_13d618:
    // 0x13d618: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x13D618u;
    {
        const bool branch_taken_0x13d618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d618) {
            ctx->pc = 0x13D61Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13D618u;
            // 0x13d61c: 0x8f829b0c  lw          $v0, -0x64F4($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13D634u;
            goto label_13d634;
        }
    }
    ctx->pc = 0x13D620u;
    // 0x13d620: 0xc04f438  jal         func_13D0E0
    ctx->pc = 0x13D620u;
    SET_GPR_U32(ctx, 31, 0x13D628u);
    ctx->pc = 0x13D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D0E0u, 0x13D620u, 0x13D628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D628u;
label_13d628:
    // 0x13d628: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x13d628u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d62c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13D62Cu;
    {
        const bool branch_taken_0x13d62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D62Cu;
        // 0x13d630: 0x27b400b0  addiu       $s4, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d62c) {
            ctx->pc = 0x13D63Cu;
            goto label_13d63c;
        }
    }
    ctx->pc = 0x13D634u;
label_13d634:
    // 0x13d634: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x13d634u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13d638: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x13d638u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13d63c:
    // 0x13d63c: 0x1e082a  slt         $at, $zero, $fp
    ctx->pc = 0x13d63cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x13d640: 0x10200049  beqz        $at, . + 4 + (0x49 << 2)
    ctx->pc = 0x13D640u;
    {
        const bool branch_taken_0x13d640 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D640u;
        // 0x13d644: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d640) {
            ctx->pc = 0x13D768u;
            goto label_13d768;
        }
    }
    ctx->pc = 0x13D648u;
label_13d648:
    // 0x13d648: 0x24130fff  addiu       $s3, $zero, 0xFFF
    ctx->pc = 0x13d648u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
    // 0x13d64c: 0xc04f434  jal         func_13D0D0
    ctx->pc = 0x13D64Cu;
    SET_GPR_U32(ctx, 31, 0x13D654u);
    ctx->pc = 0x13D650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D64Cu;
    // 0x13d650: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D0D0u, 0x13D64Cu, 0x13D654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D654u;
label_13d654:
    // 0x13d654: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13D654u;
    {
        const bool branch_taken_0x13d654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d654) {
            ctx->pc = 0x13D670u;
            goto label_13d670;
        }
    }
    ctx->pc = 0x13D65Cu;
    // 0x13d65c: 0x8f829b0c  lw          $v0, -0x64F4($gp)
    ctx->pc = 0x13d65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13d660: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x13d660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x13d664: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x13d664u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13d668: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x13D668u;
    SET_GPR_U32(ctx, 31, 0x13D670u);
    ctx->pc = 0x13D66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D668u;
    // 0x13d66c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x13D668u, 0x13D670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D670u;
label_13d670:
    // 0x13d670: 0xda840000  lqc2        $vf4, 0x0($s4)
    ctx->pc = 0x13d670u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x13d674: 0xda850010  lqc2        $vf5, 0x10($s4)
    ctx->pc = 0x13d674u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x13d678: 0xda860020  lqc2        $vf6, 0x20($s4)
    ctx->pc = 0x13d678u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x13d67c: 0xda870030  lqc2        $vf7, 0x30($s4)
    ctx->pc = 0x13d67cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x13d680: 0xdac80000  lqc2        $vf8, 0x0($s6)
    ctx->pc = 0x13d680u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x13d684: 0xdac90010  lqc2        $vf9, 0x10($s6)
    ctx->pc = 0x13d684u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x13d688: 0xdaea0000  lqc2        $vf10, 0x0($s7)
    ctx->pc = 0x13d688u;
    ctx->vu0_vf[10] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x13d68c: 0xdaeb0010  lqc2        $vf11, 0x10($s7)
    ctx->pc = 0x13d68cu;
    ctx->vu0_vf[11] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 23), 16)));
    // 0x13d690: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13d690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d694: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x13d694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_13d698:
    // 0x13d698: 0xd8610000  lqc2        $vf1, 0x0($v1)
    ctx->pc = 0x13d698u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13d69c: 0x4be039bf  vmulaw.xyzw $ACC, $vf7, $vf0w
    ctx->pc = 0x13d69cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x13d6a0: 0x4be130be  vmaddaz.xyzw $ACC, $vf6, $vf1z
    ctx->pc = 0x13d6a0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x13d6a4: 0x4be128bd  vmadday.xyzw $ACC, $vf5, $vf1y
    ctx->pc = 0x13d6a4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x13d6a8: 0x4be12048  vmaddx.xyzw $vf1, $vf4, $vf1x
    ctx->pc = 0x13d6a8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x13d6ac: 0x4be059bf  vmulaw.xyzw $ACC, $vf11, $vf0w
    ctx->pc = 0x13d6acu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[11], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x13d6b0: 0x4be150e9  vmadd.xyzw  $vf3, $vf10, $vf1
    ctx->pc = 0x13d6b0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[10], ctx->vu0_vf[1]); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x13d6b4: 0x4be049bf  vmulaw.xyzw $ACC, $vf9, $vf0w
    ctx->pc = 0x13d6b4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[9], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x13d6b8: 0x4be140a9  vmadd.xyzw  $vf2, $vf8, $vf1
    ctx->pc = 0x13d6b8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], ctx->vu0_vf[1]); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x13d6bc: 0x4bc319ff  .word       0x4BC319FF                   # vclipw.xyz  $vf3, $vf3w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x13d6bcu;
    { __m128 fs = ctx->vu0_vf[3]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x13d6c0: 0x4bc211ff  .word       0x4BC211FF                   # vclipw.xyz  $vf2, $vf2w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x13d6c0u;
    { __m128 fs = ctx->vu0_vf[2]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x13d6c4: 0x4a0002ff  vnop
    ctx->pc = 0x13d6c4u;
    // NOP operation, no action needed for VU0
    // 0x13d6c8: 0x4a0002ff  vnop
    ctx->pc = 0x13d6c8u;
    // NOP operation, no action needed for VU0
    // 0x13d6cc: 0x4a0002ff  vnop
    ctx->pc = 0x13d6ccu;
    // NOP operation, no action needed for VU0
    // 0x13d6d0: 0x4a0002ff  vnop
    ctx->pc = 0x13d6d0u;
    // NOP operation, no action needed for VU0
    // 0x13d6d4: 0x4a0002ff  vnop
    ctx->pc = 0x13d6d4u;
    // NOP operation, no action needed for VU0
    // 0x13d6d8: 0x48429000  cfc2.ni     $v0, $vi18
    ctx->pc = 0x13d6d8u;
    SET_GPR_U32(ctx, 2, ctx->vu0_clip_flags & 0x00FFFFFFu);
    // 0x13d6dc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x13d6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x13d6e0: 0x2629824  and         $s3, $s3, $v0
    ctx->pc = 0x13d6e0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x13d6e4: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x13d6e4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x13d6e8: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x13d6e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x13d6ec: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x13D6ECu;
    {
        const bool branch_taken_0x13d6ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D6ECu;
        // 0x13d6f0: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d6ec) {
            ctx->pc = 0x13D698u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d698;
        }
    }
    ctx->pc = 0x13D6F4u;
    // 0x13d6f4: 0x131182  srl         $v0, $s3, 6
    ctx->pc = 0x13d6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 19), 6));
    // 0x13d6f8: 0x3263003f  andi        $v1, $s3, 0x3F
    ctx->pc = 0x13d6f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)63);
    // 0x13d6fc: 0x3045003f  andi        $a1, $v0, 0x3F
    ctx->pc = 0x13d6fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x13d700: 0x3244003f  andi        $a0, $s2, 0x3F
    ctx->pc = 0x13d700u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)63);
    // 0x13d704: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13d704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13d708: 0xa043d98c  sb          $v1, -0x2674($v0)
    ctx->pc = 0x13d708u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4DD98Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD98Cu, _value); } while (0);
    // 0x13d70c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13d70cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13d710: 0x121982  srl         $v1, $s2, 6
    ctx->pc = 0x13d710u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 6));
    // 0x13d714: 0xa044d98d  sb          $a0, -0x2673($v0)
    ctx->pc = 0x13d714u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294957453), (uint8_t)GPR_U32(ctx, 4));
    // 0x13d718: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x13d718u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x13d71c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13d71cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13d720: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d724: 0xa044d98f  sb          $a0, -0x2671($v0)
    ctx->pc = 0x13d724u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DD98Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD98Fu, _value); } while (0);
    // 0x13d728: 0xa065d98e  sb          $a1, -0x2672($v1)
    ctx->pc = 0x13d728u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4DD98Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD98Eu, _value); } while (0);
    // 0x13d72c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13d72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13d730: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d734: 0x9064d98c  lbu         $a0, -0x2674($v1)
    ctx->pc = 0x13d734u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x4DD98Cu));
    // 0x13d738: 0x8ea30024  lw          $v1, 0x24($s5)
    ctx->pc = 0x13d738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
    // 0x13d73c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x13d73cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x13d740: 0xaea30024  sw          $v1, 0x24($s5)
    ctx->pc = 0x13d740u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 36), GPR_U32(ctx, 3));
    // 0x13d744: 0x9042d98c  lbu         $v0, -0x2674($v0)
    ctx->pc = 0x13d744u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4DD98Cu));
    // 0x13d748: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x13D748u;
    {
        const bool branch_taken_0x13d748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13d748) {
            ctx->pc = 0x13D74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13D748u;
            // 0x13d74c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13D758u;
            goto label_13d758;
        }
    }
    ctx->pc = 0x13D750u;
    // 0x13d750: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x13D750u;
    {
        const bool branch_taken_0x13d750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D750u;
        // 0x13d754: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d750) {
            ctx->pc = 0x13D76Cu;
            goto label_13d76c;
        }
    }
    ctx->pc = 0x13D758u;
label_13d758:
    // 0x13d758: 0x23e102a  slt         $v0, $s1, $fp
    ctx->pc = 0x13d758u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x13d75c: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x13D75Cu;
    {
        const bool branch_taken_0x13d75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D75Cu;
        // 0x13d760: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d75c) {
            ctx->pc = 0x13D648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d648;
        }
    }
    ctx->pc = 0x13D764u;
    // 0x13d764: 0x0  nop
    ctx->pc = 0x13d764u;
    // NOP
label_13d768:
    // 0x13d768: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13d768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13d76c:
    // 0x13d76c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x13d76cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x13d770: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x13d770u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13d774: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x13d774u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13d778: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13d778u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13d77c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13d77cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13d780: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13d780u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13d784: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13d784u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13d788: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13d788u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13d78c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13d78cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d790: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13d790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13d794: 0x3e00008  jr          $ra
    ctx->pc = 0x13D794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D794u;
        // 0x13d798: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D79Cu;
    // 0x13d79c: 0x0  nop
    ctx->pc = 0x13d79cu;
    // NOP
    ctx->pc = 0x13d7a0u;
}
