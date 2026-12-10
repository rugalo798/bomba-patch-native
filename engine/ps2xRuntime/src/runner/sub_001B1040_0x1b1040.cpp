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

// Function: sub_001B1040
// Address: 0x1b1040 - 0x1b1100
void sub_001B1040_0x1b1040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1040_0x1b1040");
#endif

    switch (ctx->pc) {
        case 0x1b1074u: goto label_1b1074;
        case 0x1b1088u: goto label_1b1088;
        case 0x1b1090u: goto label_1b1090;
        case 0x1b1098u: goto label_1b1098;
        case 0x1b10a0u: goto label_1b10a0;
        case 0x1b10b0u: goto label_1b10b0;
        case 0x1b10b8u: goto label_1b10b8;
        case 0x1b10ecu: goto label_1b10ec;
        default: break;
    }

    ctx->pc = 0x1b1040u;

    // 0x1b1040: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b1040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b1044: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b1044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b1048: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b1048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b104c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b104cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b1050: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b1050u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1054: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b1054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b1058: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1b1058u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1b105c: 0x26102390  addiu       $s0, $s0, 0x2390
    ctx->pc = 0x1b105cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9104));
    // 0x1b1060: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x1b1060u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5023B8u));
    // 0x1b1064: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B1064u;
    {
        const bool branch_taken_0x1b1064 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1064u;
        // 0x1b1068: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1064) {
            ctx->pc = 0x1B1080u;
            goto label_1b1080;
        }
    }
    ctx->pc = 0x1B106Cu;
    // 0x1b106c: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1B106Cu;
    SET_GPR_U32(ctx, 31, 0x1B1074u);
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1B106Cu, 0x1B1074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1074u;
label_1b1074:
    // 0x1b1074: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1074u;
    {
        const bool branch_taken_0x1b1074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b1074) {
            ctx->pc = 0x1B1080u;
            goto label_1b1080;
        }
    }
    ctx->pc = 0x1B107Cu;
    // 0x1b107c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b107cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b1080:
    // 0x1b1080: 0x56200003  bnel        $s1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B1080u;
    {
        const bool branch_taken_0x1b1080 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b1080) {
            ctx->pc = 0x1B1084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B1080u;
            // 0x1b1084: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B1090u;
            goto label_1b1090;
        }
    }
    ctx->pc = 0x1B1088u;
label_1b1088:
    // 0x1b1088: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1B1088u;
    {
        const bool branch_taken_0x1b1088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1088u;
        // 0x1b108c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1088) {
            ctx->pc = 0x1B10ECu;
            goto label_1b10ec;
        }
    }
    ctx->pc = 0x1B1090u;
label_1b1090:
    // 0x1b1090: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x1B1090u;
    SET_GPR_U32(ctx, 31, 0x1B1098u);
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x1B1090u, 0x1B1098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1098u;
label_1b1098:
    // 0x1b1098: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1B1098u;
    SET_GPR_U32(ctx, 31, 0x1B10A0u);
    ctx->pc = 0x1B109Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1098u;
    // 0x1b109c: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1B1098u, 0x1B10A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B10A0u;
label_1b10a0:
    // 0x1b10a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b10a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b10a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b10a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b10a8: 0xc070482  jal         func_1C1208
    ctx->pc = 0x1B10A8u;
    SET_GPR_U32(ctx, 31, 0x1B10B0u);
    ctx->pc = 0x1B10ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B10A8u;
    // 0x1b10ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x1B10A8u, 0x1B10B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B10B0u;
label_1b10b0:
    // 0x1b10b0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B10B0u;
    SET_GPR_U32(ctx, 31, 0x1B10B8u);
    ctx->pc = 0x1B10B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B10B0u;
    // 0x1b10b4: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B10B0u, 0x1B10B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B10B8u;
label_1b10b8:
    // 0x1b10b8: 0x9203003c  lbu         $v1, 0x3C($s0)
    ctx->pc = 0x1b10b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1b10bc: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x1b10bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b10c0: 0x64050004  daddiu      $a1, $zero, 0x4
    ctx->pc = 0x1b10c0u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x1b10c4: 0xae110028  sw          $s1, 0x28($s0)
    ctx->pc = 0x1b10c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
    // 0x1b10c8: 0xae12002c  sw          $s2, 0x2C($s0)
    ctx->pc = 0x1b10c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 18));
    // 0x1b10cc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1b10ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1b10d0: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1b10d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1b10d4: 0xa203003c  sb          $v1, 0x3C($s0)
    ctx->pc = 0x1b10d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b10d8: 0x9203003c  lbu         $v1, 0x3C($s0)
    ctx->pc = 0x1b10d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1b10dc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1b10dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1b10e0: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1b10e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1b10e4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1B10E4u;
    {
        const bool branch_taken_0x1b10e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B10E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B10E4u;
        // 0x1b10e8: 0xa203003c  sb          $v1, 0x3C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b10e4) {
            ctx->pc = 0x1B1088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1088;
        }
    }
    ctx->pc = 0x1B10ECu;
label_1b10ec:
    // 0x1b10ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b10ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b10f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b10f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b10f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b10f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b10f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B10F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B10FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B10F8u;
        // 0x1b10fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B10F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1100u;
}
