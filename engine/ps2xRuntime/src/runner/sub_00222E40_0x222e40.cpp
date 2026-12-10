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

// Function: sub_00222E40
// Address: 0x222e40 - 0x223270
void sub_00222E40_0x222e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00222E40_0x222e40");
#endif

    switch (ctx->pc) {
        case 0x222e60u: goto label_222e60;
        case 0x222e74u: goto label_222e74;
        case 0x222e7cu: goto label_222e7c;
        case 0x222e8cu: goto label_222e8c;
        case 0x222e94u: goto label_222e94;
        case 0x222ea8u: goto label_222ea8;
        case 0x222ec0u: goto label_222ec0;
        case 0x222ed4u: goto label_222ed4;
        case 0x222ee8u: goto label_222ee8;
        case 0x222f14u: goto label_222f14;
        case 0x222f28u: goto label_222f28;
        case 0x222f40u: goto label_222f40;
        case 0x222f50u: goto label_222f50;
        case 0x222f88u: goto label_222f88;
        case 0x222f90u: goto label_222f90;
        case 0x222fccu: goto label_222fcc;
        case 0x222fd4u: goto label_222fd4;
        case 0x222fe0u: goto label_222fe0;
        case 0x222fe8u: goto label_222fe8;
        case 0x222ffcu: goto label_222ffc;
        case 0x223014u: goto label_223014;
        case 0x223028u: goto label_223028;
        case 0x22303cu: goto label_22303c;
        case 0x22309cu: goto label_22309c;
        case 0x2230b0u: goto label_2230b0;
        case 0x2230b8u: goto label_2230b8;
        case 0x2230ccu: goto label_2230cc;
        case 0x2230e4u: goto label_2230e4;
        case 0x2230f8u: goto label_2230f8;
        case 0x223120u: goto label_223120;
        case 0x223134u: goto label_223134;
        case 0x223144u: goto label_223144;
        case 0x22314cu: goto label_22314c;
        case 0x223160u: goto label_223160;
        case 0x223178u: goto label_223178;
        case 0x22318cu: goto label_22318c;
        case 0x2231b4u: goto label_2231b4;
        case 0x2231c8u: goto label_2231c8;
        case 0x2231d8u: goto label_2231d8;
        case 0x2231e0u: goto label_2231e0;
        case 0x223210u: goto label_223210;
        case 0x223218u: goto label_223218;
        case 0x223220u: goto label_223220;
        case 0x223228u: goto label_223228;
        case 0x223230u: goto label_223230;
        case 0x223238u: goto label_223238;
        case 0x223240u: goto label_223240;
        case 0x223248u: goto label_223248;
        default: break;
    }

    ctx->pc = 0x222e40u;

    // 0x222e40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x222e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x222e44: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x222e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x222e48: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x222e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x222e4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x222e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x222e50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x222e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x222e54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x222e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x222e58: 0xc08a010  jal         func_228040
    ctx->pc = 0x222E58u;
    SET_GPR_U32(ctx, 31, 0x222E60u);
    ctx->pc = 0x222E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222E58u;
    // 0x222e5c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222E58u, 0x222E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222E60u;
label_222e60:
    // 0x222e60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222e64: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x222E64u;
    {
        const bool branch_taken_0x222e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222e64) {
            ctx->pc = 0x222E74u;
            goto label_222e74;
        }
    }
    ctx->pc = 0x222E6Cu;
    // 0x222e6c: 0x100000f6  b           . + 4 + (0xF6 << 2)
    ctx->pc = 0x222E6Cu;
    {
        const bool branch_taken_0x222e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222E6Cu;
        // 0x222e70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222e6c) {
            ctx->pc = 0x223248u;
            goto label_223248;
        }
    }
    ctx->pc = 0x222E74u;
