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

// Function: sub_00237140
// Address: 0x237140 - 0x237590
void sub_00237140_0x237140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00237140_0x237140");
#endif

    switch (ctx->pc) {
        case 0x2371b4u: goto label_2371b4;
        case 0x2371bcu: goto label_2371bc;
        case 0x2371c8u: goto label_2371c8;
        case 0x2371e0u: goto label_2371e0;
        case 0x237204u: goto label_237204;
        case 0x237218u: goto label_237218;
        case 0x237234u: goto label_237234;
        case 0x237244u: goto label_237244;
        case 0x237254u: goto label_237254;
        case 0x237264u: goto label_237264;
        case 0x237274u: goto label_237274;
        case 0x237284u: goto label_237284;
        case 0x237294u: goto label_237294;
        case 0x2372a4u: goto label_2372a4;
        case 0x2372b4u: goto label_2372b4;
        case 0x2372c4u: goto label_2372c4;
        case 0x2372d4u: goto label_2372d4;
        case 0x2372e4u: goto label_2372e4;
        case 0x2372ecu: goto label_2372ec;
        case 0x2372f4u: goto label_2372f4;
        case 0x2372fcu: goto label_2372fc;
        case 0x237310u: goto label_237310;
        case 0x237318u: goto label_237318;
        case 0x23732cu: goto label_23732c;
        case 0x237334u: goto label_237334;
        case 0x237348u: goto label_237348;
        case 0x237360u: goto label_237360;
        case 0x237368u: goto label_237368;
        case 0x23737cu: goto label_23737c;
        case 0x237394u: goto label_237394;
        case 0x2373acu: goto label_2373ac;
        case 0x2373b4u: goto label_2373b4;
        case 0x2373d4u: goto label_2373d4;
        case 0x2373e0u: goto label_2373e0;
        case 0x2373e8u: goto label_2373e8;
        case 0x2373f0u: goto label_2373f0;
        case 0x2373fcu: goto label_2373fc;
        case 0x237408u: goto label_237408;
        case 0x237410u: goto label_237410;
        case 0x237418u: goto label_237418;
        case 0x23742cu: goto label_23742c;
        case 0x237434u: goto label_237434;
        case 0x23743cu: goto label_23743c;
        case 0x237450u: goto label_237450;
        case 0x237458u: goto label_237458;
        case 0x23746cu: goto label_23746c;
        case 0x237474u: goto label_237474;
        case 0x237488u: goto label_237488;
        case 0x237490u: goto label_237490;
        case 0x2374b4u: goto label_2374b4;
        case 0x2374ccu: goto label_2374cc;
        case 0x2374e4u: goto label_2374e4;
        case 0x2374fcu: goto label_2374fc;
        case 0x237504u: goto label_237504;
        case 0x237518u: goto label_237518;
        case 0x237520u: goto label_237520;
        case 0x237530u: goto label_237530;
        case 0x237550u: goto label_237550;
        case 0x237560u: goto label_237560;
        case 0x237568u: goto label_237568;
        case 0x237570u: goto label_237570;
        case 0x237578u: goto label_237578;
        default: break;
    }

    ctx->pc = 0x237140u;

    // 0x237140: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x237140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x237144: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x237144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x237148: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x237148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23714c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23714cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237150: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x237150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x237154: 0xc443c670  lwc1        $f3, -0x3990($v0)
    ctx->pc = 0x237154u;
    { uint32_t bits = FAST_READ32(0x38C670u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x237158: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x237158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23715c: 0xc442c674  lwc1        $f2, -0x398C($v0)
    ctx->pc = 0x23715cu;
    { uint32_t bits = FAST_READ32(0x38C674u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x237160: 0xe7a30048  swc1        $f3, 0x48($sp)
    ctx->pc = 0x237160u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x237164: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x237164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x237168: 0xc441c678  lwc1        $f1, -0x3988($v0)
    ctx->pc = 0x237168u;
    { uint32_t bits = FAST_READ32(0x38C678u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x23716c: 0xe7a2004c  swc1        $f2, 0x4C($sp)
    ctx->pc = 0x23716cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x237170: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x237170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x237174: 0xc440c67c  lwc1        $f0, -0x3984($v0)
    ctx->pc = 0x237174u;
    { uint32_t bits = FAST_READ32(0x38C67Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x237178: 0xe7a10040  swc1        $f1, 0x40($sp)
    ctx->pc = 0x237178u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x23717c: 0x8f829dac  lw          $v0, -0x6254($gp)
    ctx->pc = 0x23717cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942124)));
    // 0x237180: 0x14400099  bnez        $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x237180u;
    {
        const bool branch_taken_0x237180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x237184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237180u;
        // 0x237184: 0xe7a00044  swc1        $f0, 0x44($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x237180) {
            ctx->pc = 0x2373E8u;
            goto label_2373e8;
        }
    }
    ctx->pc = 0x237188u;
    // 0x237188: 0x8f839db0  lw          $v1, -0x6250($gp)
    ctx->pc = 0x237188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942128)));
    // 0x23718c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23718cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x237190: 0x50640054  beql        $v1, $a0, . + 4 + (0x54 << 2)
    ctx->pc = 0x237190u;
    {
        const bool branch_taken_0x237190 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x237190) {
            ctx->pc = 0x237194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237190u;
            // 0x237194: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2372E4u;
            goto label_2372e4;
        }
    }
    ctx->pc = 0x237198u;
    // 0x237198: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x237198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23719c: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x23719Cu;
    {
        const bool branch_taken_0x23719c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23719c) {
            ctx->pc = 0x237210u;
            goto label_237210;
        }
    }
    ctx->pc = 0x2371A4u;
    // 0x2371a4: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2371A4u;
    {
        const bool branch_taken_0x2371a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2371a4) {
            ctx->pc = 0x2371A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2371A4u;
            // 0x2371a8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2371B4u;
            goto label_2371b4;
        }
    }
    ctx->pc = 0x2371ACu;
    // 0x2371ac: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x2371ACu;
    {
        const bool branch_taken_0x2371ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2371ac) {
            ctx->pc = 0x2373E0u;
            goto label_2373e0;
        }
    }
    ctx->pc = 0x2371B4u;
