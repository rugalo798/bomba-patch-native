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

// Function: sub_0017E250
// Address: 0x17e250 - 0x17e2e0
void sub_0017E250_0x17e250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E250_0x17e250");
#endif

    switch (ctx->pc) {
        case 0x17e270u: goto label_17e270;
        case 0x17e284u: goto label_17e284;
        case 0x17e2acu: goto label_17e2ac;
        default: break;
    }

    ctx->pc = 0x17e250u;

    // 0x17e250: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17e250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17e254: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x17e254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x17e258: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17e258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17e25c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x17e25cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17e260: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17e260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17e264: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17e264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17e268: 0xc05f4e4  jal         func_17D390
    ctx->pc = 0x17E268u;
    SET_GPR_U32(ctx, 31, 0x17E270u);
    ctx->pc = 0x17E26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E268u;
    // 0x17e26c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D390u, 0x17E268u, 0x17E270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E270u;
label_17e270:
    // 0x17e270: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17e270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17e274: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17e274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e278: 0x8c63fa2c  lw          $v1, -0x5D4($v1)
    ctx->pc = 0x17e278u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA2Cu));
    // 0x17e27c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x17e27cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e280: 0x24720004  addiu       $s2, $v1, 0x4
    ctx->pc = 0x17e280u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_17e284:
    // 0x17e284: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x17e284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17e288: 0x12230009  beq         $s1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x17E288u;
    {
        const bool branch_taken_0x17e288 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x17e288) {
            ctx->pc = 0x17E2B0u;
            goto label_17e2b0;
        }
    }
    ctx->pc = 0x17E290u;
    // 0x17e290: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x17e290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x17e294: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x17e294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x17e298: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x17e298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17e29c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17E29Cu;
    {
        const bool branch_taken_0x17e29c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e29c) {
            ctx->pc = 0x17E2B0u;
            goto label_17e2b0;
        }
    }
    ctx->pc = 0x17E2A4u;
    // 0x17e2a4: 0xc050284  jal         func_140A10
    ctx->pc = 0x17E2A4u;
    SET_GPR_U32(ctx, 31, 0x17E2ACu);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x17E2A4u, 0x17E2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E2ACu;
label_17e2ac:
    // 0x17e2ac: 0x0  nop
    ctx->pc = 0x17e2acu;
    // NOP
label_17e2b0:
    // 0x17e2b0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x17e2b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17e2b4: 0x2a210006  slti        $at, $s1, 0x6
    ctx->pc = 0x17e2b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x17e2b8: 0x1420fff2  bnez        $at, . + 4 + (-0xE << 2)
    ctx->pc = 0x17E2B8u;
    {
        const bool branch_taken_0x17e2b8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x17E2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E2B8u;
        // 0x17e2bc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e2b8) {
            ctx->pc = 0x17E284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e284;
        }
    }
    ctx->pc = 0x17E2C0u;
    // 0x17e2c0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17e2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17e2c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17e2c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17e2c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17e2c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17e2cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17e2ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17e2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x17E2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17E2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E2D0u;
        // 0x17e2d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E2D8u;
    // 0x17e2d8: 0x0  nop
    ctx->pc = 0x17e2d8u;
    // NOP
    // 0x17e2dc: 0x0  nop
    ctx->pc = 0x17e2dcu;
    // NOP
    ctx->pc = 0x17e2e0u;
}
