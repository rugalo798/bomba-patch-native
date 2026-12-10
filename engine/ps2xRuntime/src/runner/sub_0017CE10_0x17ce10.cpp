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

// Function: sub_0017CE10
// Address: 0x17ce10 - 0x17cea0
void sub_0017CE10_0x17ce10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017CE10_0x17ce10");
#endif

    switch (ctx->pc) {
        case 0x17ce40u: goto label_17ce40;
        case 0x17ce48u: goto label_17ce48;
        case 0x17ce64u: goto label_17ce64;
        default: break;
    }

    ctx->pc = 0x17ce10u;

    // 0x17ce10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17ce10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17ce14: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17ce14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17ce18: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x17ce18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x17ce1c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17ce1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17ce20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17ce20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17ce24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17ce24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17ce28: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x17ce28u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
    // 0x17ce2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17ce2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17ce30: 0x26529760  addiu       $s2, $s2, -0x68A0
    ctx->pc = 0x17ce30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294940512));
    // 0x17ce34: 0x8c53f9b8  lw          $s3, -0x648($v0)
    ctx->pc = 0x17ce34u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x4FF9B8u));
    // 0x17ce38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17ce38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ce3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17ce3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17ce40:
    // 0x17ce40: 0xc05f648  jal         func_17D920
    ctx->pc = 0x17CE40u;
    SET_GPR_U32(ctx, 31, 0x17CE48u);
    ctx->pc = 0x17CE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CE40u;
    // 0x17ce44: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D920u, 0x17CE40u, 0x17CE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE48u;
label_17ce48:
    // 0x17ce48: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17CE48u;
    {
        const bool branch_taken_0x17ce48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ce48) {
            ctx->pc = 0x17CE68u;
            goto label_17ce68;
        }
    }
    ctx->pc = 0x17CE50u;
    // 0x17ce50: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x17ce50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x17ce54: 0x14700004  bne         $v1, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17CE54u;
    {
        const bool branch_taken_0x17ce54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x17ce54) {
            ctx->pc = 0x17CE68u;
            goto label_17ce68;
        }
    }
    ctx->pc = 0x17CE5Cu;
    // 0x17ce5c: 0xc05f650  jal         func_17D940
    ctx->pc = 0x17CE5Cu;
    SET_GPR_U32(ctx, 31, 0x17CE64u);
    ctx->pc = 0x17CE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CE5Cu;
    // 0x17ce60: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D940u, 0x17CE5Cu, 0x17CE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE64u;
label_17ce64:
    // 0x17ce64: 0x0  nop
    ctx->pc = 0x17ce64u;
    // NOP
label_17ce68:
    // 0x17ce68: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x17ce68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17ce6c: 0x2a23001b  slti        $v1, $s1, 0x1B
    ctx->pc = 0x17ce6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x17ce70: 0x26730060  addiu       $s3, $s3, 0x60
    ctx->pc = 0x17ce70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x17ce74: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x17CE74u;
    {
        const bool branch_taken_0x17ce74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17CE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CE74u;
        // 0x17ce78: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ce74) {
            ctx->pc = 0x17CE40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17ce40;
        }
    }
    ctx->pc = 0x17CE7Cu;
    // 0x17ce7c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x17ce7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17ce80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17ce80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17ce84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17ce84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ce88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17ce88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ce8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17ce8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17ce90: 0x3e00008  jr          $ra
    ctx->pc = 0x17CE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CE90u;
        // 0x17ce94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17CE90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17CE98u;
    // 0x17ce98: 0x0  nop
    ctx->pc = 0x17ce98u;
    // NOP
    // 0x17ce9c: 0x0  nop
    ctx->pc = 0x17ce9cu;
    // NOP
    ctx->pc = 0x17cea0u;
}
