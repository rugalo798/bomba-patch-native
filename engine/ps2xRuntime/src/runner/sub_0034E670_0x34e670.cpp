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

// Function: sub_0034E670
// Address: 0x34e670 - 0x34e890
void sub_0034E670_0x34e670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034E670_0x34e670");
#endif

    switch (ctx->pc) {
        case 0x34e6a8u: goto label_34e6a8;
        case 0x34e6b8u: goto label_34e6b8;
        case 0x34e6c0u: goto label_34e6c0;
        case 0x34e6ccu: goto label_34e6cc;
        case 0x34e6dcu: goto label_34e6dc;
        case 0x34e6e4u: goto label_34e6e4;
        case 0x34e6ecu: goto label_34e6ec;
        case 0x34e71cu: goto label_34e71c;
        case 0x34e72cu: goto label_34e72c;
        case 0x34e748u: goto label_34e748;
        case 0x34e75cu: goto label_34e75c;
        case 0x34e774u: goto label_34e774;
        case 0x34e784u: goto label_34e784;
        case 0x34e794u: goto label_34e794;
        case 0x34e7a4u: goto label_34e7a4;
        case 0x34e7b4u: goto label_34e7b4;
        case 0x34e7ccu: goto label_34e7cc;
        case 0x34e7e4u: goto label_34e7e4;
        case 0x34e808u: goto label_34e808;
        case 0x34e818u: goto label_34e818;
        case 0x34e828u: goto label_34e828;
        case 0x34e844u: goto label_34e844;
        case 0x34e85cu: goto label_34e85c;
        case 0x34e86cu: goto label_34e86c;
        default: break;
    }

    ctx->pc = 0x34e670u;

    // 0x34e670: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x34e670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x34e674: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x34e674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x34e678: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x34e678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x34e67c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34e67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x34e680: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34e680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34e684: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34e684u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e688: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34e688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34e68c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x34e68cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e690: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34e690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34e694: 0x8c42fd00  lw          $v0, -0x300($v0)
    ctx->pc = 0x34e694u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC7FD00u));
    // 0x34e698: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x34E698u;
    {
        const bool branch_taken_0x34e698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E698u;
        // 0x34e69c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e698) {
            ctx->pc = 0x34E6B8u;
            goto label_34e6b8;
        }
    }
    ctx->pc = 0x34E6A0u;
    // 0x34e6a0: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x34E6A0u;
    SET_GPR_U32(ctx, 31, 0x34E6A8u);
    ctx->pc = 0x34E6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E6A0u;
    // 0x34e6a4: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x34E6A0u, 0x34E6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E6A8u;
label_34e6a8:
    // 0x34e6a8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x34E6A8u;
    {
        const bool branch_taken_0x34e6a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e6a8) {
            ctx->pc = 0x34E6ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E6A8u;
            // 0x34e6ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E6C0u;
            goto label_34e6c0;
        }
    }
    ctx->pc = 0x34E6B0u;
    // 0x34e6b0: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x34E6B0u;
    {
        const bool branch_taken_0x34e6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E6B0u;
        // 0x34e6b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e6b0) {
            ctx->pc = 0x34E870u;
            goto label_34e870;
        }
    }
    ctx->pc = 0x34E6B8u;
label_34e6b8:
    // 0x34e6b8: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x34E6B8u;
    {
        const bool branch_taken_0x34e6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E6B8u;
        // 0x34e6bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e6b8) {
            ctx->pc = 0x34E870u;
            goto label_34e870;
        }
    }
    ctx->pc = 0x34E6C0u;
label_34e6c0:
    // 0x34e6c0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x34e6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x34e6c4: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x34E6C4u;
    SET_GPR_U32(ctx, 31, 0x34E6CCu);
    ctx->pc = 0x34E6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E6C4u;
    // 0x34e6c8: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x34E6C4u, 0x34E6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E6CCu;
