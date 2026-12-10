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

// Function: sub_00341A30
// Address: 0x341a30 - 0x3420b0
void sub_00341A30_0x341a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00341A30_0x341a30");
#endif

    switch (ctx->pc) {
        case 0x341a60u: goto label_341a60;
        case 0x341a6cu: goto label_341a6c;
        case 0x341a88u: goto label_341a88;
        case 0x341af0u: goto label_341af0;
        case 0x341b08u: goto label_341b08;
        case 0x341b28u: goto label_341b28;
        case 0x341b34u: goto label_341b34;
        case 0x341b38u: goto label_341b38;
        case 0x341b5cu: goto label_341b5c;
        case 0x341b74u: goto label_341b74;
        case 0x341b98u: goto label_341b98;
        case 0x341bbcu: goto label_341bbc;
        case 0x341bf0u: goto label_341bf0;
        case 0x341c10u: goto label_341c10;
        case 0x341c34u: goto label_341c34;
        case 0x341c4cu: goto label_341c4c;
        case 0x341c60u: goto label_341c60;
        case 0x341ca4u: goto label_341ca4;
        case 0x341cbcu: goto label_341cbc;
        case 0x341cdcu: goto label_341cdc;
        case 0x341d0cu: goto label_341d0c;
        case 0x341d54u: goto label_341d54;
        case 0x341d84u: goto label_341d84;
        case 0x341d94u: goto label_341d94;
        case 0x341db4u: goto label_341db4;
        case 0x341dbcu: goto label_341dbc;
        case 0x341decu: goto label_341dec;
        case 0x341e30u: goto label_341e30;
        case 0x341e64u: goto label_341e64;
        case 0x341e70u: goto label_341e70;
        case 0x341e78u: goto label_341e78;
        case 0x341e80u: goto label_341e80;
        case 0x341e90u: goto label_341e90;
        case 0x341ea0u: goto label_341ea0;
        case 0x341ed0u: goto label_341ed0;
        case 0x341f04u: goto label_341f04;
        case 0x341f20u: goto label_341f20;
        case 0x341f44u: goto label_341f44;
        case 0x341f60u: goto label_341f60;
        case 0x341f80u: goto label_341f80;
        case 0x341f88u: goto label_341f88;
        case 0x341f90u: goto label_341f90;
        case 0x341fa4u: goto label_341fa4;
        case 0x341fd8u: goto label_341fd8;
        case 0x341ff0u: goto label_341ff0;
        case 0x341ff4u: goto label_341ff4;
        case 0x342018u: goto label_342018;
        case 0x342034u: goto label_342034;
        case 0x34204cu: goto label_34204c;
        case 0x34206cu: goto label_34206c;
        case 0x342078u: goto label_342078;
        case 0x342090u: goto label_342090;
        default: break;
    }

    ctx->pc = 0x341a30u;

    // 0x341a30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x341a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x341a34: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x341a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x341a38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x341a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x341a3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x341a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x341a40: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x341a40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341a44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x341a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x341a48: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x341a48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341a4c: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x341A4Cu;
    {
        const bool branch_taken_0x341a4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x341A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A4Cu;
        // 0x341a50: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341a4c) {
            ctx->pc = 0x341A60u;
            goto label_341a60;
        }
    }
    ctx->pc = 0x341A54u;
    // 0x341a54: 0x3c10003c  lui         $s0, 0x3C
    ctx->pc = 0x341a54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
    // 0x341a58: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x341A58u;
    {
        const bool branch_taken_0x341a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A58u;
        // 0x341a5c: 0x261075b0  addiu       $s0, $s0, 0x75B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 30128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341a58) {
            ctx->pc = 0x341A68u;
            goto label_341a68;
        }
    }
    ctx->pc = 0x341A60u;
label_341a60:
    // 0x341a60: 0x3c10003c  lui         $s0, 0x3C
    ctx->pc = 0x341a60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
    // 0x341a64: 0x261075a0  addiu       $s0, $s0, 0x75A0
    ctx->pc = 0x341a64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 30112));
