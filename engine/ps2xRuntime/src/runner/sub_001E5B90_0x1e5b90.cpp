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

// Function: sub_001E5B90
// Address: 0x1e5b90 - 0x1e5d80
void sub_001E5B90_0x1e5b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5B90_0x1e5b90");
#endif

    switch (ctx->pc) {
        case 0x1e5ba4u: goto label_1e5ba4;
        case 0x1e5bc0u: goto label_1e5bc0;
        case 0x1e5bc4u: goto label_1e5bc4;
        case 0x1e5bd4u: goto label_1e5bd4;
        case 0x1e5be8u: goto label_1e5be8;
        case 0x1e5becu: goto label_1e5bec;
        case 0x1e5bfcu: goto label_1e5bfc;
        case 0x1e5c10u: goto label_1e5c10;
        case 0x1e5c14u: goto label_1e5c14;
        case 0x1e5c24u: goto label_1e5c24;
        case 0x1e5c38u: goto label_1e5c38;
        case 0x1e5c3cu: goto label_1e5c3c;
        case 0x1e5c54u: goto label_1e5c54;
        case 0x1e5c5cu: goto label_1e5c5c;
        case 0x1e5ca0u: goto label_1e5ca0;
        case 0x1e5ce4u: goto label_1e5ce4;
        case 0x1e5d28u: goto label_1e5d28;
        case 0x1e5d6cu: goto label_1e5d6c;
        default: break;
    }

    ctx->pc = 0x1e5b90u;

    // 0x1e5b90: 0x10800030  beqz        $a0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1E5B90u;
    {
        const bool branch_taken_0x1e5b90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5b90) {
            ctx->pc = 0x1E5C54u;
            goto label_1e5c54;
        }
    }
    ctx->pc = 0x1E5B98u;
    // 0x1e5b98: 0x10a0002e  beqz        $a1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1E5B98u;
    {
        const bool branch_taken_0x1e5b98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5b98) {
            ctx->pc = 0x1E5C54u;
            goto label_1e5c54;
        }
    }
    ctx->pc = 0x1E5BA0u;
    // 0x1e5ba0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e5ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5ba4:
    // 0x1e5ba4: 0x10600071  beqz        $v1, . + 4 + (0x71 << 2)
    ctx->pc = 0x1E5BA4u;
    {
        const bool branch_taken_0x1e5ba4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5ba4) {
            ctx->pc = 0x1E5D6Cu;
            goto label_1e5d6c;
        }
    }
    ctx->pc = 0x1E5BACu;
    // 0x1e5bac: 0xc4810020  lwc1        $f1, 0x20($a0)
    ctx->pc = 0x1e5bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5bb0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1e5bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5bb4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5bb4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5bb8: 0x45010028  bc1t        . + 4 + (0x28 << 2)
    ctx->pc = 0x1E5BB8u;
    {
        const bool branch_taken_0x1e5bb8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5bb8) {
            ctx->pc = 0x1E5C5Cu;
            goto label_1e5c5c;
        }
    }
    ctx->pc = 0x1E5BC0u;
label_1e5bc0:
    // 0x1e5bc0: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x1e5bc0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_1e5bc4:
    // 0x1e5bc4: 0x7c830020  sq          $v1, 0x20($a0)
    ctx->pc = 0x1e5bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 3));
    // 0x1e5bc8: 0x9083011e  lbu         $v1, 0x11E($a0)
    ctx->pc = 0x1e5bc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 286)));
    // 0x1e5bcc: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e5bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e5bd0: 0xa083011e  sb          $v1, 0x11E($a0)
    ctx->pc = 0x1e5bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 286), (uint8_t)GPR_U32(ctx, 3));
label_1e5bd4:
    // 0x1e5bd4: 0xc4810030  lwc1        $f1, 0x30($a0)
    ctx->pc = 0x1e5bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5bd8: 0xc4a00010  lwc1        $f0, 0x10($a1)
    ctx->pc = 0x1e5bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5bdc: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5bdcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5be0: 0x4501002f  bc1t        . + 4 + (0x2F << 2)
    ctx->pc = 0x1E5BE0u;
    {
        const bool branch_taken_0x1e5be0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E5BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5BE0u;
        // 0x1e5be4: 0x24a30010  addiu       $v1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5be0) {
            ctx->pc = 0x1E5CA0u;
            goto label_1e5ca0;
        }
    }
    ctx->pc = 0x1E5BE8u;