label_34e6cc:
    // 0x34e6cc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x34E6CCu;
    {
        const bool branch_taken_0x34e6cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e6cc) {
            ctx->pc = 0x34E6D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E6CCu;
            // 0x34e6d0: 0x27a4005c  addiu       $a0, $sp, 0x5C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E6DCu;
            goto label_34e6dc;
        }
    }
    ctx->pc = 0x34E6D4u;
    // 0x34e6d4: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x34E6D4u;
    {
        const bool branch_taken_0x34e6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E6D4u;
        // 0x34e6d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e6d4) {
            ctx->pc = 0x34E870u;
            goto label_34e870;
        }
    }
    ctx->pc = 0x34E6DCu;
label_34e6dc:
    // 0x34e6dc: 0xc0bcf0c  jal         func_2F3C30
    ctx->pc = 0x34E6DCu;
    SET_GPR_U32(ctx, 31, 0x34E6E4u);
    ctx->pc = 0x2F3C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3C30u, 0x34E6DCu, 0x34E6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E6E4u;
label_34e6e4:
    // 0x34e6e4: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x34E6E4u;
    SET_GPR_U32(ctx, 31, 0x34E6ECu);
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x34E6E4u, 0x34E6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E6ECu;
label_34e6ec:
    // 0x34e6ec: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x34e6ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x34e6f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34e6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34e6f4: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x34E6F4u;
    {
        const bool branch_taken_0x34e6f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x34e6f4) {
            ctx->pc = 0x34E72Cu;
            goto label_34e72c;
        }
    }
    ctx->pc = 0x34E6FCu;
    // 0x34e6fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x34e6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34e700: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x34E700u;
    {
        const bool branch_taken_0x34e700 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x34e700) {
            ctx->pc = 0x34E72Cu;
            goto label_34e72c;
        }
    }
    ctx->pc = 0x34E708u;
    // 0x34e708: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x34e708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34e70c: 0x52030003  beql        $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x34E70Cu;
    {
        const bool branch_taken_0x34e70c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x34e70c) {
            ctx->pc = 0x34E710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E70Cu;
            // 0x34e710: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E71Cu;
            goto label_34e71c;
        }
    }
    ctx->pc = 0x34E714u;
    // 0x34e714: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x34E714u;
    {
        const bool branch_taken_0x34e714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e714) {
            ctx->pc = 0x34E748u;
            goto label_34e748;
        }
    }
    ctx->pc = 0x34E71Cu;
label_34e71c:
    // 0x34e71c: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x34E71Cu;
    {
        const bool branch_taken_0x34e71c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x34e71c) {
            ctx->pc = 0x34E748u;
            goto label_34e748;
        }
    }
    ctx->pc = 0x34E724u;
    // 0x34e724: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x34E724u;
    {
        const bool branch_taken_0x34e724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E724u;
        // 0x34e728: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e724) {
            ctx->pc = 0x34E870u;
            goto label_34e870;
        }
    }
    ctx->pc = 0x34E72Cu;
label_34e72c:
    // 0x34e72c: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x34e72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x34e730: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x34e730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x34e734: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x34e734u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x34e738: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x34E738u;
    {
        const bool branch_taken_0x34e738 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e738) {
            ctx->pc = 0x34E748u;
            goto label_34e748;
        }
    }
    ctx->pc = 0x34E740u;
    // 0x34e740: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x34E740u;
    {
        const bool branch_taken_0x34e740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E740u;
        // 0x34e744: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e740) {
            ctx->pc = 0x34E870u;
            goto label_34e870;
        }
    }
    ctx->pc = 0x34E748u;
label_34e748:
    // 0x34e748: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x34e748u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x34e74c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34e74cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e750: 0x24849640  addiu       $a0, $a0, -0x69C0
    ctx->pc = 0x34e750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940224));
    // 0x34e754: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x34E754u;
    SET_GPR_U32(ctx, 31, 0x34E75Cu);
    ctx->pc = 0x34E758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E754u;
    // 0x34e758: 0x24060054  addiu       $a2, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x34E754u, 0x34E75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E75Cu;
