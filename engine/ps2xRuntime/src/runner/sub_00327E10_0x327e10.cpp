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

// Function: sub_00327E10
// Address: 0x327e10 - 0x327fd0
void sub_00327E10_0x327e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00327E10_0x327e10");
#endif

    switch (ctx->pc) {
        case 0x327e38u: goto label_327e38;
        case 0x327e44u: goto label_327e44;
        case 0x327e54u: goto label_327e54;
        case 0x327e5cu: goto label_327e5c;
        case 0x327e6cu: goto label_327e6c;
        case 0x327e74u: goto label_327e74;
        case 0x327e84u: goto label_327e84;
        case 0x327e8cu: goto label_327e8c;
        case 0x327e9cu: goto label_327e9c;
        case 0x327ea8u: goto label_327ea8;
        case 0x327eb4u: goto label_327eb4;
        case 0x327ec4u: goto label_327ec4;
        case 0x327ed0u: goto label_327ed0;
        case 0x327ed8u: goto label_327ed8;
        case 0x327ee0u: goto label_327ee0;
        case 0x327ee8u: goto label_327ee8;
        case 0x327ef8u: goto label_327ef8;
        case 0x327f0cu: goto label_327f0c;
        case 0x327f24u: goto label_327f24;
        case 0x327f44u: goto label_327f44;
        case 0x327f50u: goto label_327f50;
        case 0x327f5cu: goto label_327f5c;
        case 0x327f74u: goto label_327f74;
        case 0x327f7cu: goto label_327f7c;
        case 0x327f9cu: goto label_327f9c;
        case 0x327fa8u: goto label_327fa8;
        case 0x327fb0u: goto label_327fb0;
        default: break;
    }

    ctx->pc = 0x327e10u;

    // 0x327e10: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x327e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x327e14: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x327e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x327e18: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x327e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x327e1c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x327e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x327e20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x327e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x327e24: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x327e24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327e28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x327e2c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x327e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x327e30: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x327E30u;
    SET_GPR_U32(ctx, 31, 0x327E38u);
    ctx->pc = 0x327E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327E30u;
    // 0x327e34: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x327E30u, 0x327E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327E38u;
label_327e38:
    // 0x327e38: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x327E38u;
    {
        const bool branch_taken_0x327e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x327e38) {
            ctx->pc = 0x327E3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327E38u;
            // 0x327e3c: 0x27a4006f  addiu       $a0, $sp, 0x6F (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 111));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327E54u;
            goto label_327e54;
        }
    }
    ctx->pc = 0x327E40u;
    // 0x327e40: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x327e40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_327e44:
    // 0x327e44: 0x5440002c  bnel        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x327E44u;
    {
        const bool branch_taken_0x327e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x327e44) {
            ctx->pc = 0x327E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327E44u;
            // 0x327e48: 0xae60002c  sw          $zero, 0x2C($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327EF8u;
            goto label_327ef8;
        }
    }
    ctx->pc = 0x327E4Cu;
    // 0x327e4c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x327E4Cu;
    {
        const bool branch_taken_0x327e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E4Cu;
        // 0x327e50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327e4c) {
            ctx->pc = 0x327FB0u;
            goto label_327fb0;
        }
    }
    ctx->pc = 0x327E54u;
label_327e54:
    // 0x327e54: 0xc0bcef0  jal         func_2F3BC0
    ctx->pc = 0x327E54u;
    SET_GPR_U32(ctx, 31, 0x327E5Cu);
    ctx->pc = 0x2F3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3BC0u, 0x327E54u, 0x327E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327E5Cu;
label_327e5c:
    // 0x327e5c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x327E5Cu;
    {
        const bool branch_taken_0x327e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x327e5c) {
            ctx->pc = 0x327E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327E5Cu;
            // 0x327e60: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327E6Cu;
            goto label_327e6c;
        }
    }
    ctx->pc = 0x327E64u;
    // 0x327e64: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x327E64u;
    {
        const bool branch_taken_0x327e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E64u;
        // 0x327e68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327e64) {
            ctx->pc = 0x327E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327e44;
        }
    }
    ctx->pc = 0x327E6Cu;
label_327e6c:
    // 0x327e6c: 0xc0bd1f4  jal         func_2F47D0
    ctx->pc = 0x327E6Cu;
    SET_GPR_U32(ctx, 31, 0x327E74u);
    ctx->pc = 0x327E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327E6Cu;
    // 0x327e70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F47D0u, 0x327E6Cu, 0x327E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327E74u;
label_327e74:
    // 0x327e74: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x327E74u;
    {
        const bool branch_taken_0x327e74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x327e74) {
            ctx->pc = 0x327E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327E74u;
            // 0x327e78: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327E84u;
            goto label_327e84;
        }
    }
    ctx->pc = 0x327E7Cu;
    // 0x327e7c: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x327E7Cu;
    {
        const bool branch_taken_0x327e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E7Cu;
        // 0x327e80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327e7c) {
            ctx->pc = 0x327E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327e44;
        }
    }
    ctx->pc = 0x327E84u;