label_2371b4:
    // 0x2371b4: 0xc0ae2d8  jal         func_2B8B60
    ctx->pc = 0x2371B4u;
    SET_GPR_U32(ctx, 31, 0x2371BCu);
    ctx->pc = 0x2B8B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8B60u, 0x2371B4u, 0x2371BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2371BCu;
label_2371bc:
    // 0x2371bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2371bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2371c0: 0xc0ae2d8  jal         func_2B8B60
    ctx->pc = 0x2371C0u;
    SET_GPR_U32(ctx, 31, 0x2371C8u);
    ctx->pc = 0x2371C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2371C0u;
    // 0x2371c4: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8B60u, 0x2371C0u, 0x2371C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2371C8u;
label_2371c8:
    // 0x2371c8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2371c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2371cc: 0x27b0003c  addiu       $s0, $sp, 0x3C
    ctx->pc = 0x2371ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x2371d0: 0x3c11003c  lui         $s1, 0x3C
    ctx->pc = 0x2371d0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)60 << 16));
    // 0x2371d4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x2371d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x2371d8: 0x26319930  addiu       $s1, $s1, -0x66D0
    ctx->pc = 0x2371d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294940976));
    // 0x2371dc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2371dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2371e0:
    // 0x2371e0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2371e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2371e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2371e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2371e8: 0x50620081  beql        $v1, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x2371E8u;
    {
        const bool branch_taken_0x2371e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2371e8) {
            ctx->pc = 0x2371ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2371E8u;
            // 0x2371ec: 0x8f829da8  lw          $v0, -0x6258($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942120)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2373F0u;
            goto label_2373f0;
        }
    }
    ctx->pc = 0x2371F0u;
    // 0x2371f0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2371f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2371f4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2371f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2371f8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2371f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2371fc: 0xc07426c  jal         func_1D09B0
    ctx->pc = 0x2371FCu;
    SET_GPR_U32(ctx, 31, 0x237204u);
    ctx->pc = 0x237200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2371FCu;
    // 0x237200: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D09B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D09B0u, 0x2371FCu, 0x237204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237204u;
