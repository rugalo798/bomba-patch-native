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

// Function: sub_001849F0
// Address: 0x1849f0 - 0x184b10
void sub_001849F0_0x1849f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001849F0_0x1849f0");
#endif

    switch (ctx->pc) {
        case 0x184a4cu: goto label_184a4c;
        case 0x184a54u: goto label_184a54;
        case 0x184a70u: goto label_184a70;
        case 0x184aacu: goto label_184aac;
        case 0x184ac8u: goto label_184ac8;
        case 0x184af0u: goto label_184af0;
        default: break;
    }

    ctx->pc = 0x1849f0u;

    // 0x1849f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1849f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1849f4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1849f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1849f8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1849f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1849fc: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1849fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x184a00: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x184a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x184a04: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x184a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x184a08: 0x2413283c  addiu       $s3, $zero, 0x283C
    ctx->pc = 0x184a08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10300));
    // 0x184a0c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x184a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x184a10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x184a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x184a14: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x184a14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x184a18: 0xa460fb62  sh          $zero, -0x49E($v1)
    ctx->pc = 0x184a18u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFB62u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFB62u, _value); } while (0);
    // 0x184a1c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184a20: 0xac60fb64  sw          $zero, -0x49C($v1)
    ctx->pc = 0x184a20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFB64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFB64u, _value); } while (0);
    // 0x184a24: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184a24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184a28: 0x8c65fa0c  lw          $a1, -0x5F4($v1)
    ctx->pc = 0x184a28u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA0Cu));
    // 0x184a2c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184a30: 0x24b10004  addiu       $s1, $a1, 0x4
    ctx->pc = 0x184a30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x184a34: 0xac85fb68  sw          $a1, -0x498($a0)
    ctx->pc = 0x184a34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4FFB68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFB68u, _value); } while (0);
    // 0x184a38: 0xac71fb6c  sw          $s1, -0x494($v1)
    ctx->pc = 0x184a38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x4FFB6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFB6Cu, _value); } while (0);
    // 0x184a3c: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x184a3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x184a40: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x184a40u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x184a44: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x184A44u;
    {
        const bool branch_taken_0x184a44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x184A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184A44u;
        // 0x184a48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184a44) {
            ctx->pc = 0x184A54u;
            goto label_184a54;
        }
    }
    ctx->pc = 0x184A4Cu;
label_184a4c:
    // 0x184a4c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x184A4Cu;
    {
        const bool branch_taken_0x184a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184A4Cu;
        // 0x184a50: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184a4c) {
            ctx->pc = 0x184AF0u;
            goto label_184af0;
        }
    }
    ctx->pc = 0x184A54u;
label_184a54:
    // 0x184a54: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x184a54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x184a58: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x184a58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x184a5c: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x184A5Cu;
    {
        const bool branch_taken_0x184a5c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x184A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184A5Cu;
        // 0x184a60: 0x247228a0  addiu       $s2, $v1, 0x28A0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 10400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184a5c) {
            ctx->pc = 0x184A70u;
            goto label_184a70;
        }
    }
    ctx->pc = 0x184A64u;
    // 0x184a64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x184a64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184a68: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x184A68u;
    {
        const bool branch_taken_0x184a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184A68u;
        // 0x184a6c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x184a68) {
            ctx->pc = 0x184A8Cu;
            goto label_184a8c;
        }
    }
    ctx->pc = 0x184A70u;
label_184a70:
    // 0x184a70: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x184a70u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x184a74: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x184a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x184a78: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x184a78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x184a7c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x184a7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184a80: 0x0  nop
    ctx->pc = 0x184a80u;
    // NOP
    // 0x184a84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x184a84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x184a88: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x184a88u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_184a8c:
    // 0x184a8c: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x184a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x184a90: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x184a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x184a94: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x184a94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x184a98: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x184a98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184a9c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x184a9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184aa0: 0x46006d02  mul.s       $f20, $f13, $f0
    ctx->pc = 0x184aa0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x184aa4: 0xc05f310  jal         func_17CC40
    ctx->pc = 0x184AA4u;
    SET_GPR_U32(ctx, 31, 0x184AACu);
    ctx->pc = 0x184AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184AA4u;
    // 0x184aa8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CC40u, 0x184AA4u, 0x184AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184AACu;
label_184aac:
    // 0x184aac: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x184aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x184ab0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x184ab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184ab4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x184ab4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x184ab8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x184ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x184abc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x184abcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x184ac0: 0xc05f310  jal         func_17CC40
    ctx->pc = 0x184AC0u;
    SET_GPR_U32(ctx, 31, 0x184AC8u);
    ctx->pc = 0x184AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184AC0u;
    // 0x184ac4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CC40u, 0x184AC0u, 0x184AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184AC8u;
label_184ac8:
    // 0x184ac8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184acc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x184accu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x184ad0: 0x8c63fb68  lw          $v1, -0x498($v1)
    ctx->pc = 0x184ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFB68u));
    // 0x184ad4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x184ad4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x184ad8: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x184ad8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x184adc: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x184adcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x184ae0: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x184AE0u;
    {
        const bool branch_taken_0x184ae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x184AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184AE0u;
        // 0x184ae4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184ae0) {
            ctx->pc = 0x184A54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184a54;
        }
    }
    ctx->pc = 0x184AE8u;
    // 0x184ae8: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x184AE8u;
    {
        const bool branch_taken_0x184ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184ae8) {
            ctx->pc = 0x184A4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184a4c;
        }
    }
    ctx->pc = 0x184AF0u;
label_184af0:
    // 0x184af0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x184af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x184af4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x184af4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x184af8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x184af8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x184afc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x184afcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x184b00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x184b00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184b04: 0x3e00008  jr          $ra
    ctx->pc = 0x184B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184B04u;
        // 0x184b08: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184B0Cu;
    // 0x184b0c: 0x0  nop
    ctx->pc = 0x184b0cu;
    // NOP
    ctx->pc = 0x184b10u;
}
