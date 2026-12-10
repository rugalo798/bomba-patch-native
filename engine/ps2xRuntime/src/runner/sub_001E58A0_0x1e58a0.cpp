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

// Function: sub_001E58A0
// Address: 0x1e58a0 - 0x1e5950
void sub_001E58A0_0x1e58a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E58A0_0x1e58a0");
#endif

    switch (ctx->pc) {
        case 0x1e58b4u: goto label_1e58b4;
        case 0x1e58d4u: goto label_1e58d4;
        case 0x1e58f0u: goto label_1e58f0;
        case 0x1e58f8u: goto label_1e58f8;
        case 0x1e590cu: goto label_1e590c;
        case 0x1e5914u: goto label_1e5914;
        case 0x1e5930u: goto label_1e5930;
        case 0x1e5948u: goto label_1e5948;
        default: break;
    }

    ctx->pc = 0x1e58a0u;

    // 0x1e58a0: 0x1080001a  beqz        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1E58A0u;
    {
        const bool branch_taken_0x1e58a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e58a0) {
            ctx->pc = 0x1E590Cu;
            goto label_1e590c;
        }
    }
    ctx->pc = 0x1E58A8u;
    // 0x1e58a8: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E58A8u;
    {
        const bool branch_taken_0x1e58a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e58a8) {
            ctx->pc = 0x1E590Cu;
            goto label_1e590c;
        }
    }
    ctx->pc = 0x1E58B0u;
    // 0x1e58b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e58b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e58b4:
    // 0x1e58b4: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1E58B4u;
    {
        const bool branch_taken_0x1e58b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e58b4) {
            ctx->pc = 0x1E5948u;
            goto label_1e5948;
        }
    }
    ctx->pc = 0x1E58BCu;
    // 0x1e58bc: 0xc4810100  lwc1        $f1, 0x100($a0)
    ctx->pc = 0x1e58bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e58c0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1e58c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e58c4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e58c4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e58c8: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x1E58C8u;
    {
        const bool branch_taken_0x1e58c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e58c8) {
            ctx->pc = 0x1E5914u;
            goto label_1e5914;
        }
    }
    ctx->pc = 0x1E58D0u;
    // 0x1e58d0: 0x78a50000  lq          $a1, 0x0($a1)
    ctx->pc = 0x1e58d0u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_1e58d4:
    // 0x1e58d4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e58d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e58d8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1e58d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e58dc: 0x7c850100  sq          $a1, 0x100($a0)
    ctx->pc = 0x1e58dcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 256), GPR_VEC(ctx, 5));
    // 0x1e58e0: 0xc4800100  lwc1        $f0, 0x100($a0)
    ctx->pc = 0x1e58e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e58e4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e58e4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e58e8: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x1E58E8u;
    {
        const bool branch_taken_0x1e58e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e58e8) {
            ctx->pc = 0x1E5930u;
            goto label_1e5930;
        }
    }
    ctx->pc = 0x1E58F0u;
label_1e58f0:
    // 0x1e58f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e58f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e58f4: 0xa083011f  sb          $v1, 0x11F($a0)
    ctx->pc = 0x1e58f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 287), (uint8_t)GPR_U32(ctx, 3));
label_1e58f8:
    // 0x1e58f8: 0x9083011e  lbu         $v1, 0x11E($a0)
    ctx->pc = 0x1e58f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 286)));
    // 0x1e58fc: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e58fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e5900: 0xa083011e  sb          $v1, 0x11E($a0)
    ctx->pc = 0x1e5900u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 286), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e5904: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1E5904u;
    {
        const bool branch_taken_0x1e5904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5904) {
            ctx->pc = 0x1E5948u;
            goto label_1e5948;
        }
    }
    ctx->pc = 0x1E590Cu;
label_1e590c:
    // 0x1e590c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1E590Cu;
    {
        const bool branch_taken_0x1e590c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E590Cu;
        // 0x1e5910: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e590c) {
            ctx->pc = 0x1E58B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e58b4;
        }
    }
    ctx->pc = 0x1E5914u;
label_1e5914:
    // 0x1e5914: 0xc4810104  lwc1        $f1, 0x104($a0)
    ctx->pc = 0x1e5914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5918: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1e5918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e591c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e591cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5920: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x1E5920u;
    {
        const bool branch_taken_0x1e5920 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5920) {
            ctx->pc = 0x1E5948u;
            goto label_1e5948;
        }
    }
    ctx->pc = 0x1E5928u;
    // 0x1e5928: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1E5928u;
    {
        const bool branch_taken_0x1e5928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5928u;
        // 0x1e592c: 0x78a50000  lq          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5928) {
            ctx->pc = 0x1E58D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e58d4;
        }
    }
    ctx->pc = 0x1E5930u;
label_1e5930:
    // 0x1e5930: 0xc4800104  lwc1        $f0, 0x104($a0)
    ctx->pc = 0x1e5930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5934: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5934u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5938: 0x4500ffed  bc1f        . + 4 + (-0x13 << 2)
    ctx->pc = 0x1E5938u;
    {
        const bool branch_taken_0x1e5938 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5938) {
            ctx->pc = 0x1E58F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e58f0;
        }
    }
    ctx->pc = 0x1E5940u;
    // 0x1e5940: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1E5940u;
    {
        const bool branch_taken_0x1e5940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5940u;
        // 0x1e5944: 0xa080011f  sb          $zero, 0x11F($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 287), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5940) {
            ctx->pc = 0x1E58F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e58f8;
        }
    }
    ctx->pc = 0x1E5948u;
label_1e5948:
    // 0x1e5948: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5950u;
}
