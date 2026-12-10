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

// Function: sub_001E4050
// Address: 0x1e4050 - 0x1e40e0
void sub_001E4050_0x1e4050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4050_0x1e4050");
#endif

    switch (ctx->pc) {
        case 0x1e4074u: goto label_1e4074;
        case 0x1e4078u: goto label_1e4078;
        case 0x1e4090u: goto label_1e4090;
        case 0x1e40d4u: goto label_1e40d4;
        default: break;
    }

    ctx->pc = 0x1e4050u;

    // 0x1e4050: 0x10800020  beqz        $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E4050u;
    {
        const bool branch_taken_0x1e4050 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4050) {
            ctx->pc = 0x1E40D4u;
            goto label_1e40d4;
        }
    }
    ctx->pc = 0x1E4058u;
    // 0x1e4058: 0x10a0001e  beqz        $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1E4058u;
    {
        const bool branch_taken_0x1e4058 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4058) {
            ctx->pc = 0x1E40D4u;
            goto label_1e40d4;
        }
    }
    ctx->pc = 0x1E4060u;
    // 0x1e4060: 0xc4810020  lwc1        $f1, 0x20($a0)
    ctx->pc = 0x1e4060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e4064: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1e4064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e4068: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e4068u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e406c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1E406Cu;
    {
        const bool branch_taken_0x1e406c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e406c) {
            ctx->pc = 0x1E4090u;
            goto label_1e4090;
        }
    }
    ctx->pc = 0x1E4074u;
label_1e4074:
    // 0x1e4074: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x1e4074u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_1e4078:
    // 0x1e4078: 0x7c830020  sq          $v1, 0x20($a0)
    ctx->pc = 0x1e4078u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 3));
    // 0x1e407c: 0x9083003a  lbu         $v1, 0x3A($a0)
    ctx->pc = 0x1e407cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 58)));
    // 0x1e4080: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e4080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e4084: 0xa083003a  sb          $v1, 0x3A($a0)
    ctx->pc = 0x1e4084u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 58), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e4088: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1E4088u;
    {
        const bool branch_taken_0x1e4088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4088) {
            ctx->pc = 0x1E40D4u;
            goto label_1e40d4;
        }
    }
    ctx->pc = 0x1E4090u;
label_1e4090:
    // 0x1e4090: 0xc4810024  lwc1        $f1, 0x24($a0)
    ctx->pc = 0x1e4090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e4094: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1e4094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e4098: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e4098u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e409c: 0x4500fff5  bc1f        . + 4 + (-0xB << 2)
    ctx->pc = 0x1E409Cu;
    {
        const bool branch_taken_0x1e409c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e409c) {
            ctx->pc = 0x1E4074u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4074;
        }
    }
    ctx->pc = 0x1E40A4u;
    // 0x1e40a4: 0xc4810028  lwc1        $f1, 0x28($a0)
    ctx->pc = 0x1e40a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e40a8: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x1e40a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e40ac: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e40acu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e40b0: 0x4500fff0  bc1f        . + 4 + (-0x10 << 2)
    ctx->pc = 0x1E40B0u;
    {
        const bool branch_taken_0x1e40b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e40b0) {
            ctx->pc = 0x1E4074u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4074;
        }
    }
    ctx->pc = 0x1E40B8u;
    // 0x1e40b8: 0xc481002c  lwc1        $f1, 0x2C($a0)
    ctx->pc = 0x1e40b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e40bc: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1e40bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e40c0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e40c0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e40c4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E40C4u;
    {
        const bool branch_taken_0x1e40c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e40c4) {
            ctx->pc = 0x1E40D4u;
            goto label_1e40d4;
        }
    }
    ctx->pc = 0x1E40CCu;
    // 0x1e40cc: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1E40CCu;
    {
        const bool branch_taken_0x1e40cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E40D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E40CCu;
        // 0x1e40d0: 0x78a30000  lq          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e40cc) {
            ctx->pc = 0x1E4078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4078;
        }
    }
    ctx->pc = 0x1E40D4u;
label_1e40d4:
    // 0x1e40d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E40D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E40D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E40DCu;
    // 0x1e40dc: 0x0  nop
    ctx->pc = 0x1e40dcu;
    // NOP
    ctx->pc = 0x1e40e0u;
}