label_1e5be8:
    // 0x1e5be8: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x1e5be8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_1e5bec:
    // 0x1e5bec: 0x7c830030  sq          $v1, 0x30($a0)
    ctx->pc = 0x1e5becu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 3));
    // 0x1e5bf0: 0x9083011e  lbu         $v1, 0x11E($a0)
    ctx->pc = 0x1e5bf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 286)));
    // 0x1e5bf4: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e5bf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e5bf8: 0xa083011e  sb          $v1, 0x11E($a0)
    ctx->pc = 0x1e5bf8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 286), (uint8_t)GPR_U32(ctx, 3));
label_1e5bfc:
    // 0x1e5bfc: 0xc4810040  lwc1        $f1, 0x40($a0)
    ctx->pc = 0x1e5bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5c00: 0xc4a00020  lwc1        $f0, 0x20($a1)
    ctx->pc = 0x1e5c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5c04: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5c04u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5c08: 0x45010036  bc1t        . + 4 + (0x36 << 2)
    ctx->pc = 0x1E5C08u;
    {
        const bool branch_taken_0x1e5c08 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E5C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5C08u;
        // 0x1e5c0c: 0x24a30020  addiu       $v1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5c08) {
            ctx->pc = 0x1E5CE4u;
            goto label_1e5ce4;
        }
    }
    ctx->pc = 0x1E5C10u;
label_1e5c10:
    // 0x1e5c10: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x1e5c10u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_1e5c14:
    // 0x1e5c14: 0x7c830040  sq          $v1, 0x40($a0)
    ctx->pc = 0x1e5c14u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 64), GPR_VEC(ctx, 3));
    // 0x1e5c18: 0x9083011e  lbu         $v1, 0x11E($a0)
    ctx->pc = 0x1e5c18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 286)));
    // 0x1e5c1c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e5c1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e5c20: 0xa083011e  sb          $v1, 0x11E($a0)
    ctx->pc = 0x1e5c20u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 286), (uint8_t)GPR_U32(ctx, 3));
label_1e5c24:
    // 0x1e5c24: 0xc4810050  lwc1        $f1, 0x50($a0)
    ctx->pc = 0x1e5c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5c28: 0xc4a00030  lwc1        $f0, 0x30($a1)
    ctx->pc = 0x1e5c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5c2c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5c2cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5c30: 0x4501003d  bc1t        . + 4 + (0x3D << 2)
    ctx->pc = 0x1E5C30u;
    {
        const bool branch_taken_0x1e5c30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5c30) {
            ctx->pc = 0x1E5D28u;
            goto label_1e5d28;
        }
    }
    ctx->pc = 0x1E5C38u;
label_1e5c38:
    // 0x1e5c38: 0x78a30030  lq          $v1, 0x30($a1)
    ctx->pc = 0x1e5c38u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 48)));
label_1e5c3c:
    // 0x1e5c3c: 0x7c830050  sq          $v1, 0x50($a0)
    ctx->pc = 0x1e5c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 80), GPR_VEC(ctx, 3));
    // 0x1e5c40: 0x9083011e  lbu         $v1, 0x11E($a0)
    ctx->pc = 0x1e5c40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 286)));
    // 0x1e5c44: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e5c44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e5c48: 0xa083011e  sb          $v1, 0x11E($a0)
    ctx->pc = 0x1e5c48u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 286), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e5c4c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1E5C4Cu;
    {
        const bool branch_taken_0x1e5c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5c4c) {
            ctx->pc = 0x1E5D6Cu;
            goto label_1e5d6c;
        }
    }
    ctx->pc = 0x1E5C54u;
label_1e5c54:
    // 0x1e5c54: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x1E5C54u;
    {
        const bool branch_taken_0x1e5c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5C54u;
        // 0x1e5c58: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5c54) {
            ctx->pc = 0x1E5BA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5ba4;
        }
    }
    ctx->pc = 0x1E5C5Cu;