label_327e84:
    // 0x327e84: 0xc0c9268  jal         func_3249A0
    ctx->pc = 0x327E84u;
    SET_GPR_U32(ctx, 31, 0x327E8Cu);
    ctx->pc = 0x3249A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3249A0u, 0x327E84u, 0x327E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327E8Cu;
label_327e8c:
    // 0x327e8c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x327E8Cu;
    {
        const bool branch_taken_0x327e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x327e8c) {
            ctx->pc = 0x327E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327E8Cu;
            // 0x327e90: 0x93a6006f  lbu         $a2, 0x6F($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327E9Cu;
            goto label_327e9c;
        }
    }
    ctx->pc = 0x327E94u;
    // 0x327e94: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x327E94u;
    {
        const bool branch_taken_0x327e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E94u;
        // 0x327e98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327e94) {
            ctx->pc = 0x327E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327e44;
        }
    }
    ctx->pc = 0x327E9Cu;
label_327e9c:
    // 0x327e9c: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x327e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x327ea0: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x327EA0u;
    SET_GPR_U32(ctx, 31, 0x327EA8u);
    ctx->pc = 0x327EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327EA0u;
    // 0x327ea4: 0x27a50064  addiu       $a1, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x327EA0u, 0x327EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327EA8u;
label_327ea8:
    // 0x327ea8: 0xc7ad0064  lwc1        $f13, 0x64($sp)
    ctx->pc = 0x327ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x327eac: 0xc0c9060  jal         func_324180
    ctx->pc = 0x327EACu;
    SET_GPR_U32(ctx, 31, 0x327EB4u);
    ctx->pc = 0x327EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327EACu;
    // 0x327eb0: 0xc7ac0068  lwc1        $f12, 0x68($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x327EACu, 0x327EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327EB4u;
label_327eb4:
    // 0x327eb4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x327EB4u;
    {
        const bool branch_taken_0x327eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x327eb4) {
            ctx->pc = 0x327EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327EB4u;
            // 0x327eb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327EC4u;
            goto label_327ec4;
        }
    }
    ctx->pc = 0x327EBCu;
    // 0x327ebc: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x327EBCu;
    {
        const bool branch_taken_0x327ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EBCu;
        // 0x327ec0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327ebc) {
            ctx->pc = 0x327E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327e44;
        }
    }
    ctx->pc = 0x327EC4u;
label_327ec4:
    // 0x327ec4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x327ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x327ec8: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x327EC8u;
    SET_GPR_U32(ctx, 31, 0x327ED0u);
    ctx->pc = 0x327ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327EC8u;
    // 0x327ecc: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x327EC8u, 0x327ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327ED0u;
label_327ed0:
    // 0x327ed0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x327ED0u;
    {
        const bool branch_taken_0x327ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x327ed0) {
            ctx->pc = 0x327ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327ED0u;
            // 0x327ed4: 0xc7ac0068  lwc1        $f12, 0x68($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x327EE0u;
            goto label_327ee0;
        }
    }
    ctx->pc = 0x327ED8u;
label_327ed8:
    // 0x327ed8: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x327ED8u;
    {
        const bool branch_taken_0x327ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327ED8u;
        // 0x327edc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327ed8) {
            ctx->pc = 0x327E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327e44;
        }
    }
    ctx->pc = 0x327EE0u;
label_327ee0:
    // 0x327ee0: 0xc0c913c  jal         func_3244F0
    ctx->pc = 0x327EE0u;
    SET_GPR_U32(ctx, 31, 0x327EE8u);
    ctx->pc = 0x327EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327EE0u;
    // 0x327ee4: 0xc7ad0064  lwc1        $f13, 0x64($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x3244F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3244F0u, 0x327EE0u, 0x327EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327EE8u;
label_327ee8:
    // 0x327ee8: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x327EE8u;
    {
        const bool branch_taken_0x327ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x327ee8) {
            ctx->pc = 0x327ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327ed8;
        }
    }
    ctx->pc = 0x327EF0u;
    // 0x327ef0: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x327EF0u;
    {
        const bool branch_taken_0x327ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EF0u;
        // 0x327ef4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327ef0) {
            ctx->pc = 0x327E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327e44;
        }
    }
    ctx->pc = 0x327EF8u;
label_327ef8:
    // 0x327ef8: 0xae600030  sw          $zero, 0x30($s3)
    ctx->pc = 0x327ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 0));
    // 0x327efc: 0xae600034  sw          $zero, 0x34($s3)
    ctx->pc = 0x327efcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 0));
    // 0x327f00: 0x8e720048  lw          $s2, 0x48($s3)
    ctx->pc = 0x327f00u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x327f04: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x327F04u;
    SET_GPR_U32(ctx, 31, 0x327F0Cu);
    ctx->pc = 0x327F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327F04u;
    // 0x327f08: 0x8e64003c  lw          $a0, 0x3C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x327F04u, 0x327F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327F0Cu;
