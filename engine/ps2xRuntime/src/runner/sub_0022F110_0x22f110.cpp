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

// Function: sub_0022F110
// Address: 0x22f110 - 0x22f390
void sub_0022F110_0x22f110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022F110_0x22f110");
#endif

    switch (ctx->pc) {
        case 0x22f130u: goto label_22f130;
        case 0x22f138u: goto label_22f138;
        case 0x22f174u: goto label_22f174;
        case 0x22f17cu: goto label_22f17c;
        case 0x22f188u: goto label_22f188;
        case 0x22f19cu: goto label_22f19c;
        case 0x22f1e0u: goto label_22f1e0;
        case 0x22f1e8u: goto label_22f1e8;
        case 0x22f234u: goto label_22f234;
        case 0x22f298u: goto label_22f298;
        case 0x22f2a0u: goto label_22f2a0;
        case 0x22f2c0u: goto label_22f2c0;
        case 0x22f2d8u: goto label_22f2d8;
        case 0x22f2f0u: goto label_22f2f0;
        case 0x22f2f8u: goto label_22f2f8;
        case 0x22f300u: goto label_22f300;
        case 0x22f308u: goto label_22f308;
        case 0x22f330u: goto label_22f330;
        case 0x22f360u: goto label_22f360;
        default: break;
    }

    ctx->pc = 0x22f110u;

    // 0x22f110: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22f110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22f114: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22f114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22f118: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22f118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22f11c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22f11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22f120: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x22f120u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f124: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22f124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22f128: 0x641100ff  daddiu      $s1, $zero, 0xFF
    ctx->pc = 0x22f128u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
    // 0x22f12c: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x22f12cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_22f130:
    // 0x22f130: 0xc088364  jal         func_220D90
    ctx->pc = 0x22F130u;
    SET_GPR_U32(ctx, 31, 0x22F138u);
    ctx->pc = 0x22F134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F130u;
    // 0x22f134: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D90u, 0x22F130u, 0x22F138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F138u;
label_22f138:
    // 0x22f138: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22f138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22f13c: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22F13Cu;
    {
        const bool branch_taken_0x22f13c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x22f13c) {
            ctx->pc = 0x22F148u;
            goto label_22f148;
        }
    }
    ctx->pc = 0x22F144u;
    // 0x22f144: 0x325100ff  andi        $s1, $s2, 0xFF
    ctx->pc = 0x22f144u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_22f148:
    // 0x22f148: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x22f148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22f14c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22f14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22f150: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x22F150u;
    {
        const bool branch_taken_0x22f150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22f150) {
            ctx->pc = 0x22F188u;
            goto label_22f188;
        }
    }
    ctx->pc = 0x22F158u;
    // 0x22f158: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x22f158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x22f15c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x22f15cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22f160: 0x2a420048  slti        $v0, $s2, 0x48
    ctx->pc = 0x22f160u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)72) ? 1 : 0);
    // 0x22f164: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x22F164u;
    {
        const bool branch_taken_0x22f164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f164) {
            ctx->pc = 0x22F130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f130;
        }
    }
    ctx->pc = 0x22F16Cu;
    // 0x22f16c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22F16Cu;
    {
        const bool branch_taken_0x22f16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F16Cu;
        // 0x22f170: 0x28620040  slti        $v0, $v1, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f16c) {
            ctx->pc = 0x22F18Cu;
            goto label_22f18c;
        }
    }
    ctx->pc = 0x22F174u;
label_22f174:
    // 0x22f174: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x22F174u;
    {
        const bool branch_taken_0x22f174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F174u;
        // 0x22f178: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f174) {
            ctx->pc = 0x22F19Cu;
            goto label_22f19c;
        }
    }
    ctx->pc = 0x22F17Cu;
