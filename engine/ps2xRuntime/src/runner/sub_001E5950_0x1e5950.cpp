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

// Function: sub_001E5950
// Address: 0x1e5950 - 0x1e5b90
void sub_001E5950_0x1e5950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5950_0x1e5950");
#endif

    switch (ctx->pc) {
        case 0x1e5964u: goto label_1e5964;
        case 0x1e59a0u: goto label_1e59a0;
        case 0x1e59a4u: goto label_1e59a4;
        case 0x1e59b4u: goto label_1e59b4;
        case 0x1e59e4u: goto label_1e59e4;
        case 0x1e59e8u: goto label_1e59e8;
        case 0x1e59f8u: goto label_1e59f8;
        case 0x1e5a28u: goto label_1e5a28;
        case 0x1e5a2cu: goto label_1e5a2c;
        case 0x1e5a3cu: goto label_1e5a3c;
        case 0x1e5a74u: goto label_1e5a74;
        case 0x1e5a78u: goto label_1e5a78;
        case 0x1e5a90u: goto label_1e5a90;
        case 0x1e5a98u: goto label_1e5a98;
        case 0x1e5ad0u: goto label_1e5ad0;
        case 0x1e5b08u: goto label_1e5b08;
        case 0x1e5b40u: goto label_1e5b40;
        case 0x1e5b78u: goto label_1e5b78;
        default: break;
    }

    ctx->pc = 0x1e5950u;

    // 0x1e5950: 0x1080004f  beqz        $a0, . + 4 + (0x4F << 2)
    ctx->pc = 0x1E5950u;
    {
        const bool branch_taken_0x1e5950 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5950u;
        // 0x1e5954: 0x27bdfff0  addiu       $sp, $sp, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5950) {
            ctx->pc = 0x1E5A90u;
            goto label_1e5a90;
        }
    }
    ctx->pc = 0x1E5958u;
    // 0x1e5958: 0x10a0004d  beqz        $a1, . + 4 + (0x4D << 2)
    ctx->pc = 0x1E5958u;
    {
        const bool branch_taken_0x1e5958 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5958) {
            ctx->pc = 0x1E5A90u;
            goto label_1e5a90;
        }
    }
    ctx->pc = 0x1E5960u;
    // 0x1e5960: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e5960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5964:
    // 0x1e5964: 0x10600084  beqz        $v1, . + 4 + (0x84 << 2)
    ctx->pc = 0x1E5964u;
    {
        const bool branch_taken_0x1e5964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5964) {
            ctx->pc = 0x1E5B78u;
            goto label_1e5b78;
        }
    }
    ctx->pc = 0x1E596Cu;
    // 0x1e596c: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x1e596cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e5970: 0x27a70008  addiu       $a3, $sp, 0x8
    ctx->pc = 0x1e5970u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x1e5974: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x1e5974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5978: 0x27a6000c  addiu       $a2, $sp, 0xC
    ctx->pc = 0x1e5978u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1e597c: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x1e597cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e5980: 0x27a80004  addiu       $t0, $sp, 0x4
    ctx->pc = 0x1e5980u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1e5984: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1e5984u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e5988: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1e5988u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1e598c: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1e598cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1e5990: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x1e5990u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1e5994: 0x46030032  c.eq.s      $f0, $f3
    ctx->pc = 0x1e5994u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5998: 0x4501003f  bc1t        . + 4 + (0x3F << 2)
    ctx->pc = 0x1E5998u;
    {
        const bool branch_taken_0x1e5998 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5998u;
        // 0x1e599c: 0xe5020000  swc1        $f2, 0x0($t0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5998) {
            ctx->pc = 0x1E5A98u;
            goto label_1e5a98;
        }
    }
    ctx->pc = 0x1E59A0u;
label_1e59a0:
    // 0x1e59a0: 0x7ba30000  lq          $v1, 0x0($sp)
    ctx->pc = 0x1e59a0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e59a4:
    // 0x1e59a4: 0x7c830020  sq          $v1, 0x20($a0)
    ctx->pc = 0x1e59a4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 3));
    // 0x1e59a8: 0x9083011e  lbu         $v1, 0x11E($a0)
    ctx->pc = 0x1e59a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 286)));
    // 0x1e59ac: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e59acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e59b0: 0xa083011e  sb          $v1, 0x11E($a0)
    ctx->pc = 0x1e59b0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 286), (uint8_t)GPR_U32(ctx, 3));
