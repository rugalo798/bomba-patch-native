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

// Function: sub_00308C30
// Address: 0x308c30 - 0x308d20
void sub_00308C30_0x308c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00308C30_0x308c30");
#endif

    switch (ctx->pc) {
        case 0x308c68u: goto label_308c68;
        case 0x308c98u: goto label_308c98;
        case 0x308cc8u: goto label_308cc8;
        case 0x308cd0u: goto label_308cd0;
        case 0x308cd8u: goto label_308cd8;
        case 0x308cf0u: goto label_308cf0;
        case 0x308cf8u: goto label_308cf8;
        case 0x308d08u: goto label_308d08;
        default: break;
    }

    ctx->pc = 0x308c30u;

    // 0x308c30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x308c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x308c34: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x308c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x308c38: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x308c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x308c3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x308c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x308c40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x308c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x308c44: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x308c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x308c48: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x308c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x308c4c: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x308C4Cu;
    {
        const bool branch_taken_0x308c4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x308C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308C4Cu;
        // 0x308c50: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308c4c) {
            ctx->pc = 0x308CF8u;
            goto label_308cf8;
        }
    }
    ctx->pc = 0x308C54u;
    // 0x308c54: 0x9242000d  lbu         $v0, 0xD($s2)
    ctx->pc = 0x308c54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 13)));
    // 0x308c58: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x308C58u;
    {
        const bool branch_taken_0x308c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x308c58) {
            ctx->pc = 0x308CF8u;
            goto label_308cf8;
        }
    }
    ctx->pc = 0x308C60u;
    // 0x308c60: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x308c60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308c64: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x308c64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_308c68:
    // 0x308c68: 0x6210004  bgez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x308C68u;
    {
        const bool branch_taken_0x308c68 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x308C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308C68u;
        // 0x308c6c: 0x32240001  andi        $a0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x308c68) {
            ctx->pc = 0x308C7Cu;
            goto label_308c7c;
        }
    }
    ctx->pc = 0x308C70u;
    // 0x308c70: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x308C70u;
    {
        const bool branch_taken_0x308c70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x308c70) {
            ctx->pc = 0x308C7Cu;
            goto label_308c7c;
        }
    }
    ctx->pc = 0x308C78u;
    // 0x308c78: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x308c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
label_308c7c:
    // 0x308c7c: 0x8f8383b0  lw          $v1, -0x7C50($gp)
    ctx->pc = 0x308c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x308c80: 0x9242000d  lbu         $v0, 0xD($s2)
    ctx->pc = 0x308c80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 13)));
    // 0x308c84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x308c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x308c88: 0x9064002c  lbu         $a0, 0x2C($v1)
    ctx->pc = 0x308c88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x308c8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x308c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x308c90: 0xc08a324  jal         func_228C90
    ctx->pc = 0x308C90u;
    SET_GPR_U32(ctx, 31, 0x308C98u);
    ctx->pc = 0x308C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308C90u;
    // 0x308c94: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x228C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228C90u, 0x308C90u, 0x308C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308C98u;
label_308c98:
    // 0x308c98: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x308c98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x308c9c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x308c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x308ca0: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x308CA0u;
    {
        const bool branch_taken_0x308ca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x308ca0) {
            ctx->pc = 0x308CD8u;
            goto label_308cd8;
        }
    }
    ctx->pc = 0x308CA8u;
    // 0x308ca8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x308ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x308cac: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x308CACu;
    {
        const bool branch_taken_0x308cac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x308cac) {
            ctx->pc = 0x308CD0u;
            goto label_308cd0;
        }
    }
    ctx->pc = 0x308CB4u;
    // 0x308cb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x308cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x308cb8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x308CB8u;
    {
        const bool branch_taken_0x308cb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x308cb8) {
            ctx->pc = 0x308CC8u;
            goto label_308cc8;
        }
    }
    ctx->pc = 0x308CC0u;
    // 0x308cc0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x308CC0u;
    {
        const bool branch_taken_0x308cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x308cc0) {
            ctx->pc = 0x308CE0u;
            goto label_308ce0;
        }
    }
    ctx->pc = 0x308CC8u;
label_308cc8:
    // 0x308cc8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x308CC8u;
    {
        const bool branch_taken_0x308cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308CC8u;
        // 0x308ccc: 0xae0208c4  sw          $v0, 0x8C4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308cc8) {
            ctx->pc = 0x308CE0u;
            goto label_308ce0;
        }
    }
    ctx->pc = 0x308CD0u;
label_308cd0:
    // 0x308cd0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x308CD0u;
    {
        const bool branch_taken_0x308cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308CD0u;
        // 0x308cd4: 0xae0208c4  sw          $v0, 0x8C4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308cd0) {
            ctx->pc = 0x308CE0u;
            goto label_308ce0;
        }
    }
    ctx->pc = 0x308CD8u;
label_308cd8:
    // 0x308cd8: 0xae0208c4  sw          $v0, 0x8C4($s0)
    ctx->pc = 0x308cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2244), GPR_U32(ctx, 2));
    // 0x308cdc: 0x0  nop
    ctx->pc = 0x308cdcu;
    // NOP
label_308ce0:
    // 0x308ce0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x308ce0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x308ce4: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x308ce4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x308ce8: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x308CE8u;
    {
        const bool branch_taken_0x308ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x308CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308CE8u;
        // 0x308cec: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308ce8) {
            ctx->pc = 0x308C68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308c68;
        }
    }
    ctx->pc = 0x308CF0u;
label_308cf0:
    // 0x308cf0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x308CF0u;
    {
        const bool branch_taken_0x308cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308CF0u;
        // 0x308cf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308cf0) {
            ctx->pc = 0x308D08u;
            goto label_308d08;
        }
    }
    ctx->pc = 0x308CF8u;
label_308cf8:
    // 0x308cf8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x308cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x308cfc: 0xae4208c4  sw          $v0, 0x8C4($s2)
    ctx->pc = 0x308cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2244), GPR_U32(ctx, 2));
    // 0x308d00: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x308D00u;
    {
        const bool branch_taken_0x308d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308D00u;
        // 0x308d04: 0xae4208c8  sw          $v0, 0x8C8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 2248), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308d00) {
            ctx->pc = 0x308CF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308cf0;
        }
    }
    ctx->pc = 0x308D08u;
label_308d08:
    // 0x308d08: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x308d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x308d0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x308d0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x308d10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x308d10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x308d14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x308d14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x308d18: 0x3e00008  jr          $ra
    ctx->pc = 0x308D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x308D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308D18u;
        // 0x308d1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x308D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x308D20u;
}