label_22f17c:
    // 0x22f17c: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x22f17cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x22f180: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22F180u;
    {
        const bool branch_taken_0x22f180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F180u;
        // 0x22f184: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f180) {
            ctx->pc = 0x22F19Cu;
            goto label_22f19c;
        }
    }
    ctx->pc = 0x22F188u;
label_22f188:
    // 0x22f188: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x22f188u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
label_22f18c:
    // 0x22f18c: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x22F18Cu;
    {
        const bool branch_taken_0x22f18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f18c) {
            ctx->pc = 0x22F190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F18Cu;
            // 0x22f190: 0x322200ff  andi        $v0, $s1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F17Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f17c;
        }
    }
    ctx->pc = 0x22F194u;
    // 0x22f194: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x22F194u;
    {
        const bool branch_taken_0x22f194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f194) {
            ctx->pc = 0x22F174u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f174;
        }
    }
    ctx->pc = 0x22F19Cu;
label_22f19c:
    // 0x22f19c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22f19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22f1a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22f1a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22f1a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22f1a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22f1a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22f1a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22f1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x22F1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F1ACu;
        // 0x22f1b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F1B4u;
    // 0x22f1b4: 0x0  nop
    ctx->pc = 0x22f1b4u;
    // NOP
    // 0x22f1b8: 0x0  nop
    ctx->pc = 0x22f1b8u;
    // NOP
    // 0x22f1bc: 0x0  nop
    ctx->pc = 0x22f1bcu;
    // NOP
    // 0x22f1c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22f1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22f1c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22f1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22f1c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22f1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22f1cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22f1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22f1d0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x22f1d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f1d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22f1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22f1d8: 0x641100ff  daddiu      $s1, $zero, 0xFF
    ctx->pc = 0x22f1d8u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
    // 0x22f1dc: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x22f1dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_22f1e0:
    // 0x22f1e0: 0xc088364  jal         func_220D90
    ctx->pc = 0x22F1E0u;
    SET_GPR_U32(ctx, 31, 0x22F1E8u);
    ctx->pc = 0x22F1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F1E0u;
    // 0x22f1e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D90u, 0x22F1E0u, 0x22F1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F1E8u;
label_22f1e8:
    // 0x22f1e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22f1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22f1ec: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22F1ECu;
    {
        const bool branch_taken_0x22f1ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x22f1ec) {
            ctx->pc = 0x22F1F8u;
            goto label_22f1f8;
        }
    }
    ctx->pc = 0x22F1F4u;
    // 0x22f1f4: 0x325100ff  andi        $s1, $s2, 0xFF
    ctx->pc = 0x22f1f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_22f1f8:
    // 0x22f1f8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x22f1f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22f1fc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22f1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22f200: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22F200u;
    {
        const bool branch_taken_0x22f200 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22f200) {
            ctx->pc = 0x22F220u;
            goto label_22f220;
        }
    }
    ctx->pc = 0x22F208u;
    // 0x22f208: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x22f208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x22f20c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x22f20cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22f210: 0x2a420048  slti        $v0, $s2, 0x48
    ctx->pc = 0x22f210u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)72) ? 1 : 0);
    // 0x22f214: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x22F214u;
    {
        const bool branch_taken_0x22f214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f214) {
            ctx->pc = 0x22F1E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f1e0;
        }
    }
    ctx->pc = 0x22F21Cu;
    // 0x22f21c: 0x0  nop
    ctx->pc = 0x22f21cu;
    // NOP
label_22f220:
    // 0x22f220: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x22f220u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x22f224: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22F224u;
    {
        const bool branch_taken_0x22f224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f224) {
            ctx->pc = 0x22F228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F224u;
            // 0x22f228: 0x322200ff  andi        $v0, $s1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F234u;
            goto label_22f234;
        }
    }
    ctx->pc = 0x22F22Cu;
    // 0x22f22c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22F22Cu;
    {
        const bool branch_taken_0x22f22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F22Cu;
        // 0x22f230: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f22c) {
            ctx->pc = 0x22F23Cu;
            goto label_22f23c;
        }
    }
    ctx->pc = 0x22F234u;
