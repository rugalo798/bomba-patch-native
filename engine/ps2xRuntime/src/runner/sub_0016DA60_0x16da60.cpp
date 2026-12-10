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

// Function: sub_0016DA60
// Address: 0x16da60 - 0x16db38
void sub_0016DA60_0x16da60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DA60_0x16da60");
#endif

    switch (ctx->pc) {
        case 0x16dae0u: goto label_16dae0;
        case 0x16dae8u: goto label_16dae8;
        case 0x16daf8u: goto label_16daf8;
        default: break;
    }

    ctx->pc = 0x16da60u;

    // 0x16da60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16da60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16da64: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x16da64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16da68: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16DA68u;
    {
        const bool branch_taken_0x16da68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16DA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA68u;
        // 0x16da6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16da68) {
            ctx->pc = 0x16DA88u;
            goto label_16da88;
        }
    }
    ctx->pc = 0x16DA70u;
    // 0x16da70: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16da70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16da74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16da74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16da78: 0x2484d2f0  addiu       $a0, $a0, -0x2D10
    ctx->pc = 0x16da78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955760));
    // 0x16da7c: 0x805b700  j           func_16DC00
    ctx->pc = 0x16DA7Cu;
    ctx->pc = 0x16DA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DA7Cu;
    // 0x16da80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    sub_0016DC00_0x16dc00(rdram, ctx, runtime); return;
    ctx->pc = 0x16DA84u;
    // 0x16da84: 0x0  nop
    ctx->pc = 0x16da84u;
    // NOP
label_16da88:
    // 0x16da88: 0x4620006  bltzl       $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x16DA88u;
    {
        const bool branch_taken_0x16da88 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x16da88) {
            ctx->pc = 0x16DA8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16DA88u;
            // 0x16da8c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16DAA4u;
            goto label_16daa4;
        }
    }
    ctx->pc = 0x16DA90u;
    // 0x16da90: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x16da90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x16da94: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x16da94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x16da98: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16DA98u;
    {
        const bool branch_taken_0x16da98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA98u;
        // 0x16da9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16da98) {
            ctx->pc = 0x16DAB8u;
            goto label_16dab8;
        }
    }
    ctx->pc = 0x16DAA0u;
    // 0x16daa0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16daa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16daa4:
    // 0x16daa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16daa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16daa8: 0x2484d320  addiu       $a0, $a0, -0x2CE0
    ctx->pc = 0x16daa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955808));
    // 0x16daac: 0x805b700  j           func_16DC00
    ctx->pc = 0x16DAACu;
    ctx->pc = 0x16DAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DAACu;
    // 0x16dab0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    sub_0016DC00_0x16dc00(rdram, ctx, runtime); return;
    ctx->pc = 0x16DAB4u;
    // 0x16dab4: 0x0  nop
    ctx->pc = 0x16dab4u;
    // NOP
label_16dab8:
    // 0x16dab8: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x16dab8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
    // 0x16dabc: 0x3e00008  jr          $ra
    ctx->pc = 0x16DABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DABCu;
        // 0x16dac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DAC4u;
    // 0x16dac4: 0x0  nop
    ctx->pc = 0x16dac4u;
    // NOP
    // 0x16dac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16dac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16dacc: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16DACCu;
    {
        const bool branch_taken_0x16dacc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16DAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DACCu;
        // 0x16dad0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dacc) {
            ctx->pc = 0x16DAE8u;
            goto label_16dae8;
        }
    }
    ctx->pc = 0x16DAD4u;
    // 0x16dad4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16dad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16dad8: 0xc05b700  jal         func_16DC00
    ctx->pc = 0x16DAD8u;
    SET_GPR_U32(ctx, 31, 0x16DAE0u);
    ctx->pc = 0x16DADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DAD8u;
    // 0x16dadc: 0x2484d350  addiu       $a0, $a0, -0x2CB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DC00u, 0x16DAD8u, 0x16DAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DAE0u;
label_16dae0:
    // 0x16dae0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x16DAE0u;
    {
        const bool branch_taken_0x16dae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DAE0u;
        // 0x16dae4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dae0) {
            ctx->pc = 0x16DAECu;
            goto label_16daec;
        }
    }
    ctx->pc = 0x16DAE8u;
label_16dae8:
    // 0x16dae8: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x16dae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_16daec:
    // 0x16daec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16daecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16daf0: 0x3e00008  jr          $ra
    ctx->pc = 0x16DAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DAF0u;
        // 0x16daf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DAF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DAF8u;
label_16daf8:
    // 0x16daf8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x16daf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dafc: 0x14e00008  bnez        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x16DAFCu;
    {
        const bool branch_taken_0x16dafc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x16DB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DAFCu;
        // 0x16db00: 0x3c020037  lui         $v0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dafc) {
            ctx->pc = 0x16DB20u;
            goto label_16db20;
        }
    }
    ctx->pc = 0x16DB04u;
    // 0x16db04: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16db04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16db08: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16db08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16db0c: 0xac40a088  sw          $zero, -0x5F78($v0)
    ctx->pc = 0x16db0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294942856), GPR_U32(ctx, 0));
    // 0x16db10: 0xac60a08c  sw          $zero, -0x5F74($v1)
    ctx->pc = 0x16db10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x36A08Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x36A08Cu, _value); } while (0);
    // 0x16db14: 0x3e00008  jr          $ra
    ctx->pc = 0x16DB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB14u;
        // 0x16db18: 0xac80a090  sw          $zero, -0x5F70($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294942864), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DB1Cu;
    // 0x16db1c: 0x0  nop
    ctx->pc = 0x16db1cu;
    // NOP
label_16db20:
    // 0x16db20: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16db20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16db24: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16db24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16db28: 0xac47a088  sw          $a3, -0x5F78($v0)
    ctx->pc = 0x16db28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294942856), GPR_U32(ctx, 7));
    // 0x16db2c: 0xac65a08c  sw          $a1, -0x5F74($v1)
    ctx->pc = 0x16db2cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x36A08Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x36A08Cu, _value); } while (0);
    // 0x16db30: 0x3e00008  jr          $ra
    ctx->pc = 0x16DB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB30u;
        // 0x16db34: 0xac86a090  sw          $a2, -0x5F70($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294942864), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DB38u;
}
