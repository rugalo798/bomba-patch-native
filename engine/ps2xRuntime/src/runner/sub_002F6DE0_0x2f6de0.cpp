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

// Function: sub_002F6DE0
// Address: 0x2f6de0 - 0x2f6ee0
void sub_002F6DE0_0x2f6de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F6DE0_0x2f6de0");
#endif

    switch (ctx->pc) {
        case 0x2f6e14u: goto label_2f6e14;
        case 0x2f6e20u: goto label_2f6e20;
        case 0x2f6e2cu: goto label_2f6e2c;
        case 0x2f6e34u: goto label_2f6e34;
        case 0x2f6e3cu: goto label_2f6e3c;
        case 0x2f6e4cu: goto label_2f6e4c;
        case 0x2f6e60u: goto label_2f6e60;
        case 0x2f6e78u: goto label_2f6e78;
        case 0x2f6e80u: goto label_2f6e80;
        case 0x2f6e8cu: goto label_2f6e8c;
        default: break;
    }

    ctx->pc = 0x2f6de0u;

    // 0x2f6de0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2f6de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2f6de4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2f6de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2f6de8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2f6de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2f6dec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2f6decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2f6df0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2f6df0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f6df4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f6df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2f6df8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2f6df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2f6dfc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2f6dfcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2f6e00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f6e00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f6e04: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2f6e04u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2f6e08: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x2f6e08u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x2f6e0c: 0xc0c913c  jal         func_3244F0
    ctx->pc = 0x2F6E0Cu;
    SET_GPR_U32(ctx, 31, 0x2F6E14u);
    ctx->pc = 0x2F6E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6E0Cu;
    // 0x2f6e10: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3244F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3244F0u, 0x2F6E0Cu, 0x2F6E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6E14u;
label_2f6e14:
    // 0x2f6e14: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2F6E14u;
    {
        const bool branch_taken_0x2f6e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f6e14) {
            ctx->pc = 0x2F6E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6E14u;
            // 0x2f6e18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6E2Cu;
            goto label_2f6e2c;
        }
    }
    ctx->pc = 0x2F6E1Cu;
    // 0x2f6e1c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2f6e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2f6e20:
    // 0x2f6e20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f6e20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f6e24: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2F6E24u;
    {
        const bool branch_taken_0x2f6e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6E24u;
        // 0x2f6e28: 0xa2630000  sb          $v1, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6e24) {
            ctx->pc = 0x2F6EB8u;
            goto label_2f6eb8;
        }
    }
    ctx->pc = 0x2F6E2Cu;
label_2f6e2c:
    // 0x2f6e2c: 0xc0bd114  jal         func_2F4450
    ctx->pc = 0x2F6E2Cu;
    SET_GPR_U32(ctx, 31, 0x2F6E34u);
    ctx->pc = 0x2F4450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4450u, 0x2F6E2Cu, 0x2F6E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6E34u;
label_2f6e34:
    // 0x2f6e34: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2f6e34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f6e38: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2f6e38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f6e3c:
    // 0x2f6e3c: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x2f6e3cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2f6e40: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x2f6e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2f6e44: 0xc0bc9a8  jal         func_2F26A0
    ctx->pc = 0x2F6E44u;
    SET_GPR_U32(ctx, 31, 0x2F6E4Cu);
    ctx->pc = 0x2F6E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6E44u;
    // 0x2f6e48: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F26A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F26A0u, 0x2F6E44u, 0x2F6E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6E4Cu;
label_2f6e4c:
    // 0x2f6e4c: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x2f6e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f6e50: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x2f6e50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f6e54: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x2F6E54u;
    {
        const bool branch_taken_0x2f6e54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f6e54) {
            ctx->pc = 0x2F6E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6E54u;
            // 0x2f6e58: 0x27a4006c  addiu       $a0, $sp, 0x6C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6E78u;
            goto label_2f6e78;
        }
    }
    ctx->pc = 0x2F6E5Cu;
    // 0x2f6e5c: 0x0  nop
    ctx->pc = 0x2f6e5cu;
    // NOP
label_2f6e60:
    // 0x2f6e60: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2f6e60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2f6e64: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x2f6e64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2f6e68: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2F6E68u;
    {
        const bool branch_taken_0x2f6e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F6E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6E68u;
        // 0x2f6e6c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6e68) {
            ctx->pc = 0x2F6E3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f6e3c;
        }
    }
    ctx->pc = 0x2F6E70u;
    // 0x2f6e70: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x2F6E70u;
    {
        const bool branch_taken_0x2f6e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6E70u;
        // 0x2f6e74: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6e70) {
            ctx->pc = 0x2F6E20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f6e20;
        }
    }
    ctx->pc = 0x2F6E78u;
label_2f6e78:
    // 0x2f6e78: 0xc0bc990  jal         func_2F2640
    ctx->pc = 0x2F6E78u;
    SET_GPR_U32(ctx, 31, 0x2F6E80u);
    ctx->pc = 0x2F6E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6E78u;
    // 0x2f6e7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2640u, 0x2F6E78u, 0x2F6E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6E80u;
label_2f6e80:
    // 0x2f6e80: 0xc7ad006c  lwc1        $f13, 0x6C($sp)
    ctx->pc = 0x2f6e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2f6e84: 0xc0c913c  jal         func_3244F0
    ctx->pc = 0x2F6E84u;
    SET_GPR_U32(ctx, 31, 0x2F6E8Cu);
    ctx->pc = 0x2F6E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6E84u;
    // 0x2f6e88: 0xc7ac0068  lwc1        $f12, 0x68($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x3244F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3244F0u, 0x2F6E84u, 0x2F6E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6E8Cu;
label_2f6e8c:
    // 0x2f6e8c: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2F6E8Cu;
    {
        const bool branch_taken_0x2f6e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f6e8c) {
            ctx->pc = 0x2F6E60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f6e60;
        }
    }
    ctx->pc = 0x2F6E94u;
    // 0x2f6e94: 0xc7a1006c  lwc1        $f1, 0x6C($sp)
    ctx->pc = 0x2f6e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f6e98: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2f6e98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f6e9c: 0x0  nop
    ctx->pc = 0x2f6e9cu;
    // NOP
    // 0x2f6ea0: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x2f6ea0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x2f6ea4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2f6ea4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f6ea8: 0x4500ffed  bc1f        . + 4 + (-0x13 << 2)
    ctx->pc = 0x2F6EA8u;
    {
        const bool branch_taken_0x2f6ea8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f6ea8) {
            ctx->pc = 0x2F6E60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f6e60;
        }
    }
    ctx->pc = 0x2F6EB0u;
    // 0x2f6eb0: 0xa2720000  sb          $s2, 0x0($s3)
    ctx->pc = 0x2f6eb0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x2f6eb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f6eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f6eb8:
    // 0x2f6eb8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2f6eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2f6ebc: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2f6ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2f6ec0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2f6ec0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f6ec4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2f6ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2f6ec8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2f6ec8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f6ecc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f6eccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f6ed0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2f6ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f6ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F6ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6ED4u;
        // 0x2f6ed8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6EDCu;
    // 0x2f6edc: 0x0  nop
    ctx->pc = 0x2f6edcu;
    // NOP
    ctx->pc = 0x2f6ee0u;
}
