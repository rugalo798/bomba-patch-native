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

// Function: sub_0027BAA0
// Address: 0x27baa0 - 0x27bc60
void sub_0027BAA0_0x27baa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027BAA0_0x27baa0");
#endif

    switch (ctx->pc) {
        case 0x27bb2cu: goto label_27bb2c;
        case 0x27bb38u: goto label_27bb38;
        case 0x27bb40u: goto label_27bb40;
        case 0x27bb90u: goto label_27bb90;
        case 0x27bba4u: goto label_27bba4;
        case 0x27bc18u: goto label_27bc18;
        case 0x27bc30u: goto label_27bc30;
        case 0x27bc48u: goto label_27bc48;
        default: break;
    }

    ctx->pc = 0x27baa0u;

    // 0x27baa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x27baa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x27baa4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x27baa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27baa8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x27baa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x27baac: 0x3c03c1e0  lui         $v1, 0xC1E0
    ctx->pc = 0x27baacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49632 << 16));
    // 0x27bab0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x27bab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27bab4: 0x240400e0  addiu       $a0, $zero, 0xE0
    ctx->pc = 0x27bab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x27bab8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x27bab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x27babc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x27babcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bac0: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27bac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bac4: 0xa045000c  sb          $a1, 0xC($v0)
    ctx->pc = 0x27bac4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x27bac8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27bac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bacc: 0xa040000d  sb          $zero, 0xD($v0)
    ctx->pc = 0x27baccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x27bad0: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27bad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bad4: 0xac401454  sw          $zero, 0x1454($v0)
    ctx->pc = 0x27bad4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5204), GPR_U32(ctx, 0));
    // 0x27bad8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27bad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27badc: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x27badcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x27bae0: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27bae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bae4: 0xac431458  sw          $v1, 0x1458($v0)
    ctx->pc = 0x27bae4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5208), GPR_U32(ctx, 3));
    // 0x27bae8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27bae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27baec: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x27baecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x27baf0: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27baf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27baf4: 0xac40145c  sw          $zero, 0x145C($v0)
    ctx->pc = 0x27baf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5212), GPR_U32(ctx, 0));
    // 0x27baf8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27baf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bafc: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x27bafcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x27bb00: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27bb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bb04: 0xac400050  sw          $zero, 0x50($v0)
    ctx->pc = 0x27bb04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 0));
    // 0x27bb08: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27bb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bb0c: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x27bb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
    // 0x27bb10: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27bb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bb14: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x27bb14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x27bb18: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27bb18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bb1c: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x27bb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
    // 0x27bb20: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27bb20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bb24: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x27BB24u;
    SET_GPR_U32(ctx, 31, 0x27BB2Cu);
    ctx->pc = 0x27BB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BB24u;
    // 0x27bb28: 0xa0400062  sb          $zero, 0x62($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 98), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x27BB24u, 0x27BB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BB2Cu;
label_27bb2c:
    // 0x27bb2c: 0x2182a  slt         $v1, $zero, $v0
    ctx->pc = 0x27bb2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x27bb30: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x27BB30u;
    {
        const bool branch_taken_0x27bb30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x27bb30) {
            ctx->pc = 0x27BB34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27BB30u;
            // 0x27bb34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27BB40u;
            goto label_27bb40;
        }
    }
    ctx->pc = 0x27BB38u;
label_27bb38:
    // 0x27bb38: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x27BB38u;
    {
        const bool branch_taken_0x27bb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BB38u;
        // 0x27bb3c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bb38) {
            ctx->pc = 0x27BBA4u;
            goto label_27bba4;
        }
    }
    ctx->pc = 0x27BB40u;
label_27bb40:
    // 0x27bb40: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27bb40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bb44: 0x240400e0  addiu       $a0, $zero, 0xE0
    ctx->pc = 0x27bb44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x27bb48: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x27bb48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x27bb4c: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x27bb4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27bb50: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x27bb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x27bb54: 0xe440047c  swc1        $f0, 0x47C($v0)
    ctx->pc = 0x27bb54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 1148), bits); }
    // 0x27bb58: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27bb58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bb5c: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x27bb5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27bb60: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x27bb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x27bb64: 0xe44007fc  swc1        $f0, 0x7FC($v0)
    ctx->pc = 0x27bb64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 2044), bits); }
    // 0x27bb68: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27bb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bb6c: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x27bb6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27bb70: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x27bb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x27bb74: 0xe4400b7c  swc1        $f0, 0xB7C($v0)
    ctx->pc = 0x27bb74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 2940), bits); }
    // 0x27bb78: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27bb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bb7c: 0x8c430050  lw          $v1, 0x50($v0)
    ctx->pc = 0x27bb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x27bb80: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x27bb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x27bb84: 0xac4300fc  sw          $v1, 0xFC($v0)
    ctx->pc = 0x27bb84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 252), GPR_U32(ctx, 3));
    // 0x27bb88: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x27BB88u;
    SET_GPR_U32(ctx, 31, 0x27BB90u);
    ctx->pc = 0x27BB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BB88u;
    // 0x27bb8c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x27BB88u, 0x27BB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BB90u;
