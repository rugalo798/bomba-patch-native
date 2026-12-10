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

// Function: sub_0015DCA0
// Address: 0x15dca0 - 0x15dda8
void sub_0015DCA0_0x15dca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DCA0_0x15dca0");
#endif

    switch (ctx->pc) {
        case 0x15dca8u: goto label_15dca8;
        case 0x15dcc0u: goto label_15dcc0;
        case 0x15dcf0u: goto label_15dcf0;
        case 0x15dd20u: goto label_15dd20;
        case 0x15dd38u: goto label_15dd38;
        case 0x15dd54u: goto label_15dd54;
        case 0x15dd80u: goto label_15dd80;
        case 0x15dd98u: goto label_15dd98;
        default: break;
    }

    ctx->pc = 0x15dca0u;

    // 0x15dca0: 0x3e00008  jr          $ra
    ctx->pc = 0x15DCA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DCA0u;
        // 0x15dca4: 0x8c82009c  lw          $v0, 0x9C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DCA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DCA8u;
label_15dca8:
    // 0x15dca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15dca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15dcac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15dcacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15dcb0: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15dcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15dcb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15dcb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15dcb8: 0x8054ecc  j           func_153B30
    ctx->pc = 0x15DCB8u;
    ctx->pc = 0x15DCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DCB8u;
    // 0x15dcbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153B30u, 0x15DCB8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15DCC0u;
label_15dcc0:
    // 0x15dcc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15dcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15dcc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15dcc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15dcc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15dcc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15dccc: 0x8054ee6  j           func_153B98
    ctx->pc = 0x15DCCCu;
    ctx->pc = 0x15DCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DCCCu;
    // 0x15dcd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153B98u, 0x15DCCCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15DCD4u;
    // 0x15dcd4: 0x0  nop
    ctx->pc = 0x15dcd4u;
    // NOP
    // 0x15dcd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15dcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15dcdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15dcdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15dce0: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15dce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15dce4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15dce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15dce8: 0x8054ef8  j           func_153BE0
    ctx->pc = 0x15DCE8u;
    ctx->pc = 0x15DCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DCE8u;
    // 0x15dcec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153BE0u, 0x15DCE8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15DCF0u;
label_15dcf0:
    // 0x15dcf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15dcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15dcf4: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x15dcf4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x15dcf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15dcf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15dcfc: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x15dcfcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x15dd00: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x15dd00u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x15dd04: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x15dd04u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x15dd08: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15dd08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15dd0c: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x15dd0cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x15dd10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15dd10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15dd14: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x15dd14u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x15dd18: 0x8054f00  j           func_153C00
    ctx->pc = 0x15DD18u;
    ctx->pc = 0x15DD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DD18u;
    // 0x15dd1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153C00u, 0x15DD18u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15DD20u;
label_15dd20:
    // 0x15dd20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15dd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15dd24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15dd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15dd28: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15dd28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15dd2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15dd2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15dd30: 0x8054dce  j           func_153738
    ctx->pc = 0x15DD30u;
    ctx->pc = 0x15DD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DD30u;
    // 0x15dd34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153738u, 0x15DD30u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15DD38u;
label_15dd38:
    // 0x15dd38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15dd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15dd3c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15dd3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15dd40: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15dd40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dd44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15dd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15dd48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15dd48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15dd4c: 0xc05549a  jal         func_155268
    ctx->pc = 0x15DD4Cu;
    SET_GPR_U32(ctx, 31, 0x15DD54u);
    ctx->pc = 0x15DD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DD4Cu;
    // 0x15dd50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x15DD4Cu, 0x15DD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DD54u;
label_15dd54:
    // 0x15dd54: 0x5a200006  blezl       $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x15DD54u;
    {
        const bool branch_taken_0x15dd54 = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x15dd54) {
            ctx->pc = 0x15DD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15DD54u;
            // 0x15dd58: 0x8e0200a4  lw          $v0, 0xA4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15DD70u;
            goto label_15dd70;
        }
    }
    ctx->pc = 0x15DD5Cu;
    // 0x15dd5c: 0x8e0200a0  lw          $v0, 0xA0($s0)
    ctx->pc = 0x15dd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x15dd60: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x15dd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x15dd64: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x15DD64u;
    {
        const bool branch_taken_0x15dd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DD64u;
        // 0x15dd68: 0xae0200a0  sw          $v0, 0xA0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15dd64) {
            ctx->pc = 0x15DD78u;
            goto label_15dd78;
        }
    }
    ctx->pc = 0x15DD6Cu;
    // 0x15dd6c: 0x0  nop
    ctx->pc = 0x15dd6cu;
    // NOP
label_15dd70:
    // 0x15dd70: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x15dd70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x15dd74: 0xae0200a4  sw          $v0, 0xA4($s0)
    ctx->pc = 0x15dd74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 2));
label_15dd78:
    // 0x15dd78: 0xc0554a0  jal         func_155280
    ctx->pc = 0x15DD78u;
    SET_GPR_U32(ctx, 31, 0x15DD80u);
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x15DD78u, 0x15DD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DD80u;
label_15dd80:
    // 0x15dd80: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x15dd80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dd84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15dd84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15dd88: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15dd88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15dd8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15dd8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15dd90: 0x3e00008  jr          $ra
    ctx->pc = 0x15DD90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DD90u;
        // 0x15dd94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DD90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DD98u;
label_15dd98:
    // 0x15dd98: 0xac860054  sw          $a2, 0x54($a0)
    ctx->pc = 0x15dd98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 6));
    // 0x15dd9c: 0x3e00008  jr          $ra
    ctx->pc = 0x15DD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DD9Cu;
        // 0x15dda0: 0xac850050  sw          $a1, 0x50($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DDA4u;
    // 0x15dda4: 0x0  nop
    ctx->pc = 0x15dda4u;
    // NOP
    ctx->pc = 0x15dda8u;
}
