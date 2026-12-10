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

// Function: sub_00169E98
// Address: 0x169e98 - 0x169f60
void sub_00169E98_0x169e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169E98_0x169e98");
#endif

    switch (ctx->pc) {
        case 0x169ebcu: goto label_169ebc;
        case 0x169ec4u: goto label_169ec4;
        case 0x169f00u: goto label_169f00;
        case 0x169f38u: goto label_169f38;
        default: break;
    }

    ctx->pc = 0x169e98u;

    // 0x169e98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x169e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x169e9c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x169e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x169ea0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x169ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169ea4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x169ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x169ea8: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x169ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x169eac: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x169EACu;
    {
        const bool branch_taken_0x169eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x169eac) {
            ctx->pc = 0x169EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169EACu;
            // 0x169eb0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x169F50u;
            goto label_169f50;
        }
    }
    ctx->pc = 0x169EB4u;
    // 0x169eb4: 0xc05d270  jal         func_1749C0
    ctx->pc = 0x169EB4u;
    SET_GPR_U32(ctx, 31, 0x169EBCu);
    ctx->pc = 0x1749C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1749C0u, 0x169EB4u, 0x169EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169EBCu;
label_169ebc:
    // 0x169ebc: 0xc059f4e  jal         func_167D38
    ctx->pc = 0x169EBCu;
    SET_GPR_U32(ctx, 31, 0x169EC4u);
    ctx->pc = 0x169EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169EBCu;
    // 0x169ec0: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167D38u, 0x169EBCu, 0x169EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169EC4u;
label_169ec4:
    // 0x169ec4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x169ec4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169ec8: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x169ec8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x169ecc: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x169ECCu;
    {
        const bool branch_taken_0x169ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x169ecc) {
            ctx->pc = 0x169ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169ECCu;
            // 0x169ed0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x169F40u;
            goto label_169f40;
        }
    }
    ctx->pc = 0x169ED4u;
    // 0x169ed4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x169ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x169ed8: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x169ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x169edc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x169edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x169ee0: 0x8c63c6b0  lw          $v1, -0x3950($v1)
    ctx->pc = 0x169ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952624)));
    // 0x169ee4: 0x600008  jr          $v1
    ctx->pc = 0x169EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x169EF0u: goto label_169ef0;
            case 0x169F00u: goto label_169f00;
            case 0x169F28u: goto label_169f28;
            case 0x169F3Cu: goto label_169f3c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169EE4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x169EECu;
    // 0x169eec: 0x0  nop
    ctx->pc = 0x169eecu;
    // NOP
label_169ef0:
    // 0x169ef0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x169ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x169ef4: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x169ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x169ef8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x169EF8u;
    {
        const bool branch_taken_0x169ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169EF8u;
        // 0x169efc: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169ef8) {
            ctx->pc = 0x169F30u;
            goto label_169f30;
        }
    }
    ctx->pc = 0x169F00u;
label_169f00:
    // 0x169f00: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x169f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x169f04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x169f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x169f08: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x169f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x169f0c: 0xae040014  sw          $a0, 0x14($s0)
    ctx->pc = 0x169f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
    // 0x169f10: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x169f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x169f14: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x169f14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x169f18: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x169f18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x169f1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x169F1Cu;
    {
        const bool branch_taken_0x169f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169F1Cu;
        // 0x169f20: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169f1c) {
            ctx->pc = 0x169F30u;
            goto label_169f30;
        }
    }
    ctx->pc = 0x169F24u;
    // 0x169f24: 0x0  nop
    ctx->pc = 0x169f24u;
    // NOP
label_169f28:
    // 0x169f28: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x169f28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x169f2c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x169f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_169f30:
    // 0x169f30: 0xc059ebe  jal         func_167AF8
    ctx->pc = 0x169F30u;
    SET_GPR_U32(ctx, 31, 0x169F38u);
    ctx->pc = 0x167AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167AF8u, 0x169F30u, 0x169F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169F38u;
label_169f38:
    // 0x169f38: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x169f38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_169f3c:
    // 0x169f3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x169f3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_169f40:
    // 0x169f40: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x169f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x169f44: 0x805d28e  j           func_174A38
    ctx->pc = 0x169F44u;
    ctx->pc = 0x169F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169F44u;
    // 0x169f48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174A38u;
    sub_00174A38_0x174a38(rdram, ctx, runtime); return;
    ctx->pc = 0x169F4Cu;
    // 0x169f4c: 0x0  nop
    ctx->pc = 0x169f4cu;
    // NOP
label_169f50:
    // 0x169f50: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x169f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x169f54: 0x3e00008  jr          $ra
    ctx->pc = 0x169F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169F54u;
        // 0x169f58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169F5Cu;
    // 0x169f5c: 0x0  nop
    ctx->pc = 0x169f5cu;
    // NOP
    ctx->pc = 0x169f60u;
}
