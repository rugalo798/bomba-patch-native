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

// Function: sub_0012DB90
// Address: 0x12db90 - 0x12dcc0
void sub_0012DB90_0x12db90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DB90_0x12db90");
#endif

    switch (ctx->pc) {
        case 0x12dbc0u: goto label_12dbc0;
        case 0x12dbd8u: goto label_12dbd8;
        case 0x12dc38u: goto label_12dc38;
        case 0x12dc44u: goto label_12dc44;
        default: break;
    }

    ctx->pc = 0x12db90u;

    // 0x12db90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12db90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12db94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12db94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12db98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12db98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12db9c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12db9cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12dba0: 0x8083001d  lb          $v1, 0x1D($a0)
    ctx->pc = 0x12dba0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x12dba4: 0x34630006  ori         $v1, $v1, 0x6
    ctx->pc = 0x12dba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6);
    // 0x12dba8: 0xa083001d  sb          $v1, 0x1D($a0)
    ctx->pc = 0x12dba8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 29), (uint8_t)GPR_U32(ctx, 3));
    // 0x12dbac: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x12dbacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12dbb0: 0x1200003b  beqz        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x12DBB0u;
    {
        const bool branch_taken_0x12dbb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x12dbb0) {
            ctx->pc = 0x12DCA0u;
            goto label_12dca0;
        }
    }
    ctx->pc = 0x12DBB8u;
    // 0x12dbb8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12dbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12dbbc: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x12dbbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_12dbc0:
    // 0x12dbc0: 0x8e020108  lw          $v0, 0x108($s0)
    ctx->pc = 0x12dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x12dbc4: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x12DBC4u;
    {
        const bool branch_taken_0x12dbc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12dbc4) {
            ctx->pc = 0x12DC28u;
            goto label_12dc28;
        }
    }
    ctx->pc = 0x12DBCCu;
    // 0x12dbcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12dbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dbd0: 0xc049cd0  jal         func_127340
    ctx->pc = 0x12DBD0u;
    SET_GPR_U32(ctx, 31, 0x12DBD8u);
    ctx->pc = 0x12DBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DBD0u;
    // 0x12dbd4: 0x26050050  addiu       $a1, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127340u, 0x12DBD0u, 0x12DBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DBD8u;
label_12dbd8:
    // 0x12dbd8: 0xe614004c  swc1        $f20, 0x4C($s0)
    ctx->pc = 0x12dbd8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
    // 0x12dbdc: 0xc6000040  lwc1        $f0, 0x40($s0)
    ctx->pc = 0x12dbdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12dbe0: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x12dbe0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x12dbe4: 0xc6000044  lwc1        $f0, 0x44($s0)
    ctx->pc = 0x12dbe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12dbe8: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x12dbe8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x12dbec: 0xc6000048  lwc1        $f0, 0x48($s0)
    ctx->pc = 0x12dbecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12dbf0: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x12dbf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x12dbf4: 0xe614003c  swc1        $f20, 0x3C($s0)
    ctx->pc = 0x12dbf4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x12dbf8: 0xc6030050  lwc1        $f3, 0x50($s0)
    ctx->pc = 0x12dbf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12dbfc: 0xc6020054  lwc1        $f2, 0x54($s0)
    ctx->pc = 0x12dbfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12dc00: 0xc6010058  lwc1        $f1, 0x58($s0)
    ctx->pc = 0x12dc00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12dc04: 0xc600005c  lwc1        $f0, 0x5C($s0)
    ctx->pc = 0x12dc04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12dc08: 0xe6030060  swc1        $f3, 0x60($s0)
    ctx->pc = 0x12dc08u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
    // 0x12dc0c: 0xe6020064  swc1        $f2, 0x64($s0)
    ctx->pc = 0x12dc0cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
    // 0x12dc10: 0xe6010068  swc1        $f1, 0x68($s0)
    ctx->pc = 0x12dc10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
    // 0x12dc14: 0xe600006c  swc1        $f0, 0x6C($s0)
    ctx->pc = 0x12dc14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 108), bits); }
    // 0x12dc18: 0x7a030040  lq          $v1, 0x40($s0)
    ctx->pc = 0x12dc18u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x12dc1c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x12DC1Cu;
    {
        const bool branch_taken_0x12dc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DC1Cu;
        // 0x12dc20: 0x7e030070  sq          $v1, 0x70($s0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 16), 112), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dc1c) {
            ctx->pc = 0x12DC90u;
            goto label_12dc90;
        }
    }
    ctx->pc = 0x12DC24u;
    // 0x12dc24: 0x0  nop
    ctx->pc = 0x12dc24u;
    // NOP
