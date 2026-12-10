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

// Function: sub_00295DC0
// Address: 0x295dc0 - 0x295ec0
void sub_00295DC0_0x295dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00295DC0_0x295dc0");
#endif

    switch (ctx->pc) {
        case 0x295e08u: goto label_295e08;
        case 0x295e2cu: goto label_295e2c;
        case 0x295e50u: goto label_295e50;
        case 0x295e58u: goto label_295e58;
        case 0x295e8cu: goto label_295e8c;
        case 0x295e94u: goto label_295e94;
        case 0x295eb0u: goto label_295eb0;
        default: break;
    }

    ctx->pc = 0x295dc0u;

    // 0x295dc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x295dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x295dc4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x295dc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x295dc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x295dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x295dcc: 0x28a10017  slti        $at, $a1, 0x17
    ctx->pc = 0x295dccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x295dd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x295dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x295dd4: 0x14200020  bnez        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x295DD4u;
    {
        const bool branch_taken_0x295dd4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x295DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295DD4u;
        // 0x295dd8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295dd4) {
            ctx->pc = 0x295E58u;
            goto label_295e58;
        }
    }
    ctx->pc = 0x295DDCu;
    // 0x295ddc: 0x28a1001b  slti        $at, $a1, 0x1B
    ctx->pc = 0x295ddcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x295de0: 0x5420002a  bnel        $at, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x295DE0u;
    {
        const bool branch_taken_0x295de0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x295de0) {
            ctx->pc = 0x295DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x295DE0u;
            // 0x295de4: 0x24a4ffe9  addiu       $a0, $a1, -0x17 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967273));
            ctx->in_delay_slot = false;
            ctx->pc = 0x295E8Cu;
            goto label_295e8c;
        }
    }
    ctx->pc = 0x295DE8u;
    // 0x295de8: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x295de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x295dec: 0x10a3000f  beq         $a1, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x295DECu;
    {
        const bool branch_taken_0x295dec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x295dec) {
            ctx->pc = 0x295E2Cu;
            goto label_295e2c;
        }
    }
    ctx->pc = 0x295DF4u;
    // 0x295df4: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x295df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x295df8: 0x50a30003  beql        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x295DF8u;
    {
        const bool branch_taken_0x295df8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x295df8) {
            ctx->pc = 0x295DFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x295DF8u;
            // 0x295dfc: 0x8f838178  lw          $v1, -0x7E88($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x295E08u;
            goto label_295e08;
        }
    }
    ctx->pc = 0x295E00u;
    // 0x295e00: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x295E00u;
    {
        const bool branch_taken_0x295e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x295e00) {
            ctx->pc = 0x295E50u;
            goto label_295e50;
        }
    }
    ctx->pc = 0x295E08u;
label_295e08:
    // 0x295e08: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x295e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295e0c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x295e0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x295e10: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x295e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x295e14: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x295e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295e18: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x295e18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x295e1c: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x295e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x295e20: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x295e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295e24: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x295E24u;
    {
        const bool branch_taken_0x295e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295E24u;
        // 0x295e28: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x295e24) {
            ctx->pc = 0x295E50u;
            goto label_295e50;
        }
    }
    ctx->pc = 0x295E2Cu;
label_295e2c:
    // 0x295e2c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x295e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x295e30: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x295e30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x295e34: 0xc4601420  lwc1        $f0, 0x1420($v1)
    ctx->pc = 0x295e34u;
    { uint32_t bits = FAST_READ32(0x5C1420u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295e38: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x295e38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x295e3c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x295e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x295e40: 0xc4801424  lwc1        $f0, 0x1424($a0)
    ctx->pc = 0x295e40u;
    { uint32_t bits = FAST_READ32(0x5C1424u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295e44: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x295e44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x295e48: 0xc4601428  lwc1        $f0, 0x1428($v1)
    ctx->pc = 0x295e48u;
    { uint32_t bits = FAST_READ32(0x5C1428u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295e4c: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x295e4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_295e50:
    // 0x295e50: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x295E50u;
    {
        const bool branch_taken_0x295e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295E50u;
        // 0x295e54: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295e50) {
            ctx->pc = 0x295EB0u;
            goto label_295eb0;
        }
    }
    ctx->pc = 0x295E58u;
label_295e58:
    // 0x295e58: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x295e58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x295e5c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x295e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x295e60: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x295e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x295e64: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x295e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x295e68: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x295e68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x295e6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x295e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x295e70: 0xc46000e0  lwc1        $f0, 0xE0($v1)
    ctx->pc = 0x295e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295e74: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x295e74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x295e78: 0xc46000e4  lwc1        $f0, 0xE4($v1)
    ctx->pc = 0x295e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295e7c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x295e7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x295e80: 0xc46000e8  lwc1        $f0, 0xE8($v1)
    ctx->pc = 0x295e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295e84: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x295E84u;
    {
        const bool branch_taken_0x295e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295E84u;
        // 0x295e88: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x295e84) {
            ctx->pc = 0x295E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_295e50;
        }
    }
    ctx->pc = 0x295E8Cu;
label_295e8c:
    // 0x295e8c: 0xc0a3ab0  jal         func_28EAC0
    ctx->pc = 0x295E8Cu;
    SET_GPR_U32(ctx, 31, 0x295E94u);
    ctx->pc = 0x28EAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EAC0u, 0x295E8Cu, 0x295E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295E94u;
label_295e94:
    // 0x295e94: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x295e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295e98: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x295e98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x295e9c: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x295e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295ea0: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x295ea0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x295ea4: 0xc4400024  lwc1        $f0, 0x24($v0)
    ctx->pc = 0x295ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295ea8: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x295EA8u;
    {
        const bool branch_taken_0x295ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295EA8u;
        // 0x295eac: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x295ea8) {
            ctx->pc = 0x295E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_295e50;
        }
    }
    ctx->pc = 0x295EB0u;
label_295eb0:
    // 0x295eb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x295eb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x295eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x295EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x295EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295EB4u;
        // 0x295eb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x295EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x295EBCu;
    // 0x295ebc: 0x0  nop
    ctx->pc = 0x295ebcu;
    // NOP
    ctx->pc = 0x295ec0u;
}
