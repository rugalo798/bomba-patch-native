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

// Function: sub_00332C70
// Address: 0x332c70 - 0x332cd0
void sub_00332C70_0x332c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00332C70_0x332c70");
#endif

    switch (ctx->pc) {
        case 0x332c84u: goto label_332c84;
        case 0x332c8cu: goto label_332c8c;
        case 0x332c94u: goto label_332c94;
        case 0x332c9cu: goto label_332c9c;
        case 0x332cb0u: goto label_332cb0;
        default: break;
    }

    ctx->pc = 0x332c70u;

    // 0x332c70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x332c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x332c74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x332c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x332c78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x332c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x332c7c: 0xc3105f4  jal         func_C417D0
    ctx->pc = 0x332C7Cu;
    SET_GPR_U32(ctx, 31, 0x332C84u);
    ctx->pc = 0x332C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332C7Cu;
    // 0x332c80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC417D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC417D0u, 0x332C7Cu, 0x332C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332C84u;
label_332c84:
    // 0x332c84: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x332C84u;
    {
        const bool branch_taken_0x332c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x332c84) {
            ctx->pc = 0x332C94u;
            goto label_332c94;
        }
    }
    ctx->pc = 0x332C8Cu;
label_332c8c:
    // 0x332c8c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x332C8Cu;
    {
        const bool branch_taken_0x332c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x332C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332C8Cu;
        // 0x332c90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332c8c) {
            ctx->pc = 0x332CB4u;
            goto label_332cb4;
        }
    }
    ctx->pc = 0x332C94u;
label_332c94:
    // 0x332c94: 0xc0c5afc  jal         func_316BF0
    ctx->pc = 0x332C94u;
    SET_GPR_U32(ctx, 31, 0x332C9Cu);
    ctx->pc = 0x316BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BF0u, 0x332C94u, 0x332C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332C9Cu;
label_332c9c:
    // 0x332c9c: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x332C9Cu;
    {
        const bool branch_taken_0x332c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x332c9c) {
            ctx->pc = 0x332C8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_332c8c;
        }
    }
    ctx->pc = 0x332CA4u;
    // 0x332ca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x332ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332ca8: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x332CA8u;
    SET_GPR_U32(ctx, 31, 0x332CB0u);
    ctx->pc = 0x332CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332CA8u;
    // 0x332cac: 0xa380a1a8  sb          $zero, -0x5E58($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943144), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x332CA8u, 0x332CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332CB0u;
label_332cb0:
    // 0x332cb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x332cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_332cb4:
    // 0x332cb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x332cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x332cb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x332cb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x332cbc: 0x3e00008  jr          $ra
    ctx->pc = 0x332CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x332CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332CBCu;
        // 0x332cc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x332CC4u;
    // 0x332cc4: 0x0  nop
    ctx->pc = 0x332cc4u;
    // NOP
    // 0x332cc8: 0x0  nop
    ctx->pc = 0x332cc8u;
    // NOP
    // 0x332ccc: 0x0  nop
    ctx->pc = 0x332cccu;
    // NOP
    ctx->pc = 0x332cd0u;
}
