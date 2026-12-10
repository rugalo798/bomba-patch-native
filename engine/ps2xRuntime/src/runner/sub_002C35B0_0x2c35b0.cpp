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

// Function: sub_002C35B0
// Address: 0x2c35b0 - 0x2c3620
void sub_002C35B0_0x2c35b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C35B0_0x2c35b0");
#endif

    switch (ctx->pc) {
        case 0x2c35c4u: goto label_2c35c4;
        case 0x2c35e4u: goto label_2c35e4;
        default: break;
    }

    ctx->pc = 0x2c35b0u;

    // 0x2c35b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c35b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c35b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c35b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c35b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c35b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c35bc: 0xc0a1db8  jal         func_2876E0
    ctx->pc = 0x2C35BCu;
    SET_GPR_U32(ctx, 31, 0x2C35C4u);
    ctx->pc = 0x2C35C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C35BCu;
    // 0x2c35c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2876E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2876E0u, 0x2C35BCu, 0x2C35C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C35C4u;
label_2c35c4:
    // 0x2c35c4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c35c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c35c8: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C35C8u;
    {
        const bool branch_taken_0x2c35c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c35c8) {
            ctx->pc = 0x2C35E4u;
            goto label_2c35e4;
        }
    }
    ctx->pc = 0x2C35D0u;
    // 0x2c35d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c35d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c35d4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C35D4u;
    {
        const bool branch_taken_0x2c35d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c35d4) {
            ctx->pc = 0x2C35E4u;
            goto label_2c35e4;
        }
    }
    ctx->pc = 0x2C35DCu;
    // 0x2c35dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C35DCu;
    {
        const bool branch_taken_0x2c35dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C35E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C35DCu;
        // 0x2c35e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c35dc) {
            ctx->pc = 0x2C35ECu;
            goto label_2c35ec;
        }
    }
    ctx->pc = 0x2C35E4u;
label_2c35e4:
    // 0x2c35e4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2c35e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c35e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2c35e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c35ec:
    // 0x2c35ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c35ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c35f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c35f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c35f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C35F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C35F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C35F4u;
        // 0x2c35f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C35F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C35FCu;
    // 0x2c35fc: 0x0  nop
    ctx->pc = 0x2c35fcu;
    // NOP
    // 0x2c3600: 0x8f83a05c  lw          $v1, -0x5FA4($gp)
    ctx->pc = 0x2c3600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942812)));
    // 0x2c3604: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2c3604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2c3608: 0x244244d2  addiu       $v0, $v0, 0x44D2
    ctx->pc = 0x2c3608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17618));
    // 0x2c360c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2c360cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2c3610: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c3610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c3614: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3614u;
        // 0x2c3618: 0x84420000  lh          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C361Cu;
    // 0x2c361c: 0x0  nop
    ctx->pc = 0x2c361cu;
    // NOP
    ctx->pc = 0x2c3620u;
}