label_1e59b4:
    // 0x1e59b4: 0xc4a40000  lwc1        $f4, 0x0($a1)
    ctx->pc = 0x1e59b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e59b8: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1e59b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1e59bc: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x1e59bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e59c0: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1e59c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1e59c4: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x1e59c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e59c8: 0xc4800030  lwc1        $f0, 0x30($a0)
    ctx->pc = 0x1e59c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e59cc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1e59ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e59d0: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x1e59d0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x1e59d4: 0x46030032  c.eq.s      $f0, $f3
    ctx->pc = 0x1e59d4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e59d8: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x1e59d8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1e59dc: 0x4501003c  bc1t        . + 4 + (0x3C << 2)
    ctx->pc = 0x1E59DCu;
    {
        const bool branch_taken_0x1e59dc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E59E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E59DCu;
        // 0x1e59e0: 0xe5020000  swc1        $f2, 0x0($t0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e59dc) {
            ctx->pc = 0x1E5AD0u;
            goto label_1e5ad0;
        }
    }
    ctx->pc = 0x1E59E4u;
label_1e59e4:
    // 0x1e59e4: 0x7ba30000  lq          $v1, 0x0($sp)
    ctx->pc = 0x1e59e4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e59e8:
    // 0x1e59e8: 0x7c830030  sq          $v1, 0x30($a0)
    ctx->pc = 0x1e59e8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 3));
    // 0x1e59ec: 0x9083011e  lbu         $v1, 0x11E($a0)
    ctx->pc = 0x1e59ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 286)));
    // 0x1e59f0: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e59f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e59f4: 0xa083011e  sb          $v1, 0x11E($a0)
    ctx->pc = 0x1e59f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 286), (uint8_t)GPR_U32(ctx, 3));
label_1e59f8:
    // 0x1e59f8: 0xc4a30004  lwc1        $f3, 0x4($a1)
    ctx->pc = 0x1e59f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e59fc: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1e59fcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1e5a00: 0xc4a2000c  lwc1        $f2, 0xC($a1)
    ctx->pc = 0x1e5a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e5a04: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1e5a04u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1e5a08: 0xc4a40000  lwc1        $f4, 0x0($a1)
    ctx->pc = 0x1e5a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e5a0c: 0xc4800040  lwc1        $f0, 0x40($a0)
    ctx->pc = 0x1e5a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5a10: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1e5a10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e5a14: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1e5a14u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1e5a18: 0x46040032  c.eq.s      $f0, $f4
    ctx->pc = 0x1e5a18u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5a1c: 0xe7a40000  swc1        $f4, 0x0($sp)
    ctx->pc = 0x1e5a1cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1e5a20: 0x45010039  bc1t        . + 4 + (0x39 << 2)
    ctx->pc = 0x1E5A20u;
    {
        const bool branch_taken_0x1e5a20 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E5A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5A20u;
        // 0x1e5a24: 0xe5020000  swc1        $f2, 0x0($t0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5a20) {
            ctx->pc = 0x1E5B08u;
            goto label_1e5b08;
        }
    }
    ctx->pc = 0x1E5A28u;
label_1e5a28:
    // 0x1e5a28: 0x7ba30000  lq          $v1, 0x0($sp)
    ctx->pc = 0x1e5a28u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e5a2c:
    // 0x1e5a2c: 0x7c830040  sq          $v1, 0x40($a0)
    ctx->pc = 0x1e5a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 64), GPR_VEC(ctx, 3));
    // 0x1e5a30: 0x9083011e  lbu         $v1, 0x11E($a0)
    ctx->pc = 0x1e5a30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 286)));
    // 0x1e5a34: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e5a34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e5a38: 0xa083011e  sb          $v1, 0x11E($a0)
    ctx->pc = 0x1e5a38u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 286), (uint8_t)GPR_U32(ctx, 3));
label_1e5a3c:
    // 0x1e5a3c: 0xc4a50000  lwc1        $f5, 0x0($a1)
    ctx->pc = 0x1e5a3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1e5a40: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1e5a40u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1e5a44: 0xc4a40008  lwc1        $f4, 0x8($a1)
    ctx->pc = 0x1e5a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e5a48: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1e5a48u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1e5a4c: 0xc4a30004  lwc1        $f3, 0x4($a1)
    ctx->pc = 0x1e5a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e5a50: 0xc4a2000c  lwc1        $f2, 0xC($a1)
    ctx->pc = 0x1e5a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e5a54: 0xc4800050  lwc1        $f0, 0x50($a0)
    ctx->pc = 0x1e5a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5a58: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1e5a58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e5a5c: 0x46042900  add.s       $f4, $f5, $f4
    ctx->pc = 0x1e5a5cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[5], ctx->f[4]);
    // 0x1e5a60: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1e5a60u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1e5a64: 0x46040032  c.eq.s      $f0, $f4
    ctx->pc = 0x1e5a64u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5a68: 0xe7a40000  swc1        $f4, 0x0($sp)
    ctx->pc = 0x1e5a68u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1e5a6c: 0x45010034  bc1t        . + 4 + (0x34 << 2)
    ctx->pc = 0x1E5A6Cu;
    {
        const bool branch_taken_0x1e5a6c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E5A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5A6Cu;
        // 0x1e5a70: 0xe5020000  swc1        $f2, 0x0($t0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5a6c) {
            ctx->pc = 0x1E5B40u;
            goto label_1e5b40;
        }
    }
    ctx->pc = 0x1E5A74u;
