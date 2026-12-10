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

// Function: sub_00202160
// Address: 0x202160 - 0x2021c0
void sub_00202160_0x202160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202160_0x202160");
#endif

    switch (ctx->pc) {
        case 0x202180u: goto label_202180;
        case 0x20218cu: goto label_20218c;
        case 0x20219cu: goto label_20219c;
        default: break;
    }

    ctx->pc = 0x202160u;

    // 0x202160: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x202160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x202164: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x202164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x202168: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x202168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20216c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20216cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x202170: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x202170u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202174: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x202174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202178: 0xc096a88  jal         func_25AA20
    ctx->pc = 0x202178u;
    SET_GPR_U32(ctx, 31, 0x202180u);
    ctx->pc = 0x20217Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202178u;
    // 0x20217c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA20u, 0x202178u, 0x202180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202180u;
label_202180:
    // 0x202180: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x202180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202184: 0xc085e1c  jal         func_217870
    ctx->pc = 0x202184u;
    SET_GPR_U32(ctx, 31, 0x20218Cu);
    ctx->pc = 0x202188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202184u;
    // 0x202188: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217870u, 0x202184u, 0x20218Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20218Cu;
label_20218c:
    // 0x20218c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20218cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202190: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x202190u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202194: 0xc096c28  jal         func_25B0A0
    ctx->pc = 0x202194u;
    SET_GPR_U32(ctx, 31, 0x20219Cu);
    ctx->pc = 0x202198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202194u;
    // 0x202198: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B0A0u, 0x202194u, 0x20219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20219Cu;
label_20219c:
    // 0x20219c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20219cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2021a0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2021a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2021a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2021a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2021a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2021a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2021ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2021ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2021B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2021ACu;
        // 0x2021b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2021ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2021B4u;
    // 0x2021b4: 0x0  nop
    ctx->pc = 0x2021b4u;
    // NOP
    // 0x2021b8: 0x0  nop
    ctx->pc = 0x2021b8u;
    // NOP
    // 0x2021bc: 0x0  nop
    ctx->pc = 0x2021bcu;
    // NOP
    ctx->pc = 0x2021c0u;
}
