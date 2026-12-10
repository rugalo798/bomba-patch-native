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

// Function: sub_00181650
// Address: 0x181650 - 0x181740
void sub_00181650_0x181650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181650_0x181650");
#endif

    switch (ctx->pc) {
        case 0x181664u: goto label_181664;
        case 0x18167cu: goto label_18167c;
        case 0x181698u: goto label_181698;
        case 0x1816b0u: goto label_1816b0;
        case 0x1816f0u: goto label_1816f0;
        case 0x181718u: goto label_181718;
        case 0x181720u: goto label_181720;
        case 0x181728u: goto label_181728;
        default: break;
    }

    ctx->pc = 0x181650u;

    // 0x181650: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x181650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x181654: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x181654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x181658: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x181658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18165c: 0xc060f54  jal         func_183D50
    ctx->pc = 0x18165Cu;
    SET_GPR_U32(ctx, 31, 0x181664u);
    ctx->pc = 0x181660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18165Cu;
    // 0x181660: 0x241000d1  addiu       $s0, $zero, 0xD1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 209));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183D50u, 0x18165Cu, 0x181664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181664u;
label_181664:
    // 0x181664: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x181664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x181668: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x181668u;
    {
        const bool branch_taken_0x181668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x181668) {
            ctx->pc = 0x181674u;
            goto label_181674;
        }
    }
    ctx->pc = 0x181670u;
    // 0x181670: 0x36100020  ori         $s0, $s0, 0x20
    ctx->pc = 0x181670u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
label_181674:
    // 0x181674: 0xc060f40  jal         func_183D00
    ctx->pc = 0x181674u;
    SET_GPR_U32(ctx, 31, 0x18167Cu);
    ctx->pc = 0x183D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183D00u, 0x181674u, 0x18167Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18167Cu;
label_18167c:
    // 0x18167c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18167cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x181680: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x181680u;
    {
        const bool branch_taken_0x181680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x181680) {
            ctx->pc = 0x181690u;
            goto label_181690;
        }
    }
    ctx->pc = 0x181688u;
    // 0x181688: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x181688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x18168c: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x18168cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_181690:
    // 0x181690: 0xc060f04  jal         func_183C10
    ctx->pc = 0x181690u;
    SET_GPR_U32(ctx, 31, 0x181698u);
    ctx->pc = 0x183C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183C10u, 0x181690u, 0x181698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181698u;
label_181698:
    // 0x181698: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x181698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18169c: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x18169Cu;
    {
        const bool branch_taken_0x18169c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x18169c) {
            ctx->pc = 0x1816A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18169Cu;
            // 0x1816a0: 0x36100200  ori         $s0, $s0, 0x200 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)512);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1816A8u;
            goto label_1816a8;
        }
    }
    ctx->pc = 0x1816A4u;
    // 0x1816a4: 0x36100100  ori         $s0, $s0, 0x100
    ctx->pc = 0x1816a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
label_1816a8:
    // 0x1816a8: 0xc0606b8  jal         func_181AE0
    ctx->pc = 0x1816A8u;
    SET_GPR_U32(ctx, 31, 0x1816B0u);
    ctx->pc = 0x1816ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1816A8u;
    // 0x1816ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AE0u, 0x1816A8u, 0x1816B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1816B0u;
label_1816b0:
    // 0x1816b0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1816b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1816b4: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1816b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1816b8: 0x8c66fa50  lw          $a2, -0x5B0($v1)
    ctx->pc = 0x1816b8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x1816bc: 0x34870361  ori         $a3, $a0, 0x361
    ctx->pc = 0x1816bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)865);
    // 0x1816c0: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1816c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1816c4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1816c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1816c8: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1816c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1816cc: 0x8c65fa58  lw          $a1, -0x5A8($v1)
    ctx->pc = 0x1816ccu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x1816d0: 0xac86fa50  sw          $a2, -0x5B0($a0)
    ctx->pc = 0x1816d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4FFA50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA50u, _value); } while (0);
    // 0x1816d4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1816d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1816d8: 0xa72025  or          $a0, $a1, $a3
    ctx->pc = 0x1816d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x1816dc: 0xac64fa58  sw          $a0, -0x5A8($v1)
    ctx->pc = 0x1816dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFA58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA58u, _value); } while (0);
    // 0x1816e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1816e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1816e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1816e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1816e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1816E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1816ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1816E8u;
        // 0x1816ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1816E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1816F0u;
label_1816f0:
    // 0x1816f0: 0x806061c  j           func_181870
    ctx->pc = 0x1816F0u;
    ctx->pc = 0x1816F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1816F0u;
    // 0x1816f4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181870u;
    sub_00181870_0x181870(rdram, ctx, runtime); return;
    ctx->pc = 0x1816F8u;
    // 0x1816f8: 0x0  nop
    ctx->pc = 0x1816f8u;
    // NOP
    // 0x1816fc: 0x0  nop
    ctx->pc = 0x1816fcu;
    // NOP
    // 0x181700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x181700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x181704: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x181704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x181708: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x181708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18170c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18170cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181710: 0xc0606b8  jal         func_181AE0
    ctx->pc = 0x181710u;
    SET_GPR_U32(ctx, 31, 0x181718u);
    ctx->pc = 0x181714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181710u;
    // 0x181714: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AE0u, 0x181710u, 0x181718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181718u;
label_181718:
    // 0x181718: 0xc064a00  jal         func_192800
    ctx->pc = 0x181718u;
    SET_GPR_U32(ctx, 31, 0x181720u);
    ctx->pc = 0x18171Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181718u;
    // 0x18171c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192800u, 0x181718u, 0x181720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181720u;
label_181720:
    // 0x181720: 0xc06403c  jal         func_1900F0
    ctx->pc = 0x181720u;
    SET_GPR_U32(ctx, 31, 0x181728u);
    ctx->pc = 0x181724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181720u;
    // 0x181724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1900F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1900F0u, 0x181720u, 0x181728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181728u;
label_181728:
    // 0x181728: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x181728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18172c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18172cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181730: 0x3e00008  jr          $ra
    ctx->pc = 0x181730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181730u;
        // 0x181734: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181738u;
    // 0x181738: 0x0  nop
    ctx->pc = 0x181738u;
    // NOP
    // 0x18173c: 0x0  nop
    ctx->pc = 0x18173cu;
    // NOP
    ctx->pc = 0x181740u;
}