label_34e75c:
    // 0x34e75c: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x34e75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x34e760: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x34e760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x34e764: 0xa0509640  sb          $s0, -0x69C0($v0)
    ctx->pc = 0x34e764u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x5F9640u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5F9640u, _value); } while (0);
    // 0x34e768: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x34e768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x34e76c: 0xc2e4e40  jal         func_B93900
    ctx->pc = 0x34E76Cu;
    SET_GPR_U32(ctx, 31, 0x34E774u);
    ctx->pc = 0x34E770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E76Cu;
    // 0x34e770: 0xa0439641  sb          $v1, -0x69BF($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294940225), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB93900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB93900u, 0x34E76Cu, 0x34E774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E774u;
label_34e774:
    // 0x34e774: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x34e774u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x34e778: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x34e778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e77c: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x34E77Cu;
    SET_GPR_U32(ctx, 31, 0x34E784u);
    ctx->pc = 0x34E780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E77Cu;
    // 0x34e780: 0xa0629644  sb          $v0, -0x69BC($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294940228), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x34E77Cu, 0x34E784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E784u;
label_34e784:
    // 0x34e784: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x34e784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x34e788: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x34e788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34e78c: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x34E78Cu;
    SET_GPR_U32(ctx, 31, 0x34E794u);
    ctx->pc = 0x34E790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E78Cu;
    // 0x34e790: 0xa462964c  sh          $v0, -0x69B4($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4294940236), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x34E78Cu, 0x34E794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E794u;
label_34e794:
    // 0x34e794: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x34e794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x34e798: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x34e798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e79c: 0xc0bc928  jal         func_2F24A0
    ctx->pc = 0x34E79Cu;
    SET_GPR_U32(ctx, 31, 0x34E7A4u);
    ctx->pc = 0x34E7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E79Cu;
    // 0x34e7a0: 0xa462964e  sh          $v0, -0x69B2($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4294940238), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F24A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F24A0u, 0x34E79Cu, 0x34E7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E7A4u;
label_34e7a4:
    // 0x34e7a4: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x34e7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x34e7a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x34e7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34e7ac: 0xc0bc928  jal         func_2F24A0
    ctx->pc = 0x34E7ACu;
    SET_GPR_U32(ctx, 31, 0x34E7B4u);
    ctx->pc = 0x34E7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E7ACu;
    // 0x34e7b0: 0xa4629650  sh          $v0, -0x69B0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4294940240), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F24A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F24A0u, 0x34E7ACu, 0x34E7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E7B4u;
label_34e7b4:
    // 0x34e7b4: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x34e7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x34e7b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34e7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e7bc: 0xa4629652  sh          $v0, -0x69AE($v1)
    ctx->pc = 0x34e7bcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5F9652u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5F9652u, _value); } while (0);
    // 0x34e7c0: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x34e7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x34e7c4: 0xc0c26f0  jal         func_309BC0
    ctx->pc = 0x34E7C4u;
    SET_GPR_U32(ctx, 31, 0x34E7CCu);
    ctx->pc = 0x34E7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E7C4u;
    // 0x34e7c8: 0xa0519646  sb          $s1, -0x69BA($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294940230), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC0u, 0x34E7C4u, 0x34E7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E7CCu;
label_34e7cc:
    // 0x34e7cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x34E7CCu;
    {
        const bool branch_taken_0x34e7cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e7cc) {
            ctx->pc = 0x34E7E4u;
            goto label_34e7e4;
        }
    }
    ctx->pc = 0x34E7D4u;
    // 0x34e7d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34e7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34e7d8: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x34e7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x34e7dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x34E7DCu;
    {
        const bool branch_taken_0x34e7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E7DCu;
        // 0x34e7e0: 0xa0439645  sb          $v1, -0x69BB($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294940229), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e7dc) {
            ctx->pc = 0x34E7ECu;
            goto label_34e7ec;
        }
    }
    ctx->pc = 0x34E7E4u;
