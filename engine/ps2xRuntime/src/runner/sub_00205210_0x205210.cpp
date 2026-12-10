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

// Function: sub_00205210
// Address: 0x205210 - 0x205500
void sub_00205210_0x205210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00205210_0x205210");
#endif

    switch (ctx->pc) {
        case 0x205220u: goto label_205220;
        case 0x2052b8u: goto label_2052b8;
        case 0x2052c0u: goto label_2052c0;
        case 0x2052d0u: goto label_2052d0;
        case 0x20532cu: goto label_20532c;
        case 0x205334u: goto label_205334;
        case 0x205344u: goto label_205344;
        case 0x205350u: goto label_205350;
        case 0x205370u: goto label_205370;
        case 0x205378u: goto label_205378;
        case 0x20539cu: goto label_20539c;
        case 0x2053b0u: goto label_2053b0;
        case 0x2053d0u: goto label_2053d0;
        case 0x2053dcu: goto label_2053dc;
        case 0x2053e8u: goto label_2053e8;
        case 0x2053f0u: goto label_2053f0;
        case 0x205428u: goto label_205428;
        case 0x205430u: goto label_205430;
        case 0x205460u: goto label_205460;
        case 0x205468u: goto label_205468;
        case 0x205470u: goto label_205470;
        case 0x205478u: goto label_205478;
        case 0x205480u: goto label_205480;
        case 0x205488u: goto label_205488;
        case 0x205490u: goto label_205490;
        case 0x2054a8u: goto label_2054a8;
        case 0x2054b0u: goto label_2054b0;
        case 0x2054b8u: goto label_2054b8;
        case 0x2054c0u: goto label_2054c0;
        case 0x2054c8u: goto label_2054c8;
        case 0x2054e0u: goto label_2054e0;
        default: break;
    }

    ctx->pc = 0x205210u;

label_205210:
    // 0x205210: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x205210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x205214: 0x8c427508  lw          $v0, 0x7508($v0)
    ctx->pc = 0x205214u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517508u));
    // 0x205218: 0x3e00008  jr          $ra
    ctx->pc = 0x205218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205218u;
        // 0x20521c: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205220u;
label_205220:
    // 0x205220: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x205220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x205224: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x205224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x205228: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x205228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20522c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20522cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x205230: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x205230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x205234: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x205234u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205238: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x205238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20523c: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x20523cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x205240: 0x12020062  beq         $s0, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x205240u;
    {
        const bool branch_taken_0x205240 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x205244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205240u;
        // 0x205244: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205240) {
            ctx->pc = 0x2053CCu;
            goto label_2053cc;
        }
    }
    ctx->pc = 0x205248u;
    // 0x205248: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x205248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x20524c: 0x1202005c  beq         $s0, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x20524Cu;
    {
        const bool branch_taken_0x20524c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x20524c) {
            ctx->pc = 0x2053C0u;
            goto label_2053c0;
        }
    }
    ctx->pc = 0x205254u;
    // 0x205254: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x205254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x205258: 0x12020056  beq         $s0, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x205258u;
    {
        const bool branch_taken_0x205258 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x205258) {
            ctx->pc = 0x2053B4u;
            goto label_2053b4;
        }
    }
    ctx->pc = 0x205260u;
    // 0x205260: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x205260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x205264: 0x12020048  beq         $s0, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x205264u;
    {
        const bool branch_taken_0x205264 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x205264) {
            ctx->pc = 0x205388u;
            goto label_205388;
        }
    }
    ctx->pc = 0x20526Cu;
    // 0x20526c: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x20526cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x205270: 0x12020042  beq         $s0, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x205270u;
    {
        const bool branch_taken_0x205270 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x205270) {
            ctx->pc = 0x20537Cu;
            goto label_20537c;
        }
    }
    ctx->pc = 0x205278u;
    // 0x205278: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x205278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x20527c: 0x1202003c  beq         $s0, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x20527Cu;
    {
        const bool branch_taken_0x20527c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x20527c) {
            ctx->pc = 0x205370u;
            goto label_205370;
        }
    }
    ctx->pc = 0x205284u;
    // 0x205284: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x205284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x205288: 0x12020028  beq         $s0, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x205288u;
    {
        const bool branch_taken_0x205288 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x205288) {
            ctx->pc = 0x20532Cu;
            goto label_20532c;
        }
    }
    ctx->pc = 0x205290u;
    // 0x205290: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x205290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x205294: 0x1202001e  beq         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x205294u;
    {
        const bool branch_taken_0x205294 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x205294) {
            ctx->pc = 0x205310u;
            goto label_205310;
        }
    }
    ctx->pc = 0x20529Cu;
    // 0x20529c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20529cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2052a0: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2052A0u;
    {
        const bool branch_taken_0x2052a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2052a0) {
            ctx->pc = 0x2052D0u;
            goto label_2052d0;
        }
    }
    ctx->pc = 0x2052A8u;
    // 0x2052a8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2052A8u;
    {
        const bool branch_taken_0x2052a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2052a8) {
            ctx->pc = 0x2052B8u;
            goto label_2052b8;
        }
    }
    ctx->pc = 0x2052B0u;
    // 0x2052b0: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x2052B0u;
    {
        const bool branch_taken_0x2052b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2052B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2052B0u;
        // 0x2052b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2052b0) {
            ctx->pc = 0x2053D4u;
            goto label_2053d4;
        }
    }
    ctx->pc = 0x2052B8u;
