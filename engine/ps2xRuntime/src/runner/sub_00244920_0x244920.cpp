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

// Function: sub_00244920
// Address: 0x244920 - 0x244990
void sub_00244920_0x244920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244920_0x244920");
#endif

    switch (ctx->pc) {
        case 0x244948u: goto label_244948;
        case 0x244950u: goto label_244950;
        case 0x244968u: goto label_244968;
        case 0x244970u: goto label_244970;
        default: break;
    }

    ctx->pc = 0x244920u;

    // 0x244920: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x244920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x244924: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x244924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x244928: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x244928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24492c: 0x8f829e28  lw          $v0, -0x61D8($gp)
    ctx->pc = 0x24492cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942248)));
    // 0x244930: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x244930u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x244934: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x244934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x244938: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x244938u;
    {
        const bool branch_taken_0x244938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244938u;
        // 0x24493c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244938) {
            ctx->pc = 0x244948u;
            goto label_244948;
        }
    }
    ctx->pc = 0x244940u;
    // 0x244940: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x244940u;
    {
        const bool branch_taken_0x244940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244940u;
        // 0x244944: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244940) {
            ctx->pc = 0x244974u;
            goto label_244974;
        }
    }
    ctx->pc = 0x244948u;
label_244948:
    // 0x244948: 0xc05437c  jal         func_150DF0
    ctx->pc = 0x244948u;
    SET_GPR_U32(ctx, 31, 0x244950u);
    ctx->pc = 0x150DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DF0u, 0x244948u, 0x244950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244950u;
label_244950:
    // 0x244950: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244954: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x244954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x244958: 0x24422d30  addiu       $v0, $v0, 0x2D30
    ctx->pc = 0x244958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11568));
    // 0x24495c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24495cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x244960: 0xc058352  jal         func_160D48
    ctx->pc = 0x244960u;
    SET_GPR_U32(ctx, 31, 0x244968u);
    ctx->pc = 0x244964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244960u;
    // 0x244964: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160D48u, 0x244960u, 0x244968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244968u;
label_244968:
    // 0x244968: 0xc054378  jal         func_150DE0
    ctx->pc = 0x244968u;
    SET_GPR_U32(ctx, 31, 0x244970u);
    ctx->pc = 0x150DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DE0u, 0x244968u, 0x244970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244970u;
label_244970:
    // 0x244970: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x244970u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_244974:
    // 0x244974: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x244974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x244978: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x244978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24497c: 0x3e00008  jr          $ra
    ctx->pc = 0x24497Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24497Cu;
        // 0x244980: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24497Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244984u;
    // 0x244984: 0x0  nop
    ctx->pc = 0x244984u;
    // NOP
    // 0x244988: 0x0  nop
    ctx->pc = 0x244988u;
    // NOP
    // 0x24498c: 0x0  nop
    ctx->pc = 0x24498cu;
    // NOP
    ctx->pc = 0x244990u;
}