label_1e5c5c:
    // 0x1e5c5c: 0xc4810024  lwc1        $f1, 0x24($a0)
    ctx->pc = 0x1e5c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5c60: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1e5c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5c64: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5c64u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5c68: 0x4500ffd5  bc1f        . + 4 + (-0x2B << 2)
    ctx->pc = 0x1E5C68u;
    {
        const bool branch_taken_0x1e5c68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5c68) {
            ctx->pc = 0x1E5BC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5bc0;
        }
    }
    ctx->pc = 0x1E5C70u;
    // 0x1e5c70: 0xc4810028  lwc1        $f1, 0x28($a0)
    ctx->pc = 0x1e5c70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5c74: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x1e5c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5c78: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5c78u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5c7c: 0x4500ffd0  bc1f        . + 4 + (-0x30 << 2)
    ctx->pc = 0x1E5C7Cu;
    {
        const bool branch_taken_0x1e5c7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5c7c) {
            ctx->pc = 0x1E5BC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5bc0;
        }
    }
    ctx->pc = 0x1E5C84u;
    // 0x1e5c84: 0xc481002c  lwc1        $f1, 0x2C($a0)
    ctx->pc = 0x1e5c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5c88: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1e5c88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5c8c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5c8cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5c90: 0x4501ffd0  bc1t        . + 4 + (-0x30 << 2)
    ctx->pc = 0x1E5C90u;
    {
        const bool branch_taken_0x1e5c90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5c90) {
            ctx->pc = 0x1E5BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5bd4;
        }
    }
    ctx->pc = 0x1E5C98u;
    // 0x1e5c98: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x1E5C98u;
    {
        const bool branch_taken_0x1e5c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5C98u;
        // 0x1e5c9c: 0x78a30000  lq          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5c98) {
            ctx->pc = 0x1E5BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5bc4;
        }
    }
    ctx->pc = 0x1E5CA0u;
label_1e5ca0:
    // 0x1e5ca0: 0xc4810034  lwc1        $f1, 0x34($a0)
    ctx->pc = 0x1e5ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5ca4: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1e5ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5ca8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5ca8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5cac: 0x4500ffce  bc1f        . + 4 + (-0x32 << 2)
    ctx->pc = 0x1E5CACu;
    {
        const bool branch_taken_0x1e5cac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5cac) {
            ctx->pc = 0x1E5BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5be8;
        }
    }
    ctx->pc = 0x1E5CB4u;
    // 0x1e5cb4: 0xc4810038  lwc1        $f1, 0x38($a0)
    ctx->pc = 0x1e5cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5cb8: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1e5cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5cbc: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5cbcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5cc0: 0x4500ffc9  bc1f        . + 4 + (-0x37 << 2)
    ctx->pc = 0x1E5CC0u;
    {
        const bool branch_taken_0x1e5cc0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5cc0) {
            ctx->pc = 0x1E5BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5be8;
        }
    }
    ctx->pc = 0x1E5CC8u;
    // 0x1e5cc8: 0xc481003c  lwc1        $f1, 0x3C($a0)
    ctx->pc = 0x1e5cc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5ccc: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1e5cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5cd0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5cd0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5cd4: 0x4501ffc9  bc1t        . + 4 + (-0x37 << 2)
    ctx->pc = 0x1E5CD4u;
    {
        const bool branch_taken_0x1e5cd4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5cd4) {
            ctx->pc = 0x1E5BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5bfc;
        }
    }
    ctx->pc = 0x1E5CDCu;
    // 0x1e5cdc: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x1E5CDCu;
    {
        const bool branch_taken_0x1e5cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5CDCu;
        // 0x1e5ce0: 0x78630000  lq          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5cdc) {
            ctx->pc = 0x1E5BECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5bec;
        }
    }
    ctx->pc = 0x1E5CE4u;