label_237204:
    // 0x237204: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x237204u;
    {
        const bool branch_taken_0x237204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237204u;
        // 0x237208: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237204) {
            ctx->pc = 0x2371E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2371e0;
        }
    }
    ctx->pc = 0x23720Cu;
    // 0x23720c: 0x0  nop
    ctx->pc = 0x23720cu;
    // NOP
label_237210:
    // 0x237210: 0xc24234c  jal         func_908D30
    ctx->pc = 0x237210u;
    SET_GPR_U32(ctx, 31, 0x237218u);
    ctx->pc = 0x908D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908D30u, 0x237210u, 0x237218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237218u;
label_237218:
    // 0x237218: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x237218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23721c: 0x14430070  bne         $v0, $v1, . + 4 + (0x70 << 2)
    ctx->pc = 0x23721Cu;
    {
        const bool branch_taken_0x23721c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23721c) {
            ctx->pc = 0x2373E0u;
            goto label_2373e0;
        }
    }
    ctx->pc = 0x237224u;
    // 0x237224: 0x24040134  addiu       $a0, $zero, 0x134
    ctx->pc = 0x237224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    // 0x237228: 0x24054fdb  addiu       $a1, $zero, 0x4FDB
    ctx->pc = 0x237228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20443));
    // 0x23722c: 0xc222850  jal         func_88A140
    ctx->pc = 0x23722Cu;
    SET_GPR_U32(ctx, 31, 0x237234u);
    ctx->pc = 0x237230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23722Cu;
    // 0x237230: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A140u, 0x23722Cu, 0x237234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237234u;
label_237234:
    // 0x237234: 0x24040134  addiu       $a0, $zero, 0x134
    ctx->pc = 0x237234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    // 0x237238: 0x24054fde  addiu       $a1, $zero, 0x4FDE
    ctx->pc = 0x237238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20446));
    // 0x23723c: 0xc222850  jal         func_88A140
    ctx->pc = 0x23723Cu;
    SET_GPR_U32(ctx, 31, 0x237244u);
    ctx->pc = 0x237240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23723Cu;
    // 0x237240: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A140u, 0x23723Cu, 0x237244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237244u;
label_237244:
    // 0x237244: 0x24040134  addiu       $a0, $zero, 0x134
    ctx->pc = 0x237244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    // 0x237248: 0x24054fdc  addiu       $a1, $zero, 0x4FDC
    ctx->pc = 0x237248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20444));
    // 0x23724c: 0xc222850  jal         func_88A140
    ctx->pc = 0x23724Cu;
    SET_GPR_U32(ctx, 31, 0x237254u);
    ctx->pc = 0x237250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23724Cu;
    // 0x237250: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A140u, 0x23724Cu, 0x237254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237254u;
label_237254:
    // 0x237254: 0x24040134  addiu       $a0, $zero, 0x134
    ctx->pc = 0x237254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    // 0x237258: 0x24054fdd  addiu       $a1, $zero, 0x4FDD
    ctx->pc = 0x237258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20445));
    // 0x23725c: 0xc222850  jal         func_88A140
    ctx->pc = 0x23725Cu;
    SET_GPR_U32(ctx, 31, 0x237264u);
    ctx->pc = 0x237260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23725Cu;
    // 0x237260: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A140u, 0x23725Cu, 0x237264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237264u;
label_237264:
    // 0x237264: 0x24040134  addiu       $a0, $zero, 0x134
    ctx->pc = 0x237264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    // 0x237268: 0x24054fe0  addiu       $a1, $zero, 0x4FE0
    ctx->pc = 0x237268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20448));
    // 0x23726c: 0xc222850  jal         func_88A140
    ctx->pc = 0x23726Cu;
    SET_GPR_U32(ctx, 31, 0x237274u);
    ctx->pc = 0x237270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23726Cu;
    // 0x237270: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A140u, 0x23726Cu, 0x237274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237274u;
label_237274:
    // 0x237274: 0x24040134  addiu       $a0, $zero, 0x134
    ctx->pc = 0x237274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    // 0x237278: 0x24054fe1  addiu       $a1, $zero, 0x4FE1
    ctx->pc = 0x237278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20449));
    // 0x23727c: 0xc222850  jal         func_88A140
    ctx->pc = 0x23727Cu;
    SET_GPR_U32(ctx, 31, 0x237284u);
    ctx->pc = 0x237280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23727Cu;
    // 0x237280: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A140u, 0x23727Cu, 0x237284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237284u;
