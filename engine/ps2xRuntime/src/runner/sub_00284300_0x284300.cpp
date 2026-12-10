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

// Function: sub_00284300
// Address: 0x284300 - 0x284470
void sub_00284300_0x284300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00284300_0x284300");
#endif

    switch (ctx->pc) {
        case 0x28436cu: goto label_28436c;
        case 0x284378u: goto label_284378;
        case 0x2843bcu: goto label_2843bc;
        case 0x2843f8u: goto label_2843f8;
        case 0x284410u: goto label_284410;
        case 0x284418u: goto label_284418;
        case 0x284420u: goto label_284420;
        case 0x284454u: goto label_284454;
        default: break;
    }

    ctx->pc = 0x284300u;

    // 0x284300: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x284300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x284304: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x284304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x284308: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x284308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x28430c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x28430cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x284310: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x284310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x284314: 0x2442ab58  addiu       $v0, $v0, -0x54A8
    ctx->pc = 0x284314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945624));
    // 0x284318: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x284318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x28431c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x28431cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x284320: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x284320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x284324: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x284324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x284328: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x284328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x28432c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x28432cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284330: 0x90700000  lbu         $s0, 0x0($v1)
    ctx->pc = 0x284330u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x284334: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x284334u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284338: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x284338u;
    {
        const bool branch_taken_0x284338 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x28433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284338u;
        // 0x28433c: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284338) {
            ctx->pc = 0x28436Cu;
            goto label_28436c;
        }
    }
    ctx->pc = 0x284340u;
    // 0x284340: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x284340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x284344: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x284344u;
    {
        const bool branch_taken_0x284344 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x284344) {
            ctx->pc = 0x28436Cu;
            goto label_28436c;
        }
    }
    ctx->pc = 0x28434Cu;
    // 0x28434c: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x28434cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x284350: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x284350u;
    {
        const bool branch_taken_0x284350 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x284350) {
            ctx->pc = 0x28436Cu;
            goto label_28436c;
        }
    }
    ctx->pc = 0x284358u;
    // 0x284358: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x284358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x28435c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28435Cu;
    {
        const bool branch_taken_0x28435c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x28435c) {
            ctx->pc = 0x28436Cu;
            goto label_28436c;
        }
    }
    ctx->pc = 0x284364u;
    // 0x284364: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x284364u;
    {
        const bool branch_taken_0x284364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284364u;
        // 0x284368: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284364) {
            ctx->pc = 0x2843B4u;
            goto label_2843b4;
        }
    }
    ctx->pc = 0x28436Cu;
label_28436c:
    // 0x28436c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28436cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284370: 0xc0ad534  jal         func_2B54D0
    ctx->pc = 0x284370u;
    SET_GPR_U32(ctx, 31, 0x284378u);
    ctx->pc = 0x284374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284370u;
    // 0x284374: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B54D0u, 0x284370u, 0x284378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284378u;
label_284378:
    // 0x284378: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x284378u;
    {
        const bool branch_taken_0x284378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x284378) {
            ctx->pc = 0x2843B0u;
            goto label_2843b0;
        }
    }
    ctx->pc = 0x284380u;
    // 0x284380: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x284380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x284384: 0x5202000a  beql        $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x284384u;
    {
        const bool branch_taken_0x284384 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x284384) {
            ctx->pc = 0x284388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284384u;
            // 0x284388: 0x64100010  daddiu      $s0, $zero, 0x10 (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)16);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2843B0u;
            goto label_2843b0;
        }
    }
    ctx->pc = 0x28438Cu;
    // 0x28438c: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x28438cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x284390: 0x52020007  beql        $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x284390u;
    {
        const bool branch_taken_0x284390 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x284390) {
            ctx->pc = 0x284394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284390u;
            // 0x284394: 0x6410001e  daddiu      $s0, $zero, 0x1E (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)30);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2843B0u;
            goto label_2843b0;
        }
    }
    ctx->pc = 0x284398u;
    // 0x284398: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x284398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x28439c: 0x52020004  beql        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28439Cu;
    {
        const bool branch_taken_0x28439c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x28439c) {
            ctx->pc = 0x2843A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28439Cu;
            // 0x2843a0: 0x64100017  daddiu      $s0, $zero, 0x17 (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)23);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2843B0u;
            goto label_2843b0;
        }
    }
    ctx->pc = 0x2843A4u;
    // 0x2843a4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2843a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2843a8: 0x52020001  beql        $s0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2843A8u;
    {
        const bool branch_taken_0x2843a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2843a8) {
            ctx->pc = 0x2843ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2843A8u;
            // 0x2843ac: 0x64100009  daddiu      $s0, $zero, 0x9 (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)9);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2843B0u;
            goto label_2843b0;
        }
    }
    ctx->pc = 0x2843B0u;