label_341a68:
    // 0x341a68: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x341a68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_341a6c:
    // 0x341a6c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x341a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x341a70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x341a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341a74: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x341a74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x341a78: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x341a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x341a7c: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x341a7cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341a80: 0xc0794f4  jal         func_1E53D0
    ctx->pc = 0x341A80u;
    SET_GPR_U32(ctx, 31, 0x341A88u);
    ctx->pc = 0x341A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341A80u;
    // 0x341a84: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E53D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E53D0u, 0x341A80u, 0x341A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341A88u;
label_341a88:
    // 0x341a88: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x341a88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x341a8c: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x341a8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x341a90: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x341A90u;
    {
        const bool branch_taken_0x341a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x341A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A90u;
        // 0x341a94: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341a90) {
            ctx->pc = 0x341A6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341a6c;
        }
    }
    ctx->pc = 0x341A98u;
    // 0x341a98: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x341a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x341a9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x341a9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x341aa0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x341aa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x341aa4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x341aa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x341aa8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x341aa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x341aac: 0x3e00008  jr          $ra
    ctx->pc = 0x341AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x341AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341AACu;
        // 0x341ab0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x341AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x341AB4u;
    // 0x341ab4: 0x0  nop
    ctx->pc = 0x341ab4u;
    // NOP
    // 0x341ab8: 0x0  nop
    ctx->pc = 0x341ab8u;
    // NOP
    // 0x341abc: 0x0  nop
    ctx->pc = 0x341abcu;
    // NOP
    // 0x341ac0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x341ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x341ac4: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x341ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341ac8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x341ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x341acc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x341accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x341ad0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x341ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x341ad4: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x341ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341ad8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x341ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x341adc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x341adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x341ae0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x341ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341ae4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x341ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341ae8: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x341AE8u;
    SET_GPR_U32(ctx, 31, 0x341AF0u);
    ctx->pc = 0x341AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341AE8u;
    // 0x341aec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x341AE8u, 0x341AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341AF0u;
label_341af0:
    // 0x341af0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x341af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341af4: 0x3c02c785  lui         $v0, 0xC785
    ctx->pc = 0x341af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51077 << 16));
    // 0x341af8: 0x3442c580  ori         $v0, $v0, 0xC580
    ctx->pc = 0x341af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50560);
    // 0x341afc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x341afcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x341b00: 0xc073738  jal         func_1CDCE0
    ctx->pc = 0x341B00u;
    SET_GPR_U32(ctx, 31, 0x341B08u);
    ctx->pc = 0x1CDCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCE0u, 0x341B00u, 0x341B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341B08u;
label_341b08:
    // 0x341b08: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x341b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341b0c: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x341b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341b10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x341b10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x341b14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x341b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x341b18: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x341b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341b1c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x341b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341b20: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x341B20u;
    SET_GPR_U32(ctx, 31, 0x341B28u);
    ctx->pc = 0x341B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341B20u;
    // 0x341b24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x341B20u, 0x341B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341B28u;
label_341b28:
    // 0x341b28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x341b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341b2c: 0xc073728  jal         func_1CDCA0
    ctx->pc = 0x341B2Cu;
    SET_GPR_U32(ctx, 31, 0x341B34u);
    ctx->pc = 0x341B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341B2Cu;
    // 0x341b30: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCA0u, 0x341B2Cu, 0x341B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341B34u;
label_341b34:
    // 0x341b34: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x341b34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_341b38:
    // 0x341b38: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x341b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341b3c: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x341b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341b40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x341b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341b44: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x341b44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x341b48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x341b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x341b4c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x341b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341b50: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x341b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x341b54: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x341B54u;
    SET_GPR_U32(ctx, 31, 0x341B5Cu);
    ctx->pc = 0x341B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341B54u;
    // 0x341b58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x341B54u, 0x341B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341B5Cu;
label_341b5c:
    // 0x341b5c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x341B5Cu;
    {
        const bool branch_taken_0x341b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x341b5c) {
            ctx->pc = 0x341B68u;
            goto label_341b68;
        }
    }
    ctx->pc = 0x341B64u;
    // 0x341b64: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x341b64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_341b68:
    // 0x341b68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x341b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341b6c: 0xc075508  jal         func_1D5420
    ctx->pc = 0x341B6Cu;
    SET_GPR_U32(ctx, 31, 0x341B74u);
    ctx->pc = 0x341B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341B6Cu;
    // 0x341b70: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x341B6Cu, 0x341B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341B74u;