label_222e74:
    // 0x222e74: 0xc08a010  jal         func_228040
    ctx->pc = 0x222E74u;
    SET_GPR_U32(ctx, 31, 0x222E7Cu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222E74u, 0x222E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222E7Cu;
label_222e7c:
    // 0x222e7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222e80: 0x14430041  bne         $v0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x222E80u;
    {
        const bool branch_taken_0x222e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222e80) {
            ctx->pc = 0x222F88u;
            goto label_222f88;
        }
    }
    ctx->pc = 0x222E88u;
    // 0x222e88: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x222e88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_222e8c:
    // 0x222e8c: 0xc08a010  jal         func_228040
    ctx->pc = 0x222E8Cu;
    SET_GPR_U32(ctx, 31, 0x222E94u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222E8Cu, 0x222E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222E94u;
label_222e94:
    // 0x222e94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222e98: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x222E98u;
    {
        const bool branch_taken_0x222e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222e98) {
            ctx->pc = 0x222E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222E98u;
            // 0x222e9c: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222EA8u;
            goto label_222ea8;
        }
    }
    ctx->pc = 0x222EA0u;
    // 0x222ea0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x222EA0u;
    {
        const bool branch_taken_0x222ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222EA0u;
        // 0x222ea4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222ea0) {
            ctx->pc = 0x222EB8u;
            goto label_222eb8;
        }
    }
    ctx->pc = 0x222EA8u;
label_222ea8:
    // 0x222ea8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x222EA8u;
    {
        const bool branch_taken_0x222ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222ea8) {
            ctx->pc = 0x222EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222EA8u;
            // 0x222eac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222EB8u;
            goto label_222eb8;
        }
    }
    ctx->pc = 0x222EB0u;
    // 0x222eb0: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x222eb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x222eb4: 0x418821  addu        $s1, $v0, $at
    ctx->pc = 0x222eb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_222eb8:
    // 0x222eb8: 0xc08a010  jal         func_228040
    ctx->pc = 0x222EB8u;
    SET_GPR_U32(ctx, 31, 0x222EC0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222EB8u, 0x222EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222EC0u;
label_222ec0:
    // 0x222ec0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222ec4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x222EC4u;
    {
        const bool branch_taken_0x222ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222ec4) {
            ctx->pc = 0x222EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222EC4u;
            // 0x222ec8: 0x320300ff  andi        $v1, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x222ED4u;
            goto label_222ed4;
        }
    }
    ctx->pc = 0x222ECCu;
    // 0x222ecc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x222ECCu;
    {
        const bool branch_taken_0x222ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222ECCu;
        // 0x222ed0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222ecc) {
            ctx->pc = 0x222F04u;
            goto label_222f04;
        }
    }
    ctx->pc = 0x222ED4u;
label_222ed4:
    // 0x222ed4: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x222ed4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x222ed8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x222ED8u;
    {
        const bool branch_taken_0x222ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222ed8) {
            ctx->pc = 0x222EE8u;
            goto label_222ee8;
        }
    }
    ctx->pc = 0x222EE0u;
    // 0x222ee0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x222EE0u;
    {
        const bool branch_taken_0x222ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222EE0u;
        // 0x222ee4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222ee0) {
            ctx->pc = 0x222F04u;
            goto label_222f04;
        }
    }
    ctx->pc = 0x222EE8u;
label_222ee8:
    // 0x222ee8: 0x52200006  beql        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x222EE8u;
    {
        const bool branch_taken_0x222ee8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x222ee8) {
            ctx->pc = 0x222EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222EE8u;
            // 0x222eec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222F04u;
            goto label_222f04;
        }
    }
    ctx->pc = 0x222EF0u;
    // 0x222ef0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x222ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x222ef4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x222ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x222ef8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x222ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x222efc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x222efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x222f00: 0x24510a3e  addiu       $s1, $v0, 0xA3E
    ctx->pc = 0x222f00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_222f04:
    // 0x222f04: 0x522000d0  beql        $s1, $zero, . + 4 + (0xD0 << 2)
    ctx->pc = 0x222F04u;
    {
        const bool branch_taken_0x222f04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x222f04) {
            ctx->pc = 0x222F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222F04u;
            // 0x222f08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223248u;
            goto label_223248;
        }
    }
    ctx->pc = 0x222F0Cu;
    // 0x222f0c: 0xc08a010  jal         func_228040
    ctx->pc = 0x222F0Cu;
    SET_GPR_U32(ctx, 31, 0x222F14u);
    ctx->pc = 0x222F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222F0Cu;
    // 0x222f10: 0x92320003  lbu         $s2, 0x3($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222F0Cu, 0x222F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222F14u;
