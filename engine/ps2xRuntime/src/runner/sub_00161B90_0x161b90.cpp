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

// Function: sub_00161B90
// Address: 0x161b90 - 0x161c38
void sub_00161B90_0x161b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161B90_0x161b90");
#endif

    switch (ctx->pc) {
        case 0x161bd8u: goto label_161bd8;
        case 0x161be0u: goto label_161be0;
        case 0x161c00u: goto label_161c00;
        case 0x161c14u: goto label_161c14;
        case 0x161c1cu: goto label_161c1c;
        case 0x161c24u: goto label_161c24;
        default: break;
    }

    ctx->pc = 0x161b90u;

    // 0x161b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161b94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161b98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x161b98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161b9c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x161B9Cu;
    {
        const bool branch_taken_0x161b9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x161BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B9Cu;
        // 0x161ba0: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161b9c) {
            ctx->pc = 0x161BC0u;
            goto label_161bc0;
        }
    }
    ctx->pc = 0x161BA4u;
    // 0x161ba4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x161ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x161ba8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161ba8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161bac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x161bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161bb0: 0x2484ad00  addiu       $a0, $a0, -0x5300
    ctx->pc = 0x161bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946048));
    // 0x161bb4: 0x8055a16  j           func_156858
    ctx->pc = 0x161BB4u;
    ctx->pc = 0x161BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161BB4u;
    // 0x161bb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x161BBCu;
    // 0x161bbc: 0x0  nop
    ctx->pc = 0x161bbcu;
    // NOP
label_161bc0:
    // 0x161bc0: 0x820300ad  lb          $v1, 0xAD($s0)
    ctx->pc = 0x161bc0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 173)));
    // 0x161bc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x161bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161bc8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x161BC8u;
    {
        const bool branch_taken_0x161bc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x161BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161BC8u;
        // 0x161bcc: 0xa6050040  sh          $a1, 0x40($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161bc8) {
            ctx->pc = 0x161BE0u;
            goto label_161be0;
        }
    }
    ctx->pc = 0x161BD0u;
    // 0x161bd0: 0xc0577da  jal         func_15DF68
    ctx->pc = 0x161BD0u;
    SET_GPR_U32(ctx, 31, 0x161BD8u);
    ctx->pc = 0x161BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161BD0u;
    // 0x161bd4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DF68u, 0x161BD0u, 0x161BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161BD8u;
label_161bd8:
    // 0x161bd8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x161BD8u;
    {
        const bool branch_taken_0x161bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161BD8u;
        // 0x161bdc: 0x86050040  lh          $a1, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161bd8) {
            ctx->pc = 0x161BE8u;
            goto label_161be8;
        }
    }
    ctx->pc = 0x161BE0u;
label_161be0:
    // 0x161be0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x161be0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161be4: 0x86050040  lh          $a1, 0x40($s0)
    ctx->pc = 0x161be4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
label_161be8:
    // 0x161be8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x161be8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x161bec: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x161becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161bf0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x161bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x161bf4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161bf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161bf8: 0x805722e  j           func_15C8B8
    ctx->pc = 0x161BF8u;
    ctx->pc = 0x161BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161BF8u;
    // 0x161bfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C8B8u, 0x161BF8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x161C00u;
label_161c00:
    // 0x161c00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161c04: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161c08: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x161c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x161c0c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x161C0Cu;
    SET_GPR_U32(ctx, 31, 0x161C14u);
    ctx->pc = 0x161C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161C0Cu;
    // 0x161c10: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x161C0Cu, 0x161C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161C14u;
label_161c14:
    // 0x161c14: 0xc05870e  jal         func_161C38
    ctx->pc = 0x161C14u;
    SET_GPR_U32(ctx, 31, 0x161C1Cu);
    ctx->pc = 0x161C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161C14u;
    // 0x161c18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161C38u, 0x161C14u, 0x161C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161C1Cu;
label_161c1c:
    // 0x161c1c: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x161C1Cu;
    SET_GPR_U32(ctx, 31, 0x161C24u);
    ctx->pc = 0x161C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161C1Cu;
    // 0x161c20: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x161C1Cu, 0x161C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161C24u;
label_161c24:
    // 0x161c24: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x161c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161c28: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x161c28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161c2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161c2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161c30: 0x3e00008  jr          $ra
    ctx->pc = 0x161C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C30u;
        // 0x161c34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161C38u;
}
