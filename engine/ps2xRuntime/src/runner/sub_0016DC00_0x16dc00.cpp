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

// Function: sub_0016DC00
// Address: 0x16dc00 - 0x16dc90
void sub_0016DC00_0x16dc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DC00_0x16dc00");
#endif

    switch (ctx->pc) {
        case 0x16dc00u: goto label_16dc00;
        case 0x16dc04u: goto label_16dc04;
        case 0x16dc08u: goto label_16dc08;
        case 0x16dc0cu: goto label_16dc0c;
        case 0x16dc10u: goto label_16dc10;
        case 0x16dc14u: goto label_16dc14;
        case 0x16dc18u: goto label_16dc18;
        case 0x16dc1cu: goto label_16dc1c;
        case 0x16dc20u: goto label_16dc20;
        case 0x16dc24u: goto label_16dc24;
        case 0x16dc28u: goto label_16dc28;
        case 0x16dc2cu: goto label_16dc2c;
        case 0x16dc30u: goto label_16dc30;
        case 0x16dc34u: goto label_16dc34;
        case 0x16dc38u: goto label_16dc38;
        case 0x16dc3cu: goto label_16dc3c;
        case 0x16dc40u: goto label_16dc40;
        case 0x16dc44u: goto label_16dc44;
        case 0x16dc48u: goto label_16dc48;
        case 0x16dc4cu: goto label_16dc4c;
        case 0x16dc50u: goto label_16dc50;
        case 0x16dc54u: goto label_16dc54;
        case 0x16dc58u: goto label_16dc58;
        case 0x16dc5cu: goto label_16dc5c;
        case 0x16dc60u: goto label_16dc60;
        case 0x16dc64u: goto label_16dc64;
        case 0x16dc68u: goto label_16dc68;
        case 0x16dc6cu: goto label_16dc6c;
        case 0x16dc70u: goto label_16dc70;
        case 0x16dc74u: goto label_16dc74;
        case 0x16dc78u: goto label_16dc78;
        case 0x16dc7cu: goto label_16dc7c;
        case 0x16dc80u: goto label_16dc80;
        case 0x16dc84u: goto label_16dc84;
        case 0x16dc88u: goto label_16dc88;
        case 0x16dc8cu: goto label_16dc8c;
        default: break;
    }

    ctx->pc = 0x16dc00u;

label_16dc00:
    // 0x16dc00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x16dc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_16dc04:
    // 0x16dc04: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16dc04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16dc08:
    // 0x16dc08: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x16dc08u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_16dc0c:
    // 0x16dc0c: 0x2610a0a0  addiu       $s0, $s0, -0x5F60
    ctx->pc = 0x16dc0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942880));
label_16dc10:
    // 0x16dc10: 0xffa50038  sd          $a1, 0x38($sp)
    ctx->pc = 0x16dc10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 5));
label_16dc14:
    // 0x16dc14: 0xffa60040  sd          $a2, 0x40($sp)
    ctx->pc = 0x16dc14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 6));
label_16dc18:
    // 0x16dc18: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x16dc18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_16dc1c:
    // 0x16dc1c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x16dc1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16dc20:
    // 0x16dc20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16dc20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16dc24:
    // 0x16dc24: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x16dc24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_16dc28:
    // 0x16dc28: 0xffa70048  sd          $a3, 0x48($sp)
    ctx->pc = 0x16dc28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 7));
label_16dc2c:
    // 0x16dc2c: 0xffa80050  sd          $t0, 0x50($sp)
    ctx->pc = 0x16dc2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 8));
label_16dc30:
    // 0x16dc30: 0xffa90058  sd          $t1, 0x58($sp)
    ctx->pc = 0x16dc30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 9));
label_16dc34:
    // 0x16dc34: 0xffaa0060  sd          $t2, 0x60($sp)
    ctx->pc = 0x16dc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 10));
label_16dc38:
    // 0x16dc38: 0xffab0068  sd          $t3, 0x68($sp)
    ctx->pc = 0x16dc38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 11));