label_2052b8:
    // 0x2052b8: 0xc081484  jal         func_205210
    ctx->pc = 0x2052B8u;
    SET_GPR_U32(ctx, 31, 0x2052C0u);
    ctx->pc = 0x205210u;
    goto label_205210;
    ctx->pc = 0x2052C0u;
label_2052c0:
    // 0x2052c0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2052C0u;
    {
        const bool branch_taken_0x2052c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2052c0) {
            ctx->pc = 0x2052C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2052C0u;
            // 0x2052c4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2052D0u;
            goto label_2052d0;
        }
    }
    ctx->pc = 0x2052C8u;
    // 0x2052c8: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x2052C8u;
    {
        const bool branch_taken_0x2052c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2052CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2052C8u;
        // 0x2052cc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2052c8) {
            ctx->pc = 0x2053D0u;
            goto label_2053d0;
        }
    }
    ctx->pc = 0x2052D0u;
label_2052d0:
    // 0x2052d0: 0x92480010  lbu         $t0, 0x10($s2)
    ctx->pc = 0x2052d0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x2052d4: 0x30020001  andi        $v0, $zero, 0x1
    ctx->pc = 0x2052d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x2052d8: 0x23840  sll         $a3, $v0, 1
    ctx->pc = 0x2052d8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2052dc: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x2052dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2052e0: 0x26030010  addiu       $v1, $s0, 0x10
    ctx->pc = 0x2052e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x2052e4: 0x2402fff0  addiu       $v0, $zero, -0x10
    ctx->pc = 0x2052e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x2052e8: 0x2406fffd  addiu       $a2, $zero, -0x3
    ctx->pc = 0x2052e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x2052ec: 0x628024  and         $s0, $v1, $v0
    ctx->pc = 0x2052ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2052f0: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x2052f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x2052f4: 0x1061024  and         $v0, $t0, $a2
    ctx->pc = 0x2052f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & GPR_U64(ctx, 6));
    // 0x2052f8: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x2052f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x2052fc: 0xa2420010  sb          $v0, 0x10($s2)
    ctx->pc = 0x2052fcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x205300: 0x92420010  lbu         $v0, 0x10($s2)
    ctx->pc = 0x205300u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x205304: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x205304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x205308: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x205308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x20530c: 0xa2420010  sb          $v0, 0x10($s2)
    ctx->pc = 0x20530cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
label_205310:
    // 0x205310: 0x92420010  lbu         $v0, 0x10($s2)
    ctx->pc = 0x205310u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x205314: 0x216fc  dsll32      $v0, $v0, 27
    ctx->pc = 0x205314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 27));
    // 0x205318: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x205318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x20531c: 0x50400032  beql        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x20531Cu;
    {
        const bool branch_taken_0x20531c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20531c) {
            ctx->pc = 0x205320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20531Cu;
            // 0x205320: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2053E8u;
            goto label_2053e8;
        }
    }
    ctx->pc = 0x205324u;
    // 0x205324: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x205324u;
    {
        const bool branch_taken_0x205324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205324u;
        // 0x205328: 0x24100030  addiu       $s0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205324) {
            ctx->pc = 0x2053D0u;
            goto label_2053d0;
        }
    }
    ctx->pc = 0x20532Cu;
