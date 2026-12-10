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

// Function: sub_001A7280
// Address: 0x1a7280 - 0x1a7380
void sub_001A7280_0x1a7280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A7280_0x1a7280");
#endif

    ctx->pc = 0x1a7280u;

    // 0x1a7280: 0x8f869bc4  lw          $a2, -0x643C($gp)
    ctx->pc = 0x1a7280u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a7284: 0x3c053f5e  lui         $a1, 0x3F5E
    ctx->pc = 0x1a7284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16222 << 16));
    // 0x1a7288: 0x34a5b852  ori         $a1, $a1, 0xB852
    ctx->pc = 0x1a7288u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)47186);
    // 0x1a728c: 0xc4860060  lwc1        $f6, 0x60($a0)
    ctx->pc = 0x1a728cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1a7290: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x1a7290u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a7294: 0xc4870064  lwc1        $f7, 0x64($a0)
    ctx->pc = 0x1a7294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1a7298: 0xc485005c  lwc1        $f5, 0x5C($a0)
    ctx->pc = 0x1a7298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1a729c: 0x8cc80008  lw          $t0, 0x8($a2)
    ctx->pc = 0x1a729cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1a72a0: 0x46023034  c.lt.s      $f6, $f2
    ctx->pc = 0x1a72a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a72a4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x1A72A4u;
    {
        const bool branch_taken_0x1a72a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A72A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A72A4u;
        // 0x1a72a8: 0x2483005c  addiu       $v1, $a0, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a72a4) {
            ctx->pc = 0x1A72C4u;
            goto label_1a72c4;
        }
    }
    ctx->pc = 0x1A72ACu;
    // 0x1a72ac: 0x46023041  sub.s       $f1, $f6, $f2
    ctx->pc = 0x1a72acu;
    ctx->f[1] = FPU_SUB_S(ctx->f[6], ctx->f[2]);
    // 0x1a72b0: 0x3c054000  lui         $a1, 0x4000
    ctx->pc = 0x1a72b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
    // 0x1a72b4: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1a72b4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a72b8: 0x0  nop
    ctx->pc = 0x1a72b8u;
    // NOP
    // 0x1a72bc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1a72bcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a72c0: 0x46020180  add.s       $f6, $f0, $f2
    ctx->pc = 0x1a72c0u;
    ctx->f[6] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_1a72c4:
    // 0x1a72c4: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x1a72c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x1a72c8: 0x34a5c49c  ori         $a1, $a1, 0xC49C
    ctx->pc = 0x1a72c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)50332);
    // 0x1a72cc: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x1a72ccu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a72d0: 0x0  nop
    ctx->pc = 0x1a72d0u;
    // NOP
    // 0x1a72d4: 0x46023036  c.le.s      $f6, $f2
    ctx->pc = 0x1a72d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[6], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a72d8: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x1A72D8u;
    {
        const bool branch_taken_0x1a72d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a72d8) {
            ctx->pc = 0x1A72F8u;
            goto label_1a72f8;
        }
    }
    ctx->pc = 0x1A72E0u;
    // 0x1a72e0: 0x46023041  sub.s       $f1, $f6, $f2
    ctx->pc = 0x1a72e0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[6], ctx->f[2]);
    // 0x1a72e4: 0x3c054000  lui         $a1, 0x4000
    ctx->pc = 0x1a72e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
    // 0x1a72e8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1a72e8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a72ec: 0x0  nop
    ctx->pc = 0x1a72ecu;
    // NOP
    // 0x1a72f0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1a72f0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a72f4: 0x46020180  add.s       $f6, $f0, $f2
    ctx->pc = 0x1a72f4u;
    ctx->f[6] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_1a72f8:
    // 0x1a72f8: 0x3c053f88  lui         $a1, 0x3F88
    ctx->pc = 0x1a72f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16264 << 16));
    // 0x1a72fc: 0x9087003c  lbu         $a3, 0x3C($a0)
    ctx->pc = 0x1a72fcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1a7300: 0x34a5f5c3  ori         $a1, $a1, 0xF5C3
    ctx->pc = 0x1a7300u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)62915);
    // 0x1a7304: 0x9086003d  lbu         $a2, 0x3D($a0)
    ctx->pc = 0x1a7304u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 61)));
    // 0x1a7308: 0x44852000  mtc1        $a1, $f4
    ctx->pc = 0x1a7308u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1a730c: 0x3c053f8e  lui         $a1, 0x3F8E
    ctx->pc = 0x1a730cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16270 << 16));
    // 0x1a7310: 0x34a5147b  ori         $a1, $a1, 0x147B
    ctx->pc = 0x1a7310u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)5243);
    // 0x1a7314: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x1a7314u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a7318: 0x72840  sll         $a1, $a3, 1
    ctx->pc = 0x1a7318u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1a731c: 0xa73821  addu        $a3, $a1, $a3
    ctx->pc = 0x1a731cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1a7320: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x1a7320u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1a7324: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1a7324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1a7328: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1a7328u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a732c: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x1a732cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1a7330: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x1a7330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1a7334: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x1a7334u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x1a7338: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a7338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a733c: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x1a733cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a7340: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x1a7340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a7344: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1a7344u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1a7348: 0x46032082  mul.s       $f2, $f4, $f3
    ctx->pc = 0x1a7348u;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x1a734c: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x1a734cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1a7350: 0x46022882  mul.s       $f2, $f5, $f2
    ctx->pc = 0x1a7350u;
    ctx->f[2] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x1a7354: 0x46013042  mul.s       $f1, $f6, $f1
    ctx->pc = 0x1a7354u;
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x1a7358: 0xe4820070  swc1        $f2, 0x70($a0)
    ctx->pc = 0x1a7358u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 112), bits); }
    // 0x1a735c: 0x46003802  mul.s       $f0, $f7, $f0
    ctx->pc = 0x1a735cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
    // 0x1a7360: 0xe4810074  swc1        $f1, 0x74($a0)
    ctx->pc = 0x1a7360u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 116), bits); }
    // 0x1a7364: 0xe4800078  swc1        $f0, 0x78($a0)
    ctx->pc = 0x1a7364u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x1a7368: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1a7368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a736c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A736Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A7370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A736Cu;
        // 0x1a7370: 0xe480007c  swc1        $f0, 0x7C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 124), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A736Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A7374u;
    // 0x1a7374: 0x0  nop
    ctx->pc = 0x1a7374u;
    // NOP
    // 0x1a7378: 0x0  nop
    ctx->pc = 0x1a7378u;
    // NOP
    // 0x1a737c: 0x0  nop
    ctx->pc = 0x1a737cu;
    // NOP
    ctx->pc = 0x1a7380u;
}