label_341b74:
    // 0x341b74: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x341b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341b78: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x341b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341b7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x341b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341b80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x341b80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x341b84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x341b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x341b88: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x341b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341b8c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x341b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x341b90: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x341B90u;
    SET_GPR_U32(ctx, 31, 0x341B98u);
    ctx->pc = 0x341B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341B90u;
    // 0x341b94: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x341B90u, 0x341B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341B98u;
label_341b98:
    // 0x341b98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x341B98u;
    {
        const bool branch_taken_0x341b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x341b98) {
            ctx->pc = 0x341BA8u;
            goto label_341ba8;
        }
    }
    ctx->pc = 0x341BA0u;
    // 0x341ba0: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x341ba0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x341ba4: 0x0  nop
    ctx->pc = 0x341ba4u;
    // NOP
label_341ba8:
    // 0x341ba8: 0x3c02c785  lui         $v0, 0xC785
    ctx->pc = 0x341ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51077 << 16));
    // 0x341bac: 0x3442c580  ori         $v0, $v0, 0xC580
    ctx->pc = 0x341bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50560);
    // 0x341bb0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x341bb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x341bb4: 0xc075518  jal         func_1D5460
    ctx->pc = 0x341BB4u;
    SET_GPR_U32(ctx, 31, 0x341BBCu);
    ctx->pc = 0x341BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341BB4u;
    // 0x341bb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5460u, 0x341BB4u, 0x341BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341BBCu;
label_341bbc:
    // 0x341bbc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x341bbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x341bc0: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x341bc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x341bc4: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x341BC4u;
    {
        const bool branch_taken_0x341bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x341bc4) {
            ctx->pc = 0x341B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341b38;
        }
    }
    ctx->pc = 0x341BCCu;
    // 0x341bcc: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x341bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341bd0: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x341bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341bd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x341bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341bd8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x341bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x341bdc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x341bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x341be0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x341be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341be4: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x341be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x341be8: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x341BE8u;
    SET_GPR_U32(ctx, 31, 0x341BF0u);
    ctx->pc = 0x341BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341BE8u;
    // 0x341bec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x341BE8u, 0x341BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341BF0u;
label_341bf0:
    // 0x341bf0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x341BF0u;
    {
        const bool branch_taken_0x341bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x341bf0) {
            ctx->pc = 0x341BFCu;
            goto label_341bfc;
        }
    }
    ctx->pc = 0x341BF8u;
    // 0x341bf8: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x341bf8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_341bfc:
    // 0x341bfc: 0x3c02c785  lui         $v0, 0xC785
    ctx->pc = 0x341bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51077 << 16));
    // 0x341c00: 0x3442c580  ori         $v0, $v0, 0xC580
    ctx->pc = 0x341c00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50560);
    // 0x341c04: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x341c04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x341c08: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x341C08u;
    SET_GPR_U32(ctx, 31, 0x341C10u);
    ctx->pc = 0x341C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341C08u;
    // 0x341c0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x341C08u, 0x341C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341C10u;
label_341c10:
    // 0x341c10: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x341c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341c14: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x341c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341c18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x341c18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341c1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x341c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x341c20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x341c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x341c24: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x341c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341c28: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x341c28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x341c2c: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x341C2Cu;
    SET_GPR_U32(ctx, 31, 0x341C34u);
    ctx->pc = 0x341C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341C2Cu;
    // 0x341c30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x341C2Cu, 0x341C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341C34u;
label_341c34:
    // 0x341c34: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x341C34u;
    {
        const bool branch_taken_0x341c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x341c34) {
            ctx->pc = 0x341C40u;
            goto label_341c40;
        }
    }
    ctx->pc = 0x341C3Cu;
    // 0x341c3c: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x341c3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_341c40:
    // 0x341c40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x341c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341c44: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x341C44u;
    SET_GPR_U32(ctx, 31, 0x341C4Cu);
    ctx->pc = 0x341C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341C44u;
    // 0x341c48: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x341C44u, 0x341C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341C4Cu;
label_341c4c:
    // 0x341c4c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x341c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x341c50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x341c50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x341c54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x341c54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x341c58: 0x3e00008  jr          $ra
    ctx->pc = 0x341C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x341C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341C58u;
        // 0x341c5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x341C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x341C60u;
