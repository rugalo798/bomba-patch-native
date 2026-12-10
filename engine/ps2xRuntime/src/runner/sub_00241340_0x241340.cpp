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

// Function: sub_00241340
// Address: 0x241340 - 0x241550
void sub_00241340_0x241340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241340_0x241340");
#endif

    switch (ctx->pc) {
        case 0x241364u: goto label_241364;
        case 0x241374u: goto label_241374;
        case 0x241380u: goto label_241380;
        case 0x24138cu: goto label_24138c;
        case 0x2413ccu: goto label_2413cc;
        case 0x2413d8u: goto label_2413d8;
        case 0x2413e0u: goto label_2413e0;
        case 0x2413f0u: goto label_2413f0;
        case 0x2413f8u: goto label_2413f8;
        case 0x24140cu: goto label_24140c;
        case 0x241420u: goto label_241420;
        case 0x241450u: goto label_241450;
        case 0x241458u: goto label_241458;
        case 0x241480u: goto label_241480;
        case 0x241488u: goto label_241488;
        case 0x24149cu: goto label_24149c;
        case 0x2414b0u: goto label_2414b0;
        case 0x2414b8u: goto label_2414b8;
        case 0x2414ccu: goto label_2414cc;
        case 0x2414e0u: goto label_2414e0;
        case 0x241500u: goto label_241500;
        case 0x241508u: goto label_241508;
        case 0x241510u: goto label_241510;
        case 0x24151cu: goto label_24151c;
        default: break;
    }

    ctx->pc = 0x241340u;

    // 0x241340: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x241340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x241344: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x241344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x241348: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x241348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x24134c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24134cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x241350: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x241350u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241354: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x241354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x241358: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x241358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24135c: 0xc090ff0  jal         func_243FC0
    ctx->pc = 0x24135Cu;
    SET_GPR_U32(ctx, 31, 0x241364u);
    ctx->pc = 0x241360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24135Cu;
    // 0x241360: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243FC0u, 0x24135Cu, 0x241364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241364u;
label_241364:
    // 0x241364: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x241364u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241368: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x241368u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24136c: 0x24110022  addiu       $s1, $zero, 0x22
    ctx->pc = 0x24136cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x241370: 0x24100023  addiu       $s0, $zero, 0x23
    ctx->pc = 0x241370u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
label_241374:
    // 0x241374: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x241374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241378: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x241378u;
    SET_GPR_U32(ctx, 31, 0x241380u);
    ctx->pc = 0x24137Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241378u;
    // 0x24137c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x241378u, 0x241380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241380u;
label_241380:
    // 0x241380: 0x26640008  addiu       $a0, $s3, 0x8
    ctx->pc = 0x241380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x241384: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x241384u;
    SET_GPR_U32(ctx, 31, 0x24138Cu);
    ctx->pc = 0x241388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241384u;
    // 0x241388: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x241384u, 0x24138Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24138Cu;
label_24138c:
    // 0x24138c: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x24138cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x241390: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x241390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x241394: 0x10620048  beq         $v1, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x241394u;
    {
        const bool branch_taken_0x241394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x241394) {
            ctx->pc = 0x2414B8u;
            goto label_2414b8;
        }
    }
    ctx->pc = 0x24139Cu;
    // 0x24139c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x24139cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2413a0: 0x10620039  beq         $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x2413A0u;
    {
        const bool branch_taken_0x2413a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2413a0) {
            ctx->pc = 0x241488u;
            goto label_241488;
        }
    }
    ctx->pc = 0x2413A8u;
    // 0x2413a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2413a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2413ac: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2413ACu;
    {
        const bool branch_taken_0x2413ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2413ac) {
            ctx->pc = 0x2413F8u;
            goto label_2413f8;
        }
    }
    ctx->pc = 0x2413B4u;
    // 0x2413b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2413b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2413b8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2413B8u;
    {
        const bool branch_taken_0x2413b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2413b8) {
            ctx->pc = 0x2413E0u;
            goto label_2413e0;
        }
    }
    ctx->pc = 0x2413C0u;
    // 0x2413c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2413c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2413c4: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x2413C4u;
    SET_GPR_U32(ctx, 31, 0x2413CCu);
    ctx->pc = 0x2413C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2413C4u;
    // 0x2413c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x2413C4u, 0x2413CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2413CCu;
label_2413cc:
    // 0x2413cc: 0x26640008  addiu       $a0, $s3, 0x8
    ctx->pc = 0x2413ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x2413d0: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x2413D0u;
    SET_GPR_U32(ctx, 31, 0x2413D8u);
    ctx->pc = 0x2413D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2413D0u;
    // 0x2413d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x2413D0u, 0x2413D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2413D8u;
label_2413d8:
    // 0x2413d8: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x2413D8u;
    {
        const bool branch_taken_0x2413d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2413d8) {
            ctx->pc = 0x2414E0u;
            goto label_2414e0;
        }
    }
    ctx->pc = 0x2413E0u;
