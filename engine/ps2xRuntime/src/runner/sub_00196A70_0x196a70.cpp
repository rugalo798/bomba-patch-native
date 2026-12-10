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

// Function: sub_00196A70
// Address: 0x196a70 - 0x196dc0
void sub_00196A70_0x196a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196A70_0x196a70");
#endif

    switch (ctx->pc) {
        case 0x196aa8u: goto label_196aa8;
        case 0x196ae0u: goto label_196ae0;
        case 0x196b24u: goto label_196b24;
        case 0x196b34u: goto label_196b34;
        case 0x196b44u: goto label_196b44;
        case 0x196b58u: goto label_196b58;
        case 0x196b6cu: goto label_196b6c;
        case 0x196bc8u: goto label_196bc8;
        case 0x196bdcu: goto label_196bdc;
        case 0x196c90u: goto label_196c90;
        default: break;
    }

    ctx->pc = 0x196a70u;

    // 0x196a70: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x196a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x196a74: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x196a74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x196a78: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x196a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x196a7c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x196a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x196a80: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x196a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x196a84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x196a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x196a88: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x196a88u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x196a8c: 0x8c63fd48  lw          $v1, -0x2B8($v1)
    ctx->pc = 0x196a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196a90: 0x146000c1  bnez        $v1, . + 4 + (0xC1 << 2)
    ctx->pc = 0x196A90u;
    {
        const bool branch_taken_0x196a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x196a90) {
            ctx->pc = 0x196D98u;
            goto label_196d98;
        }
    }
    ctx->pc = 0x196A98u;
    // 0x196a98: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x196a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x196a9c: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x196a9cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x196aa0: 0xc053d08  jal         func_14F420
    ctx->pc = 0x196AA0u;
    SET_GPR_U32(ctx, 31, 0x196AA8u);
    ctx->pc = 0x196AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196AA0u;
    // 0x196aa4: 0x24052fc0  addiu       $a1, $zero, 0x2FC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x196AA0u, 0x196AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196AA8u;
label_196aa8:
    // 0x196aa8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x196aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x196aac: 0x3c043e32  lui         $a0, 0x3E32
    ctx->pc = 0x196aacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15922 << 16));
    // 0x196ab0: 0xac62fd48  sw          $v0, -0x2B8($v1)
    ctx->pc = 0x196ab0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FFD48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD48u, _value); } while (0);
    // 0x196ab4: 0x27b10094  addiu       $s1, $sp, 0x94
    ctx->pc = 0x196ab4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x196ab8: 0x3482b8c2  ori         $v0, $a0, 0xB8C2
    ctx->pc = 0x196ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)47298);
    // 0x196abc: 0x27b00098  addiu       $s0, $sp, 0x98
    ctx->pc = 0x196abcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x196ac0: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x196ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x196ac4: 0x3c023dfa  lui         $v0, 0x3DFA
    ctx->pc = 0x196ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15866 << 16));
    // 0x196ac8: 0x344335dd  ori         $v1, $v0, 0x35DD
    ctx->pc = 0x196ac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13789);
    // 0x196acc: 0x3c023e7a  lui         $v0, 0x3E7A
    ctx->pc = 0x196accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15994 << 16));
    // 0x196ad0: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x196ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x196ad4: 0x344235dd  ori         $v0, $v0, 0x35DD
    ctx->pc = 0x196ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13789);
    // 0x196ad8: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x196AD8u;
    SET_GPR_U32(ctx, 31, 0x196AE0u);
    ctx->pc = 0x196ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196AD8u;
    // 0x196adc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x196AD8u, 0x196AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196AE0u;
label_196ae0:
    // 0x196ae0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x196ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196ae4: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x196AE4u;
    {
        const bool branch_taken_0x196ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x196ae4) {
            ctx->pc = 0x196B08u;
            goto label_196b08;
        }
    }
    ctx->pc = 0x196AECu;
    // 0x196aec: 0x3c023f99  lui         $v0, 0x3F99
    ctx->pc = 0x196aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16281 << 16));
    // 0x196af0: 0x27a30090  addiu       $v1, $sp, 0x90
    ctx->pc = 0x196af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x196af4: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x196af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x196af8: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x196af8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x196afc: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x196afcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x196b00: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x196b00u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x196b04: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x196b04u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_196b08:
    // 0x196b08: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x196b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x196b0c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x196b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x196b10: 0x8c52fd48  lw          $s2, -0x2B8($v0)
    ctx->pc = 0x196b10u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196b14: 0xc7ac0090  lwc1        $f12, 0x90($sp)
    ctx->pc = 0x196b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x196b18: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x196b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x196b1c: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x196B1Cu;
    SET_GPR_U32(ctx, 31, 0x196B24u);
    ctx->pc = 0x196B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196B1Cu;
    // 0x196b20: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x196B1Cu, 0x196B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196B24u;