label_2843b0:
    // 0x2843b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2843b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2843b4:
    // 0x2843b4: 0xc0a208c  jal         func_288230
    ctx->pc = 0x2843B4u;
    SET_GPR_U32(ctx, 31, 0x2843BCu);
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x2843B4u, 0x2843BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2843BCu;
label_2843bc:
    // 0x2843bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2843bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2843c0: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2843c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2843c4: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x2843c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2843c8: 0x2463ab10  addiu       $v1, $v1, -0x54F0
    ctx->pc = 0x2843c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945552));
    // 0x2843cc: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2843ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2843d0: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x2843d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2843d4: 0x2442aa90  addiu       $v0, $v0, -0x5570
    ctx->pc = 0x2843d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945424));
    // 0x2843d8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2843d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2843dc: 0x443021  addu        $a2, $v0, $a0
    ctx->pc = 0x2843dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2843e0: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x2843e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2843e4: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2843e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2843e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2843e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2843ec: 0x2442aad0  addiu       $v0, $v0, -0x5530
    ctx->pc = 0x2843ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945488));
    // 0x2843f0: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x2843f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2843f4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2843f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2843f8:
    // 0x2843f8: 0x11240007  beq         $t1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2843F8u;
    {
        const bool branch_taken_0x2843f8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 4));
        if (branch_taken_0x2843f8) {
            ctx->pc = 0x284418u;
            goto label_284418;
        }
    }
    ctx->pc = 0x284400u;
    // 0x284400: 0x11230003  beq         $t1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x284400u;
    {
        const bool branch_taken_0x284400 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 3));
        if (branch_taken_0x284400) {
            ctx->pc = 0x284410u;
            goto label_284410;
        }
    }
    ctx->pc = 0x284408u;
    // 0x284408: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x284408u;
    {
        const bool branch_taken_0x284408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x284408) {
            ctx->pc = 0x284420u;
            goto label_284420;
        }
    }
    ctx->pc = 0x284410u;
label_284410:
    // 0x284410: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x284410u;
    {
        const bool branch_taken_0x284410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284410u;
        // 0x284414: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284410) {
            ctx->pc = 0x284428u;
            goto label_284428;
        }
    }
    ctx->pc = 0x284418u;
label_284418:
    // 0x284418: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x284418u;
    {
        const bool branch_taken_0x284418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28441Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284418u;
        // 0x28441c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284418) {
            ctx->pc = 0x284428u;
            goto label_284428;
        }
    }
    ctx->pc = 0x284420u;
label_284420:
    // 0x284420: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x284420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x284424: 0x0  nop
    ctx->pc = 0x284424u;
    // NOP
label_284428:
    // 0x284428: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x284428u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x28442c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x28442cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x284430: 0x29220003  slti        $v0, $t1, 0x3
    ctx->pc = 0x284430u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x284434: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x284434u;
    {
        const bool branch_taken_0x284434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x284438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284434u;
        // 0x284438: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284434) {
            ctx->pc = 0x2843F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2843f8;
        }
    }
    ctx->pc = 0x28443Cu;
    // 0x28443c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x28443cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284440: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x284440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284444: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x284444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284448: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x284448u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28444c: 0xc0a0f34  jal         func_283CD0
    ctx->pc = 0x28444Cu;
    SET_GPR_U32(ctx, 31, 0x284454u);
    ctx->pc = 0x284450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28444Cu;
    // 0x284450: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283CD0u, 0x28444Cu, 0x284454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284454u;
label_284454:
    // 0x284454: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x284454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x284458: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x284458u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28445c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x28445cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x284460: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x284460u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x284464: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x284464u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x284468: 0x3e00008  jr          $ra
    ctx->pc = 0x284468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284468u;
        // 0x28446c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284470u;
}
