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

// Function: sub_00174AC0
// Address: 0x174ac0 - 0x174b68
void sub_00174AC0_0x174ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174AC0_0x174ac0");
#endif

    switch (ctx->pc) {
        case 0x174ac0u: goto label_174ac0;
        case 0x174ac4u: goto label_174ac4;
        case 0x174ac8u: goto label_174ac8;
        case 0x174accu: goto label_174acc;
        case 0x174ad0u: goto label_174ad0;
        case 0x174ad4u: goto label_174ad4;
        case 0x174ad8u: goto label_174ad8;
        case 0x174adcu: goto label_174adc;
        case 0x174ae0u: goto label_174ae0;
        case 0x174ae4u: goto label_174ae4;
        case 0x174ae8u: goto label_174ae8;
        case 0x174aecu: goto label_174aec;
        case 0x174af0u: goto label_174af0;
        case 0x174af4u: goto label_174af4;
        case 0x174af8u: goto label_174af8;
        case 0x174afcu: goto label_174afc;
        case 0x174b00u: goto label_174b00;
        case 0x174b04u: goto label_174b04;
        case 0x174b08u: goto label_174b08;
        case 0x174b0cu: goto label_174b0c;
        case 0x174b10u: goto label_174b10;
        case 0x174b14u: goto label_174b14;
        case 0x174b18u: goto label_174b18;
        case 0x174b1cu: goto label_174b1c;
        case 0x174b20u: goto label_174b20;
        case 0x174b24u: goto label_174b24;
        case 0x174b28u: goto label_174b28;
        case 0x174b2cu: goto label_174b2c;
        case 0x174b30u: goto label_174b30;
        case 0x174b34u: goto label_174b34;
        case 0x174b38u: goto label_174b38;
        case 0x174b3cu: goto label_174b3c;
        case 0x174b40u: goto label_174b40;
        case 0x174b44u: goto label_174b44;
        case 0x174b48u: goto label_174b48;
        case 0x174b4cu: goto label_174b4c;
        case 0x174b50u: goto label_174b50;
        case 0x174b54u: goto label_174b54;
        case 0x174b58u: goto label_174b58;
        case 0x174b5cu: goto label_174b5c;
        case 0x174b60u: goto label_174b60;
        case 0x174b64u: goto label_174b64;
        default: break;
    }

    ctx->pc = 0x174ac0u;

label_174ac0:
    // 0x174ac0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x174ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_174ac4:
    // 0x174ac4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x174ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_174ac8:
    // 0x174ac8: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x174ac8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
label_174acc:
    // 0x174acc: 0x26109598  addiu       $s0, $s0, -0x6A68
    ctx->pc = 0x174accu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940056));
label_174ad0:
    // 0x174ad0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x174ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_174ad4:
    // 0x174ad4: 0xffa50048  sd          $a1, 0x48($sp)
    ctx->pc = 0x174ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 5));
label_174ad8:
    // 0x174ad8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x174ad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174adc:
    // 0x174adc: 0xffa60050  sd          $a2, 0x50($sp)
    ctx->pc = 0x174adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 6));
label_174ae0:
    // 0x174ae0: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x174ae0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_174ae4:
    // 0x174ae4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x174ae4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_174ae8:
    // 0x174ae8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x174ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_174aec:
    // 0x174aec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x174aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_174af0:
    // 0x174af0: 0xffa70058  sd          $a3, 0x58($sp)
    ctx->pc = 0x174af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 7));
label_174af4:
    // 0x174af4: 0xffa80060  sd          $t0, 0x60($sp)
    ctx->pc = 0x174af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 8));
label_174af8:
    // 0x174af8: 0xffa90068  sd          $t1, 0x68($sp)
    ctx->pc = 0x174af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 9));
label_174afc:
    // 0x174afc: 0xffaa0070  sd          $t2, 0x70($sp)
    ctx->pc = 0x174afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 10));
label_174b00:
    // 0x174b00: 0xffab0078  sd          $t3, 0x78($sp)
    ctx->pc = 0x174b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 11));
