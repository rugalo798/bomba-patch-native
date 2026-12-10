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

// Function: sub_002042C0
// Address: 0x2042c0 - 0x204330
void sub_002042C0_0x2042c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002042C0_0x2042c0");
#endif

    switch (ctx->pc) {
        case 0x20430cu: goto label_20430c;
        default: break;
    }

    ctx->pc = 0x2042c0u;

    // 0x2042c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2042c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2042c4: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2042C4u;
    {
        const bool branch_taken_0x2042c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2042c4) {
            ctx->pc = 0x204324u;
            goto label_204324;
        }
    }
    ctx->pc = 0x2042CCu;
    // 0x2042cc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2042ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2042d0: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x2042d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2042d4: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2042D4u;
    {
        const bool branch_taken_0x2042d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2042d4) {
            ctx->pc = 0x204324u;
            goto label_204324;
        }
    }
    ctx->pc = 0x2042DCu;
    // 0x2042dc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2042dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2042e0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2042e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2042e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2042e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2042e8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2042e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2042ec: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2042ECu;
    {
        const bool branch_taken_0x2042ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2042ec) {
            ctx->pc = 0x204324u;
            goto label_204324;
        }
    }
    ctx->pc = 0x2042F4u;
    // 0x2042f4: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x2042f4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2042f8: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2042F8u;
    {
        const bool branch_taken_0x2042f8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2042f8) {
            ctx->pc = 0x2042FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2042F8u;
            // 0x2042fc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20430Cu;
            goto label_20430c;
        }
    }
    ctx->pc = 0x204300u;
    // 0x204300: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x204300u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x204304: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x204304u;
    {
        const bool branch_taken_0x204304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204304u;
        // 0x204308: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x204304) {
            ctx->pc = 0x204324u;
            goto label_204324;
        }
    }
    ctx->pc = 0x20430Cu;
label_20430c:
    // 0x20430c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x20430cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x204310: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x204310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x204314: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x204314u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x204318: 0x0  nop
    ctx->pc = 0x204318u;
    // NOP
    // 0x20431c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x20431cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x204320: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x204320u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_204324:
    // 0x204324: 0x3e00008  jr          $ra
    ctx->pc = 0x204324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20432Cu;
    // 0x20432c: 0x0  nop
    ctx->pc = 0x20432cu;
    // NOP
    ctx->pc = 0x204330u;
}
