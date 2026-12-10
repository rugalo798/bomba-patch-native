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

// Function: sub_00254A40
// Address: 0x254a40 - 0x254b00
void sub_00254A40_0x254a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00254A40_0x254a40");
#endif

    switch (ctx->pc) {
        case 0x254a60u: goto label_254a60;
        case 0x254a6cu: goto label_254a6c;
        case 0x254a90u: goto label_254a90;
        case 0x254aa0u: goto label_254aa0;
        case 0x254ab8u: goto label_254ab8;
        case 0x254ac8u: goto label_254ac8;
        case 0x254ae8u: goto label_254ae8;
        default: break;
    }

    ctx->pc = 0x254a40u;

    // 0x254a40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x254a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x254a44: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x254a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x254a48: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x254a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x254a4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x254a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x254a50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x254a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x254a54: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x254a54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x254a58: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x254A58u;
    SET_GPR_U32(ctx, 31, 0x254A60u);
    ctx->pc = 0x254A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254A58u;
    // 0x254a5c: 0x2610cc00  addiu       $s0, $s0, -0x3400 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x254A58u, 0x254A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254A60u;
label_254a60:
    // 0x254a60: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x254A60u;
    {
        const bool branch_taken_0x254a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x254a60) {
            ctx->pc = 0x254AE8u;
            goto label_254ae8;
        }
    }
    ctx->pc = 0x254A68u;
    // 0x254a68: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x254a68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_254a6c:
    // 0x254a6c: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x254a6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x254a70: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x254A70u;
    {
        const bool branch_taken_0x254a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x254a70) {
            ctx->pc = 0x254AD0u;
            goto label_254ad0;
        }
    }
    ctx->pc = 0x254A78u;
    // 0x254a78: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x254a78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x254a7c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x254A7Cu;
    {
        const bool branch_taken_0x254a7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x254a7c) {
            ctx->pc = 0x254AA0u;
            goto label_254aa0;
        }
    }
    ctx->pc = 0x254A84u;
    // 0x254a84: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x254a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x254a88: 0xc053140  jal         func_14C500
    ctx->pc = 0x254A88u;
    SET_GPR_U32(ctx, 31, 0x254A90u);
    ctx->pc = 0x254A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254A88u;
    // 0x254a8c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C500u, 0x254A88u, 0x254A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254A90u;
label_254a90:
    // 0x254a90: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x254a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x254a94: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x254a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x254a98: 0xc050218  jal         func_140860
    ctx->pc = 0x254A98u;
    SET_GPR_U32(ctx, 31, 0x254AA0u);
    ctx->pc = 0x254A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254A98u;
    // 0x254a9c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140860u, 0x254A98u, 0x254AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254AA0u;
label_254aa0:
    // 0x254aa0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x254aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x254aa4: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x254AA4u;
    {
        const bool branch_taken_0x254aa4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x254aa4) {
            ctx->pc = 0x254AC8u;
            goto label_254ac8;
        }
    }
    ctx->pc = 0x254AACu;
    // 0x254aac: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x254aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x254ab0: 0xc052300  jal         func_148C00
    ctx->pc = 0x254AB0u;
    SET_GPR_U32(ctx, 31, 0x254AB8u);
    ctx->pc = 0x254AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254AB0u;
    // 0x254ab4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148C00u, 0x254AB0u, 0x254AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254AB8u;
label_254ab8:
    // 0x254ab8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x254ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x254abc: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x254abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x254ac0: 0xc050200  jal         func_140800
    ctx->pc = 0x254AC0u;
    SET_GPR_U32(ctx, 31, 0x254AC8u);
    ctx->pc = 0x254AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254AC0u;
    // 0x254ac4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x254AC0u, 0x254AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254AC8u;
label_254ac8:
    // 0x254ac8: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x254ac8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x254acc: 0x0  nop
    ctx->pc = 0x254accu;
    // NOP
label_254ad0:
    // 0x254ad0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x254ad0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x254ad4: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x254ad4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x254ad8: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x254AD8u;
    {
        const bool branch_taken_0x254ad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x254ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254AD8u;
        // 0x254adc: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254ad8) {
            ctx->pc = 0x254A6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254a6c;
        }
    }
    ctx->pc = 0x254AE0u;
    // 0x254ae0: 0xc094e50  jal         func_253940
    ctx->pc = 0x254AE0u;
    SET_GPR_U32(ctx, 31, 0x254AE8u);
    ctx->pc = 0x254AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254AE0u;
    // 0x254ae4: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253940u, 0x254AE0u, 0x254AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254AE8u;
label_254ae8:
    // 0x254ae8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x254ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x254aec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x254aecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254af0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x254af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254af4: 0x3e00008  jr          $ra
    ctx->pc = 0x254AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254AF4u;
        // 0x254af8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254AFCu;
    // 0x254afc: 0x0  nop
    ctx->pc = 0x254afcu;
    // NOP
    ctx->pc = 0x254b00u;
}