label_27bb90:
    // 0x27bb90: 0x222182a  slt         $v1, $s1, $v0
    ctx->pc = 0x27bb90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x27bb94: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x27BB94u;
    {
        const bool branch_taken_0x27bb94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x27bb94) {
            ctx->pc = 0x27BB40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27bb40;
        }
    }
    ctx->pc = 0x27BB9Cu;
    // 0x27bb9c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x27BB9Cu;
    {
        const bool branch_taken_0x27bb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27bb9c) {
            ctx->pc = 0x27BB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27bb38;
        }
    }
    ctx->pc = 0x27BBA4u;
label_27bba4:
    // 0x27bba4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x27bba4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27bba8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x27bba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27bbac: 0x3e00008  jr          $ra
    ctx->pc = 0x27BBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BBACu;
        // 0x27bbb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27BBACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27BBB4u;
    // 0x27bbb4: 0x0  nop
    ctx->pc = 0x27bbb4u;
    // NOP
    // 0x27bbb8: 0x0  nop
    ctx->pc = 0x27bbb8u;
    // NOP
    // 0x27bbbc: 0x0  nop
    ctx->pc = 0x27bbbcu;
    // NOP
    // 0x27bbc0: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x27bbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x27bbc4: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x27bbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bbc8: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x27bbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x27bbcc: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x27bbccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x27bbd0: 0x52ebc  dsll32      $a1, $a1, 26
    ctx->pc = 0x27bbd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 26));
    // 0x27bbd4: 0x52efe  dsrl32      $a1, $a1, 27
    ctx->pc = 0x27bbd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 27));
    // 0x27bbd8: 0xa0651484  sb          $a1, 0x1484($v1)
    ctx->pc = 0x27bbd8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5252), (uint8_t)GPR_U32(ctx, 5));
    // 0x27bbdc: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x27bbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x27bbe0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x27bbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x27bbe4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x27bbe4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27bbe8: 0x31ebc  dsll32      $v1, $v1, 26
    ctx->pc = 0x27bbe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 26));
    // 0x27bbec: 0x31efe  dsrl32      $v1, $v1, 27
    ctx->pc = 0x27bbecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 27));
    // 0x27bbf0: 0x2c610013  sltiu       $at, $v1, 0x13
    ctx->pc = 0x27bbf0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x27bbf4: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x27BBF4u;
    {
        const bool branch_taken_0x27bbf4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27bbf4) {
            ctx->pc = 0x27BC48u;
            goto label_27bc48;
        }
    }
    ctx->pc = 0x27BBFCu;
    // 0x27bbfc: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x27bbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x27bc00: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x27bc00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x27bc04: 0x2484aa20  addiu       $a0, $a0, -0x55E0
    ctx->pc = 0x27bc04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945312));
    // 0x27bc08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27bc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27bc0c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x27bc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27bc10: 0x600008  jr          $v1
    ctx->pc = 0x27BC10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x27BC18u: goto label_27bc18;
            case 0x27BC30u: goto label_27bc30;
            case 0x27BC54u: goto label_27bc54;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27BC10u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27BC18u;
label_27bc18:
    // 0x27bc18: 0x90a3002d  lbu         $v1, 0x2D($a1)
    ctx->pc = 0x27bc18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 45)));
    // 0x27bc1c: 0x8f858178  lw          $a1, -0x7E88($gp)
    ctx->pc = 0x27bc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bc20: 0x90a41484  lbu         $a0, 0x1484($a1)
    ctx->pc = 0x27bc20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5252)));
    // 0x27bc24: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x27bc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x27bc28: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x27BC28u;
    {
        const bool branch_taken_0x27bc28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BC28u;
        // 0x27bc2c: 0xa0a31484  sb          $v1, 0x1484($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 5252), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bc28) {
            ctx->pc = 0x27BC54u;
            goto label_27bc54;
        }
    }
    ctx->pc = 0x27BC30u;
label_27bc30:
    // 0x27bc30: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x27bc30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bc34: 0x90a5002d  lbu         $a1, 0x2D($a1)
    ctx->pc = 0x27bc34u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 45)));
    // 0x27bc38: 0x90831484  lbu         $v1, 0x1484($a0)
    ctx->pc = 0x27bc38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5252)));
    // 0x27bc3c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x27bc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x27bc40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27BC40u;
    {
        const bool branch_taken_0x27bc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BC40u;
        // 0x27bc44: 0xa0831484  sb          $v1, 0x1484($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 5252), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bc40) {
            ctx->pc = 0x27BC54u;
            goto label_27bc54;
        }
    }
    ctx->pc = 0x27BC48u;
label_27bc48:
    // 0x27bc48: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x27bc48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bc4c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x27bc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x27bc50: 0xa0641484  sb          $a0, 0x1484($v1)
    ctx->pc = 0x27bc50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5252), (uint8_t)GPR_U32(ctx, 4));
label_27bc54:
    // 0x27bc54: 0x3e00008  jr          $ra
    ctx->pc = 0x27BC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27BC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27BC5Cu;
    // 0x27bc5c: 0x0  nop
    ctx->pc = 0x27bc5cu;
    // NOP
    ctx->pc = 0x27bc60u;
}
