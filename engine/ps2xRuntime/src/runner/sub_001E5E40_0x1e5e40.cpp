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

// Function: sub_001E5E40
// Address: 0x1e5e40 - 0x1e5ee0
void sub_001E5E40_0x1e5e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5E40_0x1e5e40");
#endif

    switch (ctx->pc) {
        case 0x1e5e54u: goto label_1e5e54;
        case 0x1e5e70u: goto label_1e5e70;
        case 0x1e5e74u: goto label_1e5e74;
        case 0x1e5e8cu: goto label_1e5e8c;
        case 0x1e5e94u: goto label_1e5e94;
        case 0x1e5ed8u: goto label_1e5ed8;
        default: break;
    }

    ctx->pc = 0x1e5e40u;

    // 0x1e5e40: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E5E40u;
    {
        const bool branch_taken_0x1e5e40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5e40) {
            ctx->pc = 0x1E5E8Cu;
            goto label_1e5e8c;
        }
    }
    ctx->pc = 0x1E5E48u;
    // 0x1e5e48: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E5E48u;
    {
        const bool branch_taken_0x1e5e48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5e48) {
            ctx->pc = 0x1E5E8Cu;
            goto label_1e5e8c;
        }
    }
    ctx->pc = 0x1E5E50u;
    // 0x1e5e50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e5e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5e54:
    // 0x1e5e54: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E5E54u;
    {
        const bool branch_taken_0x1e5e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5e54) {
            ctx->pc = 0x1E5ED8u;
            goto label_1e5ed8;
        }
    }
    ctx->pc = 0x1E5E5Cu;
    // 0x1e5e5c: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x1e5e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5e60: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1e5e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5e64: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5e64u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5e68: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x1E5E68u;
    {
        const bool branch_taken_0x1e5e68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5e68) {
            ctx->pc = 0x1E5E94u;
            goto label_1e5e94;
        }
    }
    ctx->pc = 0x1E5E70u;
label_1e5e70:
    // 0x1e5e70: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x1e5e70u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_1e5e74:
    // 0x1e5e74: 0x7c830010  sq          $v1, 0x10($a0)
    ctx->pc = 0x1e5e74u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 3));
    // 0x1e5e78: 0x9083011e  lbu         $v1, 0x11E($a0)
    ctx->pc = 0x1e5e78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 286)));
    // 0x1e5e7c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e5e7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e5e80: 0xa083011e  sb          $v1, 0x11E($a0)
    ctx->pc = 0x1e5e80u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 286), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e5e84: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1E5E84u;
    {
        const bool branch_taken_0x1e5e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5e84) {
            ctx->pc = 0x1E5ED8u;
            goto label_1e5ed8;
        }
    }
    ctx->pc = 0x1E5E8Cu;
label_1e5e8c:
    // 0x1e5e8c: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1E5E8Cu;
    {
        const bool branch_taken_0x1e5e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E8Cu;
        // 0x1e5e90: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5e8c) {
            ctx->pc = 0x1E5E54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5e54;
        }
    }
    ctx->pc = 0x1E5E94u;
label_1e5e94:
    // 0x1e5e94: 0xc4810014  lwc1        $f1, 0x14($a0)
    ctx->pc = 0x1e5e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5e98: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1e5e98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5e9c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5e9cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5ea0: 0x4500fff3  bc1f        . + 4 + (-0xD << 2)
    ctx->pc = 0x1E5EA0u;
    {
        const bool branch_taken_0x1e5ea0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5ea0) {
            ctx->pc = 0x1E5E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5e70;
        }
    }
    ctx->pc = 0x1E5EA8u;
    // 0x1e5ea8: 0xc4810018  lwc1        $f1, 0x18($a0)
    ctx->pc = 0x1e5ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5eac: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x1e5eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5eb0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5eb0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5eb4: 0x4500ffee  bc1f        . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E5EB4u;
    {
        const bool branch_taken_0x1e5eb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5eb4) {
            ctx->pc = 0x1E5E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5e70;
        }
    }
    ctx->pc = 0x1E5EBCu;
    // 0x1e5ebc: 0xc481001c  lwc1        $f1, 0x1C($a0)
    ctx->pc = 0x1e5ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5ec0: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1e5ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5ec4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5ec4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5ec8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5EC8u;
    {
        const bool branch_taken_0x1e5ec8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5ec8) {
            ctx->pc = 0x1E5ED8u;
            goto label_1e5ed8;
        }
    }
    ctx->pc = 0x1E5ED0u;
    // 0x1e5ed0: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1E5ED0u;
    {
        const bool branch_taken_0x1e5ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5ED0u;
        // 0x1e5ed4: 0x78a30000  lq          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5ed0) {
            ctx->pc = 0x1E5E74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5e74;
        }
    }
    ctx->pc = 0x1E5ED8u;
label_1e5ed8:
    // 0x1e5ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5EE0u;
}
