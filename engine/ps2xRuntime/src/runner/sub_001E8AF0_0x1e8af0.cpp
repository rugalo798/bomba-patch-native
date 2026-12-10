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

// Function: sub_001E8AF0
// Address: 0x1e8af0 - 0x1e8be0
void sub_001E8AF0_0x1e8af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8AF0_0x1e8af0");
#endif

    switch (ctx->pc) {
        case 0x1e8b18u: goto label_1e8b18;
        case 0x1e8b2cu: goto label_1e8b2c;
        case 0x1e8b34u: goto label_1e8b34;
        case 0x1e8b3cu: goto label_1e8b3c;
        case 0x1e8b48u: goto label_1e8b48;
        case 0x1e8b58u: goto label_1e8b58;
        case 0x1e8bb4u: goto label_1e8bb4;
        case 0x1e8bbcu: goto label_1e8bbc;
        case 0x1e8bc4u: goto label_1e8bc4;
        default: break;
    }

    ctx->pc = 0x1e8af0u;

    // 0x1e8af0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1e8af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1e8af4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1e8af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1e8af8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1e8af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1e8afc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e8afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e8b00: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1e8b00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8b04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e8b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e8b08: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1e8b08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1e8b0c: 0x8c900048  lw          $s0, 0x48($a0)
    ctx->pc = 0x1e8b0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1e8b10: 0xc0771e8  jal         func_1DC7A0
    ctx->pc = 0x1E8B10u;
    SET_GPR_U32(ctx, 31, 0x1E8B18u);
    ctx->pc = 0x1E8B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8B10u;
    // 0x1e8b14: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7A0u, 0x1E8B10u, 0x1E8B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B18u;
label_1e8b18:
    // 0x1e8b18: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1e8b18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1e8b1c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e8b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e8b20: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E8B20u;
    {
        const bool branch_taken_0x1e8b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e8b20) {
            ctx->pc = 0x1E8B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8B20u;
            // 0x1e8b24: 0x92450002  lbu         $a1, 0x2($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8B34u;
            goto label_1e8b34;
        }
    }
    ctx->pc = 0x1E8B28u;
    // 0x1e8b28: 0xa2400001  sb          $zero, 0x1($s2)
    ctx->pc = 0x1e8b28u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 0));
label_1e8b2c:
    // 0x1e8b2c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1E8B2Cu;
    {
        const bool branch_taken_0x1e8b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8B2Cu;
        // 0x1e8b30: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8b2c) {
            ctx->pc = 0x1E8BC4u;
            goto label_1e8bc4;
        }
    }
    ctx->pc = 0x1E8B34u;
label_1e8b34:
    // 0x1e8b34: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x1E8B34u;
    SET_GPR_U32(ctx, 31, 0x1E8B3Cu);
    ctx->pc = 0x1E8B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8B34u;
    // 0x1e8b38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x1E8B34u, 0x1E8B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B3Cu;
label_1e8b3c:
    // 0x1e8b3c: 0x8e45004c  lw          $a1, 0x4C($s2)
    ctx->pc = 0x1e8b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    // 0x1e8b40: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x1E8B40u;
    SET_GPR_U32(ctx, 31, 0x1E8B48u);
    ctx->pc = 0x1E8B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8B40u;
    // 0x1e8b44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x1E8B40u, 0x1E8B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B48u;
label_1e8b48:
    // 0x1e8b48: 0xc6340008  lwc1        $f20, 0x8($s1)
    ctx->pc = 0x1e8b48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1e8b4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e8b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8b50: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x1E8B50u;
    SET_GPR_U32(ctx, 31, 0x1E8B58u);
    ctx->pc = 0x1E8B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8B50u;
    // 0x1e8b54: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x1E8B50u, 0x1E8B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B58u;
label_1e8b58:
    // 0x1e8b58: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x1e8b58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x1e8b5c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e8b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e8b60: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E8B60u;
    {
        const bool branch_taken_0x1e8b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8b60) {
            ctx->pc = 0x1E8BB4u;
            goto label_1e8bb4;
        }
    }
    ctx->pc = 0x1E8B68u;
    // 0x1e8b68: 0xc6440008  lwc1        $f4, 0x8($s2)
    ctx->pc = 0x1e8b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e8b6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e8b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8b70: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1e8b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e8b74: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1e8b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e8b78: 0xc643000c  lwc1        $f3, 0xC($s2)
    ctx->pc = 0x1e8b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e8b7c: 0xc6420010  lwc1        $f2, 0x10($s2)
    ctx->pc = 0x1e8b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e8b80: 0xc6410014  lwc1        $f1, 0x14($s2)
    ctx->pc = 0x1e8b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e8b84: 0xe7a40060  swc1        $f4, 0x60($sp)
    ctx->pc = 0x1e8b84u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1e8b88: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x1e8b88u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x1e8b8c: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x1e8b8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1e8b90: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1e8b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e8b94: 0xe7a30064  swc1        $f3, 0x64($sp)
    ctx->pc = 0x1e8b94u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1e8b98: 0xe7a20068  swc1        $f2, 0x68($sp)
    ctx->pc = 0x1e8b98u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1e8b9c: 0xe7a1006c  swc1        $f1, 0x6C($sp)
    ctx->pc = 0x1e8b9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x1e8ba0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1e8ba0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1e8ba4: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x1e8ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x1e8ba8: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1e8ba8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1e8bac: 0xc079014  jal         func_1E4050
    ctx->pc = 0x1E8BACu;
    SET_GPR_U32(ctx, 31, 0x1E8BB4u);
    ctx->pc = 0x1E8BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8BACu;
    // 0x1e8bb0: 0xe7b40058  swc1        $f20, 0x58($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4050u, 0x1E8BACu, 0x1E8BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8BB4u;
label_1e8bb4:
    // 0x1e8bb4: 0xc07984c  jal         func_1E6130
    ctx->pc = 0x1E8BB4u;
    SET_GPR_U32(ctx, 31, 0x1E8BBCu);
    ctx->pc = 0x1E8BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8BB4u;
    // 0x1e8bb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6130u, 0x1E8BB4u, 0x1E8BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8BBCu;
label_1e8bbc:
    // 0x1e8bbc: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1E8BBCu;
    {
        const bool branch_taken_0x1e8bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8BBCu;
        // 0x1e8bc0: 0xa2400001  sb          $zero, 0x1($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8bbc) {
            ctx->pc = 0x1E8B2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8b2c;
        }
    }
    ctx->pc = 0x1E8BC4u;
label_1e8bc4:
    // 0x1e8bc4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1e8bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e8bc8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1e8bc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1e8bcc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1e8bccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e8bd0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e8bd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e8bd4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e8bd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8BD8u;
        // 0x1e8bdc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8BE0u;
}