label_222f14:
    // 0x222f14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222f18: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x222F18u;
    {
        const bool branch_taken_0x222f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222f18) {
            ctx->pc = 0x222F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222F18u;
            // 0x222f1c: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222F28u;
            goto label_222f28;
        }
    }
    ctx->pc = 0x222F20u;
    // 0x222f20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x222F20u;
    {
        const bool branch_taken_0x222f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222F20u;
        // 0x222f24: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222f20) {
            ctx->pc = 0x222F38u;
            goto label_222f38;
        }
    }
    ctx->pc = 0x222F28u;
label_222f28:
    // 0x222f28: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x222F28u;
    {
        const bool branch_taken_0x222f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222f28) {
            ctx->pc = 0x222F2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222F28u;
            // 0x222f2c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222F38u;
            goto label_222f38;
        }
    }
    ctx->pc = 0x222F30u;
    // 0x222f30: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x222f30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x222f34: 0x41a021  addu        $s4, $v0, $at
    ctx->pc = 0x222f34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_222f38:
    // 0x222f38: 0xc08a010  jal         func_228040
    ctx->pc = 0x222F38u;
    SET_GPR_U32(ctx, 31, 0x222F40u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222F38u, 0x222F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222F40u;
label_222f40:
    // 0x222f40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222f44: 0x14430026  bne         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x222F44u;
    {
        const bool branch_taken_0x222f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222f44) {
            ctx->pc = 0x222FE0u;
            goto label_222fe0;
        }
    }
    ctx->pc = 0x222F4Cu;
    // 0x222f4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x222f4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_222f50:
    // 0x222f50: 0x520000bd  beql        $s0, $zero, . + 4 + (0xBD << 2)
    ctx->pc = 0x222F50u;
    {
        const bool branch_taken_0x222f50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x222f50) {
            ctx->pc = 0x222F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222F50u;
            // 0x222f54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223248u;
            goto label_223248;
        }
    }
    ctx->pc = 0x222F58u;
    // 0x222f58: 0x92030016  lbu         $v1, 0x16($s0)
    ctx->pc = 0x222f58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x222f5c: 0x3177c  dsll32      $v0, $v1, 29
    ctx->pc = 0x222f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 29));
    // 0x222f60: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x222f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x222f64: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x222f64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x222f68: 0x1020004c  beqz        $at, . + 4 + (0x4C << 2)
    ctx->pc = 0x222F68u;
    {
        const bool branch_taken_0x222f68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x222f68) {
            ctx->pc = 0x22309Cu;
            goto label_22309c;
        }
    }
    ctx->pc = 0x222F70u;
    // 0x222f70: 0x3167c  dsll32      $v0, $v1, 25
    ctx->pc = 0x222f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 25));
    // 0x222f74: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x222f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x222f78: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x222F78u;
    {
        const bool branch_taken_0x222f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222f78) {
            ctx->pc = 0x22309Cu;
            goto label_22309c;
        }
    }
    ctx->pc = 0x222F80u;
    // 0x222f80: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x222F80u;
    {
        const bool branch_taken_0x222f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222F80u;
        // 0x222f84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222f80) {
            ctx->pc = 0x223248u;
            goto label_223248;
        }
    }
    ctx->pc = 0x222F88u;