label_341c60:
    // 0x341c60: 0x80d0ad8  j           func_342B60
    ctx->pc = 0x341C60u;
    ctx->pc = 0x342B60u;
    sub_00342B60_0x342b60(rdram, ctx, runtime); return;
    ctx->pc = 0x341C68u;
    // 0x341c68: 0x0  nop
    ctx->pc = 0x341c68u;
    // NOP
    // 0x341c6c: 0x0  nop
    ctx->pc = 0x341c6cu;
    // NOP
    // 0x341c70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x341c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x341c74: 0x2783a1ec  addiu       $v1, $gp, -0x5E14
    ctx->pc = 0x341c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341c78: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x341c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x341c7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x341c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x341c80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x341c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x341c84: 0x8f84a1e8  lw          $a0, -0x5E18($gp)
    ctx->pc = 0x341c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341c88: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x341c88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x341c8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x341c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x341c90: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x341c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x341c94: 0x90630020  lbu         $v1, 0x20($v1)
    ctx->pc = 0x341c94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x341c98: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x341c98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x341c9c: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x341C9Cu;
    {
        const bool branch_taken_0x341c9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x341c9c) {
            ctx->pc = 0x341CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x341C9Cu;
            // 0x341ca0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x341CBCu;
            goto label_341cbc;
        }
    }
    ctx->pc = 0x341CA4u;
label_341ca4:
    // 0x341ca4: 0x8f84a1e8  lw          $a0, -0x5E18($gp)
    ctx->pc = 0x341ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341ca8: 0x2783a1ec  addiu       $v1, $gp, -0x5E14
    ctx->pc = 0x341ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341cac: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x341cacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x341cb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x341cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x341cb4: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x341CB4u;
    {
        const bool branch_taken_0x341cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341CB4u;
        // 0x341cb8: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341cb4) {
            ctx->pc = 0x341E30u;
            goto label_341e30;
        }
    }
    ctx->pc = 0x341CBCu;
label_341cbc:
    // 0x341cbc: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x341cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341cc0: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x341cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341cc4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x341cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x341cc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x341cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x341ccc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x341cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341cd0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x341cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x341cd4: 0xc0b8e44  jal         func_2E3910
    ctx->pc = 0x341CD4u;
    SET_GPR_U32(ctx, 31, 0x341CDCu);
    ctx->pc = 0x341CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341CD4u;
    // 0x341cd8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3910u, 0x341CD4u, 0x341CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341CDCu;
label_341cdc:
    // 0x341cdc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x341cdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x341ce0: 0x2a010005  slti        $at, $s0, 0x5
    ctx->pc = 0x341ce0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x341ce4: 0x1420fff5  bnez        $at, . + 4 + (-0xB << 2)
    ctx->pc = 0x341CE4u;
    {
        const bool branch_taken_0x341ce4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x341ce4) {
            ctx->pc = 0x341CBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341cbc;
        }
    }
    ctx->pc = 0x341CECu;
    // 0x341cec: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x341cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341cf0: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x341cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341cf4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x341cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x341cf8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x341cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x341cfc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x341cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341d00: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x341d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x341d04: 0xc0b8e44  jal         func_2E3910
    ctx->pc = 0x341D04u;
    SET_GPR_U32(ctx, 31, 0x341D0Cu);
    ctx->pc = 0x341D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341D04u;
    // 0x341d08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3910u, 0x341D04u, 0x341D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341D0Cu;
label_341d0c:
    // 0x341d0c: 0x8f84a1e8  lw          $a0, -0x5E18($gp)
    ctx->pc = 0x341d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341d10: 0x30030001  andi        $v1, $zero, 0x1
    ctx->pc = 0x341d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x341d14: 0x2786a1ec  addiu       $a2, $gp, -0x5E14
    ctx->pc = 0x341d14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341d18: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x341d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x341d1c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x341d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x341d20: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x341d20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x341d24: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x341d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x341d28: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x341d28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x341d2c: 0x90a40020  lbu         $a0, 0x20($a1)
    ctx->pc = 0x341d2cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x341d30: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x341d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x341d34: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x341d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x341d38: 0xa0a20020  sb          $v0, 0x20($a1)
    ctx->pc = 0x341d38u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x341d3c: 0x8f82a1e8  lw          $v0, -0x5E18($gp)
    ctx->pc = 0x341d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341d40: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x341d40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x341d44: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x341d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x341d48: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x341d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341d4c: 0xc0b8e98  jal         func_2E3A60
    ctx->pc = 0x341D4Cu;
    SET_GPR_U32(ctx, 31, 0x341D54u);
    ctx->pc = 0x341D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341D4Cu;
    // 0x341d50: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3A60u, 0x341D4Cu, 0x341D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341D54u;
