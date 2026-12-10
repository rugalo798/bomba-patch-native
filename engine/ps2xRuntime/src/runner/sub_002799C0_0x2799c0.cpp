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

// Function: sub_002799C0
// Address: 0x2799c0 - 0x279c20
void sub_002799C0_0x2799c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002799C0_0x2799c0");
#endif

    switch (ctx->pc) {
        case 0x279a98u: goto label_279a98;
        case 0x279af0u: goto label_279af0;
        case 0x279c08u: goto label_279c08;
        default: break;
    }

    ctx->pc = 0x2799c0u;

    // 0x2799c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2799c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2799c4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x2799c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x2799c8: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x2799c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x2799cc: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x2799ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x2799d0: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x2799d0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2799d4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x2799d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x2799d8: 0x17082a  slt         $at, $zero, $s7
    ctx->pc = 0x2799d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x2799dc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2799dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2799e0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2799e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2799e4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2799e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2799e8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2799e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2799ec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2799ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2799f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2799f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2799f4: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2799f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2799f8: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x2799f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2799fc: 0xe4601454  swc1        $f0, 0x1454($v1)
    ctx->pc = 0x2799fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5204), bits); }
    // 0x279a00: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x279a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279a04: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x279a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279a08: 0xe4601458  swc1        $f0, 0x1458($v1)
    ctx->pc = 0x279a08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5208), bits); }
    // 0x279a0c: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x279a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279a10: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x279a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279a14: 0xe460145c  swc1        $f0, 0x145C($v1)
    ctx->pc = 0x279a14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5212), bits); }
    // 0x279a18: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279a1c: 0x94830058  lhu         $v1, 0x58($a0)
    ctx->pc = 0x279a1cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x279a20: 0xa4831450  sh          $v1, 0x1450($a0)
    ctx->pc = 0x279a20u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 5200), (uint16_t)GPR_U32(ctx, 3));
    // 0x279a24: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279a28: 0x9483006a  lhu         $v1, 0x6A($a0)
    ctx->pc = 0x279a28u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 106)));
    // 0x279a2c: 0xa483144c  sh          $v1, 0x144C($a0)
    ctx->pc = 0x279a2cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 5196), (uint16_t)GPR_U32(ctx, 3));
    // 0x279a30: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279a30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279a34: 0x9083006c  lbu         $v1, 0x6C($a0)
    ctx->pc = 0x279a34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 108)));
    // 0x279a38: 0xa083144e  sb          $v1, 0x144E($a0)
    ctx->pc = 0x279a38u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5198), (uint8_t)GPR_U32(ctx, 3));
    // 0x279a3c: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279a40: 0x8c830050  lw          $v1, 0x50($a0)
    ctx->pc = 0x279a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x279a44: 0xac831444  sw          $v1, 0x1444($a0)
    ctx->pc = 0x279a44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 5188), GPR_U32(ctx, 3));
    // 0x279a48: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x279a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279a4c: 0xc4600030  lwc1        $f0, 0x30($v1)
    ctx->pc = 0x279a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279a50: 0xe4601448  swc1        $f0, 0x1448($v1)
    ctx->pc = 0x279a50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5192), bits); }
    // 0x279a54: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279a58: 0x90830062  lbu         $v1, 0x62($a0)
    ctx->pc = 0x279a58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 98)));
    // 0x279a5c: 0xa083144f  sb          $v1, 0x144F($a0)
    ctx->pc = 0x279a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5199), (uint8_t)GPR_U32(ctx, 3));
    // 0x279a60: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279a64: 0x8c830074  lw          $v1, 0x74($a0)
    ctx->pc = 0x279a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x279a68: 0xac831440  sw          $v1, 0x1440($a0)
    ctx->pc = 0x279a68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 5184), GPR_U32(ctx, 3));
    // 0x279a6c: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x279a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279a70: 0x24710efc  addiu       $s1, $v1, 0xEFC
    ctx->pc = 0x279a70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 3836));
    // 0x279a74: 0x247300fc  addiu       $s3, $v1, 0xFC
    ctx->pc = 0x279a74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 252));
    // 0x279a78: 0x247210bc  addiu       $s2, $v1, 0x10BC
    ctx->pc = 0x279a78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4284));
    // 0x279a7c: 0x2470047c  addiu       $s0, $v1, 0x47C
    ctx->pc = 0x279a7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 1148));
    // 0x279a80: 0x247507fc  addiu       $s5, $v1, 0x7FC
    ctx->pc = 0x279a80u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 2044));
    // 0x279a84: 0x10200038  beqz        $at, . + 4 + (0x38 << 2)
    ctx->pc = 0x279A84u;
    {
        const bool branch_taken_0x279a84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x279A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279A84u;
        // 0x279a88: 0x24760b7c  addiu       $s6, $v1, 0xB7C (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 2940));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279a84) {
            ctx->pc = 0x279B68u;
            goto label_279b68;
        }
    }
    ctx->pc = 0x279A8Cu;
    // 0x279a8c: 0x17082a  slt         $at, $zero, $s7
    ctx->pc = 0x279a8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x279a90: 0x10200035  beqz        $at, . + 4 + (0x35 << 2)
    ctx->pc = 0x279A90u;
    {
        const bool branch_taken_0x279a90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x279a90) {
            ctx->pc = 0x279B68u;
            goto label_279b68;
        }
    }
    ctx->pc = 0x279A98u;
