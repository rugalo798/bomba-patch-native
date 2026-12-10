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

// Function: sub_002E9330
// Address: 0x2e9330 - 0x2e9500
void sub_002E9330_0x2e9330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E9330_0x2e9330");
#endif

    switch (ctx->pc) {
        case 0x2e935cu: goto label_2e935c;
        case 0x2e9378u: goto label_2e9378;
        case 0x2e9380u: goto label_2e9380;
        case 0x2e9398u: goto label_2e9398;
        case 0x2e93b0u: goto label_2e93b0;
        case 0x2e93f0u: goto label_2e93f0;
        case 0x2e9400u: goto label_2e9400;
        case 0x2e9408u: goto label_2e9408;
        case 0x2e9418u: goto label_2e9418;
        case 0x2e9420u: goto label_2e9420;
        case 0x2e943cu: goto label_2e943c;
        case 0x2e9458u: goto label_2e9458;
        case 0x2e9474u: goto label_2e9474;
        case 0x2e94a0u: goto label_2e94a0;
        case 0x2e94b8u: goto label_2e94b8;
        case 0x2e94e4u: goto label_2e94e4;
        default: break;
    }

    ctx->pc = 0x2e9330u;

    // 0x2e9330: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e9330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e9334: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e9334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e9338: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e9338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e933c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e933cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e9340: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e9340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e9344: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e9344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e9348: 0x904288a8  lbu         $v0, -0x7758($v0)
    ctx->pc = 0x2e9348u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2e934c: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2e934cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e9350: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E9350u;
    {
        const bool branch_taken_0x2e9350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E9354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9350u;
        // 0x2e9354: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9350) {
            ctx->pc = 0x2E9378u;
            goto label_2e9378;
        }
    }
    ctx->pc = 0x2E9358u;
    // 0x2e9358: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e9358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2e935c:
    // 0x2e935c: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2e935cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x2e9360: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2e9360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e9364: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e9364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e9368: 0x5462002b  bnel        $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2E9368u;
    {
        const bool branch_taken_0x2e9368 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e9368) {
            ctx->pc = 0x2E936Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9368u;
            // 0x2e936c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9418u;
            goto label_2e9418;
        }
    }
    ctx->pc = 0x2E9370u;
    // 0x2e9370: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x2E9370u;
    {
        const bool branch_taken_0x2e9370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9370u;
        // 0x2e9374: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9370) {
            ctx->pc = 0x2E94E8u;
            goto label_2e94e8;
        }
    }
    ctx->pc = 0x2E9378u;
label_2e9378:
    // 0x2e9378: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E9378u;
    SET_GPR_U32(ctx, 31, 0x2E9380u);
    ctx->pc = 0x2E937Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9378u;
    // 0x2e937c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E9378u, 0x2E9380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9380u;
label_2e9380:
    // 0x2e9380: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2e9380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e9384: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e9384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e9388: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E9388u;
    {
        const bool branch_taken_0x2e9388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2e9388) {
            ctx->pc = 0x2E9398u;
            goto label_2e9398;
        }
    }
    ctx->pc = 0x2E9390u;
    // 0x2e9390: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x2E9390u;
    {
        const bool branch_taken_0x2e9390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9390u;
        // 0x2e9394: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9390) {
            ctx->pc = 0x2E935Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e935c;
        }
    }
    ctx->pc = 0x2E9398u;
label_2e9398:
    // 0x2e9398: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e9398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e939c: 0x9042184c  lbu         $v0, 0x184C($v0)
    ctx->pc = 0x2e939cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x2e93a0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E93A0u;
    {
        const bool branch_taken_0x2e93a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e93a0) {
            ctx->pc = 0x2E93B0u;
            goto label_2e93b0;
        }
    }
    ctx->pc = 0x2E93A8u;
    // 0x2e93a8: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x2E93A8u;
    {
        const bool branch_taken_0x2e93a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E93ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E93A8u;
        // 0x2e93ac: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e93a8) {
            ctx->pc = 0x2E935Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e935c;
        }
    }
    ctx->pc = 0x2E93B0u;
label_2e93b0:
    // 0x2e93b0: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e93b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e93b4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e93b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e93b8: 0x904488a8  lbu         $a0, -0x7758($v0)
    ctx->pc = 0x2e93b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2e93bc: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E93BCu;
    {
        const bool branch_taken_0x2e93bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e93bc) {
            ctx->pc = 0x2E93D0u;
            goto label_2e93d0;
        }
    }
    ctx->pc = 0x2E93C4u;
    // 0x2e93c4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e93c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e93c8: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e93c8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e93cc: 0x2810  mfhi        $a1
    ctx->pc = 0x2e93ccu;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2e93d0:
    // 0x2e93d0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2e93d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2e93d4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e93d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e93d8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2e93d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2e93dc: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e93dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e93e0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e93e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e93e4: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x2e93e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e93e8: 0xc259b1c  jal         func_966C70
    ctx->pc = 0x2E93E8u;
    SET_GPR_U32(ctx, 31, 0x2E93F0u);
    ctx->pc = 0x2E93ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E93E8u;
    // 0x2e93ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x966C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x966C70u, 0x2E93E8u, 0x2E93F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E93F0u;