label_341d54:
    // 0x341d54: 0x8f82a1e8  lw          $v0, -0x5E18($gp)
    ctx->pc = 0x341d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341d58: 0x2783a1ec  addiu       $v1, $gp, -0x5E14
    ctx->pc = 0x341d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341d5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x341d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x341d60: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x341d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x341d64: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x341d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341d68: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x341d68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x341d6c: 0x8f82a1e8  lw          $v0, -0x5E18($gp)
    ctx->pc = 0x341d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341d70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x341d70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x341d74: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x341d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x341d78: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x341d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341d7c: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x341D7Cu;
    SET_GPR_U32(ctx, 31, 0x341D84u);
    ctx->pc = 0x341D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341D7Cu;
    // 0x341d80: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x341D7Cu, 0x341D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341D84u;
label_341d84:
    // 0x341d84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x341d84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341d88: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x341d88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x341d8c: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x341D8Cu;
    {
        const bool branch_taken_0x341d8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x341D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341D8Cu;
        // 0x341d90: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341d8c) {
            ctx->pc = 0x341DD0u;
            goto label_341dd0;
        }
    }
    ctx->pc = 0x341D94u;
label_341d94:
    // 0x341d94: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x341d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341d98: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x341d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341d9c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x341d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x341da0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x341da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x341da4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x341da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341da8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x341da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341dac: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x341DACu;
    SET_GPR_U32(ctx, 31, 0x341DB4u);
    ctx->pc = 0x341DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341DACu;
    // 0x341db0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x341DACu, 0x341DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341DB4u;
label_341db4:
    // 0x341db4: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x341DB4u;
    SET_GPR_U32(ctx, 31, 0x341DBCu);
    ctx->pc = 0x341DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341DB4u;
    // 0x341db8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x341DB4u, 0x341DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341DBCu;
label_341dbc:
    // 0x341dbc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x341dbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x341dc0: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x341dc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x341dc4: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x341DC4u;
    {
        const bool branch_taken_0x341dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x341dc4) {
            ctx->pc = 0x341D94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341d94;
        }
    }
    ctx->pc = 0x341DCCu;
    // 0x341dcc: 0x0  nop
    ctx->pc = 0x341dccu;
    // NOP
label_341dd0:
    // 0x341dd0: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x341dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341dd4: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x341dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341dd8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x341dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x341ddc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x341ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x341de0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x341de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341de4: 0xc0b8e98  jal         func_2E3A60
    ctx->pc = 0x341DE4u;
    SET_GPR_U32(ctx, 31, 0x341DECu);
    ctx->pc = 0x341DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341DE4u;
    // 0x341de8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3A60u, 0x341DE4u, 0x341DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341DECu;
label_341dec:
    // 0x341dec: 0x8f85a1e8  lw          $a1, -0x5E18($gp)
    ctx->pc = 0x341decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341df0: 0x2786a1ec  addiu       $a2, $gp, -0x5E14
    ctx->pc = 0x341df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341df4: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x341df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x341df8: 0x30040001  andi        $a0, $zero, 0x1
    ctx->pc = 0x341df8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x341dfc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x341dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x341e00: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x341e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x341e04: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x341e04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x341e08: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x341e08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x341e0c: 0x8f85a1e8  lw          $a1, -0x5E18($gp)
    ctx->pc = 0x341e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341e10: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x341e10u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x341e14: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x341e14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x341e18: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x341e18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x341e1c: 0x90c50020  lbu         $a1, 0x20($a2)
    ctx->pc = 0x341e1cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x341e20: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x341e20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x341e24: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x341e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x341e28: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x341E28u;
    {
        const bool branch_taken_0x341e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E28u;
        // 0x341e2c: 0xa0c30020  sb          $v1, 0x20($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 32), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341e28) {
            ctx->pc = 0x341CA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341ca4;
        }
    }
    ctx->pc = 0x341E30u;