label_279a98:
    // 0x279a98: 0x8f8b8178  lw          $t3, -0x7E88($gp)
    ctx->pc = 0x279a98u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279a9c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x279a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x279aa0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x279aa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x279aa4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x279aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x279aa8: 0x25621440  addiu       $v0, $t3, 0x1440
    ctx->pc = 0x279aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 5184));
    // 0x279aac: 0x2563144c  addiu       $v1, $t3, 0x144C
    ctx->pc = 0x279aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 5196));
    // 0x279ab0: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x279ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x279ab4: 0x2565144f  addiu       $a1, $t3, 0x144F
    ctx->pc = 0x279ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 5199));
    // 0x279ab8: 0x2562144e  addiu       $v0, $t3, 0x144E
    ctx->pc = 0x279ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 5198));
    // 0x279abc: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x279abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x279ac0: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x279ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x279ac4: 0x25661444  addiu       $a2, $t3, 0x1444
    ctx->pc = 0x279ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), 5188));
    // 0x279ac8: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x279ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x279acc: 0x25671448  addiu       $a3, $t3, 0x1448
    ctx->pc = 0x279accu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 11), 5192));
    // 0x279ad0: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x279ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x279ad4: 0x25681454  addiu       $t0, $t3, 0x1454
    ctx->pc = 0x279ad4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 11), 5204));
    // 0x279ad8: 0x25691458  addiu       $t1, $t3, 0x1458
    ctx->pc = 0x279ad8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), 5208));
    // 0x279adc: 0x256a145c  addiu       $t2, $t3, 0x145C
    ctx->pc = 0x279adcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 5212));
    // 0x279ae0: 0x256b1450  addiu       $t3, $t3, 0x1450
    ctx->pc = 0x279ae0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 5200));
    // 0x279ae4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x279ae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279ae8: 0xc09e708  jal         func_279C20
    ctx->pc = 0x279AE8u;
    SET_GPR_U32(ctx, 31, 0x279AF0u);
    ctx->pc = 0x279AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279AE8u;
    // 0x279aec: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279C20u, 0x279AE8u, 0x279AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279AF0u;
label_279af0:
    // 0x279af0: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279af4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x279af4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x279af8: 0x297182a  slt         $v1, $s4, $s7
    ctx->pc = 0x279af8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x279afc: 0x94841450  lhu         $a0, 0x1450($a0)
    ctx->pc = 0x279afcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 5200)));
    // 0x279b00: 0xa6240000  sh          $a0, 0x0($s1)
    ctx->pc = 0x279b00u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x279b04: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279b08: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x279b08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x279b0c: 0x8c841444  lw          $a0, 0x1444($a0)
    ctx->pc = 0x279b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5188)));
    // 0x279b10: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x279b10u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
    // 0x279b14: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279b18: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x279b18u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x279b1c: 0xc4801448  lwc1        $f0, 0x1448($a0)
    ctx->pc = 0x279b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 5192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279b20: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x279b20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x279b24: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x279b24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x279b28: 0x0  nop
    ctx->pc = 0x279b28u;
    // NOP
    // 0x279b2c: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x279b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
    // 0x279b30: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279b34: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x279b34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x279b38: 0xc4801454  lwc1        $f0, 0x1454($a0)
    ctx->pc = 0x279b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 5204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279b3c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x279b3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x279b40: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279b44: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x279b44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x279b48: 0xc4801458  lwc1        $f0, 0x1458($a0)
    ctx->pc = 0x279b48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 5208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279b4c: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x279b4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x279b50: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279b54: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x279b54u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x279b58: 0xc480145c  lwc1        $f0, 0x145C($a0)
    ctx->pc = 0x279b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 5212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279b5c: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x279b5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x279b60: 0x1460ffcd  bnez        $v1, . + 4 + (-0x33 << 2)
    ctx->pc = 0x279B60u;
    {
        const bool branch_taken_0x279b60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x279B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279B60u;
        // 0x279b64: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279b60) {
            ctx->pc = 0x279A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_279a98;
        }
    }
    ctx->pc = 0x279B68u;