label_237284:
    // 0x237284: 0x24040134  addiu       $a0, $zero, 0x134
    ctx->pc = 0x237284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    // 0x237288: 0x24054fe2  addiu       $a1, $zero, 0x4FE2
    ctx->pc = 0x237288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20450));
    // 0x23728c: 0xc222850  jal         func_88A140
    ctx->pc = 0x23728Cu;
    SET_GPR_U32(ctx, 31, 0x237294u);
    ctx->pc = 0x237290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23728Cu;
    // 0x237290: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A140u, 0x23728Cu, 0x237294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237294u;
label_237294:
    // 0x237294: 0x24040134  addiu       $a0, $zero, 0x134
    ctx->pc = 0x237294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    // 0x237298: 0x24054fe3  addiu       $a1, $zero, 0x4FE3
    ctx->pc = 0x237298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20451));
    // 0x23729c: 0xc222850  jal         func_88A140
    ctx->pc = 0x23729Cu;
    SET_GPR_U32(ctx, 31, 0x2372A4u);
    ctx->pc = 0x2372A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23729Cu;
    // 0x2372a0: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A140u, 0x23729Cu, 0x2372A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2372A4u;
label_2372a4:
    // 0x2372a4: 0x24040134  addiu       $a0, $zero, 0x134
    ctx->pc = 0x2372a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    // 0x2372a8: 0x24054fdf  addiu       $a1, $zero, 0x4FDF
    ctx->pc = 0x2372a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20447));
    // 0x2372ac: 0xc222850  jal         func_88A140
    ctx->pc = 0x2372ACu;
    SET_GPR_U32(ctx, 31, 0x2372B4u);
    ctx->pc = 0x2372B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2372ACu;
    // 0x2372b0: 0x24060017  addiu       $a2, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A140u, 0x2372ACu, 0x2372B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2372B4u;
label_2372b4:
    // 0x2372b4: 0x2404013a  addiu       $a0, $zero, 0x13A
    ctx->pc = 0x2372b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
    // 0x2372b8: 0x24054e2f  addiu       $a1, $zero, 0x4E2F
    ctx->pc = 0x2372b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20015));
    // 0x2372bc: 0xc222850  jal         func_88A140
    ctx->pc = 0x2372BCu;
    SET_GPR_U32(ctx, 31, 0x2372C4u);
    ctx->pc = 0x2372C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2372BCu;
    // 0x2372c0: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A140u, 0x2372BCu, 0x2372C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2372C4u;
label_2372c4:
    // 0x2372c4: 0x2404013a  addiu       $a0, $zero, 0x13A
    ctx->pc = 0x2372c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
    // 0x2372c8: 0x24054e30  addiu       $a1, $zero, 0x4E30
    ctx->pc = 0x2372c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20016));
    // 0x2372cc: 0xc222850  jal         func_88A140
    ctx->pc = 0x2372CCu;
    SET_GPR_U32(ctx, 31, 0x2372D4u);
    ctx->pc = 0x2372D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2372CCu;
    // 0x2372d0: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A140u, 0x2372CCu, 0x2372D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2372D4u;
label_2372d4:
    // 0x2372d4: 0x8f829db0  lw          $v0, -0x6250($gp)
    ctx->pc = 0x2372d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942128)));
    // 0x2372d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2372d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2372dc: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x2372DCu;
    {
        const bool branch_taken_0x2372dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2372E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2372DCu;
        // 0x2372e0: 0xaf829db0  sw          $v0, -0x6250($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2372dc) {
            ctx->pc = 0x2373E0u;
            goto label_2373e0;
        }
    }
    ctx->pc = 0x2372E4u;
label_2372e4:
    // 0x2372e4: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x2372E4u;
    SET_GPR_U32(ctx, 31, 0x2372ECu);
    ctx->pc = 0x2372E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2372E4u;
    // 0x2372e8: 0x344403d1  ori         $a0, $v0, 0x3D1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)977);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x2372E4u, 0x2372ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2372ECu;