label_222f88:
    // 0x222f88: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x222F88u;
    SET_GPR_U32(ctx, 31, 0x222F90u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x222F88u, 0x222F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222F90u;
label_222f90:
    // 0x222f90: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x222f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x222f94: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x222f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x222f98: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x222F98u;
    {
        const bool branch_taken_0x222f98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x222f98) {
            ctx->pc = 0x222F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222F98u;
            // 0x222f9c: 0x64020004  daddiu      $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x222FD8u;
            goto label_222fd8;
        }
    }
    ctx->pc = 0x222FA0u;
    // 0x222fa0: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x222fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x222fa4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x222FA4u;
    {
        const bool branch_taken_0x222fa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x222fa4) {
            ctx->pc = 0x222FCCu;
            goto label_222fcc;
        }
    }
    ctx->pc = 0x222FACu;
    // 0x222fac: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x222facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x222fb0: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x222FB0u;
    {
        const bool branch_taken_0x222fb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x222fb0) {
            ctx->pc = 0x222FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222FB0u;
            // 0x222fb4: 0x64020005  daddiu      $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)5);
            ctx->in_delay_slot = false;
            ctx->pc = 0x222FD8u;
            goto label_222fd8;
        }
    }
    ctx->pc = 0x222FB8u;
    // 0x222fb8: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x222fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x222fbc: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x222FBCu;
    {
        const bool branch_taken_0x222fbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x222fbc) {
            ctx->pc = 0x222FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222FBCu;
            // 0x222fc0: 0x64020006  daddiu      $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)6);
            ctx->in_delay_slot = false;
            ctx->pc = 0x222FD8u;
            goto label_222fd8;
        }
    }
    ctx->pc = 0x222FC4u;
    // 0x222fc4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x222FC4u;
    {
        const bool branch_taken_0x222fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222FC4u;
        // 0x222fc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222fc4) {
            ctx->pc = 0x222FD8u;
            goto label_222fd8;
        }
    }
    ctx->pc = 0x222FCCu;
label_222fcc:
    // 0x222fcc: 0xc0886ac  jal         func_221AB0
    ctx->pc = 0x222FCCu;
    SET_GPR_U32(ctx, 31, 0x222FD4u);
    ctx->pc = 0x221AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221AB0u, 0x222FCCu, 0x222FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222FD4u;
label_222fd4:
    // 0x222fd4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x222fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_222fd8:
    // 0x222fd8: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x222FD8u;
    {
        const bool branch_taken_0x222fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222FD8u;
        // 0x222fdc: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x222fd8) {
            ctx->pc = 0x222E8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222e8c;
        }
    }
    ctx->pc = 0x222FE0u;
label_222fe0:
    // 0x222fe0: 0xc08a010  jal         func_228040
    ctx->pc = 0x222FE0u;
    SET_GPR_U32(ctx, 31, 0x222FE8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222FE0u, 0x222FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222FE8u;
label_222fe8:
    // 0x222fe8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222fec: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x222FECu;
    {
        const bool branch_taken_0x222fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222fec) {
            ctx->pc = 0x222FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222FECu;
            // 0x222ff0: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222FFCu;
            goto label_222ffc;
        }
    }
    ctx->pc = 0x222FF4u;
    // 0x222ff4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x222FF4u;
    {
        const bool branch_taken_0x222ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222FF4u;
        // 0x222ff8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222ff4) {
            ctx->pc = 0x22300Cu;
            goto label_22300c;
        }
    }
    ctx->pc = 0x222FFCu;
label_222ffc:
    // 0x222ffc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x222FFCu;
    {
        const bool branch_taken_0x222ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222ffc) {
            ctx->pc = 0x223000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222FFCu;
            // 0x223000: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22300Cu;
            goto label_22300c;
        }
    }
    ctx->pc = 0x223004u;
    // 0x223004: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x223004u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x223008: 0x419821  addu        $s3, $v0, $at
    ctx->pc = 0x223008u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_22300c:
    // 0x22300c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22300Cu;
    SET_GPR_U32(ctx, 31, 0x223014u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22300Cu, 0x223014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223014u;
label_223014:
    // 0x223014: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223018: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223018u;
    {
        const bool branch_taken_0x223018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223018) {
            ctx->pc = 0x22301Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223018u;
            // 0x22301c: 0x320300ff  andi        $v1, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x223028u;
            goto label_223028;
        }
    }
    ctx->pc = 0x223020u;
    // 0x223020: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x223020u;
    {
        const bool branch_taken_0x223020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223020u;
        // 0x223024: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223020) {
            ctx->pc = 0x223058u;
            goto label_223058;
        }
    }
    ctx->pc = 0x223028u;
