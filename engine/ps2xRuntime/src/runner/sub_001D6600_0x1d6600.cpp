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

// Function: sub_001D6600
// Address: 0x1d6600 - 0x1d6650
void sub_001D6600_0x1d6600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6600_0x1d6600");
#endif

    switch (ctx->pc) {
        case 0x1d6618u: goto label_1d6618;
        case 0x1d6624u: goto label_1d6624;
        case 0x1d662cu: goto label_1d662c;
        case 0x1d6634u: goto label_1d6634;
        case 0x1d663cu: goto label_1d663c;
        default: break;
    }

    ctx->pc = 0x1d6600u;

    // 0x1d6600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d6600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d6604: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d6604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d6608: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D6608u;
    {
        const bool branch_taken_0x1d6608 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6608u;
        // 0x1d660c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6608) {
            ctx->pc = 0x1D663Cu;
            goto label_1d663c;
        }
    }
    ctx->pc = 0x1D6610u;
    // 0x1d6610: 0xc075ff0  jal         func_1D7FC0
    ctx->pc = 0x1D6610u;
    SET_GPR_U32(ctx, 31, 0x1D6618u);
    ctx->pc = 0x1D6614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6610u;
    // 0x1d6614: 0x8c900000  lw          $s0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D7FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7FC0u, 0x1D6610u, 0x1D6618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6618u;
label_1d6618:
    // 0x1d6618: 0x96030028  lhu         $v1, 0x28($s0)
    ctx->pc = 0x1d6618u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1d661c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D661Cu;
    {
        const bool branch_taken_0x1d661c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d661c) {
            ctx->pc = 0x1D662Cu;
            goto label_1d662c;
        }
    }
    ctx->pc = 0x1D6624u;
label_1d6624:
    // 0x1d6624: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D6624u;
    {
        const bool branch_taken_0x1d6624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6624u;
        // 0x1d6628: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6624) {
            ctx->pc = 0x1D6640u;
            goto label_1d6640;
        }
    }
    ctx->pc = 0x1D662Cu;
label_1d662c:
    // 0x1d662c: 0xc075fd4  jal         func_1D7F50
    ctx->pc = 0x1D662Cu;
    SET_GPR_U32(ctx, 31, 0x1D6634u);
    ctx->pc = 0x1D6630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D662Cu;
    // 0x1d6630: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7F50u, 0x1D662Cu, 0x1D6634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6634u;
label_1d6634:
    // 0x1d6634: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1D6634u;
    {
        const bool branch_taken_0x1d6634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6634) {
            ctx->pc = 0x1D6624u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6624;
        }
    }
    ctx->pc = 0x1D663Cu;
label_1d663c:
    // 0x1d663c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d663cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1d6640:
    // 0x1d6640: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d6640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d6644: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D6648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6644u;
        // 0x1d6648: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D664Cu;
    // 0x1d664c: 0x0  nop
    ctx->pc = 0x1d664cu;
    // NOP
    ctx->pc = 0x1d6650u;
}
