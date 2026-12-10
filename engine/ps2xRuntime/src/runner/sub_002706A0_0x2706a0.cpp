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

// Function: sub_002706A0
// Address: 0x2706a0 - 0x270700
void sub_002706A0_0x2706a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002706A0_0x2706a0");
#endif

    switch (ctx->pc) {
        case 0x2706ccu: goto label_2706cc;
        case 0x2706d8u: goto label_2706d8;
        default: break;
    }

    ctx->pc = 0x2706a0u;

    // 0x2706a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2706a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2706a4: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2706a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2706a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2706a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2706ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2706acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2706b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2706b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2706b4: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x2706b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2706b8: 0x8c840024  lw          $a0, 0x24($a0)
    ctx->pc = 0x2706b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x2706bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2706bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2706c0: 0x8c45178c  lw          $a1, 0x178C($v0)
    ctx->pc = 0x2706c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6028)));
    // 0x2706c4: 0xc06ac40  jal         func_1AB100
    ctx->pc = 0x2706C4u;
    SET_GPR_U32(ctx, 31, 0x2706CCu);
    ctx->pc = 0x2706C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2706C4u;
    // 0x2706c8: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB100u, 0x2706C4u, 0x2706CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2706CCu;
label_2706cc:
    // 0x2706cc: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x2706ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2706d0: 0xc04b408  jal         func_12D020
    ctx->pc = 0x2706D0u;
    SET_GPR_U32(ctx, 31, 0x2706D8u);
    ctx->pc = 0x2706D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2706D0u;
    // 0x2706d4: 0xc44c0000  lwc1        $f12, 0x0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D020u, 0x2706D0u, 0x2706D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2706D8u;
label_2706d8:
    // 0x2706d8: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2706d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2706dc: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x2706dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2706e0: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x2706e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x2706e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2706e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2706e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2706e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2706ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2706ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2706F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2706ECu;
        // 0x2706f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2706ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2706F4u;
    // 0x2706f4: 0x0  nop
    ctx->pc = 0x2706f4u;
    // NOP
    // 0x2706f8: 0x0  nop
    ctx->pc = 0x2706f8u;
    // NOP
    // 0x2706fc: 0x0  nop
    ctx->pc = 0x2706fcu;
    // NOP
    ctx->pc = 0x270700u;
}