label_2372ec:
    // 0x2372ec: 0xc072ce8  jal         func_1CB3A0
    ctx->pc = 0x2372ECu;
    SET_GPR_U32(ctx, 31, 0x2372F4u);
    ctx->pc = 0x2372F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2372ECu;
    // 0x2372f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB3A0u, 0x2372ECu, 0x2372F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2372F4u;
label_2372f4:
    // 0x2372f4: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x2372F4u;
    SET_GPR_U32(ctx, 31, 0x2372FCu);
    ctx->pc = 0x2372F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2372F4u;
    // 0x2372f8: 0x24040138  addiu       $a0, $zero, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x2372F4u, 0x2372FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2372FCu;
label_2372fc:
    // 0x2372fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2372fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237300: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x237300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237304: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x237304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237308: 0xc2423c0  jal         func_908F00
    ctx->pc = 0x237308u;
    SET_GPR_U32(ctx, 31, 0x237310u);
    ctx->pc = 0x23730Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237308u;
    // 0x23730c: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x908F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908F00u, 0x237308u, 0x237310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237310u;
label_237310:
    // 0x237310: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x237310u;
    SET_GPR_U32(ctx, 31, 0x237318u);
    ctx->pc = 0x237314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237310u;
    // 0x237314: 0x24040139  addiu       $a0, $zero, 0x139 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 313));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x237310u, 0x237318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237318u;
label_237318:
    // 0x237318: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x237318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23731c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23731cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237320: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x237320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237324: 0xc2423c0  jal         func_908F00
    ctx->pc = 0x237324u;
    SET_GPR_U32(ctx, 31, 0x23732Cu);
    ctx->pc = 0x237328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237324u;
    // 0x237328: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x908F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908F00u, 0x237324u, 0x23732Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23732Cu;
label_23732c:
    // 0x23732c: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x23732Cu;
    SET_GPR_U32(ctx, 31, 0x237334u);
    ctx->pc = 0x237330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23732Cu;
    // 0x237330: 0x24040135  addiu       $a0, $zero, 0x135 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 309));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x23732Cu, 0x237334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237334u;
label_237334:
    // 0x237334: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x237334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237338: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x237338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23733c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23733cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237340: 0xc2423c0  jal         func_908F00
    ctx->pc = 0x237340u;
    SET_GPR_U32(ctx, 31, 0x237348u);
    ctx->pc = 0x237344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237340u;
    // 0x237344: 0x27a70040  addiu       $a3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x908F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908F00u, 0x237340u, 0x237348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237348u;
label_237348:
    // 0x237348: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x237348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x23734c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x23734cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x237350: 0x344503d3  ori         $a1, $v0, 0x3D3
    ctx->pc = 0x237350u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)979);
    // 0x237354: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x237354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237358: 0xc2423c0  jal         func_908F00
    ctx->pc = 0x237358u;
    SET_GPR_U32(ctx, 31, 0x237360u);
    ctx->pc = 0x23735Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237358u;
    // 0x23735c: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x908F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908F00u, 0x237358u, 0x237360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237360u;
label_237360:
    // 0x237360: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x237360u;
    SET_GPR_U32(ctx, 31, 0x237368u);
    ctx->pc = 0x237364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237360u;
    // 0x237364: 0x24040137  addiu       $a0, $zero, 0x137 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 311));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x237360u, 0x237368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237368u;
label_237368:
    // 0x237368: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x237368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23736c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23736cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237370: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x237370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237374: 0xc2423c0  jal         func_908F00
    ctx->pc = 0x237374u;
    SET_GPR_U32(ctx, 31, 0x23737Cu);
    ctx->pc = 0x237378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237374u;
    // 0x237378: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x908F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908F00u, 0x237374u, 0x23737Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23737Cu;
label_23737c:
    // 0x23737c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x23737cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x237380: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x237380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x237384: 0x344503dc  ori         $a1, $v0, 0x3DC
    ctx->pc = 0x237384u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)988);
    // 0x237388: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x237388u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23738c: 0xc2423c0  jal         func_908F00
    ctx->pc = 0x23738Cu;
    SET_GPR_U32(ctx, 31, 0x237394u);
    ctx->pc = 0x237390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23738Cu;
    // 0x237390: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x908F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908F00u, 0x23738Cu, 0x237394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237394u;