label_2413e0:
    // 0x2413e0: 0x132e3c  dsll32      $a1, $s3, 24
    ctx->pc = 0x2413e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) << (32 + 24));
    // 0x2413e4: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x2413e4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x2413e8: 0xc09043c  jal         func_2410F0
    ctx->pc = 0x2413E8u;
    SET_GPR_U32(ctx, 31, 0x2413F0u);
    ctx->pc = 0x2413ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2413E8u;
    // 0x2413ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2410F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2410F0u, 0x2413E8u, 0x2413F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2413F0u;
label_2413f0:
    // 0x2413f0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2413F0u;
    {
        const bool branch_taken_0x2413f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2413f0) {
            ctx->pc = 0x2414E0u;
            goto label_2414e0;
        }
    }
    ctx->pc = 0x2413F8u;
label_2413f8:
    // 0x2413f8: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x2413f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x2413fc: 0x26660032  addiu       $a2, $s3, 0x32
    ctx->pc = 0x2413fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 50));
    // 0x241400: 0x8c450030  lw          $a1, 0x30($v0)
    ctx->pc = 0x241400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x241404: 0xc08c874  jal         func_2321D0
    ctx->pc = 0x241404u;
    SET_GPR_U32(ctx, 31, 0x24140Cu);
    ctx->pc = 0x241408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241404u;
    // 0x241408: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2321D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2321D0u, 0x241404u, 0x24140Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24140Cu;
label_24140c:
    // 0x24140c: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x24140cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241410: 0x26640008  addiu       $a0, $s3, 0x8
    ctx->pc = 0x241410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x241414: 0x8c450030  lw          $a1, 0x30($v0)
    ctx->pc = 0x241414u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x241418: 0xc08c874  jal         func_2321D0
    ctx->pc = 0x241418u;
    SET_GPR_U32(ctx, 31, 0x241420u);
    ctx->pc = 0x24141Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241418u;
    // 0x24141c: 0x2666003a  addiu       $a2, $s3, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2321D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2321D0u, 0x241418u, 0x241420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241420u;
label_241420:
    // 0x241420: 0x8f839e20  lw          $v1, -0x61E0($gp)
    ctx->pc = 0x241420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942240)));
    // 0x241424: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x241424u;
    {
        const bool branch_taken_0x241424 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x241424) {
            ctx->pc = 0x241458u;
            goto label_241458;
        }
    }
    ctx->pc = 0x24142Cu;
    // 0x24142c: 0x82440002  lb          $a0, 0x2($s2)
    ctx->pc = 0x24142cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x241430: 0x50800033  beql        $a0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x241430u;
    {
        const bool branch_taken_0x241430 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x241430) {
            ctx->pc = 0x241434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241430u;
            // 0x241434: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241500u;
            goto label_241500;
        }
    }
    ctx->pc = 0x241438u;
    // 0x241438: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x241438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24143c: 0x14830028  bne         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x24143Cu;
    {
        const bool branch_taken_0x24143c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24143c) {
            ctx->pc = 0x2414E0u;
            goto label_2414e0;
        }
    }
    ctx->pc = 0x241444u;
    // 0x241444: 0x26640008  addiu       $a0, $s3, 0x8
    ctx->pc = 0x241444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x241448: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x241448u;
    SET_GPR_U32(ctx, 31, 0x241450u);
    ctx->pc = 0x24144Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241448u;
    // 0x24144c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x241448u, 0x241450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241450u;
label_241450:
    // 0x241450: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x241450u;
    {
        const bool branch_taken_0x241450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241450) {
            ctx->pc = 0x2414E0u;
            goto label_2414e0;
        }
    }
    ctx->pc = 0x241458u;
label_241458:
    // 0x241458: 0x82440002  lb          $a0, 0x2($s2)
    ctx->pc = 0x241458u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x24145c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24145cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241460: 0x1083002b  beq         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x241460u;
    {
        const bool branch_taken_0x241460 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x241460) {
            ctx->pc = 0x241510u;
            goto label_241510;
        }
    }
    ctx->pc = 0x241468u;
    // 0x241468: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x241468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24146c: 0x1483001c  bne         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x24146Cu;
    {
        const bool branch_taken_0x24146c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24146c) {
            ctx->pc = 0x2414E0u;
            goto label_2414e0;
        }
    }
    ctx->pc = 0x241474u;
    // 0x241474: 0x26640008  addiu       $a0, $s3, 0x8
    ctx->pc = 0x241474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x241478: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x241478u;
    SET_GPR_U32(ctx, 31, 0x241480u);
    ctx->pc = 0x24147Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241478u;
    // 0x24147c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x241478u, 0x241480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241480u;
label_241480:
    // 0x241480: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x241480u;
    {
        const bool branch_taken_0x241480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241480) {
            ctx->pc = 0x2414E0u;
            goto label_2414e0;
        }
    }
    ctx->pc = 0x241488u;