label_196b24:
    // 0x196b24: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x196b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x196b28: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x196b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x196b2c: 0xc041028  jal         func_1040A0
    ctx->pc = 0x196B2Cu;
    SET_GPR_U32(ctx, 31, 0x196B34u);
    ctx->pc = 0x196B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196B2Cu;
    // 0x196b30: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x196B2Cu, 0x196B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196B34u;
label_196b34:
    // 0x196b34: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x196b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x196b38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x196b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196b3c: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x196B3Cu;
    SET_GPR_U32(ctx, 31, 0x196B44u);
    ctx->pc = 0x196B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196B3Cu;
    // 0x196b40: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x196B3Cu, 0x196B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196B44u;
label_196b44:
    // 0x196b44: 0x3c023db2  lui         $v0, 0x3DB2
    ctx->pc = 0x196b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15794 << 16));
    // 0x196b48: 0x3442b8c2  ori         $v0, $v0, 0xB8C2
    ctx->pc = 0x196b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47298);
    // 0x196b4c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x196b4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x196b50: 0xc047466  jal         func_11D198
    ctx->pc = 0x196B50u;
    SET_GPR_U32(ctx, 31, 0x196B58u);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x196B50u, 0x196B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196B58u;
label_196b58:
    // 0x196b58: 0x3c023db2  lui         $v0, 0x3DB2
    ctx->pc = 0x196b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15794 << 16));
    // 0x196b5c: 0x3442b8c2  ori         $v0, $v0, 0xB8C2
    ctx->pc = 0x196b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47298);
    // 0x196b60: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x196b60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x196b64: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x196B64u;
    SET_GPR_U32(ctx, 31, 0x196B6Cu);
    ctx->pc = 0x196B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196B64u;
    // 0x196b68: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x196B64u, 0x196B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196B6Cu;
label_196b6c:
    // 0x196b6c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x196b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x196b70: 0x3c073f86  lui         $a3, 0x3F86
    ctx->pc = 0x196b70u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16262 << 16));
    // 0x196b74: 0x8c48fd48  lw          $t0, -0x2B8($v0)
    ctx->pc = 0x196b74u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196b78: 0x34e70a92  ori         $a3, $a3, 0xA92
    ctx->pc = 0x196b78u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)2706);
    // 0x196b7c: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x196b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x196b80: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x196b80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x196b84: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x196b84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x196b88: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x196b88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x196b8c: 0x4600a047  neg.s       $f1, $f20
    ctx->pc = 0x196b8cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[20]);
    // 0x196b90: 0x44876000  mtc1        $a3, $f12
    ctx->pc = 0x196b90u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x196b94: 0xad000060  sw          $zero, 0x60($t0)
    ctx->pc = 0x196b94u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 96), GPR_U32(ctx, 0));
    // 0x196b98: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x196b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x196b9c: 0x8cc6fd48  lw          $a2, -0x2B8($a2)
    ctx->pc = 0x196b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196ba0: 0xe4d40064  swc1        $f20, 0x64($a2)
    ctx->pc = 0x196ba0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 100), bits); }
    // 0x196ba4: 0x8ca5fd48  lw          $a1, -0x2B8($a1)
    ctx->pc = 0x196ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196ba8: 0xe4a00068  swc1        $f0, 0x68($a1)
    ctx->pc = 0x196ba8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 104), bits); }
    // 0x196bac: 0x8c84fd48  lw          $a0, -0x2B8($a0)
    ctx->pc = 0x196bacu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196bb0: 0xac800070  sw          $zero, 0x70($a0)
    ctx->pc = 0x196bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 112), GPR_U32(ctx, 0));
    // 0x196bb4: 0x8c63fd48  lw          $v1, -0x2B8($v1)
    ctx->pc = 0x196bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196bb8: 0xe4610074  swc1        $f1, 0x74($v1)
    ctx->pc = 0x196bb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 116), bits); }
    // 0x196bbc: 0x8c42fd48  lw          $v0, -0x2B8($v0)
    ctx->pc = 0x196bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196bc0: 0xc047466  jal         func_11D198
    ctx->pc = 0x196BC0u;
    SET_GPR_U32(ctx, 31, 0x196BC8u);
    ctx->pc = 0x196BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196BC0u;
    // 0x196bc4: 0xe4400078  swc1        $f0, 0x78($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 120), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x196BC0u, 0x196BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196BC8u;
