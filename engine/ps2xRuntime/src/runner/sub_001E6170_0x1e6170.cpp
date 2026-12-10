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

// Function: sub_001E6170
// Address: 0x1e6170 - 0x1e61c0
void sub_001E6170_0x1e6170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6170_0x1e6170");
#endif

    switch (ctx->pc) {
        case 0x1e619cu: goto label_1e619c;
        case 0x1e61b0u: goto label_1e61b0;
        default: break;
    }

    ctx->pc = 0x1e6170u;

    // 0x1e6170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e6170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e6174: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e6174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e6178: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e6178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e617c: 0x90830038  lbu         $v1, 0x38($a0)
    ctx->pc = 0x1e617cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x1e6180: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1E6180u;
    {
        const bool branch_taken_0x1e6180 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6180u;
        // 0x1e6184: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6180) {
            ctx->pc = 0x1E61B0u;
            goto label_1e61b0;
        }
    }
    ctx->pc = 0x1E6188u;
    // 0x1e6188: 0x96030034  lhu         $v1, 0x34($s0)
    ctx->pc = 0x1e6188u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1e618c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E618Cu;
    {
        const bool branch_taken_0x1e618c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e618c) {
            ctx->pc = 0x1E61B0u;
            goto label_1e61b0;
        }
    }
    ctx->pc = 0x1E6194u;
    // 0x1e6194: 0xc079870  jal         func_1E61C0
    ctx->pc = 0x1E6194u;
    SET_GPR_U32(ctx, 31, 0x1E619Cu);
    ctx->pc = 0x1E61C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E61C0u, 0x1E6194u, 0x1E619Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E619Cu;
label_1e619c:
    // 0x1e619c: 0xc60c0028  lwc1        $f12, 0x28($s0)
    ctx->pc = 0x1e619cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e61a0: 0x92050039  lbu         $a1, 0x39($s0)
    ctx->pc = 0x1e61a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 57)));
    // 0x1e61a4: 0x8e060030  lw          $a2, 0x30($s0)
    ctx->pc = 0x1e61a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1e61a8: 0xc078a64  jal         func_1E2990
    ctx->pc = 0x1E61A8u;
    SET_GPR_U32(ctx, 31, 0x1E61B0u);
    ctx->pc = 0x1E61ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E61A8u;
    // 0x1e61ac: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2990u, 0x1E61A8u, 0x1E61B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E61B0u;
label_1e61b0:
    // 0x1e61b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e61b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e61b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e61b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e61b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E61B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E61BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E61B8u;
        // 0x1e61bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E61B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E61C0u;
}