label_1e5ce4:
    // 0x1e5ce4: 0xc4810044  lwc1        $f1, 0x44($a0)
    ctx->pc = 0x1e5ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5ce8: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1e5ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5cec: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5cecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5cf0: 0x4500ffc7  bc1f        . + 4 + (-0x39 << 2)
    ctx->pc = 0x1E5CF0u;
    {
        const bool branch_taken_0x1e5cf0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5cf0) {
            ctx->pc = 0x1E5C10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5c10;
        }
    }
    ctx->pc = 0x1E5CF8u;
    // 0x1e5cf8: 0xc4810048  lwc1        $f1, 0x48($a0)
    ctx->pc = 0x1e5cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5cfc: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1e5cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5d00: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5d00u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5d04: 0x4500ffc2  bc1f        . + 4 + (-0x3E << 2)
    ctx->pc = 0x1E5D04u;
    {
        const bool branch_taken_0x1e5d04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5d04) {
            ctx->pc = 0x1E5C10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5c10;
        }
    }
    ctx->pc = 0x1E5D0Cu;
    // 0x1e5d0c: 0xc481004c  lwc1        $f1, 0x4C($a0)
    ctx->pc = 0x1e5d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5d10: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1e5d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5d14: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5d14u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5d18: 0x4501ffc2  bc1t        . + 4 + (-0x3E << 2)
    ctx->pc = 0x1E5D18u;
    {
        const bool branch_taken_0x1e5d18 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5d18) {
            ctx->pc = 0x1E5C24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5c24;
        }
    }
    ctx->pc = 0x1E5D20u;
    // 0x1e5d20: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x1E5D20u;
    {
        const bool branch_taken_0x1e5d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5D20u;
        // 0x1e5d24: 0x78630000  lq          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5d20) {
            ctx->pc = 0x1E5C14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5c14;
        }
    }
    ctx->pc = 0x1E5D28u;
label_1e5d28:
    // 0x1e5d28: 0xc4810054  lwc1        $f1, 0x54($a0)
    ctx->pc = 0x1e5d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5d2c: 0xc4a00034  lwc1        $f0, 0x34($a1)
    ctx->pc = 0x1e5d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5d30: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5d30u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5d34: 0x4500ffc0  bc1f        . + 4 + (-0x40 << 2)
    ctx->pc = 0x1E5D34u;
    {
        const bool branch_taken_0x1e5d34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5d34) {
            ctx->pc = 0x1E5C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5c38;
        }
    }
    ctx->pc = 0x1E5D3Cu;
    // 0x1e5d3c: 0xc4810058  lwc1        $f1, 0x58($a0)
    ctx->pc = 0x1e5d3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5d40: 0xc4a00038  lwc1        $f0, 0x38($a1)
    ctx->pc = 0x1e5d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5d44: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5d44u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5d48: 0x4500ffbb  bc1f        . + 4 + (-0x45 << 2)
    ctx->pc = 0x1E5D48u;
    {
        const bool branch_taken_0x1e5d48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5d48) {
            ctx->pc = 0x1E5C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5c38;
        }
    }
    ctx->pc = 0x1E5D50u;
    // 0x1e5d50: 0xc481005c  lwc1        $f1, 0x5C($a0)
    ctx->pc = 0x1e5d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5d54: 0xc4a0003c  lwc1        $f0, 0x3C($a1)
    ctx->pc = 0x1e5d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5d58: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5d58u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5d5c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5D5Cu;
    {
        const bool branch_taken_0x1e5d5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5d5c) {
            ctx->pc = 0x1E5D6Cu;
            goto label_1e5d6c;
        }
    }
    ctx->pc = 0x1E5D64u;
    // 0x1e5d64: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x1E5D64u;
    {
        const bool branch_taken_0x1e5d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5D64u;
        // 0x1e5d68: 0x78a30030  lq          $v1, 0x30($a1) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5d64) {
            ctx->pc = 0x1E5C3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5c3c;
        }
    }
    ctx->pc = 0x1E5D6Cu;
label_1e5d6c:
    // 0x1e5d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5D74u;
    // 0x1e5d74: 0x0  nop
    ctx->pc = 0x1e5d74u;
    // NOP
    // 0x1e5d78: 0x0  nop
    ctx->pc = 0x1e5d78u;
    // NOP
    // 0x1e5d7c: 0x0  nop
    ctx->pc = 0x1e5d7cu;
    // NOP
    ctx->pc = 0x1e5d80u;
}