label_237394:
    // 0x237394: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x237394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x237398: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x237398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23739c: 0x344503d2  ori         $a1, $v0, 0x3D2
    ctx->pc = 0x23739cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)978);
    // 0x2373a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2373a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2373a4: 0xc2423c0  jal         func_908F00
    ctx->pc = 0x2373A4u;
    SET_GPR_U32(ctx, 31, 0x2373ACu);
    ctx->pc = 0x2373A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2373A4u;
    // 0x2373a8: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x908F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908F00u, 0x2373A4u, 0x2373ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2373ACu;
label_2373ac:
    // 0x2373ac: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x2373acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x2373b0: 0x261059e0  addiu       $s0, $s0, 0x59E0
    ctx->pc = 0x2373b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 23008));
label_2373b4:
    // 0x2373b4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2373b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2373b8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2373b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2373bc: 0x50a20058  beql        $a1, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x2373BCu;
    {
        const bool branch_taken_0x2373bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2373bc) {
            ctx->pc = 0x2373C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2373BCu;
            // 0x2373c0: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237520u;
            goto label_237520;
        }
    }
    ctx->pc = 0x2373C4u;
    // 0x2373c4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2373c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2373c8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2373c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2373cc: 0xc2423c0  jal         func_908F00
    ctx->pc = 0x2373CCu;
    SET_GPR_U32(ctx, 31, 0x2373D4u);
    ctx->pc = 0x2373D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2373CCu;
    // 0x2373d0: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x908F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908F00u, 0x2373CCu, 0x2373D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2373D4u;
label_2373d4:
    // 0x2373d4: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2373D4u;
    {
        const bool branch_taken_0x2373d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2373D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2373D4u;
        // 0x2373d8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2373d4) {
            ctx->pc = 0x2373B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2373b4;
        }
    }
    ctx->pc = 0x2373DCu;
    // 0x2373dc: 0x0  nop
    ctx->pc = 0x2373dcu;
    // NOP
label_2373e0:
    // 0x2373e0: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x2373E0u;
    {
        const bool branch_taken_0x2373e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2373E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2373E0u;
        // 0x2373e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2373e0) {
            ctx->pc = 0x23753Cu;
            goto label_23753c;
        }
    }
    ctx->pc = 0x2373E8u;
label_2373e8:
    // 0x2373e8: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x2373E8u;
    {
        const bool branch_taken_0x2373e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2373ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2373E8u;
        // 0x2373ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2373e8) {
            ctx->pc = 0x23753Cu;
            goto label_23753c;
        }
    }
    ctx->pc = 0x2373F0u;
label_2373f0:
    // 0x2373f0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2373F0u;
    {
        const bool branch_taken_0x2373f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2373f0) {
            ctx->pc = 0x2373F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2373F0u;
            // 0x2373f4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237408u;
            goto label_237408;
        }
    }
    ctx->pc = 0x2373F8u;
    // 0x2373f8: 0x8f829db0  lw          $v0, -0x6250($gp)
    ctx->pc = 0x2373f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942128)));
label_2373fc:
    // 0x2373fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2373fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x237400: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x237400u;
    {
        const bool branch_taken_0x237400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237400u;
        // 0x237404: 0xaf829db0  sw          $v0, -0x6250($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237400) {
            ctx->pc = 0x2373E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2373e0;
        }
    }
    ctx->pc = 0x237408u;
label_237408:
    // 0x237408: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x237408u;
    SET_GPR_U32(ctx, 31, 0x237410u);
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x237408u, 0x237410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237410u;
label_237410:
    // 0x237410: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x237410u;
    SET_GPR_U32(ctx, 31, 0x237418u);
    ctx->pc = 0x237414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237410u;
    // 0x237414: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x237410u, 0x237418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237418u;
label_237418:
    // 0x237418: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x237418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23741c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x23741cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x237420: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x237420u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237424: 0xc2423c0  jal         func_908F00
    ctx->pc = 0x237424u;
    SET_GPR_U32(ctx, 31, 0x23742Cu);
    ctx->pc = 0x237428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237424u;
    // 0x237428: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x908F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908F00u, 0x237424u, 0x23742Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23742Cu;