label_20532c:
    // 0x20532c: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x20532Cu;
    SET_GPR_U32(ctx, 31, 0x205334u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x20532Cu, 0x205334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205334u;
label_205334:
    // 0x205334: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x205334u;
    {
        const bool branch_taken_0x205334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x205334) {
            ctx->pc = 0x2053D0u;
            goto label_2053d0;
        }
    }
    ctx->pc = 0x20533Cu;
    // 0x20533c: 0xc074e08  jal         func_1D3820
    ctx->pc = 0x20533Cu;
    SET_GPR_U32(ctx, 31, 0x205344u);
    ctx->pc = 0x205340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20533Cu;
    // 0x205340: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3820u, 0x20533Cu, 0x205344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205344u;
label_205344:
    // 0x205344: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x205344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205348: 0x5043004f  beql        $v0, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x205348u;
    {
        const bool branch_taken_0x205348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x205348) {
            ctx->pc = 0x20534Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205348u;
            // 0x20534c: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205488u;
            goto label_205488;
        }
    }
    ctx->pc = 0x205350u;
label_205350:
    // 0x205350: 0x92440010  lbu         $a0, 0x10($s2)
    ctx->pc = 0x205350u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x205354: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x205354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x205358: 0x64030008  daddiu      $v1, $zero, 0x8
    ctx->pc = 0x205358u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)8);
    // 0x20535c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20535cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205360: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x205360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x205364: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x205364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x205368: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x205368u;
    {
        const bool branch_taken_0x205368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205368u;
        // 0x20536c: 0xa2420010  sb          $v0, 0x10($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205368) {
            ctx->pc = 0x2053D0u;
            goto label_2053d0;
        }
    }
    ctx->pc = 0x205370u;
label_205370:
    // 0x205370: 0xc0812f8  jal         func_204BE0
    ctx->pc = 0x205370u;
    SET_GPR_U32(ctx, 31, 0x205378u);
    ctx->pc = 0x204BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204BE0u, 0x205370u, 0x205378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205378u;
label_205378:
    // 0x205378: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x205378u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20537c:
    // 0x20537c: 0x26030010  addiu       $v1, $s0, 0x10
    ctx->pc = 0x20537cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x205380: 0x2402fff0  addiu       $v0, $zero, -0x10
    ctx->pc = 0x205380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x205384: 0x628024  and         $s0, $v1, $v0
    ctx->pc = 0x205384u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_205388:
    // 0x205388: 0x92420010  lbu         $v0, 0x10($s2)
    ctx->pc = 0x205388u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x20538c: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x20538cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x205390: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x205390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x205394: 0x50400044  beql        $v0, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x205394u;
    {
        const bool branch_taken_0x205394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x205394) {
            ctx->pc = 0x205398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205394u;
            // 0x205398: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2054A8u;
            goto label_2054a8;
        }
    }
    ctx->pc = 0x20539Cu;
label_20539c:
    // 0x20539c: 0x92420010  lbu         $v0, 0x10($s2)
    ctx->pc = 0x20539cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x2053a0: 0x2177c  dsll32      $v0, $v0, 29
    ctx->pc = 0x2053a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 29));
    // 0x2053a4: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x2053a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2053a8: 0x50400043  beql        $v0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x2053A8u;
    {
        const bool branch_taken_0x2053a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2053a8) {
            ctx->pc = 0x2053ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2053A8u;
            // 0x2053ac: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2054B8u;
            goto label_2054b8;
        }
    }
    ctx->pc = 0x2053B0u;