label_327f0c:
    // 0x327f0c: 0x8e700038  lw          $s0, 0x38($s3)
    ctx->pc = 0x327f0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x327f10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x327f10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327f14: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x327f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x327f18: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x327f18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x327f1c: 0xc0c9160  jal         func_324580
    ctx->pc = 0x327F1Cu;
    SET_GPR_U32(ctx, 31, 0x327F24u);
    ctx->pc = 0x327F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327F1Cu;
    // 0x327f20: 0x230a023  subu        $s4, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x327F1Cu, 0x327F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327F24u;
label_327f24:
    // 0x327f24: 0x282082a  slt         $at, $s4, $v0
    ctx->pc = 0x327f24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x327f28: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x327F28u;
    {
        const bool branch_taken_0x327f28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x327f28) {
            ctx->pc = 0x327F7Cu;
            goto label_327f7c;
        }
    }
    ctx->pc = 0x327F30u;
    // 0x327f30: 0x3c028fff  lui         $v0, 0x8FFF
    ctx->pc = 0x327f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36863 << 16));
    // 0x327f34: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x327f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x327f38: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x327F38u;
    {
        const bool branch_taken_0x327f38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x327f38) {
            ctx->pc = 0x327F7Cu;
            goto label_327f7c;
        }
    }
    ctx->pc = 0x327F40u;
    // 0x327f40: 0x92460078  lbu         $a2, 0x78($s2)
    ctx->pc = 0x327f40u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 120)));
label_327f44:
    // 0x327f44: 0x26440064  addiu       $a0, $s2, 0x64
    ctx->pc = 0x327f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 100));
    // 0x327f48: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x327F48u;
    SET_GPR_U32(ctx, 31, 0x327F50u);
    ctx->pc = 0x327F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327F48u;
    // 0x327f4c: 0x26450068  addiu       $a1, $s2, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x327F48u, 0x327F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327F50u;
label_327f50:
    // 0x327f50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x327f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327f54: 0xc0cd194  jal         func_334650
    ctx->pc = 0x327F54u;
    SET_GPR_U32(ctx, 31, 0x327F5Cu);
    ctx->pc = 0x327F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327F54u;
    // 0x327f58: 0xae710038  sw          $s1, 0x38($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 56), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334650u, 0x327F54u, 0x327F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327F5Cu;
label_327f5c:
    // 0x327f5c: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x327f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x327f60: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x327f60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x327f64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x327f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327f68: 0x24a57b50  addiu       $a1, $a1, 0x7B50
    ctx->pc = 0x327f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31568));
    // 0x327f6c: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x327F6Cu;
    SET_GPR_U32(ctx, 31, 0x327F74u);
    ctx->pc = 0x327F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327F6Cu;
    // 0x327f70: 0x24c66a98  addiu       $a2, $a2, 0x6A98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x327F6Cu, 0x327F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327F74u;
label_327f74:
    // 0x327f74: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x327F74u;
    {
        const bool branch_taken_0x327f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F74u;
        // 0x327f78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327f74) {
            ctx->pc = 0x327FB0u;
            goto label_327fb0;
        }
    }
    ctx->pc = 0x327F7Cu;
label_327f7c:
    // 0x327f7c: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x327f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x327f80: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x327f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x327f84: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x327f84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x327f88: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x327f88u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x327f8c: 0x24a57680  addiu       $a1, $a1, 0x7680
    ctx->pc = 0x327f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30336));
    // 0x327f90: 0x34440016  ori         $a0, $v0, 0x16
    ctx->pc = 0x327f90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
    // 0x327f94: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x327F94u;
    SET_GPR_U32(ctx, 31, 0x327F9Cu);
    ctx->pc = 0x327F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327F94u;
    // 0x327f98: 0x24e76a98  addiu       $a3, $a3, 0x6A98 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x327F94u, 0x327F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327F9Cu;
label_327f9c:
    // 0x327f9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x327f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327fa0: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x327FA0u;
    SET_GPR_U32(ctx, 31, 0x327FA8u);
    ctx->pc = 0x327FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327FA0u;
    // 0x327fa4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x327FA0u, 0x327FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327FA8u;
label_327fa8:
    // 0x327fa8: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x327FA8u;
    {
        const bool branch_taken_0x327fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327FA8u;
        // 0x327fac: 0x92460078  lbu         $a2, 0x78($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327fa8) {
            ctx->pc = 0x327F44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327f44;
        }
    }
    ctx->pc = 0x327FB0u;
label_327fb0:
    // 0x327fb0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x327fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x327fb4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x327fb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x327fb8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x327fb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x327fbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x327fbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x327fc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327fc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x327fc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x327fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x327fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x327FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327FC8u;
        // 0x327fcc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327FD0u;
}