label_23742c:
    // 0x23742c: 0xc242414  jal         func_909050
    ctx->pc = 0x23742Cu;
    SET_GPR_U32(ctx, 31, 0x237434u);
    ctx->pc = 0x237430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23742Cu;
    // 0x237430: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x909050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x909050u, 0x23742Cu, 0x237434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237434u;
label_237434:
    // 0x237434: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x237434u;
    SET_GPR_U32(ctx, 31, 0x23743Cu);
    ctx->pc = 0x237438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237434u;
    // 0x237438: 0x2404013a  addiu       $a0, $zero, 0x13A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x237434u, 0x23743Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23743Cu;
label_23743c:
    // 0x23743c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23743cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237440: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x237440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237444: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x237444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237448: 0xc2423c0  jal         func_908F00
    ctx->pc = 0x237448u;
    SET_GPR_U32(ctx, 31, 0x237450u);
    ctx->pc = 0x23744Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237448u;
    // 0x23744c: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x908F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908F00u, 0x237448u, 0x237450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237450u;
label_237450:
    // 0x237450: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x237450u;
    SET_GPR_U32(ctx, 31, 0x237458u);
    ctx->pc = 0x237454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237450u;
    // 0x237454: 0x24040133  addiu       $a0, $zero, 0x133 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 307));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x237450u, 0x237458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237458u;
label_237458:
    // 0x237458: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x237458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23745c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23745cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237460: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x237460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237464: 0xc2423c0  jal         func_908F00
    ctx->pc = 0x237464u;
    SET_GPR_U32(ctx, 31, 0x23746Cu);
    ctx->pc = 0x237468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237464u;
    // 0x237468: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x908F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908F00u, 0x237464u, 0x23746Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23746Cu;
label_23746c:
    // 0x23746c: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x23746Cu;
    SET_GPR_U32(ctx, 31, 0x237474u);
    ctx->pc = 0x237470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23746Cu;
    // 0x237470: 0x24040134  addiu       $a0, $zero, 0x134 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x23746Cu, 0x237474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237474u;
label_237474:
    // 0x237474: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x237474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237478: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x237478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23747c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23747cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237480: 0xc2423c0  jal         func_908F00
    ctx->pc = 0x237480u;
    SET_GPR_U32(ctx, 31, 0x237488u);
    ctx->pc = 0x237484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237480u;
    // 0x237484: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x908F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908F00u, 0x237480u, 0x237488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237488u;
label_237488:
    // 0x237488: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x237488u;
    SET_GPR_U32(ctx, 31, 0x237490u);
    ctx->pc = 0x23748Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237488u;
    // 0x23748c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x237488u, 0x237490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237490u;
label_237490:
    // 0x237490: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x237490u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x237494: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x237494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x237498: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x237498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23749c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23749cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2374a0: 0x2442c690  addiu       $v0, $v0, -0x3970
    ctx->pc = 0x2374a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952592));
    // 0x2374a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2374a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2374a8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2374a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2374ac: 0xc2423c0  jal         func_908F00
    ctx->pc = 0x2374ACu;
    SET_GPR_U32(ctx, 31, 0x2374B4u);
    ctx->pc = 0x2374B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2374ACu;
    // 0x2374b0: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x908F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908F00u, 0x2374ACu, 0x2374B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2374B4u;
label_2374b4:
    // 0x2374b4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2374b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2374b8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2374b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2374bc: 0x34450028  ori         $a1, $v0, 0x28
    ctx->pc = 0x2374bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40);
    // 0x2374c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2374c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2374c4: 0xc2423c0  jal         func_908F00
    ctx->pc = 0x2374C4u;
    SET_GPR_U32(ctx, 31, 0x2374CCu);
    ctx->pc = 0x2374C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2374C4u;
    // 0x2374c8: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x908F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908F00u, 0x2374C4u, 0x2374CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2374CCu;
label_2374cc:
    // 0x2374cc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2374ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2374d0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2374d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2374d4: 0x34450393  ori         $a1, $v0, 0x393
    ctx->pc = 0x2374d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)915);
    // 0x2374d8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2374d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2374dc: 0xc2423c0  jal         func_908F00
    ctx->pc = 0x2374DCu;
    SET_GPR_U32(ctx, 31, 0x2374E4u);
    ctx->pc = 0x2374E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2374DCu;
    // 0x2374e0: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x908F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908F00u, 0x2374DCu, 0x2374E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2374E4u;
