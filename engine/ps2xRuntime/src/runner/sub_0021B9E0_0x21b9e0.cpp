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

// Function: sub_0021B9E0
// Address: 0x21b9e0 - 0x21bb10
void sub_0021B9E0_0x21b9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B9E0_0x21b9e0");
#endif

    switch (ctx->pc) {
        case 0x21b9f0u: goto label_21b9f0;
        case 0x21b9f8u: goto label_21b9f8;
        case 0x21ba0cu: goto label_21ba0c;
        case 0x21ba1cu: goto label_21ba1c;
        case 0x21ba4cu: goto label_21ba4c;
        case 0x21ba60u: goto label_21ba60;
        case 0x21ba74u: goto label_21ba74;
        case 0x21ba98u: goto label_21ba98;
        case 0x21baa8u: goto label_21baa8;
        case 0x21bab0u: goto label_21bab0;
        case 0x21bac8u: goto label_21bac8;
        case 0x21bad0u: goto label_21bad0;
        case 0x21baf4u: goto label_21baf4;
        default: break;
    }

    ctx->pc = 0x21b9e0u;

    // 0x21b9e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21b9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21b9e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21b9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21b9e8: 0xc0872e0  jal         func_21CB80
    ctx->pc = 0x21B9E8u;
    SET_GPR_U32(ctx, 31, 0x21B9F0u);
    ctx->pc = 0x21B9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B9E8u;
    // 0x21b9ec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CB80u, 0x21B9E8u, 0x21B9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B9F0u;
label_21b9f0:
    // 0x21b9f0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21B9F0u;
    SET_GPR_U32(ctx, 31, 0x21B9F8u);
    ctx->pc = 0x21B9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B9F0u;
    // 0x21b9f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21B9F0u, 0x21B9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B9F8u;
label_21b9f8:
    // 0x21b9f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21b9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b9fc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B9FCu;
    {
        const bool branch_taken_0x21b9fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21b9fc) {
            ctx->pc = 0x21BA0Cu;
            goto label_21ba0c;
        }
    }
    ctx->pc = 0x21BA04u;
    // 0x21ba04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21BA04u;
    {
        const bool branch_taken_0x21ba04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BA04u;
        // 0x21ba08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ba04) {
            ctx->pc = 0x21BA1Cu;
            goto label_21ba1c;
        }
    }
    ctx->pc = 0x21BA0Cu;
label_21ba0c:
    // 0x21ba0c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21BA0Cu;
    {
        const bool branch_taken_0x21ba0c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ba0c) {
            ctx->pc = 0x21BA10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BA0Cu;
            // 0x21ba10: 0x26020010  addiu       $v0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BA1Cu;
            goto label_21ba1c;
        }
    }
    ctx->pc = 0x21BA14u;
    // 0x21ba14: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x21BA14u;
    {
        const bool branch_taken_0x21ba14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BA14u;
        // 0x21ba18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ba14) {
            ctx->pc = 0x21BA1Cu;
            goto label_21ba1c;
        }
    }
    ctx->pc = 0x21BA1Cu;
label_21ba1c:
    // 0x21ba1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21ba1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ba20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21ba20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ba24: 0x3e00008  jr          $ra
    ctx->pc = 0x21BA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21BA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BA24u;
        // 0x21ba28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BA24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BA2Cu;
    // 0x21ba2c: 0x0  nop
    ctx->pc = 0x21ba2cu;
    // NOP
    // 0x21ba30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21ba30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21ba34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21ba34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21ba38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21ba38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21ba3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21ba3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21ba40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21ba40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ba44: 0xc08a010  jal         func_228040
    ctx->pc = 0x21BA44u;
    SET_GPR_U32(ctx, 31, 0x21BA4Cu);
    ctx->pc = 0x21BA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BA44u;
    // 0x21ba48: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21BA44u, 0x21BA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA4Cu;
label_21ba4c:
    // 0x21ba4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ba4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ba50: 0x10430028  beq         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x21BA50u;
    {
        const bool branch_taken_0x21ba50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21ba50) {
            ctx->pc = 0x21BAF4u;
            goto label_21baf4;
        }
    }
    ctx->pc = 0x21BA58u;
    // 0x21ba58: 0xc08a010  jal         func_228040
    ctx->pc = 0x21BA58u;
    SET_GPR_U32(ctx, 31, 0x21BA60u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21BA58u, 0x21BA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA60u;
label_21ba60:
    // 0x21ba60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ba60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ba64: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21BA64u;
    {
        const bool branch_taken_0x21ba64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ba64) {
            ctx->pc = 0x21BA68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BA64u;
            // 0x21ba68: 0x3223ffff  andi        $v1, $s1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BA74u;
            goto label_21ba74;
        }
    }
    ctx->pc = 0x21BA6Cu;
    // 0x21ba6c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21BA6Cu;
    {
        const bool branch_taken_0x21ba6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BA6Cu;
        // 0x21ba70: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ba6c) {
            ctx->pc = 0x21BA98u;
            goto label_21ba98;
        }
    }
    ctx->pc = 0x21BA74u;