label_223028:
    // 0x223028: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x223028u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x22302c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22302Cu;
    {
        const bool branch_taken_0x22302c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22302c) {
            ctx->pc = 0x22303Cu;
            goto label_22303c;
        }
    }
    ctx->pc = 0x223034u;
    // 0x223034: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x223034u;
    {
        const bool branch_taken_0x223034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223034u;
        // 0x223038: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223034) {
            ctx->pc = 0x223058u;
            goto label_223058;
        }
    }
    ctx->pc = 0x22303Cu;
label_22303c:
    // 0x22303c: 0x52600006  beql        $s3, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x22303Cu;
    {
        const bool branch_taken_0x22303c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x22303c) {
            ctx->pc = 0x223040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22303Cu;
            // 0x223040: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223058u;
            goto label_223058;
        }
    }
    ctx->pc = 0x223044u;
    // 0x223044: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x223044u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x223048: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x223048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22304c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22304cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x223050: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x223050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x223054: 0x24420a3e  addiu       $v0, $v0, 0xA3E
    ctx->pc = 0x223054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_223058:
    // 0x223058: 0x5280ffbd  beql        $s4, $zero, . + 4 + (-0x43 << 2)
    ctx->pc = 0x223058u;
    {
        const bool branch_taken_0x223058 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x223058) {
            ctx->pc = 0x22305Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223058u;
            // 0x22305c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222f50;
        }
    }
    ctx->pc = 0x223060u;
    // 0x223060: 0x5040ffbb  beql        $v0, $zero, . + 4 + (-0x45 << 2)
    ctx->pc = 0x223060u;
    {
        const bool branch_taken_0x223060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223060) {
            ctx->pc = 0x223064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223060u;
            // 0x223064: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222f50;
        }
    }
    ctx->pc = 0x223068u;
    // 0x223068: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x223068u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22306c: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x22306cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x223070: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x223070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x223074: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x223074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x223078: 0x28610061  slti        $at, $v1, 0x61
    ctx->pc = 0x223078u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)97) ? 1 : 0);
    // 0x22307c: 0x5020ffb4  beql        $at, $zero, . + 4 + (-0x4C << 2)
    ctx->pc = 0x22307Cu;
    {
        const bool branch_taken_0x22307c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22307c) {
            ctx->pc = 0x223080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22307Cu;
            // 0x223080: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222f50;
        }
    }
    ctx->pc = 0x223084u;
    // 0x223084: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x223084u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x223088: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x223088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22308c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x22308cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x223090: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x223090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x223094: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x223094u;
    {
        const bool branch_taken_0x223094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223094u;
        // 0x223098: 0x24500126  addiu       $s0, $v0, 0x126 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223094) {
            ctx->pc = 0x222F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222f50;
        }
    }
    ctx->pc = 0x22309Cu;
label_22309c:
    // 0x22309c: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x22309cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2230a0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2230A0u;
    {
        const bool branch_taken_0x2230a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2230a0) {
            ctx->pc = 0x2230A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2230A0u;
            // 0x2230a4: 0x92120005  lbu         $s2, 0x5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2230B0u;
            goto label_2230b0;
        }
    }
    ctx->pc = 0x2230A8u;
    // 0x2230a8: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x2230A8u;
    {
        const bool branch_taken_0x2230a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2230ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2230A8u;
        // 0x2230ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2230a8) {
            ctx->pc = 0x223248u;
            goto label_223248;
        }
    }
    ctx->pc = 0x2230B0u;
label_2230b0:
    // 0x2230b0: 0xc08a010  jal         func_228040
    ctx->pc = 0x2230B0u;
    SET_GPR_U32(ctx, 31, 0x2230B8u);
    ctx->pc = 0x2230B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2230B0u;
    // 0x2230b4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2230B0u, 0x2230B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2230B8u;
