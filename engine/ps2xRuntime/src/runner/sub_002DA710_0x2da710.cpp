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

// Function: sub_002DA710
// Address: 0x2da710 - 0x2da760
void sub_002DA710_0x2da710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DA710_0x2da710");
#endif

    switch (ctx->pc) {
        case 0x2da730u: goto label_2da730;
        case 0x2da738u: goto label_2da738;
        case 0x2da748u: goto label_2da748;
        default: break;
    }

    ctx->pc = 0x2da710u;

    // 0x2da710: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2da710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2da714: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2da714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2da718: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2da718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2da71c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2da71cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2da720: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2DA720u;
    {
        const bool branch_taken_0x2da720 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da720) {
            ctx->pc = 0x2DA748u;
            goto label_2da748;
        }
    }
    ctx->pc = 0x2DA728u;
    // 0x2da728: 0xc07a154  jal         func_1E8550
    ctx->pc = 0x2DA728u;
    SET_GPR_U32(ctx, 31, 0x2DA730u);
    ctx->pc = 0x2DA72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA728u;
    // 0x2da72c: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8550u, 0x2DA728u, 0x2DA730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA730u;
label_2da730:
    // 0x2da730: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x2DA730u;
    SET_GPR_U32(ctx, 31, 0x2DA738u);
    ctx->pc = 0x2DA734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA730u;
    // 0x2da734: 0x8e040090  lw          $a0, 0x90($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x2DA730u, 0x2DA738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA738u;
label_2da738:
    // 0x2da738: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2da738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2da73c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2da73cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2da740: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2DA740u;
    SET_GPR_U32(ctx, 31, 0x2DA748u);
    ctx->pc = 0x2DA744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA740u;
    // 0x2da744: 0x24060098  addiu       $a2, $zero, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2DA740u, 0x2DA748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA748u;
label_2da748:
    // 0x2da748: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2da748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2da74c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2da74cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2da750: 0x3e00008  jr          $ra
    ctx->pc = 0x2DA750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DA754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA750u;
        // 0x2da754: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA758u;
    // 0x2da758: 0x0  nop
    ctx->pc = 0x2da758u;
    // NOP
    // 0x2da75c: 0x0  nop
    ctx->pc = 0x2da75cu;
    // NOP
    ctx->pc = 0x2da760u;
}