label_341e30:
    // 0x341e30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x341e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x341e34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x341e34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x341e38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x341e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x341e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x341E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x341E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E3Cu;
        // 0x341e40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x341E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x341E44u;
    // 0x341e44: 0x0  nop
    ctx->pc = 0x341e44u;
    // NOP
    // 0x341e48: 0x0  nop
    ctx->pc = 0x341e48u;
    // NOP
    // 0x341e4c: 0x0  nop
    ctx->pc = 0x341e4cu;
    // NOP
    // 0x341e50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x341e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x341e54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x341e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x341e58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x341e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x341e5c: 0xc0d082c  jal         func_3420B0
    ctx->pc = 0x341E5Cu;
    SET_GPR_U32(ctx, 31, 0x341E64u);
    ctx->pc = 0x341E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341E5Cu;
    // 0x341e60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3420B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3420B0u, 0x341E5Cu, 0x341E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341E64u;
label_341e64:
    // 0x341e64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x341E64u;
    {
        const bool branch_taken_0x341e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x341e64) {
            ctx->pc = 0x341E78u;
            goto label_341e78;
        }
    }
    ctx->pc = 0x341E6Cu;
    // 0x341e6c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x341e6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_341e70:
    // 0x341e70: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x341E70u;
    {
        const bool branch_taken_0x341e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E70u;
        // 0x341e74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341e70) {
            ctx->pc = 0x341E90u;
            goto label_341e90;
        }
    }
    ctx->pc = 0x341E78u;
label_341e78:
    // 0x341e78: 0xc0cf194  jal         func_33C650
    ctx->pc = 0x341E78u;
    SET_GPR_U32(ctx, 31, 0x341E80u);
    ctx->pc = 0x33C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33C650u, 0x341E78u, 0x341E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341E80u;
label_341e80:
    // 0x341e80: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x341E80u;
    {
        const bool branch_taken_0x341e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x341e80) {
            ctx->pc = 0x341E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341e70;
        }
    }
    ctx->pc = 0x341E88u;
    // 0x341e88: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x341E88u;
    {
        const bool branch_taken_0x341e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E88u;
        // 0x341e8c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341e88) {
            ctx->pc = 0x341E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341e70;
        }
    }
    ctx->pc = 0x341E90u;
label_341e90:
    // 0x341e90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x341e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x341e94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x341e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x341e98: 0x3e00008  jr          $ra
    ctx->pc = 0x341E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x341E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E98u;
        // 0x341e9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x341E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x341EA0u;
label_341ea0:
    // 0x341ea0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x341ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x341ea4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x341ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341ea8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x341ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x341eac: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x341eacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x341eb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x341eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x341eb4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x341eb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341eb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x341eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x341ebc: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x341ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x341ec0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x341ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x341ec4: 0x248473a0  addiu       $a0, $a0, 0x73A0
    ctx->pc = 0x341ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29600));
    // 0x341ec8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x341EC8u;
    SET_GPR_U32(ctx, 31, 0x341ED0u);
    ctx->pc = 0x341ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341EC8u;
    // 0x341ecc: 0xaf80a1e8  sw          $zero, -0x5E18($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943208), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x341EC8u, 0x341ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341ED0u;
label_341ed0:
    // 0x341ed0: 0x8f85a1e8  lw          $a1, -0x5E18($gp)
    ctx->pc = 0x341ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341ed4: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x341ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x341ed8: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x341ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341edc: 0x246373a0  addiu       $v1, $v1, 0x73A0
    ctx->pc = 0x341edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29600));
    // 0x341ee0: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x341ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x341ee4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x341ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x341ee8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x341ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x341eec: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x341eecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x341ef0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x341ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x341ef4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x341ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x341ef8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x341ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x341efc: 0xc0b0d88  jal         func_2C3620
    ctx->pc = 0x341EFCu;
    SET_GPR_U32(ctx, 31, 0x341F04u);
    ctx->pc = 0x341F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341EFCu;
    // 0x341f00: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3620u, 0x341EFCu, 0x341F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341F04u;