label_2230b8:
    // 0x2230b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2230b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2230bc: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2230BCu;
    {
        const bool branch_taken_0x2230bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2230bc) {
            ctx->pc = 0x2230C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2230BCu;
            // 0x2230c0: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2230CCu;
            goto label_2230cc;
        }
    }
    ctx->pc = 0x2230C4u;
    // 0x2230c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2230C4u;
    {
        const bool branch_taken_0x2230c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2230C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2230C4u;
        // 0x2230c8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2230c4) {
            ctx->pc = 0x2230DCu;
            goto label_2230dc;
        }
    }
    ctx->pc = 0x2230CCu;
label_2230cc:
    // 0x2230cc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2230CCu;
    {
        const bool branch_taken_0x2230cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2230cc) {
            ctx->pc = 0x2230D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2230CCu;
            // 0x2230d0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2230DCu;
            goto label_2230dc;
        }
    }
    ctx->pc = 0x2230D4u;
    // 0x2230d4: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x2230d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x2230d8: 0x419821  addu        $s3, $v0, $at
    ctx->pc = 0x2230d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_2230dc:
    // 0x2230dc: 0xc08a010  jal         func_228040
    ctx->pc = 0x2230DCu;
    SET_GPR_U32(ctx, 31, 0x2230E4u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2230DCu, 0x2230E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2230E4u;
label_2230e4:
    // 0x2230e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2230e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2230e8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2230E8u;
    {
        const bool branch_taken_0x2230e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2230e8) {
            ctx->pc = 0x2230F8u;
            goto label_2230f8;
        }
    }
    ctx->pc = 0x2230F0u;
    // 0x2230f0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2230F0u;
    {
        const bool branch_taken_0x2230f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2230F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2230F0u;
        // 0x2230f4: 0x641200ff  daddiu      $s2, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2230f0) {
            ctx->pc = 0x223118u;
            goto label_223118;
        }
    }
    ctx->pc = 0x2230F8u;
label_2230f8:
    // 0x2230f8: 0x52600007  beql        $s3, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2230F8u;
    {
        const bool branch_taken_0x2230f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2230f8) {
            ctx->pc = 0x2230FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2230F8u;
            // 0x2230fc: 0x641200ff  daddiu      $s2, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x223118u;
            goto label_223118;
        }
    }
    ctx->pc = 0x223100u;
    // 0x223100: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x223100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x223104: 0x28410060  slti        $at, $v0, 0x60
    ctx->pc = 0x223104u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x223108: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x223108u;
    {
        const bool branch_taken_0x223108 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x223108) {
            ctx->pc = 0x22310Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223108u;
            // 0x22310c: 0x641200ff  daddiu      $s2, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x223118u;
            goto label_223118;
        }
    }
    ctx->pc = 0x223110u;
    // 0x223110: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x223110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x223114: 0x905200c4  lbu         $s2, 0xC4($v0)
    ctx->pc = 0x223114u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 196)));
label_223118:
    // 0x223118: 0xc08a010  jal         func_228040
    ctx->pc = 0x223118u;
    SET_GPR_U32(ctx, 31, 0x223120u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223118u, 0x223120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223120u;
label_223120:
    // 0x223120: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223124: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223124u;
    {
        const bool branch_taken_0x223124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223124) {
            ctx->pc = 0x223128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223124u;
            // 0x223128: 0x324200ff  andi        $v0, $s2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x223134u;
            goto label_223134;
        }
    }
    ctx->pc = 0x22312Cu;
    // 0x22312c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22312Cu;
    {
        const bool branch_taken_0x22312c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22312Cu;
        // 0x223130: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22312c) {
            ctx->pc = 0x223144u;
            goto label_223144;
        }
    }
    ctx->pc = 0x223134u;
label_223134:
    // 0x223134: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x223134u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x223138: 0x5440003b  bnel        $v0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x223138u;
    {
        const bool branch_taken_0x223138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223138) {
            ctx->pc = 0x22313Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223138u;
            // 0x22313c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223228u;
            goto label_223228;
        }
    }
    ctx->pc = 0x223140u;
    // 0x223140: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x223140u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_223144:
    // 0x223144: 0xc08a010  jal         func_228040
    ctx->pc = 0x223144u;
    SET_GPR_U32(ctx, 31, 0x22314Cu);
    ctx->pc = 0x223148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223144u;
    // 0x223148: 0x92100006  lbu         $s0, 0x6($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223144u, 0x22314Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22314Cu;