label_2053b0:
    // 0x2053b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2053b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2053b4:
    // 0x2053b4: 0x26030010  addiu       $v1, $s0, 0x10
    ctx->pc = 0x2053b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x2053b8: 0x2402fff0  addiu       $v0, $zero, -0x10
    ctx->pc = 0x2053b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x2053bc: 0x628024  and         $s0, $v1, $v0
    ctx->pc = 0x2053bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2053c0:
    // 0x2053c0: 0x26030010  addiu       $v1, $s0, 0x10
    ctx->pc = 0x2053c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x2053c4: 0x2402fff0  addiu       $v0, $zero, -0x10
    ctx->pc = 0x2053c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x2053c8: 0x628024  and         $s0, $v1, $v0
    ctx->pc = 0x2053c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2053cc:
    // 0x2053cc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2053ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2053d0:
    // 0x2053d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2053d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2053d4:
    // 0x2053d4: 0x5222003c  beql        $s1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x2053D4u;
    {
        const bool branch_taken_0x2053d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2053d4) {
            ctx->pc = 0x2053D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2053D4u;
            // 0x2053d8: 0x92440010  lbu         $a0, 0x10($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2054C8u;
            goto label_2054c8;
        }
    }
    ctx->pc = 0x2053DCu;
label_2053dc:
    // 0x2053dc: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x2053dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x2053e0: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2053E0u;
    {
        const bool branch_taken_0x2053e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2053E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2053E0u;
        // 0x2053e4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2053e0) {
            ctx->pc = 0x2054E0u;
            goto label_2054e0;
        }
    }
    ctx->pc = 0x2053E8u;
label_2053e8:
    // 0x2053e8: 0xc074e08  jal         func_1D3820
    ctx->pc = 0x2053E8u;
    SET_GPR_U32(ctx, 31, 0x2053F0u);
    ctx->pc = 0x1D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3820u, 0x2053E8u, 0x2053F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2053F0u;
label_2053f0:
    // 0x2053f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2053f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2053f4: 0x5443001c  bnel        $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2053F4u;
    {
        const bool branch_taken_0x2053f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2053f4) {
            ctx->pc = 0x2053F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2053F4u;
            // 0x2053f8: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205468u;
            goto label_205468;
        }
    }
    ctx->pc = 0x2053FCu;
    // 0x2053fc: 0x92440010  lbu         $a0, 0x10($s2)
    ctx->pc = 0x2053fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x205400: 0x4173c  dsll32      $v0, $a0, 28
    ctx->pc = 0x205400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 28));
    // 0x205404: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x205404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x205408: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x205408u;
    {
        const bool branch_taken_0x205408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x205408) {
            ctx->pc = 0x205428u;
            goto label_205428;
        }
    }
    ctx->pc = 0x205410u;
    // 0x205410: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x205410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x205414: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x205414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x205418: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x205418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x20541c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x20541cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x205420: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x205420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x205424: 0xa2420010  sb          $v0, 0x10($s2)
    ctx->pc = 0x205424u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
label_205428:
    // 0x205428: 0xc0799ec  jal         func_1E67B0
    ctx->pc = 0x205428u;
    SET_GPR_U32(ctx, 31, 0x205430u);
    ctx->pc = 0x20542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205428u;
    // 0x20542c: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67B0u, 0x205428u, 0x205430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205430u;
label_205430:
    // 0x205430: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x205430u;
    {
        const bool branch_taken_0x205430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x205430) {
            ctx->pc = 0x205434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205430u;
            // 0x205434: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205478u;
            goto label_205478;
        }
    }
    ctx->pc = 0x205438u;
    // 0x205438: 0x92440010  lbu         $a0, 0x10($s2)
    ctx->pc = 0x205438u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x20543c: 0x4173c  dsll32      $v0, $a0, 28
    ctx->pc = 0x20543cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 28));
    // 0x205440: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x205440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x205444: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x205444u;
    {
        const bool branch_taken_0x205444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x205444) {
            ctx->pc = 0x205460u;
            goto label_205460;
        }
    }
    ctx->pc = 0x20544Cu;
    // 0x20544c: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x20544cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x205450: 0x64030004  daddiu      $v1, $zero, 0x4
    ctx->pc = 0x205450u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x205454: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x205454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x205458: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x205458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x20545c: 0xa2420010  sb          $v0, 0x10($s2)
    ctx->pc = 0x20545cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
label_205460:
    // 0x205460: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x205460u;
    {
        const bool branch_taken_0x205460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205460u;
        // 0x205464: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205460) {
            ctx->pc = 0x2053D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2053d0;
        }
    }
    ctx->pc = 0x205468u;
label_205468:
    // 0x205468: 0xc074f94  jal         func_1D3E50
    ctx->pc = 0x205468u;
    SET_GPR_U32(ctx, 31, 0x205470u);
    ctx->pc = 0x1D3E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E50u, 0x205468u, 0x205470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205470u;