label_12dc28:
    // 0x12dc28: 0x24450060  addiu       $a1, $v0, 0x60
    ctx->pc = 0x12dc28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x12dc2c: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x12dc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x12dc30: 0xc049d28  jal         func_1274A0
    ctx->pc = 0x12DC30u;
    SET_GPR_U32(ctx, 31, 0x12DC38u);
    ctx->pc = 0x12DC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DC30u;
    // 0x12dc34: 0x26060050  addiu       $a2, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274A0u, 0x12DC30u, 0x12DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DC38u;
label_12dc38:
    // 0x12dc38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12dc38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dc3c: 0xc049cd0  jal         func_127340
    ctx->pc = 0x12DC3Cu;
    SET_GPR_U32(ctx, 31, 0x12DC44u);
    ctx->pc = 0x12DC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DC3Cu;
    // 0x12dc40: 0x26050060  addiu       $a1, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127340u, 0x12DC3Cu, 0x12DC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DC44u;
label_12dc44:
    // 0x12dc44: 0x8e030108  lw          $v1, 0x108($s0)
    ctx->pc = 0x12dc44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x12dc48: 0xda080040  lqc2        $vf8, 0x40($s0)
    ctx->pc = 0x12dc48u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x12dc4c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x12dc4cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12dc50: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x12dc50u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x12dc54: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x12dc54u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x12dc58: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x12dc58u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x12dc5c: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x12dc5cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12dc60: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x12dc60u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12dc64: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x12dc64u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12dc68: 0x4be03a0b  vmaddw.xyzw $vf8, $vf7, $vf0w
    ctx->pc = 0x12dc68u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x12dc6c: 0xfa080070  sqc2        $vf8, 0x70($s0)
    ctx->pc = 0x12dc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 112), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x12dc70: 0xe614007c  swc1        $f20, 0x7C($s0)
    ctx->pc = 0x12dc70u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 124), bits); }
    // 0x12dc74: 0xc6000070  lwc1        $f0, 0x70($s0)
    ctx->pc = 0x12dc74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12dc78: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x12dc78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x12dc7c: 0xc6000074  lwc1        $f0, 0x74($s0)
    ctx->pc = 0x12dc7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12dc80: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x12dc80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x12dc84: 0xc6000078  lwc1        $f0, 0x78($s0)
    ctx->pc = 0x12dc84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12dc88: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x12dc88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x12dc8c: 0xe614003c  swc1        $f20, 0x3C($s0)
    ctx->pc = 0x12dc8cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
label_12dc90:
    // 0x12dc90: 0xe614003c  swc1        $f20, 0x3C($s0)
    ctx->pc = 0x12dc90u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x12dc94: 0x8e100104  lw          $s0, 0x104($s0)
    ctx->pc = 0x12dc94u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 260)));
    // 0x12dc98: 0x1600ffc9  bnez        $s0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x12DC98u;
    {
        const bool branch_taken_0x12dc98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x12dc98) {
            ctx->pc = 0x12DBC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12dbc0;
        }
    }
    ctx->pc = 0x12DCA0u;
label_12dca0:
    // 0x12dca0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12dca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12dca4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12dca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12dca8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12dca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12dcac: 0x3e00008  jr          $ra
    ctx->pc = 0x12DCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12DCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DCACu;
        // 0x12dcb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12DCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12DCB4u;
    // 0x12dcb4: 0x0  nop
    ctx->pc = 0x12dcb4u;
    // NOP
    // 0x12dcb8: 0x0  nop
    ctx->pc = 0x12dcb8u;
    // NOP
    // 0x12dcbc: 0x0  nop
    ctx->pc = 0x12dcbcu;
    // NOP
    ctx->pc = 0x12dcc0u;
}