label_1e5a74:
    // 0x1e5a74: 0x7ba30000  lq          $v1, 0x0($sp)
    ctx->pc = 0x1e5a74u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e5a78:
    // 0x1e5a78: 0x7c830050  sq          $v1, 0x50($a0)
    ctx->pc = 0x1e5a78u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 80), GPR_VEC(ctx, 3));
    // 0x1e5a7c: 0x9083011e  lbu         $v1, 0x11E($a0)
    ctx->pc = 0x1e5a7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 286)));
    // 0x1e5a80: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e5a80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e5a84: 0xa083011e  sb          $v1, 0x11E($a0)
    ctx->pc = 0x1e5a84u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 286), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e5a88: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1E5A88u;
    {
        const bool branch_taken_0x1e5a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5A88u;
        // 0x1e5a8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5a88) {
            ctx->pc = 0x1E5B7Cu;
            goto label_1e5b7c;
        }
    }
    ctx->pc = 0x1E5A90u;
label_1e5a90:
    // 0x1e5a90: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x1E5A90u;
    {
        const bool branch_taken_0x1e5a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5A90u;
        // 0x1e5a94: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5a90) {
            ctx->pc = 0x1E5964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5964;
        }
    }
    ctx->pc = 0x1E5A98u;
label_1e5a98:
    // 0x1e5a98: 0xc4800024  lwc1        $f0, 0x24($a0)
    ctx->pc = 0x1e5a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5a9c: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x1e5a9cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5aa0: 0x4500ffbf  bc1f        . + 4 + (-0x41 << 2)
    ctx->pc = 0x1E5AA0u;
    {
        const bool branch_taken_0x1e5aa0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5aa0) {
            ctx->pc = 0x1E59A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e59a0;
        }
    }
    ctx->pc = 0x1E5AA8u;
    // 0x1e5aa8: 0xc4800028  lwc1        $f0, 0x28($a0)
    ctx->pc = 0x1e5aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5aac: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1e5aacu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5ab0: 0x4500ffbb  bc1f        . + 4 + (-0x45 << 2)
    ctx->pc = 0x1E5AB0u;
    {
        const bool branch_taken_0x1e5ab0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5ab0) {
            ctx->pc = 0x1E59A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e59a0;
        }
    }
    ctx->pc = 0x1E5AB8u;
    // 0x1e5ab8: 0xc480002c  lwc1        $f0, 0x2C($a0)
    ctx->pc = 0x1e5ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5abc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1e5abcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5ac0: 0x4501ffbc  bc1t        . + 4 + (-0x44 << 2)
    ctx->pc = 0x1E5AC0u;
    {
        const bool branch_taken_0x1e5ac0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5ac0) {
            ctx->pc = 0x1E59B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e59b4;
        }
    }
    ctx->pc = 0x1E5AC8u;
    // 0x1e5ac8: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x1E5AC8u;
    {
        const bool branch_taken_0x1e5ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5AC8u;
        // 0x1e5acc: 0x7ba30000  lq          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5ac8) {
            ctx->pc = 0x1E59A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e59a4;
        }
    }
    ctx->pc = 0x1E5AD0u;
label_1e5ad0:
    // 0x1e5ad0: 0xc4800034  lwc1        $f0, 0x34($a0)
    ctx->pc = 0x1e5ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5ad4: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x1e5ad4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5ad8: 0x4500ffc2  bc1f        . + 4 + (-0x3E << 2)
    ctx->pc = 0x1E5AD8u;
    {
        const bool branch_taken_0x1e5ad8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5ad8) {
            ctx->pc = 0x1E59E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e59e4;
        }
    }
    ctx->pc = 0x1E5AE0u;
    // 0x1e5ae0: 0xc4800038  lwc1        $f0, 0x38($a0)
    ctx->pc = 0x1e5ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5ae4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1e5ae4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5ae8: 0x4500ffbe  bc1f        . + 4 + (-0x42 << 2)
    ctx->pc = 0x1E5AE8u;
    {
        const bool branch_taken_0x1e5ae8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5ae8) {
            ctx->pc = 0x1E59E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e59e4;
        }
    }
    ctx->pc = 0x1E5AF0u;
    // 0x1e5af0: 0xc480003c  lwc1        $f0, 0x3C($a0)
    ctx->pc = 0x1e5af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5af4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1e5af4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5af8: 0x4501ffbf  bc1t        . + 4 + (-0x41 << 2)
    ctx->pc = 0x1E5AF8u;
    {
        const bool branch_taken_0x1e5af8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5af8) {
            ctx->pc = 0x1E59F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e59f8;
        }
    }
    ctx->pc = 0x1E5B00u;
    // 0x1e5b00: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x1E5B00u;
    {
        const bool branch_taken_0x1e5b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5B00u;
        // 0x1e5b04: 0x7ba30000  lq          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5b00) {
            ctx->pc = 0x1E59E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e59e8;
        }
    }
    ctx->pc = 0x1E5B08u;