label_16dc3c:
    // 0x16dc3c: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x16dc3cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_16dc40:
    // 0x16dc40: 0xe7ad001c  swc1        $f13, 0x1C($sp)
    ctx->pc = 0x16dc40u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
label_16dc44:
    // 0x16dc44: 0xe7ae0020  swc1        $f14, 0x20($sp)
    ctx->pc = 0x16dc44u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_16dc48:
    // 0x16dc48: 0xe7af0024  swc1        $f15, 0x24($sp)
    ctx->pc = 0x16dc48u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_16dc4c:
    // 0x16dc4c: 0xe7b00028  swc1        $f16, 0x28($sp)
    ctx->pc = 0x16dc4cu;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_16dc50:
    // 0x16dc50: 0xe7b1002c  swc1        $f17, 0x2C($sp)
    ctx->pc = 0x16dc50u;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
label_16dc54:
    // 0x16dc54: 0xe7b20030  swc1        $f18, 0x30($sp)
    ctx->pc = 0x16dc54u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_16dc58:
    // 0x16dc58: 0xc070e66  jal         func_1C3998
label_16dc5c:
    if (ctx->pc == 0x16DC5Cu) {
        ctx->pc = 0x16DC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC58u;
        // 0x16dc5c: 0xe7b30034  swc1        $f19, 0x34($sp) (Delay Slot)
        { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DC60u;
        goto label_16dc60;
    }
    ctx->pc = 0x16DC58u;
    SET_GPR_U32(ctx, 31, 0x16DC60u);
    ctx->pc = 0x16DC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DC58u;
    // 0x16dc5c: 0xe7b30034  swc1        $f19, 0x34($sp) (Delay Slot)
    { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3998u, 0x16DC58u, 0x16DC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DC60u;
label_16dc60:
    // 0x16dc60: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16dc60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
label_16dc64:
    // 0x16dc64: 0x8c63a098  lw          $v1, -0x5F68($v1)
    ctx->pc = 0x16dc64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294942872)));
label_16dc68:
    // 0x16dc68: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_16dc6c:
    if (ctx->pc == 0x16DC6Cu) {
        ctx->pc = 0x16DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC68u;
        // 0x16dc6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DC70u;
        goto label_16dc70;
    }
    ctx->pc = 0x16DC68u;
    {
        const bool branch_taken_0x16dc68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC68u;
        // 0x16dc6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dc68) {
            ctx->pc = 0x16DC7Cu;
            goto label_16dc7c;
        }
    }
    ctx->pc = 0x16DC70u;
label_16dc70:
    // 0x16dc70: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16dc70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_16dc74:
    // 0x16dc74: 0x60f809  jalr        $v1
label_16dc78:
    if (ctx->pc == 0x16DC78u) {
        ctx->pc = 0x16DC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC74u;
        // 0x16dc78: 0x8c44a09c  lw          $a0, -0x5F64($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294942876)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DC7Cu;
        goto label_16dc7c;
    }
    ctx->pc = 0x16DC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x16DC7Cu);
        ctx->pc = 0x16DC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC74u;
        // 0x16dc78: 0x8c44a09c  lw          $a0, -0x5F64($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294942876)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DC74u, 0x16DC7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16DC7Cu;
label_16dc7c:
    // 0x16dc7c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16dc7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16dc80:
    // 0x16dc80: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16dc80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16dc84:
    // 0x16dc84: 0x3e00008  jr          $ra
label_16dc88:
    if (ctx->pc == 0x16DC88u) {
        ctx->pc = 0x16DC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC84u;
        // 0x16dc88: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DC8Cu;
        goto label_16dc8c;
    }
    ctx->pc = 0x16DC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC84u;
        // 0x16dc88: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DC8Cu;
label_16dc8c:
    // 0x16dc8c: 0x0  nop
    ctx->pc = 0x16dc8cu;
    // NOP
    ctx->pc = 0x16dc90u;
}
