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

// Function: sub_002B9EA0
// Address: 0x2b9ea0 - 0x2b9f40
void sub_002B9EA0_0x2b9ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9EA0_0x2b9ea0");
#endif

    switch (ctx->pc) {
        case 0x2b9ed4u: goto label_2b9ed4;
        case 0x2b9ee4u: goto label_2b9ee4;
        case 0x2b9f08u: goto label_2b9f08;
        case 0x2b9f20u: goto label_2b9f20;
        default: break;
    }

    ctx->pc = 0x2b9ea0u;

    // 0x2b9ea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b9ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b9ea4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b9ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b9ea8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b9ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b9eac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b9eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b9eb0: 0x4863c  dsll32      $s0, $a0, 24
    ctx->pc = 0x2b9eb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) << (32 + 24));
    // 0x2b9eb4: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x2b9eb4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x2b9eb8: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2B9EB8u;
    {
        const bool branch_taken_0x2b9eb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b9eb8) {
            ctx->pc = 0x2B9F20u;
            goto label_2b9f20;
        }
    }
    ctx->pc = 0x2B9EC0u;
    // 0x2b9ec0: 0x2a01001c  slti        $at, $s0, 0x1C
    ctx->pc = 0x2b9ec0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x2b9ec4: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x2B9EC4u;
    {
        const bool branch_taken_0x2b9ec4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9ec4) {
            ctx->pc = 0x2B9F20u;
            goto label_2b9f20;
        }
    }
    ctx->pc = 0x2B9ECCu;
    // 0x2b9ecc: 0xc053d30  jal         func_14F4C0
    ctx->pc = 0x2B9ECCu;
    SET_GPR_U32(ctx, 31, 0x2B9ED4u);
    ctx->pc = 0x2B9ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9ECCu;
    // 0x2b9ed0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4C0u, 0x2B9ECCu, 0x2B9ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9ED4u;
label_2b9ed4:
    // 0x2b9ed4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B9ED4u;
    {
        const bool branch_taken_0x2b9ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9ed4) {
            ctx->pc = 0x2B9EE4u;
            goto label_2b9ee4;
        }
    }
    ctx->pc = 0x2B9EDCu;
    // 0x2b9edc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2B9EDCu;
    {
        const bool branch_taken_0x2b9edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9EDCu;
        // 0x2b9ee0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9edc) {
            ctx->pc = 0x2B9F24u;
            goto label_2b9f24;
        }
    }
    ctx->pc = 0x2B9EE4u;
label_2b9ee4:
    // 0x2b9ee4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b9ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b9ee8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2b9ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2b9eec: 0x24423064  addiu       $v0, $v0, 0x3064
    ctx->pc = 0x2b9eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12388));
    // 0x2b9ef0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b9ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b9ef4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2b9ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b9ef8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B9EF8u;
    {
        const bool branch_taken_0x2b9ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b9ef8) {
            ctx->pc = 0x2B9F08u;
            goto label_2b9f08;
        }
    }
    ctx->pc = 0x2B9F00u;
    // 0x2b9f00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2B9F00u;
    {
        const bool branch_taken_0x2b9f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9F00u;
        // 0x2b9f04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9f00) {
            ctx->pc = 0x2B9F18u;
            goto label_2b9f18;
        }
    }
    ctx->pc = 0x2B9F08u;
label_2b9f08:
    // 0x2b9f08: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b9f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b9f0c: 0x24423060  addiu       $v0, $v0, 0x3060
    ctx->pc = 0x2b9f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12384));
    // 0x2b9f10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b9f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b9f14: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2b9f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2b9f18:
    // 0x2b9f18: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B9F18u;
    {
        const bool branch_taken_0x2b9f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9F18u;
        // 0x2b9f1c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9f18) {
            ctx->pc = 0x2B9F28u;
            goto label_2b9f28;
        }
    }
    ctx->pc = 0x2B9F20u;
label_2b9f20:
    // 0x2b9f20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2b9f20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b9f24:
    // 0x2b9f24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b9f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2b9f28:
    // 0x2b9f28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b9f28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9F2Cu;
        // 0x2b9f30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9F34u;
    // 0x2b9f34: 0x0  nop
    ctx->pc = 0x2b9f34u;
    // NOP
    // 0x2b9f38: 0x0  nop
    ctx->pc = 0x2b9f38u;
    // NOP
    // 0x2b9f3c: 0x0  nop
    ctx->pc = 0x2b9f3cu;
    // NOP
    ctx->pc = 0x2b9f40u;
}