label_1e5b08:
    // 0x1e5b08: 0xc4800044  lwc1        $f0, 0x44($a0)
    ctx->pc = 0x1e5b08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5b0c: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x1e5b0cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5b10: 0x4500ffc5  bc1f        . + 4 + (-0x3B << 2)
    ctx->pc = 0x1E5B10u;
    {
        const bool branch_taken_0x1e5b10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5b10) {
            ctx->pc = 0x1E5A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5a28;
        }
    }
    ctx->pc = 0x1E5B18u;
    // 0x1e5b18: 0xc4800048  lwc1        $f0, 0x48($a0)
    ctx->pc = 0x1e5b18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5b1c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1e5b1cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5b20: 0x4500ffc1  bc1f        . + 4 + (-0x3F << 2)
    ctx->pc = 0x1E5B20u;
    {
        const bool branch_taken_0x1e5b20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5b20) {
            ctx->pc = 0x1E5A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5a28;
        }
    }
    ctx->pc = 0x1E5B28u;
    // 0x1e5b28: 0xc480004c  lwc1        $f0, 0x4C($a0)
    ctx->pc = 0x1e5b28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5b2c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1e5b2cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5b30: 0x4501ffc2  bc1t        . + 4 + (-0x3E << 2)
    ctx->pc = 0x1E5B30u;
    {
        const bool branch_taken_0x1e5b30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5b30) {
            ctx->pc = 0x1E5A3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5a3c;
        }
    }
    ctx->pc = 0x1E5B38u;
    // 0x1e5b38: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x1E5B38u;
    {
        const bool branch_taken_0x1e5b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5B38u;
        // 0x1e5b3c: 0x7ba30000  lq          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5b38) {
            ctx->pc = 0x1E5A2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5a2c;
        }
    }
    ctx->pc = 0x1E5B40u;
label_1e5b40:
    // 0x1e5b40: 0xc4800054  lwc1        $f0, 0x54($a0)
    ctx->pc = 0x1e5b40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5b44: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x1e5b44u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5b48: 0x4500ffca  bc1f        . + 4 + (-0x36 << 2)
    ctx->pc = 0x1E5B48u;
    {
        const bool branch_taken_0x1e5b48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5b48) {
            ctx->pc = 0x1E5A74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5a74;
        }
    }
    ctx->pc = 0x1E5B50u;
    // 0x1e5b50: 0xc4800058  lwc1        $f0, 0x58($a0)
    ctx->pc = 0x1e5b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5b54: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1e5b54u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5b58: 0x4500ffc6  bc1f        . + 4 + (-0x3A << 2)
    ctx->pc = 0x1E5B58u;
    {
        const bool branch_taken_0x1e5b58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5b58) {
            ctx->pc = 0x1E5A74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5a74;
        }
    }
    ctx->pc = 0x1E5B60u;
    // 0x1e5b60: 0xc480005c  lwc1        $f0, 0x5C($a0)
    ctx->pc = 0x1e5b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5b64: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1e5b64u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5b68: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5B68u;
    {
        const bool branch_taken_0x1e5b68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5b68) {
            ctx->pc = 0x1E5B78u;
            goto label_1e5b78;
        }
    }
    ctx->pc = 0x1E5B70u;
    // 0x1e5b70: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x1E5B70u;
    {
        const bool branch_taken_0x1e5b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5B70u;
        // 0x1e5b74: 0x7ba30000  lq          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5b70) {
            ctx->pc = 0x1E5A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5a78;
        }
    }
    ctx->pc = 0x1E5B78u;
label_1e5b78:
    // 0x1e5b78: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e5b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1e5b7c:
    // 0x1e5b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5B84u;
    // 0x1e5b84: 0x0  nop
    ctx->pc = 0x1e5b84u;
    // NOP
    // 0x1e5b88: 0x0  nop
    ctx->pc = 0x1e5b88u;
    // NOP
    // 0x1e5b8c: 0x0  nop
    ctx->pc = 0x1e5b8cu;
    // NOP
    ctx->pc = 0x1e5b90u;
}
