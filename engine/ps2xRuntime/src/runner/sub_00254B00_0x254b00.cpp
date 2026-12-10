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

// Function: sub_00254B00
// Address: 0x254b00 - 0x254bf0
void sub_00254B00_0x254b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00254B00_0x254b00");
#endif

    switch (ctx->pc) {
        case 0x254b1cu: goto label_254b1c;
        case 0x254b38u: goto label_254b38;
        case 0x254b5cu: goto label_254b5c;
        case 0x254b68u: goto label_254b68;
        case 0x254b78u: goto label_254b78;
        case 0x254b80u: goto label_254b80;
        case 0x254b90u: goto label_254b90;
        case 0x254ba0u: goto label_254ba0;
        case 0x254ba8u: goto label_254ba8;
        case 0x254bbcu: goto label_254bbc;
        case 0x254bc4u: goto label_254bc4;
        case 0x254bccu: goto label_254bcc;
        default: break;
    }

    ctx->pc = 0x254b00u;

    // 0x254b00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x254b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x254b04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x254b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x254b08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x254b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x254b0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x254b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x254b10: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x254b10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254b14: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x254b14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x254b18: 0x2610cc00  addiu       $s0, $s0, -0x3400
    ctx->pc = 0x254b18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953984));
label_254b1c:
    // 0x254b1c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x254b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x254b20: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x254B20u;
    {
        const bool branch_taken_0x254b20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x254b20) {
            ctx->pc = 0x254B40u;
            goto label_254b40;
        }
    }
    ctx->pc = 0x254B28u;
    // 0x254b28: 0x92020015  lbu         $v0, 0x15($s0)
    ctx->pc = 0x254b28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x254b2c: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x254B2Cu;
    {
        const bool branch_taken_0x254b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x254b2c) {
            ctx->pc = 0x254BC4u;
            goto label_254bc4;
        }
    }
    ctx->pc = 0x254B34u;
    // 0x254b34: 0x0  nop
    ctx->pc = 0x254b34u;
    // NOP
label_254b38:
    // 0x254b38: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x254b38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x254b3c: 0x0  nop
    ctx->pc = 0x254b3cu;
    // NOP
label_254b40:
    // 0x254b40: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x254b40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x254b44: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x254b44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x254b48: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x254B48u;
    {
        const bool branch_taken_0x254b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x254B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B48u;
        // 0x254b4c: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254b48) {
            ctx->pc = 0x254B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254b1c;
        }
    }
    ctx->pc = 0x254B50u;
    // 0x254b50: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254b54: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x254B54u;
    SET_GPR_U32(ctx, 31, 0x254B5Cu);
    ctx->pc = 0x254B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254B54u;
    // 0x254b58: 0x8c44cc08  lw          $a0, -0x33F8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953992)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x254B54u, 0x254B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254B5Cu;
label_254b5c:
    // 0x254b5c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254b60: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x254B60u;
    SET_GPR_U32(ctx, 31, 0x254B68u);
    ctx->pc = 0x254B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254B60u;
    // 0x254b64: 0x8c44cc0c  lw          $a0, -0x33F4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953996)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x254B60u, 0x254B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254B68u;
label_254b68:
    // 0x254b68: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x254b68u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x254b6c: 0x2610cc18  addiu       $s0, $s0, -0x33E8
    ctx->pc = 0x254b6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954008));
    // 0x254b70: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x254B70u;
    SET_GPR_U32(ctx, 31, 0x254B78u);
    ctx->pc = 0x254B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254B70u;
    // 0x254b74: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x254B70u, 0x254B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254B78u;
label_254b78:
    // 0x254b78: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x254B78u;
    SET_GPR_U32(ctx, 31, 0x254B80u);
    ctx->pc = 0x254B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254B78u;
    // 0x254b7c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x254B78u, 0x254B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254B80u;
label_254b80:
    // 0x254b80: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254b84: 0x2442cc30  addiu       $v0, $v0, -0x33D0
    ctx->pc = 0x254b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954032));
    // 0x254b88: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x254B88u;
    SET_GPR_U32(ctx, 31, 0x254B90u);
    ctx->pc = 0x254B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254B88u;
    // 0x254b8c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x254B88u, 0x254B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254B90u;
label_254b90:
    // 0x254b90: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x254b90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x254b94: 0x2610cc48  addiu       $s0, $s0, -0x33B8
    ctx->pc = 0x254b94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954056));
    // 0x254b98: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x254B98u;
    SET_GPR_U32(ctx, 31, 0x254BA0u);
    ctx->pc = 0x254B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254B98u;
    // 0x254b9c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x254B98u, 0x254BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254BA0u;
label_254ba0:
    // 0x254ba0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x254BA0u;
    SET_GPR_U32(ctx, 31, 0x254BA8u);
    ctx->pc = 0x254BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254BA0u;
    // 0x254ba4: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x254BA0u, 0x254BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254BA8u;
label_254ba8:
    // 0x254ba8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x254ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x254bac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x254bacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254bb0: 0x2484cc00  addiu       $a0, $a0, -0x3400
    ctx->pc = 0x254bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953984));
    // 0x254bb4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x254BB4u;
    SET_GPR_U32(ctx, 31, 0x254BBCu);
    ctx->pc = 0x254BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254BB4u;
    // 0x254bb8: 0x2406007c  addiu       $a2, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x254BB4u, 0x254BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254BBCu;
label_254bbc:
    // 0x254bbc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x254BBCu;
    {
        const bool branch_taken_0x254bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254bbc) {
            ctx->pc = 0x254BD8u;
            goto label_254bd8;
        }
    }
    ctx->pc = 0x254BC4u;
label_254bc4:
    // 0x254bc4: 0xc07744c  jal         func_1DD130
    ctx->pc = 0x254BC4u;
    SET_GPR_U32(ctx, 31, 0x254BCCu);
    ctx->pc = 0x1DD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD130u, 0x254BC4u, 0x254BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254BCCu;
label_254bcc:
    // 0x254bcc: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x254BCCu;
    {
        const bool branch_taken_0x254bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254bcc) {
            ctx->pc = 0x254B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254b38;
        }
    }
    ctx->pc = 0x254BD4u;
    // 0x254bd4: 0x0  nop
    ctx->pc = 0x254bd4u;
    // NOP
label_254bd8:
    // 0x254bd8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x254bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x254bdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x254bdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254be0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x254be0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254be4: 0x3e00008  jr          $ra
    ctx->pc = 0x254BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254BE4u;
        // 0x254be8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254BECu;
    // 0x254bec: 0x0  nop
    ctx->pc = 0x254becu;
    // NOP
    ctx->pc = 0x254bf0u;
}