label_34e7e4:
    // 0x34e7e4: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x34e7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x34e7e8: 0xa0409645  sb          $zero, -0x69BB($v0)
    ctx->pc = 0x34e7e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5F9645u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5F9645u, _value); } while (0);
label_34e7ec:
    // 0x34e7ec: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x34e7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x34e7f0: 0x90429644  lbu         $v0, -0x69BC($v0)
    ctx->pc = 0x34e7f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F9644u));
    // 0x34e7f4: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x34e7f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x34e7f8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x34E7F8u;
    {
        const bool branch_taken_0x34e7f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e7f8) {
            ctx->pc = 0x34E808u;
            goto label_34e808;
        }
    }
    ctx->pc = 0x34E800u;
    // 0x34e800: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x34E800u;
    {
        const bool branch_taken_0x34e800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E800u;
        // 0x34e804: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e800) {
            ctx->pc = 0x34E870u;
            goto label_34e870;
        }
    }
    ctx->pc = 0x34E808u;
label_34e808:
    // 0x34e808: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x34e808u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x34e80c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34e80cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e810: 0xc0d2ce4  jal         func_34B390
    ctx->pc = 0x34E810u;
    SET_GPR_U32(ctx, 31, 0x34E818u);
    ctx->pc = 0x34E814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E810u;
    // 0x34e814: 0x24849640  addiu       $a0, $a0, -0x69C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34B390u, 0x34E810u, 0x34E818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E818u;
label_34e818:
    // 0x34e818: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34E818u;
    {
        const bool branch_taken_0x34e818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e818) {
            ctx->pc = 0x34E828u;
            goto label_34e828;
        }
    }
    ctx->pc = 0x34E820u;
    // 0x34e820: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x34E820u;
    {
        const bool branch_taken_0x34e820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E820u;
        // 0x34e824: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e820) {
            ctx->pc = 0x34E870u;
            goto label_34e870;
        }
    }
    ctx->pc = 0x34E828u;
label_34e828:
    // 0x34e828: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x34e828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x34e82c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x34e82cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x34e830: 0x2404003b  addiu       $a0, $zero, 0x3B
    ctx->pc = 0x34e830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x34e834: 0x24a5e590  addiu       $a1, $a1, -0x1A70
    ctx->pc = 0x34e834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960528));
    // 0x34e838: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x34e838u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34e83c: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x34E83Cu;
    SET_GPR_U32(ctx, 31, 0x34E844u);
    ctx->pc = 0x34E840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E83Cu;
    // 0x34e840: 0x24e77990  addiu       $a3, $a3, 0x7990 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x34E83Cu, 0x34E844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E844u;
label_34e844:
    // 0x34e844: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34e844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e848: 0x3c050060  lui         $a1, 0x60
    ctx->pc = 0x34e848u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
    // 0x34e84c: 0x24a59640  addiu       $a1, $a1, -0x69C0
    ctx->pc = 0x34e84cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940224));
    // 0x34e850: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34e850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e854: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x34E854u;
    SET_GPR_U32(ctx, 31, 0x34E85Cu);
    ctx->pc = 0x34E858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E854u;
    // 0x34e858: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x34E854u, 0x34E85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E85Cu;
label_34e85c:
    // 0x34e85c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34e85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e860: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34e860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e864: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x34E864u;
    SET_GPR_U32(ctx, 31, 0x34E86Cu);
    ctx->pc = 0x34E868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E864u;
    // 0x34e868: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x34E864u, 0x34E86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E86Cu;
label_34e86c:
    // 0x34e86c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34e86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34e870:
    // 0x34e870: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x34e870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34e874: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34e874u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34e878: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34e878u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34e87c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34e87cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34e880: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34e880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34e884: 0x3e00008  jr          $ra
    ctx->pc = 0x34E884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E884u;
        // 0x34e888: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E88Cu;
    // 0x34e88c: 0x0  nop
    ctx->pc = 0x34e88cu;
    // NOP
    ctx->pc = 0x34e890u;
}