label_196bc8:
    // 0x196bc8: 0x3c023f86  lui         $v0, 0x3F86
    ctx->pc = 0x196bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16262 << 16));
    // 0x196bcc: 0x34420a92  ori         $v0, $v0, 0xA92
    ctx->pc = 0x196bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2706);
    // 0x196bd0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x196bd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x196bd4: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x196BD4u;
    SET_GPR_U32(ctx, 31, 0x196BDCu);
    ctx->pc = 0x196BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196BD4u;
    // 0x196bd8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x196BD4u, 0x196BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196BDCu;
label_196bdc:
    // 0x196bdc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x196bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x196be0: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x196be0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x196be4: 0x8c63fd48  lw          $v1, -0x2B8($v1)
    ctx->pc = 0x196be4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196be8: 0x3c0d0050  lui         $t5, 0x50
    ctx->pc = 0x196be8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)80 << 16));
    // 0x196bec: 0x3c0c0050  lui         $t4, 0x50
    ctx->pc = 0x196becu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)80 << 16));
    // 0x196bf0: 0x3c0b0050  lui         $t3, 0x50
    ctx->pc = 0x196bf0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)80 << 16));
    // 0x196bf4: 0x4600a087  neg.s       $f2, $f20
    ctx->pc = 0x196bf4u;
    ctx->f[2] = FPU_NEG_S(ctx->f[20]);
    // 0x196bf8: 0x3c0a0050  lui         $t2, 0x50
    ctx->pc = 0x196bf8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)80 << 16));
    // 0x196bfc: 0x3c090050  lui         $t1, 0x50
    ctx->pc = 0x196bfcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)80 << 16));
    // 0x196c00: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x196c00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x196c04: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x196c04u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x196c08: 0x240e0064  addiu       $t6, $zero, 0x64
    ctx->pc = 0x196c08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x196c0c: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x196c0cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x196c10: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x196c10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x196c14: 0xe4740080  swc1        $f20, 0x80($v1)
    ctx->pc = 0x196c14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 128), bits); }
    // 0x196c18: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x196c18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x196c1c: 0x8c90fd48  lw          $s0, -0x2B8($a0)
    ctx->pc = 0x196c1cu;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196c20: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x196c20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196c24: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x196c24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x196c28: 0xae000084  sw          $zero, 0x84($s0)
    ctx->pc = 0x196c28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 0));
    // 0x196c2c: 0xc4819ec0  lwc1        $f1, -0x6140($a0)
    ctx->pc = 0x196c2cu;
    { uint32_t bits = FAST_READ32(0x379EC0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x196c30: 0x8da4fd48  lw          $a0, -0x2B8($t5)
    ctx->pc = 0x196c30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196c34: 0xe7a100ac  swc1        $f1, 0xAC($sp)
    ctx->pc = 0x196c34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
    // 0x196c38: 0xe4800088  swc1        $f0, 0x88($a0)
    ctx->pc = 0x196c38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 136), bits); }
    // 0x196c3c: 0x8d84fd48  lw          $a0, -0x2B8($t4)
    ctx->pc = 0x196c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196c40: 0xe4820090  swc1        $f2, 0x90($a0)
    ctx->pc = 0x196c40u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 144), bits); }
    // 0x196c44: 0x8d64fd48  lw          $a0, -0x2B8($t3)
    ctx->pc = 0x196c44u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196c48: 0xac800094  sw          $zero, 0x94($a0)
    ctx->pc = 0x196c48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 0));
    // 0x196c4c: 0x8d44fd48  lw          $a0, -0x2B8($t2)
    ctx->pc = 0x196c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196c50: 0xe4800098  swc1        $f0, 0x98($a0)
    ctx->pc = 0x196c50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 152), bits); }
    // 0x196c54: 0x8d24fd48  lw          $a0, -0x2B8($t1)
    ctx->pc = 0x196c54u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196c58: 0xa48f0040  sh          $t7, 0x40($a0)
    ctx->pc = 0x196c58u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 64), (uint16_t)GPR_U32(ctx, 15));
    // 0x196c5c: 0x8d04fd48  lw          $a0, -0x2B8($t0)
    ctx->pc = 0x196c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196c60: 0xa48e0042  sh          $t6, 0x42($a0)
    ctx->pc = 0x196c60u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 66), (uint16_t)GPR_U32(ctx, 14));
    // 0x196c64: 0x8ce7fd48  lw          $a3, -0x2B8($a3)
    ctx->pc = 0x196c64u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196c68: 0x93a800ac  lbu         $t0, 0xAC($sp)
    ctx->pc = 0x196c68u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x196c6c: 0x24e40a40  addiu       $a0, $a3, 0xA40
    ctx->pc = 0x196c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 2624));
    // 0x196c70: 0xace40048  sw          $a0, 0x48($a3)
    ctx->pc = 0x196c70u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 72), GPR_U32(ctx, 4));
    // 0x196c74: 0x8cc4fd48  lw          $a0, -0x2B8($a2)
    ctx->pc = 0x196c74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196c78: 0x93a700ad  lbu         $a3, 0xAD($sp)
    ctx->pc = 0x196c78u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 173)));
    // 0x196c7c: 0xac80004c  sw          $zero, 0x4C($a0)
    ctx->pc = 0x196c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
    // 0x196c80: 0x8ca4fd48  lw          $a0, -0x2B8($a1)
    ctx->pc = 0x196c80u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196c84: 0x93a600ae  lbu         $a2, 0xAE($sp)
    ctx->pc = 0x196c84u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x196c88: 0x93a500af  lbu         $a1, 0xAF($sp)
    ctx->pc = 0x196c88u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x196c8c: 0x24890a40  addiu       $t1, $a0, 0xA40
    ctx->pc = 0x196c8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 2624));