label_279b68:
    // 0x279b68: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x279b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x279b6c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x279b6cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x279b70: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x279b70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x279b74: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x279b74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x279b78: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x279b78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x279b7c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x279b7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x279b80: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x279b80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x279b84: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x279b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x279b88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x279b88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x279b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x279B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x279B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279B8Cu;
        // 0x279b90: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x279B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x279B94u;
    // 0x279b94: 0x0  nop
    ctx->pc = 0x279b94u;
    // NOP
    // 0x279b98: 0x0  nop
    ctx->pc = 0x279b98u;
    // NOP
    // 0x279b9c: 0x0  nop
    ctx->pc = 0x279b9cu;
    // NOP
    // 0x279ba0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x279ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x279ba4: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x279BA4u;
    {
        const bool branch_taken_0x279ba4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x279BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279BA4u;
        // 0x279ba8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279ba4) {
            ctx->pc = 0x279BB0u;
            goto label_279bb0;
        }
    }
    ctx->pc = 0x279BACu;
    // 0x279bac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x279bacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_279bb0:
    // 0x279bb0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x279bb0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279bb4: 0x8f8b8178  lw          $t3, -0x7E88($gp)
    ctx->pc = 0x279bb4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279bb8: 0x8f8680d8  lw          $a2, -0x7F28($gp)
    ctx->pc = 0x279bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x279bbc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x279bbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x279bc0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x279bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x279bc4: 0x256c1440  addiu       $t4, $t3, 0x1440
    ctx->pc = 0x279bc4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), 5184));
    // 0x279bc8: 0x2563144c  addiu       $v1, $t3, 0x144C
    ctx->pc = 0x279bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 5196));
    // 0x279bcc: 0x2562144e  addiu       $v0, $t3, 0x144E
    ctx->pc = 0x279bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 5198));
    // 0x279bd0: 0x2565144f  addiu       $a1, $t3, 0x144F
    ctx->pc = 0x279bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 5199));
    // 0x279bd4: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x279bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279bd8: 0x25671448  addiu       $a3, $t3, 0x1448
    ctx->pc = 0x279bd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 11), 5192));
    // 0x279bdc: 0x25681454  addiu       $t0, $t3, 0x1454
    ctx->pc = 0x279bdcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 11), 5204));
    // 0x279be0: 0x25691458  addiu       $t1, $t3, 0x1458
    ctx->pc = 0x279be0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), 5208));
    // 0x279be4: 0x256a145c  addiu       $t2, $t3, 0x145C
    ctx->pc = 0x279be4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 5212));
    // 0x279be8: 0x46000b02  mul.s       $f12, $f1, $f0
    ctx->pc = 0x279be8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x279bec: 0xffac0000  sd          $t4, 0x0($sp)
    ctx->pc = 0x279becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 12));
    // 0x279bf0: 0x25661444  addiu       $a2, $t3, 0x1444
    ctx->pc = 0x279bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), 5188));
    // 0x279bf4: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x279bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x279bf8: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x279bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x279bfc: 0x256b1450  addiu       $t3, $t3, 0x1450
    ctx->pc = 0x279bfcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 5200));
    // 0x279c00: 0xc09e708  jal         func_279C20
    ctx->pc = 0x279C00u;
    SET_GPR_U32(ctx, 31, 0x279C08u);
    ctx->pc = 0x279C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279C00u;
    // 0x279c04: 0xffa00018  sd          $zero, 0x18($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x279C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279C20u, 0x279C00u, 0x279C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279C08u;
label_279c08:
    // 0x279c08: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x279c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x279c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x279C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x279C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279C0Cu;
        // 0x279c10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x279C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x279C14u;
    // 0x279c14: 0x0  nop
    ctx->pc = 0x279c14u;
    // NOP
    // 0x279c18: 0x0  nop
    ctx->pc = 0x279c18u;
    // NOP
    // 0x279c1c: 0x0  nop
    ctx->pc = 0x279c1cu;
    // NOP
    ctx->pc = 0x279c20u;
}
