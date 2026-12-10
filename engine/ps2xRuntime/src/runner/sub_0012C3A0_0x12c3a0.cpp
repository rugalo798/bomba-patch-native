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

// Function: sub_0012C3A0
// Address: 0x12c3a0 - 0x12c4b0
void sub_0012C3A0_0x12c3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C3A0_0x12c3a0");
#endif

    ctx->pc = 0x12c3a0u;

    // 0x12c3a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12c3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12c3a4: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x12c3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x12c3a8: 0xa34821  addu        $t1, $a1, $v1
    ctx->pc = 0x12c3a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x12c3ac: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x12c3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x12c3b0: 0x95280002  lhu         $t0, 0x2($t1)
    ctx->pc = 0x12c3b0u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x12c3b4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x12c3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12c3b8: 0x95260006  lhu         $a2, 0x6($t1)
    ctx->pc = 0x12c3b8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 6)));
    // 0x12c3bc: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x12c3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x12c3c0: 0x95270000  lhu         $a3, 0x0($t1)
    ctx->pc = 0x12c3c0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x12c3c4: 0x95250004  lhu         $a1, 0x4($t1)
    ctx->pc = 0x12c3c4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x12c3c8: 0x84400  sll         $t0, $t0, 16
    ctx->pc = 0x12c3c8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x12c3cc: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x12c3ccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x12c3d0: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x12c3d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x12c3d4: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12c3d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12c3d8: 0xafa7001c  sw          $a3, 0x1C($sp)
    ctx->pc = 0x12c3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 7));
    // 0x12c3dc: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x12c3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x12c3e0: 0xc7a1001c  lwc1        $f1, 0x1C($sp)
    ctx->pc = 0x12c3e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12c3e4: 0xc7a20018  lwc1        $f2, 0x18($sp)
    ctx->pc = 0x12c3e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12c3e8: 0x46016001  sub.s       $f0, $f12, $f1
    ctx->pc = 0x12c3e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    // 0x12c3ec: 0xe48200a0  swc1        $f2, 0xA0($a0)
    ctx->pc = 0x12c3ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 160), bits); }
    // 0x12c3f0: 0x9526000a  lhu         $a2, 0xA($t1)
    ctx->pc = 0x12c3f0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 10)));
    // 0x12c3f4: 0x95250008  lhu         $a1, 0x8($t1)
    ctx->pc = 0x12c3f4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x12c3f8: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x12c3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x12c3fc: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12c3fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12c400: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x12c400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x12c404: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x12c404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12c408: 0xe48200a4  swc1        $f2, 0xA4($a0)
    ctx->pc = 0x12c408u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 164), bits); }
    // 0x12c40c: 0x9526000e  lhu         $a2, 0xE($t1)
    ctx->pc = 0x12c40cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 14)));
    // 0x12c410: 0x9525000c  lhu         $a1, 0xC($t1)
    ctx->pc = 0x12c410u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x12c414: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x12c414u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x12c418: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12c418u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12c41c: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x12c41cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x12c420: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x12c420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12c424: 0xe48200a8  swc1        $f2, 0xA8($a0)
    ctx->pc = 0x12c424u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 168), bits); }
    // 0x12c428: 0x94660006  lhu         $a2, 0x6($v1)
    ctx->pc = 0x12c428u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x12c42c: 0x94650004  lhu         $a1, 0x4($v1)
    ctx->pc = 0x12c42cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x12c430: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x12c430u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x12c434: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12c434u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12c438: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x12c438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x12c43c: 0xc7a2000c  lwc1        $f2, 0xC($sp)
    ctx->pc = 0x12c43cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12c440: 0xe48200b0  swc1        $f2, 0xB0($a0)
    ctx->pc = 0x12c440u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 176), bits); }
    // 0x12c444: 0x9466000a  lhu         $a2, 0xA($v1)
    ctx->pc = 0x12c444u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x12c448: 0x94650008  lhu         $a1, 0x8($v1)
    ctx->pc = 0x12c448u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x12c44c: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x12c44cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x12c450: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12c450u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12c454: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x12c454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x12c458: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x12c458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12c45c: 0xe48200b4  swc1        $f2, 0xB4($a0)
    ctx->pc = 0x12c45cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 180), bits); }
    // 0x12c460: 0x9466000e  lhu         $a2, 0xE($v1)
    ctx->pc = 0x12c460u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x12c464: 0x9465000c  lhu         $a1, 0xC($v1)
    ctx->pc = 0x12c464u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x12c468: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x12c468u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x12c46c: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12c46cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12c470: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x12c470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x12c474: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x12c474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12c478: 0xe48200b8  swc1        $f2, 0xB8($a0)
    ctx->pc = 0x12c478u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 184), bits); }
    // 0x12c47c: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x12c47cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x12c480: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x12c480u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12c484: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x12c484u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x12c488: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x12c488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x12c48c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x12c48cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x12c490: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x12c490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12c494: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x12c494u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x12c498: 0xe48100c8  swc1        $f1, 0xC8($a0)
    ctx->pc = 0x12c498u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 200), bits); }
    // 0x12c49c: 0xe48000cc  swc1        $f0, 0xCC($a0)
    ctx->pc = 0x12c49cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 204), bits); }
    // 0x12c4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x12C4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C4A0u;
        // 0x12c4a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C4A8u;
    // 0x12c4a8: 0x0  nop
    ctx->pc = 0x12c4a8u;
    // NOP
    // 0x12c4ac: 0x0  nop
    ctx->pc = 0x12c4acu;
    // NOP
    ctx->pc = 0x12c4b0u;
}
