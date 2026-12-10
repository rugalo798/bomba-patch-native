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

// Function: sub_001CDC10
// Address: 0x1cdc10 - 0x1cdca0
void sub_001CDC10_0x1cdc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDC10_0x1cdc10");
#endif

    switch (ctx->pc) {
        case 0x1cdc38u: goto label_1cdc38;
        case 0x1cdc50u: goto label_1cdc50;
        case 0x1cdc6cu: goto label_1cdc6c;
        default: break;
    }

    ctx->pc = 0x1cdc10u;

    // 0x1cdc10: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1CDC10u;
    {
        const bool branch_taken_0x1cdc10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdc10) {
            ctx->pc = 0x1CDC6Cu;
            goto label_1cdc6c;
        }
    }
    ctx->pc = 0x1CDC18u;
    // 0x1cdc18: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1CDC18u;
    {
        const bool branch_taken_0x1cdc18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdc18) {
            ctx->pc = 0x1CDC6Cu;
            goto label_1cdc6c;
        }
    }
    ctx->pc = 0x1CDC20u;
    // 0x1cdc20: 0xc4810080  lwc1        $f1, 0x80($a0)
    ctx->pc = 0x1cdc20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cdc24: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1cdc24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cdc28: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1cdc28u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cdc2c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1CDC2Cu;
    {
        const bool branch_taken_0x1cdc2c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cdc2c) {
            ctx->pc = 0x1CDC50u;
            goto label_1cdc50;
        }
    }
    ctx->pc = 0x1CDC34u;
    // 0x1cdc34: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x1cdc34u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_1cdc38:
    // 0x1cdc38: 0x7c830080  sq          $v1, 0x80($a0)
    ctx->pc = 0x1cdc38u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 128), GPR_VEC(ctx, 3));
    // 0x1cdc3c: 0x908300a6  lbu         $v1, 0xA6($a0)
    ctx->pc = 0x1cdc3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 166)));
    // 0x1cdc40: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1cdc40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1cdc44: 0xa08300a6  sb          $v1, 0xA6($a0)
    ctx->pc = 0x1cdc44u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 166), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cdc48: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CDC48u;
    {
        const bool branch_taken_0x1cdc48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdc48) {
            ctx->pc = 0x1CDC6Cu;
            goto label_1cdc6c;
        }
    }
    ctx->pc = 0x1CDC50u;
label_1cdc50:
    // 0x1cdc50: 0xc4810084  lwc1        $f1, 0x84($a0)
    ctx->pc = 0x1cdc50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cdc54: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1cdc54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cdc58: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1cdc58u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cdc5c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1CDC5Cu;
    {
        const bool branch_taken_0x1cdc5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cdc5c) {
            ctx->pc = 0x1CDC6Cu;
            goto label_1cdc6c;
        }
    }
    ctx->pc = 0x1CDC64u;
    // 0x1cdc64: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1CDC64u;
    {
        const bool branch_taken_0x1cdc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDC64u;
        // 0x1cdc68: 0x78a30000  lq          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdc64) {
            ctx->pc = 0x1CDC38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cdc38;
        }
    }
    ctx->pc = 0x1CDC6Cu;
label_1cdc6c:
    // 0x1cdc6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDC74u;
    // 0x1cdc74: 0x0  nop
    ctx->pc = 0x1cdc74u;
    // NOP
    // 0x1cdc78: 0x0  nop
    ctx->pc = 0x1cdc78u;
    // NOP
    // 0x1cdc7c: 0x0  nop
    ctx->pc = 0x1cdc7cu;
    // NOP
    // 0x1cdc80: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CDC80u;
    {
        const bool branch_taken_0x1cdc80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdc80) {
            ctx->pc = 0x1CDC84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDC80u;
            // 0x1cdc84: 0x908200a5  lbu         $v0, 0xA5($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 165)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDC8Cu;
            goto label_1cdc8c;
        }
    }
    ctx->pc = 0x1CDC88u;
    // 0x1cdc88: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1cdc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1cdc8c:
    // 0x1cdc8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDC8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDC94u;
    // 0x1cdc94: 0x0  nop
    ctx->pc = 0x1cdc94u;
    // NOP
    // 0x1cdc98: 0x0  nop
    ctx->pc = 0x1cdc98u;
    // NOP
    // 0x1cdc9c: 0x0  nop
    ctx->pc = 0x1cdc9cu;
    // NOP
    ctx->pc = 0x1cdca0u;
}
