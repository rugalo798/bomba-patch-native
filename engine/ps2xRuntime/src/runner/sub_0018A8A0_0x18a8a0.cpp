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

// Function: sub_0018A8A0
// Address: 0x18a8a0 - 0x18a9d0
void sub_0018A8A0_0x18a8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A8A0_0x18a8a0");
#endif

    switch (ctx->pc) {
        case 0x18a938u: goto label_18a938;
        default: break;
    }

    ctx->pc = 0x18a8a0u;

    // 0x18a8a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18a8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18a8a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18a8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a8a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18a8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18a8ac: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x18a8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18a8b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18a8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18a8b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18a8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18a8b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18a8b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a8bc: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x18a8bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x18a8c0: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x18a8c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x18a8c4: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x18a8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a8c8: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x18a8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x18a8cc: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x18a8ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x18a8d0: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x18a8d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x18a8d4: 0xa0800003  sb          $zero, 0x3($a0)
    ctx->pc = 0x18a8d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a8d8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x18a8d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18a8dc: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x18a8dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a8e0: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x18a8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x18a8e4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18a8e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18a8e8: 0x0  nop
    ctx->pc = 0x18a8e8u;
    // NOP
    // 0x18a8ec: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x18a8ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x18a8f0: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x18a8f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x18a8f4: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x18a8f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a8f8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x18a8f8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x18a8fc: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x18a8fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x18a900: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x18a900u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x18a904: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x18a904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a908: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x18a908u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x18a90c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18a90cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a910: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x18a910u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x18a914: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x18a914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a918: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18a918u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18a91c: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x18a91cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x18a920: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x18a920u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x18a924: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x18a924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a928: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18a928u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18a92c: 0xe4800018  swc1        $f0, 0x18($a0)
    ctx->pc = 0x18a92cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x18a930: 0xc070f60  jal         func_1C3D80
    ctx->pc = 0x18A930u;
    SET_GPR_U32(ctx, 31, 0x18A938u);
    ctx->pc = 0x18A934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A930u;
    // 0x18a934: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3D80u, 0x18A930u, 0x18A938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A938u;
label_18a938:
    // 0x18a938: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x18a938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18a93c: 0x3c043ff3  lui         $a0, 0x3FF3
    ctx->pc = 0x18a93cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16371 << 16));
    // 0x18a940: 0x34853333  ori         $a1, $a0, 0x3333
    ctx->pc = 0x18a940u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13107);
    // 0x18a944: 0x3c033fa6  lui         $v1, 0x3FA6
    ctx->pc = 0x18a944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16294 << 16));
    // 0x18a948: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x18a948u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18a94c: 0x34646666  ori         $a0, $v1, 0x6666
    ctx->pc = 0x18a94cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x18a950: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x18a950u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18a954: 0x3c033f8c  lui         $v1, 0x3F8C
    ctx->pc = 0x18a954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16268 << 16));
    // 0x18a958: 0x3466cccd  ori         $a2, $v1, 0xCCCD
    ctx->pc = 0x18a958u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x18a95c: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x18a95cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x18a960: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18a960u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18a964: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18a964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18a968: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x18a968u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x18a96c: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x18a96cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x18a970: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x18a970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18a974: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x18a974u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x18a978: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x18a978u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x18a97c: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x18a97cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18a980: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x18a980u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x18a984: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x18a984u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x18a988: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x18a988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18a98c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18a98cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18a990: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x18a990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x18a994: 0xae26001c  sw          $a2, 0x1C($s1)
    ctx->pc = 0x18a994u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 6));
    // 0x18a998: 0xae25002c  sw          $a1, 0x2C($s1)
    ctx->pc = 0x18a998u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 5));
    // 0x18a99c: 0x8c84fca0  lw          $a0, -0x360($a0)
    ctx->pc = 0x18a99cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a9a0: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x18a9a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a9a4: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x18a9a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x18a9a8: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18a9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a9ac: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x18a9acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a9b0: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x18a9b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x18a9b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18a9b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18a9b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18a9b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18a9bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18a9bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a9c0: 0x3e00008  jr          $ra
    ctx->pc = 0x18A9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A9C0u;
        // 0x18a9c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A9C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A9C8u;
    // 0x18a9c8: 0x0  nop
    ctx->pc = 0x18a9c8u;
    // NOP
    // 0x18a9cc: 0x0  nop
    ctx->pc = 0x18a9ccu;
    // NOP
    ctx->pc = 0x18a9d0u;
}