label_174b04:
    // 0x174b04: 0xe7ac0028  swc1        $f12, 0x28($sp)
    ctx->pc = 0x174b04u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_174b08:
    // 0x174b08: 0xe7ad002c  swc1        $f13, 0x2C($sp)
    ctx->pc = 0x174b08u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
label_174b0c:
    // 0x174b0c: 0xe7ae0030  swc1        $f14, 0x30($sp)
    ctx->pc = 0x174b0cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_174b10:
    // 0x174b10: 0xe7af0034  swc1        $f15, 0x34($sp)
    ctx->pc = 0x174b10u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_174b14:
    // 0x174b14: 0xe7b00038  swc1        $f16, 0x38($sp)
    ctx->pc = 0x174b14u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
label_174b18:
    // 0x174b18: 0xe7b1003c  swc1        $f17, 0x3C($sp)
    ctx->pc = 0x174b18u;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
label_174b1c:
    // 0x174b1c: 0xe7b20040  swc1        $f18, 0x40($sp)
    ctx->pc = 0x174b1cu;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_174b20:
    // 0x174b20: 0xc06fbc0  jal         func_1BEF00
label_174b24:
    if (ctx->pc == 0x174B24u) {
        ctx->pc = 0x174B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174B20u;
        // 0x174b24: 0xe7b30044  swc1        $f19, 0x44($sp) (Delay Slot)
        { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x174B28u;
        goto label_174b28;
    }
    ctx->pc = 0x174B20u;
    SET_GPR_U32(ctx, 31, 0x174B28u);
    ctx->pc = 0x174B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174B20u;
    // 0x174b24: 0xe7b30044  swc1        $f19, 0x44($sp) (Delay Slot)
    { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x174B20u, 0x174B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174B28u;
label_174b28:
    // 0x174b28: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x174b28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
label_174b2c:
    // 0x174b2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x174b2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_174b30:
    // 0x174b30: 0xc070e66  jal         func_1C3998
label_174b34:
    if (ctx->pc == 0x174B34u) {
        ctx->pc = 0x174B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174B30u;
        // 0x174b34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174B38u;
        goto label_174b38;
    }
    ctx->pc = 0x174B30u;
    SET_GPR_U32(ctx, 31, 0x174B38u);
    ctx->pc = 0x174B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174B30u;
    // 0x174b34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3998u, 0x174B30u, 0x174B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174B38u;
label_174b38:
    // 0x174b38: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x174b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_174b3c:
    // 0x174b3c: 0x24420a30  addiu       $v0, $v0, 0xA30
    ctx->pc = 0x174b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2608));
label_174b40:
    // 0x174b40: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x174b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_174b44:
    // 0x174b44: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_174b48:
    if (ctx->pc == 0x174B48u) {
        ctx->pc = 0x174B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174B44u;
        // 0x174b48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174B4Cu;
        goto label_174b4c;
    }
    ctx->pc = 0x174B44u;
    {
        const bool branch_taken_0x174b44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x174B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174B44u;
        // 0x174b48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174b44) {
            ctx->pc = 0x174B54u;
            goto label_174b54;
        }
    }
    ctx->pc = 0x174B4Cu;
label_174b4c:
    // 0x174b4c: 0x60f809  jalr        $v1
label_174b50:
    if (ctx->pc == 0x174B50u) {
        ctx->pc = 0x174B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174B4Cu;
        // 0x174b50: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174B54u;
        goto label_174b54;
    }
    ctx->pc = 0x174B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x174B54u);
        ctx->pc = 0x174B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174B4Cu;
        // 0x174b50: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174B4Cu, 0x174B54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x174B54u;
label_174b54:
    // 0x174b54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x174b54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_174b58:
    // 0x174b58: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x174b58u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_174b5c:
    // 0x174b5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x174b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_174b60:
    // 0x174b60: 0x3e00008  jr          $ra
label_174b64:
    if (ctx->pc == 0x174B64u) {
        ctx->pc = 0x174B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174B60u;
        // 0x174b64: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174B68u;
        goto label_fallthrough_0x174b60;
    }
    ctx->pc = 0x174B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174B60u;
        // 0x174b64: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x174b60:
    ctx->pc = 0x174B68u;
}
