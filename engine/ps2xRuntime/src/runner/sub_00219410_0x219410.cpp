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

// Function: sub_00219410
// Address: 0x219410 - 0x219540
void sub_00219410_0x219410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219410_0x219410");
#endif

    switch (ctx->pc) {
        case 0x219450u: goto label_219450;
        case 0x219460u: goto label_219460;
        case 0x219490u: goto label_219490;
        case 0x2194b8u: goto label_2194b8;
        case 0x219528u: goto label_219528;
        default: break;
    }

    ctx->pc = 0x219410u;

    // 0x219410: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x219410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x219414: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x219414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x219418: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21941c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x21941cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219420: 0x2a010003  slti        $at, $s0, 0x3
    ctx->pc = 0x219420u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x219424: 0x50200016  beql        $at, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x219424u;
    {
        const bool branch_taken_0x219424 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x219424) {
            ctx->pc = 0x219428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219424u;
            // 0x219428: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219480u;
            goto label_219480;
        }
    }
    ctx->pc = 0x21942Cu;
    // 0x21942c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x21942cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x219430: 0x28621770  slti        $v0, $v1, 0x1770
    ctx->pc = 0x219430u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6000) ? 1 : 0);
    // 0x219434: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x219434u;
    {
        const bool branch_taken_0x219434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219434) {
            ctx->pc = 0x219450u;
            goto label_219450;
        }
    }
    ctx->pc = 0x21943Cu;
    // 0x21943c: 0x286118f7  slti        $at, $v1, 0x18F7
    ctx->pc = 0x21943cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6391) ? 1 : 0);
    // 0x219440: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x219440u;
    {
        const bool branch_taken_0x219440 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x219440) {
            ctx->pc = 0x219450u;
            goto label_219450;
        }
    }
    ctx->pc = 0x219448u;
    // 0x219448: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x219448u;
    {
        const bool branch_taken_0x219448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21944Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219448u;
        // 0x21944c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219448) {
            ctx->pc = 0x219480u;
            goto label_219480;
        }
    }
    ctx->pc = 0x219450u;
label_219450:
    // 0x219450: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x219450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x219454: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x219454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x219458: 0xc086974  jal         func_21A5D0
    ctx->pc = 0x219458u;
    SET_GPR_U32(ctx, 31, 0x219460u);
    ctx->pc = 0x21945Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219458u;
    // 0x21945c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5D0u, 0x219458u, 0x219460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219460u;
label_219460:
    // 0x219460: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x219460u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x219464: 0x278280e4  addiu       $v0, $gp, -0x7F1C
    ctx->pc = 0x219464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934756));
    // 0x219468: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x219468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x21946c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x21946cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x219470: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x219470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x219474: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x219474u;
    {
        const bool branch_taken_0x219474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x219474) {
            ctx->pc = 0x219478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219474u;
            // 0x219478: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219480u;
            goto label_219480;
        }
    }
    ctx->pc = 0x21947Cu;
    // 0x21947c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21947cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_219480:
    // 0x219480: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x219480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219484: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x219484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219488: 0x3e00008  jr          $ra
    ctx->pc = 0x219488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21948Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219488u;
        // 0x21948c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219490u;
label_219490:
    // 0x219490: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x219490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x219494: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x219494u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219498: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x219498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21949c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21949cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2194a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2194a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2194a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2194a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2194a8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2194a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2194ac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2194acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2194b0: 0xc086974  jal         func_21A5D0
    ctx->pc = 0x2194B0u;
    SET_GPR_U32(ctx, 31, 0x2194B8u);
    ctx->pc = 0x2194B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2194B0u;
    // 0x2194b4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5D0u, 0x2194B0u, 0x2194B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2194B8u;
label_2194b8:
    // 0x2194b8: 0x278380e4  addiu       $v1, $gp, -0x7F1C
    ctx->pc = 0x2194b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934756));
    // 0x2194bc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2194bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2194c0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2194C0u;
    {
        const bool branch_taken_0x2194c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2194C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2194C0u;
        // 0x2194c4: 0x90660000  lbu         $a2, 0x0($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2194c0) {
            ctx->pc = 0x2194F4u;
            goto label_2194f4;
        }
    }
    ctx->pc = 0x2194C8u;
    // 0x2194c8: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x2194c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2194cc: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2194ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2194d0: 0x802827  not         $a1, $a0
    ctx->pc = 0x2194d0u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 4) | GPR_U64(ctx, 0)));
    // 0x2194d4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x2194d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2194d8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2194d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2194dc: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x2194dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x2194e0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2194E0u;
    {
        const bool branch_taken_0x2194e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2194E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2194E0u;
        // 0x2194e4: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2194e0) {
            ctx->pc = 0x2194F4u;
            goto label_2194f4;
        }
    }
    ctx->pc = 0x2194E8u;
    // 0x2194e8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2194e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2194ec: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x2194ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x2194f0: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x2194f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_2194f4:
    // 0x2194f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2194f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2194f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2194f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2194fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2194fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219500: 0x3e00008  jr          $ra
    ctx->pc = 0x219500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219500u;
        // 0x219504: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219508u;
    // 0x219508: 0x0  nop
    ctx->pc = 0x219508u;
    // NOP
    // 0x21950c: 0x0  nop
    ctx->pc = 0x21950cu;
    // NOP
    // 0x219510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x219510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x219514: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x219514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x219518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21951c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x21951cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x219520: 0xc086974  jal         func_21A5D0
    ctx->pc = 0x219520u;
    SET_GPR_U32(ctx, 31, 0x219528u);
    ctx->pc = 0x219524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219520u;
    // 0x219524: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5D0u, 0x219520u, 0x219528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219528u;
label_219528:
    // 0x219528: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x219528u;
    {
        const bool branch_taken_0x219528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219528) {
            ctx->pc = 0x21952Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219528u;
            // 0x21952c: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219534u;
            goto label_219534;
        }
    }
    ctx->pc = 0x219530u;
    // 0x219530: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x219530u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_219534:
    // 0x219534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219538: 0x3e00008  jr          $ra
    ctx->pc = 0x219538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219538u;
        // 0x21953c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219540u;
}
