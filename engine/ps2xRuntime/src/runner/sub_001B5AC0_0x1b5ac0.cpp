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

// Function: sub_001B5AC0
// Address: 0x1b5ac0 - 0x1b5b80
void sub_001B5AC0_0x1b5ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5AC0_0x1b5ac0");
#endif

    switch (ctx->pc) {
        case 0x1b5ad4u: goto label_1b5ad4;
        case 0x1b5af0u: goto label_1b5af0;
        case 0x1b5b24u: goto label_1b5b24;
        case 0x1b5b3cu: goto label_1b5b3c;
        case 0x1b5b70u: goto label_1b5b70;
        default: break;
    }

    ctx->pc = 0x1b5ac0u;

    // 0x1b5ac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b5ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b5ac4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b5ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b5ac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b5ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b5acc: 0xc0b7fe4  jal         func_2DFF90
    ctx->pc = 0x1B5ACCu;
    SET_GPR_U32(ctx, 31, 0x1B5AD4u);
    ctx->pc = 0x1B5AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5ACCu;
    // 0x1b5ad0: 0x8c444220  lw          $a0, 0x4220($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16928)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DFF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DFF90u, 0x1B5ACCu, 0x1B5AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5AD4u;
label_1b5ad4:
    // 0x1b5ad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5ad8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b5ad8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5adc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5ADCu;
        // 0x1b5ae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5AE4u;
    // 0x1b5ae4: 0x0  nop
    ctx->pc = 0x1b5ae4u;
    // NOP
    // 0x1b5ae8: 0x0  nop
    ctx->pc = 0x1b5ae8u;
    // NOP
    // 0x1b5aec: 0x0  nop
    ctx->pc = 0x1b5aecu;
    // NOP
label_1b5af0:
    // 0x1b5af0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b5af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b5af4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1b5af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1b5af8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b5af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b5afc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b5afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b5b00: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1b5b00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5b04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b5b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b5b08: 0x12600011  beqz        $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B5B08u;
    {
        const bool branch_taken_0x1b5b08 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5B08u;
        // 0x1b5b0c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5b08) {
            ctx->pc = 0x1B5B50u;
            goto label_1b5b50;
        }
    }
    ctx->pc = 0x1B5B10u;
    // 0x1b5b10: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x1b5b10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b5b14: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1b5b14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1b5b18: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1B5B18u;
    {
        const bool branch_taken_0x1b5b18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5B18u;
        // 0x1b5b1c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5b18) {
            ctx->pc = 0x1B5B50u;
            goto label_1b5b50;
        }
    }
    ctx->pc = 0x1B5B20u;
    // 0x1b5b20: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b5b20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b5b24:
    // 0x1b5b24: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x1b5b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1b5b28: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1b5b28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1b5b2c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1b5b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b5b30: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b5b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5b34: 0xc06d274  jal         func_1B49D0
    ctx->pc = 0x1B5B34u;
    SET_GPR_U32(ctx, 31, 0x1B5B3Cu);
    ctx->pc = 0x1B5B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5B34u;
    // 0x1b5b38: 0x24a55d90  addiu       $a1, $a1, 0x5D90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B49D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B49D0u, 0x1B5B34u, 0x1B5B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5B3Cu;
label_1b5b3c:
    // 0x1b5b3c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b5b3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b5b40: 0x250182a  slt         $v1, $s2, $s0
    ctx->pc = 0x1b5b40u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1b5b44: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B5B44u;
    {
        const bool branch_taken_0x1b5b44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5B44u;
        // 0x1b5b48: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5b44) {
            ctx->pc = 0x1B5B24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5b24;
        }
    }
    ctx->pc = 0x1B5B4Cu;
    // 0x1b5b4c: 0x0  nop
    ctx->pc = 0x1b5b4cu;
    // NOP
label_1b5b50:
    // 0x1b5b50: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1b5b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b5b54: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b5b54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5b58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b5b58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b5b5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b5b5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5b60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5b64: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5B64u;
        // 0x1b5b68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5B6Cu;
    // 0x1b5b6c: 0x0  nop
    ctx->pc = 0x1b5b6cu;
    // NOP
label_1b5b70:
    // 0x1b5b70: 0x806d87c  j           func_1B61F0
    ctx->pc = 0x1B5B70u;
    ctx->pc = 0x1B61F0u;
    sub_001B61F0_0x1b61f0(rdram, ctx, runtime); return;
    ctx->pc = 0x1B5B78u;
    // 0x1b5b78: 0x0  nop
    ctx->pc = 0x1b5b78u;
    // NOP
    // 0x1b5b7c: 0x0  nop
    ctx->pc = 0x1b5b7cu;
    // NOP
    ctx->pc = 0x1b5b80u;
}