label_341f04:
    // 0x341f04: 0x8f84a1e8  lw          $a0, -0x5E18($gp)
    ctx->pc = 0x341f04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341f08: 0x2783a1ec  addiu       $v1, $gp, -0x5E14
    ctx->pc = 0x341f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341f0c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x341f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x341f10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x341f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x341f14: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x341f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x341f18: 0xc0d09cc  jal         func_342730
    ctx->pc = 0x341F18u;
    SET_GPR_U32(ctx, 31, 0x341F20u);
    ctx->pc = 0x341F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341F18u;
    // 0x341f1c: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x342730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x342730u, 0x341F18u, 0x341F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341F20u;
label_341f20:
    // 0x341f20: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x341f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341f24: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x341f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341f28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x341f28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x341f2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x341f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x341f30: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x341f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341f34: 0x90620020  lbu         $v0, 0x20($v1)
    ctx->pc = 0x341f34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x341f38: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x341f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x341f3c: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x341F3Cu;
    {
        const bool branch_taken_0x341f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x341f3c) {
            ctx->pc = 0x341F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x341F3Cu;
            // 0x341f40: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x341F88u;
            goto label_341f88;
        }
    }
    ctx->pc = 0x341F44u;
label_341f44:
    // 0x341f44: 0x1a400006  blez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x341F44u;
    {
        const bool branch_taken_0x341f44 = (GPR_S64(ctx, 18) <= 0);
        if (branch_taken_0x341f44) {
            ctx->pc = 0x341F60u;
            goto label_341f60;
        }
    }
    ctx->pc = 0x341F4Cu;
    // 0x341f4c: 0x2a41001f  slti        $at, $s2, 0x1F
    ctx->pc = 0x341f4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x341f50: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x341F50u;
    {
        const bool branch_taken_0x341f50 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x341f50) {
            ctx->pc = 0x341F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x341F50u;
            // 0x341f54: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x341F60u;
            goto label_341f60;
        }
    }
    ctx->pc = 0x341F58u;
    // 0x341f58: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x341F58u;
    {
        const bool branch_taken_0x341f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341F58u;
        // 0x341f5c: 0x2652ffe2  addiu       $s2, $s2, -0x1E (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967266));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341f58) {
            ctx->pc = 0x341F60u;
            goto label_341f60;
        }
    }
    ctx->pc = 0x341F60u;
label_341f60:
    // 0x341f60: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x341f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341f64: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x341f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341f68: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x341f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341f6c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x341f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x341f70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x341f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x341f74: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x341f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341f78: 0xc0b0e10  jal         func_2C3840
    ctx->pc = 0x341F78u;
    SET_GPR_U32(ctx, 31, 0x341F80u);
    ctx->pc = 0x341F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341F78u;
    // 0x341f7c: 0x24440018  addiu       $a0, $v0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3840u, 0x341F78u, 0x341F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341F80u;
label_341f80:
    // 0x341f80: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x341F80u;
    {
        const bool branch_taken_0x341f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341F80u;
        // 0x341f84: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341f80) {
            ctx->pc = 0x342090u;
            goto label_342090;
        }
    }
    ctx->pc = 0x341F88u;
label_341f88:
    // 0x341f88: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x341F88u;
    SET_GPR_U32(ctx, 31, 0x341F90u);
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x341F88u, 0x341F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341F90u;
label_341f90:
    // 0x341f90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x341f90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341f94: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x341f94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x341f98: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x341F98u;
    {
        const bool branch_taken_0x341f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x341F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341F98u;
        // 0x341f9c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341f98) {
            ctx->pc = 0x34204Cu;
            goto label_34204c;
        }
    }
    ctx->pc = 0x341FA0u;
    // 0x341fa0: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x341fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_341fa4:
    // 0x341fa4: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x341fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341fa8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x341fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x341fac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x341facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x341fb0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x341fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x341fb4: 0x90620020  lbu         $v0, 0x20($v1)
    ctx->pc = 0x341fb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x341fb8: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x341fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x341fbc: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x341fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x341fc0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x341FC0u;
    {
        const bool branch_taken_0x341fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x341fc0) {
            ctx->pc = 0x341FF0u;
            goto label_341ff0;
        }
    }
    ctx->pc = 0x341FC8u;
    // 0x341fc8: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x341fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x341fcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x341fccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341fd0: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x341FD0u;
    SET_GPR_U32(ctx, 31, 0x341FD8u);
    ctx->pc = 0x341FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341FD0u;
    // 0x341fd4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x341FD0u, 0x341FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341FD8u;