label_22f234:
    // 0x22f234: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x22f234u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x22f238: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22f238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22f23c:
    // 0x22f23c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22f23cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22f240: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22f240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22f244: 0x50620002  beql        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22F244u;
    {
        const bool branch_taken_0x22f244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22f244) {
            ctx->pc = 0x22F248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F244u;
            // 0x22f248: 0x64020001  daddiu      $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F250u;
            goto label_22f250;
        }
    }
    ctx->pc = 0x22F24Cu;
    // 0x22f24c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22f24cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22f250:
    // 0x22f250: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22f250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22f254: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22f254u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22f258: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22f258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22f25c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22f25cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22f260: 0x3e00008  jr          $ra
    ctx->pc = 0x22F260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F260u;
        // 0x22f264: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F268u;
    // 0x22f268: 0x0  nop
    ctx->pc = 0x22f268u;
    // NOP
    // 0x22f26c: 0x0  nop
    ctx->pc = 0x22f26cu;
    // NOP
    // 0x22f270: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x22f270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x22f274: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x22f274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x22f278: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x22f278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x22f27c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x22f27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x22f280: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22f280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22f284: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22f284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22f288: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22f288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22f28c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22f28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22f290: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22F290u;
    SET_GPR_U32(ctx, 31, 0x22F298u);
    ctx->pc = 0x22F294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F290u;
    // 0x22f294: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22F290u, 0x22F298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F298u;
label_22f298:
    // 0x22f298: 0xc08a010  jal         func_228040
    ctx->pc = 0x22F298u;
    SET_GPR_U32(ctx, 31, 0x22F2A0u);
    ctx->pc = 0x22F29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F298u;
    // 0x22f29c: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22F298u, 0x22F2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F2A0u;
label_22f2a0:
    // 0x22f2a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f2a4: 0x5043002e  beql        $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x22F2A4u;
    {
        const bool branch_taken_0x22f2a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22f2a4) {
            ctx->pc = 0x22F2A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F2A4u;
            // 0x22f2a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F360u;
            goto label_22f360;
        }
    }
    ctx->pc = 0x22F2ACu;
    // 0x22f2ac: 0x52c0002c  beql        $s6, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x22F2ACu;
    {
        const bool branch_taken_0x22f2ac = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f2ac) {
            ctx->pc = 0x22F2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F2ACu;
            // 0x22f2b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F360u;
            goto label_22f360;
        }
    }
    ctx->pc = 0x22F2B4u;
    // 0x22f2b4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x22f2b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f2b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x22f2b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f2bc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x22f2bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22f2c0:
    // 0x22f2c0: 0x2d51821  addu        $v1, $s6, $s5
    ctx->pc = 0x22f2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x22f2c4: 0x90624616  lbu         $v0, 0x4616($v1)
    ctx->pc = 0x22f2c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17942)));
    // 0x22f2c8: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x22f2c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22f2cc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22F2CCu;
    {
        const bool branch_taken_0x22f2cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22F2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F2CCu;
        // 0x22f2d0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f2cc) {
            ctx->pc = 0x22F2F0u;
            goto label_22f2f0;
        }
    }
    ctx->pc = 0x22F2D4u;
    // 0x22f2d4: 0x0  nop
    ctx->pc = 0x22f2d4u;
    // NOP
label_22f2d8:
    // 0x22f2d8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x22f2d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x22f2dc: 0x2aa20008  slti        $v0, $s5, 0x8
    ctx->pc = 0x22f2dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x22f2e0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x22F2E0u;
    {
        const bool branch_taken_0x22f2e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f2e0) {
            ctx->pc = 0x22F2C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f2c0;
        }
    }
    ctx->pc = 0x22F2E8u;
    // 0x22f2e8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x22F2E8u;
    {
        const bool branch_taken_0x22f2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F2E8u;
        // 0x22f2ec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f2e8) {
            ctx->pc = 0x22F360u;
            goto label_22f360;
        }
    }
    ctx->pc = 0x22F2F0u;