label_21ba74:
    // 0x21ba74: 0x28611388  slti        $at, $v1, 0x1388
    ctx->pc = 0x21ba74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5000) ? 1 : 0);
    // 0x21ba78: 0x5020000b  beql        $at, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x21BA78u;
    {
        const bool branch_taken_0x21ba78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ba78) {
            ctx->pc = 0x21BA7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BA78u;
            // 0x21ba7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BAA8u;
            goto label_21baa8;
        }
    }
    ctx->pc = 0x21BA80u;
    // 0x21ba80: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x21ba80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x21ba84: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x21ba84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x21ba88: 0x8f8383ac  lw          $v1, -0x7C54($gp)
    ctx->pc = 0x21ba88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x21ba8c: 0x34212bd4  ori         $at, $at, 0x2BD4
    ctx->pc = 0x21ba8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)11220);
    // 0x21ba90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ba90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ba94: 0x611821  addu        $v1, $v1, $at
    ctx->pc = 0x21ba94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
label_21ba98:
    // 0x21ba98: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x21BA98u;
    {
        const bool branch_taken_0x21ba98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ba98) {
            ctx->pc = 0x21BAF4u;
            goto label_21baf4;
        }
    }
    ctx->pc = 0x21BAA0u;
    // 0x21baa0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x21BAA0u;
    {
        const bool branch_taken_0x21baa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BAA0u;
        // 0x21baa4: 0xa070000d  sb          $s0, 0xD($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21baa0) {
            ctx->pc = 0x21BAF4u;
            goto label_21baf4;
        }
    }
    ctx->pc = 0x21BAA8u;
label_21baa8:
    // 0x21baa8: 0xc0884dc  jal         func_221370
    ctx->pc = 0x21BAA8u;
    SET_GPR_U32(ctx, 31, 0x21BAB0u);
    ctx->pc = 0x221370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221370u, 0x21BAA8u, 0x21BAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BAB0u;
label_21bab0:
    // 0x21bab0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x21bab0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21bab4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x21bab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21bab8: 0x16230003  bne         $s1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21BAB8u;
    {
        const bool branch_taken_0x21bab8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x21bab8) {
            ctx->pc = 0x21BAC8u;
            goto label_21bac8;
        }
    }
    ctx->pc = 0x21BAC0u;
    // 0x21bac0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x21BAC0u;
    {
        const bool branch_taken_0x21bac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BAC0u;
        // 0x21bac4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bac0) {
            ctx->pc = 0x21BA98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ba98;
        }
    }
    ctx->pc = 0x21BAC8u;
label_21bac8:
    // 0x21bac8: 0xc088200  jal         func_220800
    ctx->pc = 0x21BAC8u;
    SET_GPR_U32(ctx, 31, 0x21BAD0u);
    ctx->pc = 0x220800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220800u, 0x21BAC8u, 0x21BAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BAD0u;
label_21bad0:
    // 0x21bad0: 0x5040fff1  beql        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x21BAD0u;
    {
        const bool branch_taken_0x21bad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bad0) {
            ctx->pc = 0x21BAD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BAD0u;
            // 0x21bad4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BA98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ba98;
        }
    }
    ctx->pc = 0x21BAD8u;
    // 0x21bad8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21bad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21badc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x21badcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x21bae0: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x21bae0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x21bae4: 0x3421071c  ori         $at, $at, 0x71C
    ctx->pc = 0x21bae4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1820);
    // 0x21bae8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x21bae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21baec: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x21BAECu;
    {
        const bool branch_taken_0x21baec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BAECu;
        // 0x21baf0: 0x611821  addu        $v1, $v1, $at (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21baec) {
            ctx->pc = 0x21BA98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ba98;
        }
    }
    ctx->pc = 0x21BAF4u;
label_21baf4:
    // 0x21baf4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21baf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21baf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21baf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21bafc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21bafcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21bb00: 0x3e00008  jr          $ra
    ctx->pc = 0x21BB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21BB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BB00u;
        // 0x21bb04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BB00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BB08u;
    // 0x21bb08: 0x0  nop
    ctx->pc = 0x21bb08u;
    // NOP
    // 0x21bb0c: 0x0  nop
    ctx->pc = 0x21bb0cu;
    // NOP
    ctx->pc = 0x21bb10u;
}