label_22314c:
    // 0x22314c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22314cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223150: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223150u;
    {
        const bool branch_taken_0x223150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223150) {
            ctx->pc = 0x223154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223150u;
            // 0x223154: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223160u;
            goto label_223160;
        }
    }
    ctx->pc = 0x223158u;
    // 0x223158: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x223158u;
    {
        const bool branch_taken_0x223158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223158u;
        // 0x22315c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223158) {
            ctx->pc = 0x223170u;
            goto label_223170;
        }
    }
    ctx->pc = 0x223160u;
label_223160:
    // 0x223160: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x223160u;
    {
        const bool branch_taken_0x223160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223160) {
            ctx->pc = 0x223164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223160u;
            // 0x223164: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223170u;
            goto label_223170;
        }
    }
    ctx->pc = 0x223168u;
    // 0x223168: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x223168u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x22316c: 0x419821  addu        $s3, $v0, $at
    ctx->pc = 0x22316cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_223170:
    // 0x223170: 0xc08a010  jal         func_228040
    ctx->pc = 0x223170u;
    SET_GPR_U32(ctx, 31, 0x223178u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223170u, 0x223178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223178u;
label_223178:
    // 0x223178: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22317c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22317Cu;
    {
        const bool branch_taken_0x22317c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22317c) {
            ctx->pc = 0x22318Cu;
            goto label_22318c;
        }
    }
    ctx->pc = 0x223184u;
    // 0x223184: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x223184u;
    {
        const bool branch_taken_0x223184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223184u;
        // 0x223188: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x223184) {
            ctx->pc = 0x2231ACu;
            goto label_2231ac;
        }
    }
    ctx->pc = 0x22318Cu;
label_22318c:
    // 0x22318c: 0x52600007  beql        $s3, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x22318Cu;
    {
        const bool branch_taken_0x22318c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x22318c) {
            ctx->pc = 0x223190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22318Cu;
            // 0x223190: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2231ACu;
            goto label_2231ac;
        }
    }
    ctx->pc = 0x223194u;
    // 0x223194: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x223194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x223198: 0x28410060  slti        $at, $v0, 0x60
    ctx->pc = 0x223198u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x22319c: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22319Cu;
    {
        const bool branch_taken_0x22319c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22319c) {
            ctx->pc = 0x2231A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22319Cu;
            // 0x2231a0: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2231ACu;
            goto label_2231ac;
        }
    }
    ctx->pc = 0x2231A4u;
    // 0x2231a4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2231a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2231a8: 0x905000c4  lbu         $s0, 0xC4($v0)
    ctx->pc = 0x2231a8u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 196)));
label_2231ac:
    // 0x2231ac: 0xc08a010  jal         func_228040
    ctx->pc = 0x2231ACu;
    SET_GPR_U32(ctx, 31, 0x2231B4u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2231ACu, 0x2231B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2231B4u;
label_2231b4:
    // 0x2231b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2231b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2231b8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2231B8u;
    {
        const bool branch_taken_0x2231b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2231b8) {
            ctx->pc = 0x2231BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2231B8u;
            // 0x2231bc: 0x320200ff  andi        $v0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2231C8u;
            goto label_2231c8;
        }
    }
    ctx->pc = 0x2231C0u;
    // 0x2231c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2231C0u;
    {
        const bool branch_taken_0x2231c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2231C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2231C0u;
        // 0x2231c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2231c0) {
            ctx->pc = 0x2231D8u;
            goto label_2231d8;
        }
    }
    ctx->pc = 0x2231C8u;
label_2231c8:
    // 0x2231c8: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x2231c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x2231cc: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x2231CCu;
    {
        const bool branch_taken_0x2231cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2231cc) {
            ctx->pc = 0x2231D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2231CCu;
            // 0x2231d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223238u;
            goto label_223238;
        }
    }
    ctx->pc = 0x2231D4u;
    // 0x2231d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2231d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2231d8:
    // 0x2231d8: 0xc088c9c  jal         func_223270
    ctx->pc = 0x2231D8u;
    SET_GPR_U32(ctx, 31, 0x2231E0u);
    ctx->pc = 0x223270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223270u, 0x2231D8u, 0x2231E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2231E0u;
