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

// Function: sub_002E91E0
// Address: 0x2e91e0 - 0x2e9330
void sub_002E91E0_0x2e91e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E91E0_0x2e91e0");
#endif

    switch (ctx->pc) {
        case 0x2e9224u: goto label_2e9224;
        case 0x2e925cu: goto label_2e925c;
        case 0x2e9268u: goto label_2e9268;
        case 0x2e9270u: goto label_2e9270;
        case 0x2e92a8u: goto label_2e92a8;
        case 0x2e92b0u: goto label_2e92b0;
        case 0x2e92c0u: goto label_2e92c0;
        case 0x2e92ccu: goto label_2e92cc;
        case 0x2e92e4u: goto label_2e92e4;
        case 0x2e92fcu: goto label_2e92fc;
        case 0x2e930cu: goto label_2e930c;
        default: break;
    }

    ctx->pc = 0x2e91e0u;

    // 0x2e91e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e91e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e91e4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e91e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e91e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e91e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e91ec: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e91ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e91f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e91f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e91f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e91f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e91f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e91f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e91fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e91fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e9200: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2e9200u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e9204: 0x904488a8  lbu         $a0, -0x7758($v0)
    ctx->pc = 0x2e9204u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2e9208: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E9208u;
    {
        const bool branch_taken_0x2e9208 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E920Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9208u;
        // 0x2e920c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9208) {
            ctx->pc = 0x2E9224u;
            goto label_2e9224;
        }
    }
    ctx->pc = 0x2E9210u;
    // 0x2e9210: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e9210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e9214: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e9214u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e9218: 0x0  nop
    ctx->pc = 0x2e9218u;
    // NOP
    // 0x2e921c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E921Cu;
    {
        const bool branch_taken_0x2e921c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E921Cu;
        // 0x2e9220: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e921c) {
            ctx->pc = 0x2E9228u;
            goto label_2e9228;
        }
    }
    ctx->pc = 0x2E9224u;
label_2e9224:
    // 0x2e9224: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e9224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9228:
    // 0x2e9228: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2e9228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e922c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2e922cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2e9230: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2e9230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2e9234: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2e9234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2e9238: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x2e9238u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2e923c: 0x8f828594  lw          $v0, -0x7A6C($gp)
    ctx->pc = 0x2e923cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x2e9240: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2e9240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e9244: 0x90830013  lbu         $v1, 0x13($a0)
    ctx->pc = 0x2e9244u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x2e9248: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e924c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2e924cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e9250: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2E9250u;
    {
        const bool branch_taken_0x2e9250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e9250) {
            ctx->pc = 0x2E92A8u;
            goto label_2e92a8;
        }
    }
    ctx->pc = 0x2E9258u;
    // 0x2e9258: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x2e9258u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2e925c:
    // 0x2e925c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2e925cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2e9260: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x2E9260u;
    {
        const bool branch_taken_0x2e9260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e9260) {
            ctx->pc = 0x2E9264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9260u;
            // 0x2e9264: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E92C0u;
            goto label_2e92c0;
        }
    }
    ctx->pc = 0x2E9268u;
label_2e9268:
    // 0x2e9268: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E9268u;
    SET_GPR_U32(ctx, 31, 0x2E9270u);
    ctx->pc = 0x2E926Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9268u;
    // 0x2e926c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E9268u, 0x2E9270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9270u;
label_2e9270:
    // 0x2e9270: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e9270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e9274: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e9274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e9278: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E9278u;
    {
        const bool branch_taken_0x2e9278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e9278) {
            ctx->pc = 0x2E9284u;
            goto label_2e9284;
        }
    }
    ctx->pc = 0x2E9280u;
    // 0x2e9280: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2e9280u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2e9284:
    // 0x2e9284: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e9284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e9288: 0x90421914  lbu         $v0, 0x1914($v0)
    ctx->pc = 0x2e9288u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571914u));
    // 0x2e928c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E928Cu;
    {
        const bool branch_taken_0x2e928c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e928c) {
            ctx->pc = 0x2E9298u;
            goto label_2e9298;
        }
    }
    ctx->pc = 0x2E9294u;
    // 0x2e9294: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x2e9294u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2e9298:
    // 0x2e9298: 0x5620000c  bnel        $s1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2E9298u;
    {
        const bool branch_taken_0x2e9298 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e9298) {
            ctx->pc = 0x2E929Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9298u;
            // 0x2e929c: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E92CCu;
            goto label_2e92cc;
        }
    }
    ctx->pc = 0x2E92A0u;
    // 0x2e92a0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2E92A0u;
    {
        const bool branch_taken_0x2e92a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E92A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E92A0u;
        // 0x2e92a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e92a0) {
            ctx->pc = 0x2E9310u;
            goto label_2e9310;
        }
    }
    ctx->pc = 0x2E92A8u;