label_196c90:
    // 0x196c90: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x196c90u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x196c94: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x196c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x196c98: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x196c98u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
    // 0x196c9c: 0x2c640190  sltiu       $a0, $v1, 0x190
    ctx->pc = 0x196c9cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)400) ? 1 : 0);
    // 0x196ca0: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x196ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
    // 0x196ca4: 0xa128000c  sb          $t0, 0xC($t1)
    ctx->pc = 0x196ca4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x196ca8: 0xa127000d  sb          $a3, 0xD($t1)
    ctx->pc = 0x196ca8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 13), (uint8_t)GPR_U32(ctx, 7));
    // 0x196cac: 0xa126000e  sb          $a2, 0xE($t1)
    ctx->pc = 0x196cacu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 14), (uint8_t)GPR_U32(ctx, 6));
    // 0x196cb0: 0xa125000f  sb          $a1, 0xF($t1)
    ctx->pc = 0x196cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 15), (uint8_t)GPR_U32(ctx, 5));
    // 0x196cb4: 0xad200018  sw          $zero, 0x18($t1)
    ctx->pc = 0x196cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 24), GPR_U32(ctx, 0));
    // 0x196cb8: 0xad20001c  sw          $zero, 0x1C($t1)
    ctx->pc = 0x196cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 28), GPR_U32(ctx, 0));
    // 0x196cbc: 0xad200020  sw          $zero, 0x20($t1)
    ctx->pc = 0x196cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 0));
    // 0x196cc0: 0xa1280024  sb          $t0, 0x24($t1)
    ctx->pc = 0x196cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 36), (uint8_t)GPR_U32(ctx, 8));
    // 0x196cc4: 0xa1270025  sb          $a3, 0x25($t1)
    ctx->pc = 0x196cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 37), (uint8_t)GPR_U32(ctx, 7));
    // 0x196cc8: 0xa1260026  sb          $a2, 0x26($t1)
    ctx->pc = 0x196cc8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 38), (uint8_t)GPR_U32(ctx, 6));
    // 0x196ccc: 0xa1250027  sb          $a1, 0x27($t1)
    ctx->pc = 0x196cccu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 39), (uint8_t)GPR_U32(ctx, 5));
    // 0x196cd0: 0xad200030  sw          $zero, 0x30($t1)
    ctx->pc = 0x196cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 48), GPR_U32(ctx, 0));
    // 0x196cd4: 0xad200034  sw          $zero, 0x34($t1)
    ctx->pc = 0x196cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 52), GPR_U32(ctx, 0));
    // 0x196cd8: 0xad200038  sw          $zero, 0x38($t1)
    ctx->pc = 0x196cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 56), GPR_U32(ctx, 0));
    // 0x196cdc: 0xa128003c  sb          $t0, 0x3C($t1)
    ctx->pc = 0x196cdcu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 60), (uint8_t)GPR_U32(ctx, 8));
    // 0x196ce0: 0xa127003d  sb          $a3, 0x3D($t1)
    ctx->pc = 0x196ce0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 61), (uint8_t)GPR_U32(ctx, 7));
    // 0x196ce4: 0xa126003e  sb          $a2, 0x3E($t1)
    ctx->pc = 0x196ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 62), (uint8_t)GPR_U32(ctx, 6));
    // 0x196ce8: 0xa125003f  sb          $a1, 0x3F($t1)
    ctx->pc = 0x196ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 63), (uint8_t)GPR_U32(ctx, 5));
    // 0x196cec: 0xad200048  sw          $zero, 0x48($t1)
    ctx->pc = 0x196cecu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 72), GPR_U32(ctx, 0));
    // 0x196cf0: 0xad20004c  sw          $zero, 0x4C($t1)
    ctx->pc = 0x196cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 76), GPR_U32(ctx, 0));
    // 0x196cf4: 0xad200050  sw          $zero, 0x50($t1)
    ctx->pc = 0x196cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 80), GPR_U32(ctx, 0));
    // 0x196cf8: 0xa1280054  sb          $t0, 0x54($t1)
    ctx->pc = 0x196cf8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 84), (uint8_t)GPR_U32(ctx, 8));
    // 0x196cfc: 0xa1270055  sb          $a3, 0x55($t1)
    ctx->pc = 0x196cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 85), (uint8_t)GPR_U32(ctx, 7));
    // 0x196d00: 0xa1260056  sb          $a2, 0x56($t1)
    ctx->pc = 0x196d00u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 86), (uint8_t)GPR_U32(ctx, 6));
    // 0x196d04: 0xa1250057  sb          $a1, 0x57($t1)
    ctx->pc = 0x196d04u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 87), (uint8_t)GPR_U32(ctx, 5));
    // 0x196d08: 0xad200060  sw          $zero, 0x60($t1)
    ctx->pc = 0x196d08u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 96), GPR_U32(ctx, 0));
    // 0x196d0c: 0xad200064  sw          $zero, 0x64($t1)
    ctx->pc = 0x196d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 100), GPR_U32(ctx, 0));
    // 0x196d10: 0xad200068  sw          $zero, 0x68($t1)
    ctx->pc = 0x196d10u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 104), GPR_U32(ctx, 0));
    // 0x196d14: 0xa128006c  sb          $t0, 0x6C($t1)
    ctx->pc = 0x196d14u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 108), (uint8_t)GPR_U32(ctx, 8));
    // 0x196d18: 0xa127006d  sb          $a3, 0x6D($t1)
    ctx->pc = 0x196d18u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 109), (uint8_t)GPR_U32(ctx, 7));
    // 0x196d1c: 0xa126006e  sb          $a2, 0x6E($t1)
    ctx->pc = 0x196d1cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 110), (uint8_t)GPR_U32(ctx, 6));
    // 0x196d20: 0xa125006f  sb          $a1, 0x6F($t1)
    ctx->pc = 0x196d20u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 111), (uint8_t)GPR_U32(ctx, 5));
    // 0x196d24: 0xad200078  sw          $zero, 0x78($t1)
    ctx->pc = 0x196d24u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 120), GPR_U32(ctx, 0));
    // 0x196d28: 0xad20007c  sw          $zero, 0x7C($t1)
    ctx->pc = 0x196d28u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 124), GPR_U32(ctx, 0));
    // 0x196d2c: 0xad200080  sw          $zero, 0x80($t1)
    ctx->pc = 0x196d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 128), GPR_U32(ctx, 0));
    // 0x196d30: 0xa1280084  sb          $t0, 0x84($t1)
    ctx->pc = 0x196d30u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 132), (uint8_t)GPR_U32(ctx, 8));
    // 0x196d34: 0xa1270085  sb          $a3, 0x85($t1)
    ctx->pc = 0x196d34u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 133), (uint8_t)GPR_U32(ctx, 7));
    // 0x196d38: 0xa1260086  sb          $a2, 0x86($t1)
    ctx->pc = 0x196d38u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 134), (uint8_t)GPR_U32(ctx, 6));
    // 0x196d3c: 0xa1250087  sb          $a1, 0x87($t1)
    ctx->pc = 0x196d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 135), (uint8_t)GPR_U32(ctx, 5));
    // 0x196d40: 0xad200090  sw          $zero, 0x90($t1)
    ctx->pc = 0x196d40u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 144), GPR_U32(ctx, 0));
    // 0x196d44: 0xad200094  sw          $zero, 0x94($t1)
    ctx->pc = 0x196d44u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 148), GPR_U32(ctx, 0));
    // 0x196d48: 0xad200098  sw          $zero, 0x98($t1)
    ctx->pc = 0x196d48u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 152), GPR_U32(ctx, 0));
    // 0x196d4c: 0xa128009c  sb          $t0, 0x9C($t1)
    ctx->pc = 0x196d4cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 156), (uint8_t)GPR_U32(ctx, 8));
    // 0x196d50: 0xa127009d  sb          $a3, 0x9D($t1)
    ctx->pc = 0x196d50u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 157), (uint8_t)GPR_U32(ctx, 7));
    // 0x196d54: 0xa126009e  sb          $a2, 0x9E($t1)
    ctx->pc = 0x196d54u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 158), (uint8_t)GPR_U32(ctx, 6));
    // 0x196d58: 0xa125009f  sb          $a1, 0x9F($t1)
    ctx->pc = 0x196d58u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 159), (uint8_t)GPR_U32(ctx, 5));
    // 0x196d5c: 0xad2000a8  sw          $zero, 0xA8($t1)
    ctx->pc = 0x196d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 168), GPR_U32(ctx, 0));
    // 0x196d60: 0xad2000ac  sw          $zero, 0xAC($t1)
    ctx->pc = 0x196d60u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 172), GPR_U32(ctx, 0));
    // 0x196d64: 0xad2000b0  sw          $zero, 0xB0($t1)
    ctx->pc = 0x196d64u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 176), GPR_U32(ctx, 0));
    // 0x196d68: 0xa12800b4  sb          $t0, 0xB4($t1)
    ctx->pc = 0x196d68u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 180), (uint8_t)GPR_U32(ctx, 8));
    // 0x196d6c: 0xa12700b5  sb          $a3, 0xB5($t1)
    ctx->pc = 0x196d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 181), (uint8_t)GPR_U32(ctx, 7));
    // 0x196d70: 0xa12600b6  sb          $a2, 0xB6($t1)
    ctx->pc = 0x196d70u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 182), (uint8_t)GPR_U32(ctx, 6));
    // 0x196d74: 0xa12500b7  sb          $a1, 0xB7($t1)
    ctx->pc = 0x196d74u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 183), (uint8_t)GPR_U32(ctx, 5));
    // 0x196d78: 0x1480ffc5  bnez        $a0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x196D78u;
    {
        const bool branch_taken_0x196d78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x196D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196D78u;
        // 0x196d7c: 0x252900c0  addiu       $t1, $t1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196d78) {
            ctx->pc = 0x196C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_196c90;
        }
    }
    ctx->pc = 0x196D80u;
    // 0x196d80: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x196d80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x196d84: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x196d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x196d88: 0x8c84fd48  lw          $a0, -0x2B8($a0)
    ctx->pc = 0x196d88u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196d8c: 0xac800050  sw          $zero, 0x50($a0)
    ctx->pc = 0x196d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
    // 0x196d90: 0x8c63fd48  lw          $v1, -0x2B8($v1)
    ctx->pc = 0x196d90u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196d94: 0xac600054  sw          $zero, 0x54($v1)
    ctx->pc = 0x196d94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 0));
label_196d98:
    // 0x196d98: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x196d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x196d9c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x196d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x196da0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x196da0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x196da4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x196da4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x196da8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x196da8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x196dac: 0x3e00008  jr          $ra
    ctx->pc = 0x196DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196DACu;
        // 0x196db0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196DB4u;
    // 0x196db4: 0x0  nop
    ctx->pc = 0x196db4u;
    // NOP
    // 0x196db8: 0x0  nop
    ctx->pc = 0x196db8u;
    // NOP
    // 0x196dbc: 0x0  nop
    ctx->pc = 0x196dbcu;
    // NOP
    ctx->pc = 0x196dc0u;
}