label_205470:
    // 0x205470: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x205470u;
    {
        const bool branch_taken_0x205470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x205470) {
            ctx->pc = 0x205428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205428;
        }
    }
    ctx->pc = 0x205478u;
label_205478:
    // 0x205478: 0xc079b10  jal         func_1E6C40
    ctx->pc = 0x205478u;
    SET_GPR_U32(ctx, 31, 0x205480u);
    ctx->pc = 0x1E6C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6C40u, 0x205478u, 0x205480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205480u;
label_205480:
    // 0x205480: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x205480u;
    {
        const bool branch_taken_0x205480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x205480) {
            ctx->pc = 0x205460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205460;
        }
    }
    ctx->pc = 0x205488u;
label_205488:
    // 0x205488: 0xc0799ec  jal         func_1E67B0
    ctx->pc = 0x205488u;
    SET_GPR_U32(ctx, 31, 0x205490u);
    ctx->pc = 0x1E67B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67B0u, 0x205488u, 0x205490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205490u;
label_205490:
    // 0x205490: 0x1040ffaf  beqz        $v0, . + 4 + (-0x51 << 2)
    ctx->pc = 0x205490u;
    {
        const bool branch_taken_0x205490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x205490) {
            ctx->pc = 0x205350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205350;
        }
    }
    ctx->pc = 0x205498u;
    // 0x205498: 0x26030010  addiu       $v1, $s0, 0x10
    ctx->pc = 0x205498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x20549c: 0x2402fff0  addiu       $v0, $zero, -0x10
    ctx->pc = 0x20549cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x2054a0: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x2054A0u;
    {
        const bool branch_taken_0x2054a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2054A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2054A0u;
        // 0x2054a4: 0x628024  and         $s0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2054a0) {
            ctx->pc = 0x205370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205370;
        }
    }
    ctx->pc = 0x2054A8u;
label_2054a8:
    // 0x2054a8: 0xc074e70  jal         func_1D39C0
    ctx->pc = 0x2054A8u;
    SET_GPR_U32(ctx, 31, 0x2054B0u);
    ctx->pc = 0x1D39C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D39C0u, 0x2054A8u, 0x2054B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2054B0u;
label_2054b0:
    // 0x2054b0: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x2054B0u;
    {
        const bool branch_taken_0x2054b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2054B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2054B0u;
        // 0x2054b4: 0xae400004  sw          $zero, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2054b0) {
            ctx->pc = 0x20539Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20539c;
        }
    }
    ctx->pc = 0x2054B8u;
label_2054b8:
    // 0x2054b8: 0xc0799fc  jal         func_1E67F0
    ctx->pc = 0x2054B8u;
    SET_GPR_U32(ctx, 31, 0x2054C0u);
    ctx->pc = 0x1E67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67F0u, 0x2054B8u, 0x2054C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2054C0u;
label_2054c0:
    // 0x2054c0: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x2054C0u;
    {
        const bool branch_taken_0x2054c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2054C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2054C0u;
        // 0x2054c4: 0xae400008  sw          $zero, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2054c0) {
            ctx->pc = 0x2053B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2053b0;
        }
    }
    ctx->pc = 0x2054C8u;
label_2054c8:
    // 0x2054c8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x2054c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x2054cc: 0x30030001  andi        $v1, $zero, 0x1
    ctx->pc = 0x2054ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x2054d0: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x2054d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x2054d4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2054d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2054d8: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x2054D8u;
    {
        const bool branch_taken_0x2054d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2054DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2054D8u;
        // 0x2054dc: 0xa2420010  sb          $v0, 0x10($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2054d8) {
            ctx->pc = 0x2053DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2053dc;
        }
    }
    ctx->pc = 0x2054E0u;
label_2054e0:
    // 0x2054e0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2054e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2054e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2054e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2054e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2054e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2054ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2054ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2054f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2054F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2054F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2054F0u;
        // 0x2054f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2054F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2054F8u;
    // 0x2054f8: 0x0  nop
    ctx->pc = 0x2054f8u;
    // NOP
    // 0x2054fc: 0x0  nop
    ctx->pc = 0x2054fcu;
    // NOP
    ctx->pc = 0x205500u;
}