label_2e92a8:
    // 0x2e92a8: 0xc2590e4  jal         func_964390
    ctx->pc = 0x2E92A8u;
    SET_GPR_U32(ctx, 31, 0x2E92B0u);
    ctx->pc = 0x964390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x964390u, 0x2E92A8u, 0x2E92B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E92B0u;
label_2e92b0:
    // 0x2e92b0: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x2E92B0u;
    {
        const bool branch_taken_0x2e92b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e92b0) {
            ctx->pc = 0x2E925Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e925c;
        }
    }
    ctx->pc = 0x2E92B8u;
    // 0x2e92b8: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x2E92B8u;
    {
        const bool branch_taken_0x2e92b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E92BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E92B8u;
        // 0x2e92bc: 0x64110001  daddiu      $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e92b8) {
            ctx->pc = 0x2E925Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e925c;
        }
    }
    ctx->pc = 0x2E92C0u;
label_2e92c0:
    // 0x2e92c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2e92c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e92c4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x2E92C4u;
    {
        const bool branch_taken_0x2e92c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E92C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E92C4u;
        // 0x2e92c8: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e92c4) {
            ctx->pc = 0x2E9268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e9268;
        }
    }
    ctx->pc = 0x2E92CCu;
label_2e92cc:
    // 0x2e92cc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e92ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e92d0: 0x24426f10  addiu       $v0, $v0, 0x6F10
    ctx->pc = 0x2e92d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28432));
    // 0x2e92d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e92d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e92d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e92d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e92dc: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E92DCu;
    SET_GPR_U32(ctx, 31, 0x2E92E4u);
    ctx->pc = 0x2E92E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E92DCu;
    // 0x2e92e0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E92DCu, 0x2E92E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E92E4u;
label_2e92e4:
    // 0x2e92e4: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2e92e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e92e8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E92E8u;
    {
        const bool branch_taken_0x2e92e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e92e8) {
            ctx->pc = 0x2E92FCu;
            goto label_2e92fc;
        }
    }
    ctx->pc = 0x2E92F0u;
    // 0x2e92f0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e92f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e92f4: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E92F4u;
    SET_GPR_U32(ctx, 31, 0x2E92FCu);
    ctx->pc = 0x2E92F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E92F4u;
    // 0x2e92f8: 0x8c446f14  lw          $a0, 0x6F14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28436)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E92F4u, 0x2E92FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E92FCu;
label_2e92fc:
    // 0x2e92fc: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e92fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e9300: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e9300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e9304: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E9304u;
    SET_GPR_U32(ctx, 31, 0x2E930Cu);
    ctx->pc = 0x2E9308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9304u;
    // 0x2e9308: 0x24a59330  addiu       $a1, $a1, -0x6CD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E9304u, 0x2E930Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E930Cu;
label_2e930c:
    // 0x2e930c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e930cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9310:
    // 0x2e9310: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e9310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e9314: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e9314u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e9318: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e9318u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e931c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e931cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e9320: 0x3e00008  jr          $ra
    ctx->pc = 0x2E9320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E9324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9320u;
        // 0x2e9324: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E9328u;
    // 0x2e9328: 0x0  nop
    ctx->pc = 0x2e9328u;
    // NOP
    // 0x2e932c: 0x0  nop
    ctx->pc = 0x2e932cu;
    // NOP
    ctx->pc = 0x2e9330u;
}
