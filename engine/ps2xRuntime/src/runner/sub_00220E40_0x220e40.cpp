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

// Function: sub_00220E40
// Address: 0x220e40 - 0x220f30
void sub_00220E40_0x220e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220E40_0x220e40");
#endif

    switch (ctx->pc) {
        case 0x220e58u: goto label_220e58;
        case 0x220e6cu: goto label_220e6c;
        case 0x220e80u: goto label_220e80;
        case 0x220e94u: goto label_220e94;
        case 0x220ea4u: goto label_220ea4;
        case 0x220eb8u: goto label_220eb8;
        case 0x220ee0u: goto label_220ee0;
        case 0x220ef4u: goto label_220ef4;
        case 0x220f08u: goto label_220f08;
        case 0x220f10u: goto label_220f10;
        default: break;
    }

    ctx->pc = 0x220e40u;

    // 0x220e40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x220e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x220e44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x220e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x220e48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x220e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x220e4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x220e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x220e50: 0xc08a010  jal         func_228040
    ctx->pc = 0x220E50u;
    SET_GPR_U32(ctx, 31, 0x220E58u);
    ctx->pc = 0x220E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220E50u;
    // 0x220e54: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x220E50u, 0x220E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220E58u;
label_220e58:
    // 0x220e58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220e5c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220E5Cu;
    {
        const bool branch_taken_0x220e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x220e5c) {
            ctx->pc = 0x220E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220E5Cu;
            // 0x220e60: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220E6Cu;
            goto label_220e6c;
        }
    }
    ctx->pc = 0x220E64u;
    // 0x220e64: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x220E64u;
    {
        const bool branch_taken_0x220e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220E64u;
        // 0x220e68: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220e64) {
            ctx->pc = 0x220E78u;
            goto label_220e78;
        }
    }
    ctx->pc = 0x220E6Cu;
label_220e6c:
    // 0x220e6c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x220E6Cu;
    {
        const bool branch_taken_0x220e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x220e6c) {
            ctx->pc = 0x220E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220E6Cu;
            // 0x220e70: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220E78u;
            goto label_220e78;
        }
    }
    ctx->pc = 0x220E74u;
    // 0x220e74: 0x24517980  addiu       $s1, $v0, 0x7980
    ctx->pc = 0x220e74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31104));
label_220e78:
    // 0x220e78: 0xc08a010  jal         func_228040
    ctx->pc = 0x220E78u;
    SET_GPR_U32(ctx, 31, 0x220E80u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x220E78u, 0x220E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220E80u;
label_220e80:
    // 0x220e80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220e84: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220E84u;
    {
        const bool branch_taken_0x220e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x220e84) {
            ctx->pc = 0x220E94u;
            goto label_220e94;
        }
    }
    ctx->pc = 0x220E8Cu;
    // 0x220e8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x220E8Cu;
    {
        const bool branch_taken_0x220e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220E8Cu;
        // 0x220e90: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220e8c) {
            ctx->pc = 0x220E9Cu;
            goto label_220e9c;
        }
    }
    ctx->pc = 0x220E94u;
label_220e94:
    // 0x220e94: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x220E94u;
    {
        const bool branch_taken_0x220e94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x220e94) {
            ctx->pc = 0x220E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220E94u;
            // 0x220e98: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220E9Cu;
            goto label_220e9c;
        }
    }
    ctx->pc = 0x220E9Cu;
label_220e9c:
    // 0x220e9c: 0xc08a010  jal         func_228040
    ctx->pc = 0x220E9Cu;
    SET_GPR_U32(ctx, 31, 0x220EA4u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x220E9Cu, 0x220EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220EA4u;
label_220ea4:
    // 0x220ea4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220ea8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220EA8u;
    {
        const bool branch_taken_0x220ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x220ea8) {
            ctx->pc = 0x220EB8u;
            goto label_220eb8;
        }
    }
    ctx->pc = 0x220EB0u;
    // 0x220eb0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x220EB0u;
    {
        const bool branch_taken_0x220eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220EB0u;
        // 0x220eb4: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220eb0) {
            ctx->pc = 0x220ED8u;
            goto label_220ed8;
        }
    }
    ctx->pc = 0x220EB8u;
label_220eb8:
    // 0x220eb8: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x220EB8u;
    {
        const bool branch_taken_0x220eb8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x220eb8) {
            ctx->pc = 0x220EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220EB8u;
            // 0x220ebc: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x220ED8u;
            goto label_220ed8;
        }
    }
    ctx->pc = 0x220EC0u;
    // 0x220ec0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x220ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x220ec4: 0x28410071  slti        $at, $v0, 0x71
    ctx->pc = 0x220ec4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x220ec8: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x220EC8u;
    {
        const bool branch_taken_0x220ec8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x220ec8) {
            ctx->pc = 0x220ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220EC8u;
            // 0x220ecc: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x220ED8u;
            goto label_220ed8;
        }
    }
    ctx->pc = 0x220ED0u;
    // 0x220ed0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x220ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x220ed4: 0x90500000  lbu         $s0, 0x0($v0)
    ctx->pc = 0x220ed4u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_220ed8:
    // 0x220ed8: 0xc08a010  jal         func_228040
    ctx->pc = 0x220ED8u;
    SET_GPR_U32(ctx, 31, 0x220EE0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x220ED8u, 0x220EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220EE0u;
label_220ee0:
    // 0x220ee0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220ee4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220EE4u;
    {
        const bool branch_taken_0x220ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x220ee4) {
            ctx->pc = 0x220EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220EE4u;
            // 0x220ee8: 0x320200ff  andi        $v0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x220EF4u;
            goto label_220ef4;
        }
    }
    ctx->pc = 0x220EECu;
    // 0x220eec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x220EECu;
    {
        const bool branch_taken_0x220eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220EECu;
        // 0x220ef0: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220eec) {
            ctx->pc = 0x220F10u;
            goto label_220f10;
        }
    }
    ctx->pc = 0x220EF4u;
label_220ef4:
    // 0x220ef4: 0x28410051  slti        $at, $v0, 0x51
    ctx->pc = 0x220ef4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x220ef8: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x220EF8u;
    {
        const bool branch_taken_0x220ef8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x220ef8) {
            ctx->pc = 0x220EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220EF8u;
            // 0x220efc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220F08u;
            goto label_220f08;
        }
    }
    ctx->pc = 0x220F00u;
    // 0x220f00: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x220F00u;
    {
        const bool branch_taken_0x220f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220F00u;
        // 0x220f04: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220f00) {
            ctx->pc = 0x220F10u;
            goto label_220f10;
        }
    }
    ctx->pc = 0x220F08u;
label_220f08:
    // 0x220f08: 0xc087500  jal         func_21D400
    ctx->pc = 0x220F08u;
    SET_GPR_U32(ctx, 31, 0x220F10u);
    ctx->pc = 0x21D400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D400u, 0x220F08u, 0x220F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220F10u;
label_220f10:
    // 0x220f10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x220f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x220f14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x220f14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x220f18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x220f18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x220F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x220F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220F1Cu;
        // 0x220f20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220F24u;
    // 0x220f24: 0x0  nop
    ctx->pc = 0x220f24u;
    // NOP
    // 0x220f28: 0x0  nop
    ctx->pc = 0x220f28u;
    // NOP
    // 0x220f2c: 0x0  nop
    ctx->pc = 0x220f2cu;
    // NOP
    ctx->pc = 0x220f30u;
}
