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

// Function: sub_00289FD0
// Address: 0x289fd0 - 0x28a020
void sub_00289FD0_0x289fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00289FD0_0x289fd0");
#endif

    switch (ctx->pc) {
        case 0x289ff8u: goto label_289ff8;
        default: break;
    }

    ctx->pc = 0x289fd0u;

    // 0x289fd0: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x289fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x289fd4: 0x3443999a  ori         $v1, $v0, 0x999A
    ctx->pc = 0x289fd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x289fd8: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x289fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x289fdc: 0x90421eac  lbu         $v0, 0x1EAC($v0)
    ctx->pc = 0x289fdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x581EACu));
    // 0x289fe0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x289fe0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x289fe4: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x289FE4u;
    {
        const bool branch_taken_0x289fe4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x289fe4) {
            ctx->pc = 0x289FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x289FE4u;
            // 0x289fe8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x289FF8u;
            goto label_289ff8;
        }
    }
    ctx->pc = 0x289FECu;
    // 0x289fec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x289fecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289ff0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x289FF0u;
    {
        const bool branch_taken_0x289ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289FF0u;
        // 0x289ff4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x289ff0) {
            ctx->pc = 0x28A010u;
            goto label_28a010;
        }
    }
    ctx->pc = 0x289FF8u;
label_289ff8:
    // 0x289ff8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x289ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x289ffc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x289ffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x28a000: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28a000u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28a004: 0x0  nop
    ctx->pc = 0x28a004u;
    // NOP
    // 0x28a008: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x28a008u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x28a00c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x28a00cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_28a010:
    // 0x28a010: 0x3e00008  jr          $ra
    ctx->pc = 0x28A010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A010u;
        // 0x28a014: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A018u;
    // 0x28a018: 0x0  nop
    ctx->pc = 0x28a018u;
    // NOP
    // 0x28a01c: 0x0  nop
    ctx->pc = 0x28a01cu;
    // NOP
    ctx->pc = 0x28a020u;
}
