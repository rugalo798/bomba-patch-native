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

// Function: sub_001DA840
// Address: 0x1da840 - 0x1da890
void sub_001DA840_0x1da840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA840_0x1da840");
#endif

    switch (ctx->pc) {
        case 0x1da850u: goto label_1da850;
        case 0x1da86cu: goto label_1da86c;
        default: break;
    }

    ctx->pc = 0x1da840u;

    // 0x1da840: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da844: 0xa0820010  sb          $v0, 0x10($a0)
    ctx->pc = 0x1da844u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x1da848: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x1da848u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1da84c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1da84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1da850:
    // 0x1da850: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1da850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1da854: 0x54650005  bnel        $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DA854u;
    {
        const bool branch_taken_0x1da854 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1da854) {
            ctx->pc = 0x1DA858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA854u;
            // 0x1da858: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA86Cu;
            goto label_1da86c;
        }
    }
    ctx->pc = 0x1DA85Cu;
    // 0x1da85c: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x1da85cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1da860: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x1da860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1da864: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DA864u;
    {
        const bool branch_taken_0x1da864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA864u;
        // 0x1da868: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da864) {
            ctx->pc = 0x1DA87Cu;
            goto label_1da87c;
        }
    }
    ctx->pc = 0x1DA86Cu;
label_1da86c:
    // 0x1da86c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1da86cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1da870: 0x1462fff7  bne         $v1, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DA870u;
    {
        const bool branch_taken_0x1da870 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1da870) {
            ctx->pc = 0x1DA850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da850;
        }
    }
    ctx->pc = 0x1DA878u;
    // 0x1da878: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1da878u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1da87c:
    // 0x1da87c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA884u;
    // 0x1da884: 0x0  nop
    ctx->pc = 0x1da884u;
    // NOP
    // 0x1da888: 0x0  nop
    ctx->pc = 0x1da888u;
    // NOP
    // 0x1da88c: 0x0  nop
    ctx->pc = 0x1da88cu;
    // NOP
    ctx->pc = 0x1da890u;
}