label_22f2f0:
    // 0x22f2f0: 0x24714616  addiu       $s1, $v1, 0x4616
    ctx->pc = 0x22f2f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 17942));
    // 0x22f2f4: 0x0  nop
    ctx->pc = 0x22f2f4u;
    // NOP
label_22f2f8:
    // 0x22f2f8: 0xc0883fc  jal         func_220FF0
    ctx->pc = 0x22F2F8u;
    SET_GPR_U32(ctx, 31, 0x22F300u);
    ctx->pc = 0x22F2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F2F8u;
    // 0x22f2fc: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x220FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220FF0u, 0x22F2F8u, 0x22F300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F300u;
label_22f300:
    // 0x22f300: 0xc08a010  jal         func_228040
    ctx->pc = 0x22F300u;
    SET_GPR_U32(ctx, 31, 0x22F308u);
    ctx->pc = 0x22F304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F300u;
    // 0x22f304: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22F300u, 0x22F308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F308u;
label_22f308:
    // 0x22f308: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f30c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22F30Cu;
    {
        const bool branch_taken_0x22f30c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22f30c) {
            ctx->pc = 0x22F320u;
            goto label_22f320;
        }
    }
    ctx->pc = 0x22F314u;
    // 0x22f314: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22F314u;
    {
        const bool branch_taken_0x22f314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F314u;
        // 0x22f318: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f314) {
            ctx->pc = 0x22F330u;
            goto label_22f330;
        }
    }
    ctx->pc = 0x22F31Cu;
    // 0x22f31c: 0x0  nop
    ctx->pc = 0x22f31cu;
    // NOP
label_22f320:
    // 0x22f320: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x22F320u;
    {
        const bool branch_taken_0x22f320 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f320) {
            ctx->pc = 0x22F358u;
            goto label_22f358;
        }
    }
    ctx->pc = 0x22F328u;
    // 0x22f328: 0x9202000b  lbu         $v0, 0xB($s0)
    ctx->pc = 0x22f328u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
    // 0x22f32c: 0x0  nop
    ctx->pc = 0x22f32cu;
    // NOP
label_22f330:
    // 0x22f330: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22f330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22f334: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x22f334u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x22f338: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x22f338u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x22f33c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x22f33cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x22f340: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x22f340u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22f344: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x22F344u;
    {
        const bool branch_taken_0x22f344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F344u;
        // 0x22f348: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f344) {
            ctx->pc = 0x22F2F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f2f8;
        }
    }
    ctx->pc = 0x22F34Cu;
    // 0x22f34c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x22F34Cu;
    {
        const bool branch_taken_0x22f34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f34c) {
            ctx->pc = 0x22F2D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f2d8;
        }
    }
    ctx->pc = 0x22F354u;
    // 0x22f354: 0x0  nop
    ctx->pc = 0x22f354u;
    // NOP
label_22f358:
    // 0x22f358: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x22F358u;
    {
        const bool branch_taken_0x22f358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F358u;
        // 0x22f35c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f358) {
            ctx->pc = 0x22F330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f330;
        }
    }
    ctx->pc = 0x22F360u;
label_22f360:
    // 0x22f360: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x22f360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22f364: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x22f364u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22f368: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x22f368u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22f36c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22f36cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22f370: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22f370u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22f374: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22f374u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22f378: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22f378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22f37c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22f37cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22f380: 0x3e00008  jr          $ra
    ctx->pc = 0x22F380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F380u;
        // 0x22f384: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F388u;
    // 0x22f388: 0x0  nop
    ctx->pc = 0x22f388u;
    // NOP
    // 0x22f38c: 0x0  nop
    ctx->pc = 0x22f38cu;
    // NOP
    ctx->pc = 0x22f390u;
}