label_2374e4:
    // 0x2374e4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2374e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2374e8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2374e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2374ec: 0x344503d1  ori         $a1, $v0, 0x3D1
    ctx->pc = 0x2374ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)977);
    // 0x2374f0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2374f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2374f4: 0xc2423c0  jal         func_908F00
    ctx->pc = 0x2374F4u;
    SET_GPR_U32(ctx, 31, 0x2374FCu);
    ctx->pc = 0x2374F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2374F4u;
    // 0x2374f8: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x908F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908F00u, 0x2374F4u, 0x2374FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2374FCu;
label_2374fc:
    // 0x2374fc: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x2374FCu;
    SET_GPR_U32(ctx, 31, 0x237504u);
    ctx->pc = 0x237500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2374FCu;
    // 0x237500: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x2374FCu, 0x237504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237504u;
label_237504:
    // 0x237504: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x237504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237508: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x237508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23750c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23750cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237510: 0xc2423c0  jal         func_908F00
    ctx->pc = 0x237510u;
    SET_GPR_U32(ctx, 31, 0x237518u);
    ctx->pc = 0x237514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237510u;
    // 0x237514: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x908F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908F00u, 0x237510u, 0x237518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237518u;
label_237518:
    // 0x237518: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x237518u;
    {
        const bool branch_taken_0x237518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23751Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237518u;
        // 0x23751c: 0x8f829db0  lw          $v0, -0x6250($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237518) {
            ctx->pc = 0x2373FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2373fc;
        }
    }
    ctx->pc = 0x237520u;
label_237520:
    // 0x237520: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x237520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x237524: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x237524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237528: 0xc2423c0  jal         func_908F00
    ctx->pc = 0x237528u;
    SET_GPR_U32(ctx, 31, 0x237530u);
    ctx->pc = 0x23752Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237528u;
    // 0x23752c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x908F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908F00u, 0x237528u, 0x237530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237530u;
label_237530:
    // 0x237530: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x237530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237534: 0xaf809db0  sw          $zero, -0x6250($gp)
    ctx->pc = 0x237534u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942128), GPR_U32(ctx, 0));
    // 0x237538: 0xaf829dac  sw          $v0, -0x6254($gp)
    ctx->pc = 0x237538u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942124), GPR_U32(ctx, 2));
label_23753c:
    // 0x23753c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23753cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x237540: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237544: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x237544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237548: 0x3e00008  jr          $ra
    ctx->pc = 0x237548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237548u;
        // 0x23754c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237550u;
label_237550:
    // 0x237550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x237550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x237554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237558: 0xc092f0c  jal         func_24BC30
    ctx->pc = 0x237558u;
    SET_GPR_U32(ctx, 31, 0x237560u);
    ctx->pc = 0x24BC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BC30u, 0x237558u, 0x237560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237560u;
label_237560:
    // 0x237560: 0xc07c384  jal         func_1F0E10
    ctx->pc = 0x237560u;
    SET_GPR_U32(ctx, 31, 0x237568u);
    ctx->pc = 0x1F0E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0E10u, 0x237560u, 0x237568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237568u;
label_237568:
    // 0x237568: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x237568u;
    SET_GPR_U32(ctx, 31, 0x237570u);
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x237568u, 0x237570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237570u;
label_237570:
    // 0x237570: 0xc0b0418  jal         func_2C1060
    ctx->pc = 0x237570u;
    SET_GPR_U32(ctx, 31, 0x237578u);
    ctx->pc = 0x2C1060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1060u, 0x237570u, 0x237578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237578u;
label_237578:
    // 0x237578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23757c: 0x3e00008  jr          $ra
    ctx->pc = 0x23757Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23757Cu;
        // 0x237580: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23757Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237584u;
    // 0x237584: 0x0  nop
    ctx->pc = 0x237584u;
    // NOP
    // 0x237588: 0x0  nop
    ctx->pc = 0x237588u;
    // NOP
    // 0x23758c: 0x0  nop
    ctx->pc = 0x23758cu;
    // NOP
    ctx->pc = 0x237590u;
}