label_2e93f0:
    // 0x2e93f0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E93F0u;
    {
        const bool branch_taken_0x2e93f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e93f0) {
            ctx->pc = 0x2E93F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E93F0u;
            // 0x2e93f4: 0x92440012  lbu         $a0, 0x12($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9400u;
            goto label_2e9400;
        }
    }
    ctx->pc = 0x2E93F8u;
    // 0x2e93f8: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x2E93F8u;
    {
        const bool branch_taken_0x2e93f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E93FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E93F8u;
        // 0x2e93fc: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e93f8) {
            ctx->pc = 0x2E935Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e935c;
        }
    }
    ctx->pc = 0x2E9400u;
label_2e9400:
    // 0x2e9400: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2E9400u;
    SET_GPR_U32(ctx, 31, 0x2E9408u);
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2E9400u, 0x2E9408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9408u;
label_2e9408:
    // 0x2e9408: 0x5040ffd4  beql        $v0, $zero, . + 4 + (-0x2C << 2)
    ctx->pc = 0x2E9408u;
    {
        const bool branch_taken_0x2e9408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e9408) {
            ctx->pc = 0x2E940Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9408u;
            // 0x2e940c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E935Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e935c;
        }
    }
    ctx->pc = 0x2E9410u;
    // 0x2e9410: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x2E9410u;
    {
        const bool branch_taken_0x2e9410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9410u;
        // 0x2e9414: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9410) {
            ctx->pc = 0x2E935Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e935c;
        }
    }
    ctx->pc = 0x2E9418u;
label_2e9418:
    // 0x2e9418: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2E9418u;
    SET_GPR_U32(ctx, 31, 0x2E9420u);
    ctx->pc = 0x2E941Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9418u;
    // 0x2e941c: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2E9418u, 0x2E9420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9420u;
label_2e9420:
    // 0x2e9420: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e9420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e9424: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E9424u;
    {
        const bool branch_taken_0x2e9424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e9424) {
            ctx->pc = 0x2E9428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9424u;
            // 0x2e9428: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E943Cu;
            goto label_2e943c;
        }
    }
    ctx->pc = 0x2E942Cu;
    // 0x2e942c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e942cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e9430: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e9430u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e9434: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2E9434u;
    {
        const bool branch_taken_0x2e9434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9434u;
        // 0x2e9438: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9434) {
            ctx->pc = 0x2E94E8u;
            goto label_2e94e8;
        }
    }
    ctx->pc = 0x2E943Cu;
label_2e943c:
    // 0x2e943c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e943cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e9440: 0x24426f10  addiu       $v0, $v0, 0x6F10
    ctx->pc = 0x2e9440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28432));
    // 0x2e9444: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e9444u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e9448: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e944c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2e944cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e9450: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2E9450u;
    SET_GPR_U32(ctx, 31, 0x2E9458u);
    ctx->pc = 0x2E9454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9450u;
    // 0x2e9454: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2E9450u, 0x2E9458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9458u;
label_2e9458:
    // 0x2e9458: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e9458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e945c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E945Cu;
    {
        const bool branch_taken_0x2e945c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e945c) {
            ctx->pc = 0x2E9474u;
            goto label_2e9474;
        }
    }
    ctx->pc = 0x2E9464u;
    // 0x2e9464: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e9464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e9468: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e9468u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e946c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2E946Cu;
    {
        const bool branch_taken_0x2e946c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E946Cu;
        // 0x2e9470: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e946c) {
            ctx->pc = 0x2E94E8u;
            goto label_2e94e8;
        }
    }
    ctx->pc = 0x2E9474u;
label_2e9474:
    // 0x2e9474: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e9474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e9478: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2e9478u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2e947c: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x2e947cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2e9480: 0x24636f10  addiu       $v1, $v1, 0x6F10
    ctx->pc = 0x2e9480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28432));
    // 0x2e9484: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2e9484u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2e9488: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x2e9488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x2e948c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2e948cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e9490: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e9490u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2e9494: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2e9494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2e9498: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E9498u;
    SET_GPR_U32(ctx, 31, 0x2E94A0u);
    ctx->pc = 0x2E949Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9498u;
    // 0x2e949c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E9498u, 0x2E94A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E94A0u;
label_2e94a0:
    // 0x2e94a0: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2e94a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e94a4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E94A4u;
    {
        const bool branch_taken_0x2e94a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e94a4) {
            ctx->pc = 0x2E94B8u;
            goto label_2e94b8;
        }
    }
    ctx->pc = 0x2E94ACu;
    // 0x2e94ac: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e94acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e94b0: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E94B0u;
    SET_GPR_U32(ctx, 31, 0x2E94B8u);
    ctx->pc = 0x2E94B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E94B0u;
    // 0x2e94b4: 0x8c446f14  lw          $a0, 0x6F14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28436)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E94B0u, 0x2E94B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E94B8u;
label_2e94b8:
    // 0x2e94b8: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2e94b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e94bc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e94bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e94c0: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e94c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e94c4: 0x24426f10  addiu       $v0, $v0, 0x6F10
    ctx->pc = 0x2e94c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28432));
    // 0x2e94c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e94c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e94cc: 0x24a591e0  addiu       $a1, $a1, -0x6E20
    ctx->pc = 0x2e94ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939104));
    // 0x2e94d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e94d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e94d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e94d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e94d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e94d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e94dc: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E94DCu;
    SET_GPR_U32(ctx, 31, 0x2E94E4u);
    ctx->pc = 0x2E94E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E94DCu;
    // 0x2e94e0: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E94DCu, 0x2E94E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E94E4u;
label_2e94e4:
    // 0x2e94e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e94e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e94e8:
    // 0x2e94e8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e94e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e94ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e94ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e94f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e94f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e94f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e94f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e94f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E94F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E94FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E94F8u;
        // 0x2e94fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E94F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E9500u;
}