label_241488:
    // 0x241488: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x24148c: 0x26660042  addiu       $a2, $s3, 0x42
    ctx->pc = 0x24148cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 66));
    // 0x241490: 0x8c450030  lw          $a1, 0x30($v0)
    ctx->pc = 0x241490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x241494: 0xc08c874  jal         func_2321D0
    ctx->pc = 0x241494u;
    SET_GPR_U32(ctx, 31, 0x24149Cu);
    ctx->pc = 0x241498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241494u;
    // 0x241498: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2321D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2321D0u, 0x241494u, 0x24149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24149Cu;
label_24149c:
    // 0x24149c: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x24149cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x2414a0: 0x26640008  addiu       $a0, $s3, 0x8
    ctx->pc = 0x2414a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x2414a4: 0x8c450030  lw          $a1, 0x30($v0)
    ctx->pc = 0x2414a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x2414a8: 0xc08c874  jal         func_2321D0
    ctx->pc = 0x2414A8u;
    SET_GPR_U32(ctx, 31, 0x2414B0u);
    ctx->pc = 0x2414ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2414A8u;
    // 0x2414ac: 0x2666004a  addiu       $a2, $s3, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2321D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2321D0u, 0x2414A8u, 0x2414B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2414B0u;
label_2414b0:
    // 0x2414b0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2414B0u;
    {
        const bool branch_taken_0x2414b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2414b0) {
            ctx->pc = 0x2414E0u;
            goto label_2414e0;
        }
    }
    ctx->pc = 0x2414B8u;
label_2414b8:
    // 0x2414b8: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x2414b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x2414bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2414bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2414c0: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x2414c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2414c4: 0xc08c874  jal         func_2321D0
    ctx->pc = 0x2414C4u;
    SET_GPR_U32(ctx, 31, 0x2414CCu);
    ctx->pc = 0x2414C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2414C4u;
    // 0x2414c8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2321D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2321D0u, 0x2414C4u, 0x2414CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2414CCu;
label_2414cc:
    // 0x2414cc: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x2414ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x2414d0: 0x26640008  addiu       $a0, $s3, 0x8
    ctx->pc = 0x2414d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x2414d4: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x2414d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2414d8: 0xc08c874  jal         func_2321D0
    ctx->pc = 0x2414D8u;
    SET_GPR_U32(ctx, 31, 0x2414E0u);
    ctx->pc = 0x2414DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2414D8u;
    // 0x2414dc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2321D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2321D0u, 0x2414D8u, 0x2414E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2414E0u;
label_2414e0:
    // 0x2414e0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2414e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2414e4: 0x2a630008  slti        $v1, $s3, 0x8
    ctx->pc = 0x2414e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2414e8: 0x26520034  addiu       $s2, $s2, 0x34
    ctx->pc = 0x2414e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    // 0x2414ec: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x2414ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x2414f0: 0x1460ffa0  bnez        $v1, . + 4 + (-0x60 << 2)
    ctx->pc = 0x2414F0u;
    {
        const bool branch_taken_0x2414f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2414F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2414F0u;
        // 0x2414f4: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2414f0) {
            ctx->pc = 0x241374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241374;
        }
    }
    ctx->pc = 0x2414F8u;
    // 0x2414f8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2414F8u;
    {
        const bool branch_taken_0x2414f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2414f8) {
            ctx->pc = 0x241528u;
            goto label_241528;
        }
    }
    ctx->pc = 0x241500u;
label_241500:
    // 0x241500: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x241500u;
    SET_GPR_U32(ctx, 31, 0x241508u);
    ctx->pc = 0x241504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241500u;
    // 0x241504: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x241500u, 0x241508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241508u;
label_241508:
    // 0x241508: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x241508u;
    {
        const bool branch_taken_0x241508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241508) {
            ctx->pc = 0x2414E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2414e0;
        }
    }
    ctx->pc = 0x241510u;
label_241510:
    // 0x241510: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x241510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241514: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x241514u;
    SET_GPR_U32(ctx, 31, 0x24151Cu);
    ctx->pc = 0x241518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241514u;
    // 0x241518: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x241514u, 0x24151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24151Cu;
label_24151c:
    // 0x24151c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x24151Cu;
    {
        const bool branch_taken_0x24151c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24151c) {
            ctx->pc = 0x2414E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2414e0;
        }
    }
    ctx->pc = 0x241524u;
    // 0x241524: 0x0  nop
    ctx->pc = 0x241524u;
    // NOP
label_241528:
    // 0x241528: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x241528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24152c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x24152cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x241530: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x241530u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x241534: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x241534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x241538: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x241538u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24153c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24153cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241540: 0x3e00008  jr          $ra
    ctx->pc = 0x241540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241540u;
        // 0x241544: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241548u;
    // 0x241548: 0x0  nop
    ctx->pc = 0x241548u;
    // NOP
    // 0x24154c: 0x0  nop
    ctx->pc = 0x24154cu;
    // NOP
    ctx->pc = 0x241550u;
}