label_2231e0:
    // 0x2231e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2231e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2231e4: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2231E4u;
    {
        const bool branch_taken_0x2231e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2231e4) {
            ctx->pc = 0x2231F0u;
            goto label_2231f0;
        }
    }
    ctx->pc = 0x2231ECu;
    // 0x2231ec: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x2231ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2231f0:
    // 0x2231f0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2231f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2231f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2231f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2231f8: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2231F8u;
    {
        const bool branch_taken_0x2231f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2231f8) {
            ctx->pc = 0x2231FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2231F8u;
            // 0x2231fc: 0x320200ff  andi        $v0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x223218u;
            goto label_223218;
        }
    }
    ctx->pc = 0x223200u;
    // 0x223200: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x223200u;
    {
        const bool branch_taken_0x223200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x223200) {
            ctx->pc = 0x223204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223200u;
            // 0x223204: 0x324200ff  andi        $v0, $s2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x223210u;
            goto label_223210;
        }
    }
    ctx->pc = 0x223208u;
    // 0x223208: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x223208u;
    {
        const bool branch_taken_0x223208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22320Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223208u;
        // 0x22320c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223208) {
            ctx->pc = 0x223220u;
            goto label_223220;
        }
    }
    ctx->pc = 0x223210u;
label_223210:
    // 0x223210: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x223210u;
    {
        const bool branch_taken_0x223210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223210u;
        // 0x223214: 0x2102a  slt         $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x223210) {
            ctx->pc = 0x223248u;
            goto label_223248;
        }
    }
    ctx->pc = 0x223218u;
label_223218:
    // 0x223218: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x223218u;
    {
        const bool branch_taken_0x223218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223218u;
        // 0x22321c: 0x2102a  slt         $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x223218) {
            ctx->pc = 0x223248u;
            goto label_223248;
        }
    }
    ctx->pc = 0x223220u;
label_223220:
    // 0x223220: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x223220u;
    {
        const bool branch_taken_0x223220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223220u;
        // 0x223224: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223220) {
            ctx->pc = 0x22324Cu;
            goto label_22324c;
        }
    }
    ctx->pc = 0x223228u;
label_223228:
    // 0x223228: 0xc0875ac  jal         func_21D6B0
    ctx->pc = 0x223228u;
    SET_GPR_U32(ctx, 31, 0x223230u);
    ctx->pc = 0x21D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D6B0u, 0x223228u, 0x223230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223230u;
label_223230:
    // 0x223230: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x223230u;
    {
        const bool branch_taken_0x223230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223230u;
        // 0x223234: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x223230) {
            ctx->pc = 0x223144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_223144;
        }
    }
    ctx->pc = 0x223238u;
label_223238:
    // 0x223238: 0xc0875ac  jal         func_21D6B0
    ctx->pc = 0x223238u;
    SET_GPR_U32(ctx, 31, 0x223240u);
    ctx->pc = 0x21D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D6B0u, 0x223238u, 0x223240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223240u;
label_223240:
    // 0x223240: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x223240u;
    {
        const bool branch_taken_0x223240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223240u;
        // 0x223244: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x223240) {
            ctx->pc = 0x2231D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2231d8;
        }
    }
    ctx->pc = 0x223248u;
label_223248:
    // 0x223248: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x223248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22324c:
    // 0x22324c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22324cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x223250: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x223250u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x223254: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x223254u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x223258: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x223258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22325c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22325cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223260: 0x3e00008  jr          $ra
    ctx->pc = 0x223260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223260u;
        // 0x223264: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223268u;
    // 0x223268: 0x0  nop
    ctx->pc = 0x223268u;
    // NOP
    // 0x22326c: 0x0  nop
    ctx->pc = 0x22326cu;
    // NOP
    ctx->pc = 0x223270u;
}