label_341fd8:
    // 0x341fd8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x341FD8u;
    {
        const bool branch_taken_0x341fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x341fd8) {
            ctx->pc = 0x341FE4u;
            goto label_341fe4;
        }
    }
    ctx->pc = 0x341FE0u;
    // 0x341fe0: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x341fe0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_341fe4:
    // 0x341fe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x341fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341fe8: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x341FE8u;
    SET_GPR_U32(ctx, 31, 0x341FF0u);
    ctx->pc = 0x341FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341FE8u;
    // 0x341fec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x341FE8u, 0x341FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341FF0u;
label_341ff0:
    // 0x341ff0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x341ff0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_341ff4:
    // 0x341ff4: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x341ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x341ff8: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x341ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x341ffc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x341ffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342000: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342000u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x342004: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x342008: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34200c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x34200cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x342010: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x342010u;
    SET_GPR_U32(ctx, 31, 0x342018u);
    ctx->pc = 0x342014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342010u;
    // 0x342014: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x342010u, 0x342018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342018u;
label_342018:
    // 0x342018: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x342018u;
    {
        const bool branch_taken_0x342018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x342018) {
            ctx->pc = 0x342028u;
            goto label_342028;
        }
    }
    ctx->pc = 0x342020u;
    // 0x342020: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x342020u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x342024: 0x0  nop
    ctx->pc = 0x342024u;
    // NOP
label_342028:
    // 0x342028: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34202c: 0xc075678  jal         func_1D59E0
    ctx->pc = 0x34202Cu;
    SET_GPR_U32(ctx, 31, 0x342034u);
    ctx->pc = 0x342030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34202Cu;
    // 0x342030: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x34202Cu, 0x342034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342034u;
label_342034:
    // 0x342034: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x342034u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x342038: 0x2a210005  slti        $at, $s1, 0x5
    ctx->pc = 0x342038u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x34203c: 0x1420ffed  bnez        $at, . + 4 + (-0x13 << 2)
    ctx->pc = 0x34203Cu;
    {
        const bool branch_taken_0x34203c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x34203c) {
            ctx->pc = 0x341FF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341ff4;
        }
    }
    ctx->pc = 0x342044u;
    // 0x342044: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x342044u;
    {
        const bool branch_taken_0x342044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x342044) {
            ctx->pc = 0x341F44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341f44;
        }
    }
    ctx->pc = 0x34204Cu;
label_34204c:
    // 0x34204c: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x34204cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342050: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x342054: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342054u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x342058: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34205c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x34205cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342060: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x342060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342064: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x342064u;
    SET_GPR_U32(ctx, 31, 0x34206Cu);
    ctx->pc = 0x342068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342064u;
    // 0x342068: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x342064u, 0x34206Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34206Cu;
label_34206c:
    // 0x34206c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x34206cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342070: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x342070u;
    SET_GPR_U32(ctx, 31, 0x342078u);
    ctx->pc = 0x342074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342070u;
    // 0x342074: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x342070u, 0x342078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342078u;
label_342078:
    // 0x342078: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x342078u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x34207c: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x34207cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x342080: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x342080u;
    {
        const bool branch_taken_0x342080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x342080) {
            ctx->pc = 0x34204Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34204c;
        }
    }
    ctx->pc = 0x342088u;
    // 0x342088: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x342088u;
    {
        const bool branch_taken_0x342088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342088u;
        // 0x34208c: 0x8f83a1e8  lw          $v1, -0x5E18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342088) {
            ctx->pc = 0x341FA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341fa4;
        }
    }
    ctx->pc = 0x342090u;
label_342090:
    // 0x342090: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x342090u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x342094: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x342094u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x342098: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x342098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34209c: 0x3e00008  jr          $ra
    ctx->pc = 0x34209Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3420A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34209Cu;
        // 0x3420a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34209Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3420A4u;
    // 0x3420a4: 0x0  nop
    ctx->pc = 0x3420a4u;
    // NOP
    // 0x3420a8: 0x0  nop
    ctx->pc = 0x3420a8u;
    // NOP
    // 0x3420ac: 0x0  nop
    ctx->pc = 0x3420acu;
    // NOP
    ctx->pc = 0x3420b0u;
}
