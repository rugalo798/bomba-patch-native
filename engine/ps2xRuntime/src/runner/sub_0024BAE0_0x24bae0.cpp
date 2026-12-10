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

// Function: sub_0024BAE0
// Address: 0x24bae0 - 0x24bbb0
void sub_0024BAE0_0x24bae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024BAE0_0x24bae0");
#endif

    switch (ctx->pc) {
        case 0x24bae0u: goto label_24bae0;
        case 0x24bae4u: goto label_24bae4;
        case 0x24bae8u: goto label_24bae8;
        case 0x24baecu: goto label_24baec;
        case 0x24baf0u: goto label_24baf0;
        case 0x24baf4u: goto label_24baf4;
        case 0x24baf8u: goto label_24baf8;
        case 0x24bafcu: goto label_24bafc;
        case 0x24bb00u: goto label_24bb00;
        case 0x24bb04u: goto label_24bb04;
        case 0x24bb08u: goto label_24bb08;
        case 0x24bb0cu: goto label_24bb0c;
        case 0x24bb10u: goto label_24bb10;
        case 0x24bb14u: goto label_24bb14;
        case 0x24bb18u: goto label_24bb18;
        case 0x24bb1cu: goto label_24bb1c;
        case 0x24bb20u: goto label_24bb20;
        case 0x24bb24u: goto label_24bb24;
        case 0x24bb28u: goto label_24bb28;
        case 0x24bb2cu: goto label_24bb2c;
        case 0x24bb30u: goto label_24bb30;
        case 0x24bb34u: goto label_24bb34;
        case 0x24bb38u: goto label_24bb38;
        case 0x24bb3cu: goto label_24bb3c;
        case 0x24bb40u: goto label_24bb40;
        case 0x24bb44u: goto label_24bb44;
        case 0x24bb48u: goto label_24bb48;
        case 0x24bb4cu: goto label_24bb4c;
        case 0x24bb50u: goto label_24bb50;
        case 0x24bb54u: goto label_24bb54;
        case 0x24bb58u: goto label_24bb58;
        case 0x24bb5cu: goto label_24bb5c;
        case 0x24bb60u: goto label_24bb60;
        case 0x24bb64u: goto label_24bb64;
        case 0x24bb68u: goto label_24bb68;
        case 0x24bb6cu: goto label_24bb6c;
        case 0x24bb70u: goto label_24bb70;
        case 0x24bb74u: goto label_24bb74;
        case 0x24bb78u: goto label_24bb78;
        case 0x24bb7cu: goto label_24bb7c;
        case 0x24bb80u: goto label_24bb80;
        case 0x24bb84u: goto label_24bb84;
        case 0x24bb88u: goto label_24bb88;
        case 0x24bb8cu: goto label_24bb8c;
        case 0x24bb90u: goto label_24bb90;
        case 0x24bb94u: goto label_24bb94;
        case 0x24bb98u: goto label_24bb98;
        case 0x24bb9cu: goto label_24bb9c;
        case 0x24bba0u: goto label_24bba0;
        case 0x24bba4u: goto label_24bba4;
        case 0x24bba8u: goto label_24bba8;
        case 0x24bbacu: goto label_24bbac;
        default: break;
    }

    ctx->pc = 0x24bae0u;

label_24bae0:
    // 0x24bae0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24bae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24bae4:
    // 0x24bae4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24bae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24bae8:
    // 0x24bae8: 0xa065c780  sb          $a1, -0x3880($v1)
    ctx->pc = 0x24bae8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294952832), (uint8_t)GPR_U32(ctx, 5));
label_24baec:
    // 0x24baec: 0x3c0a0057  lui         $t2, 0x57
    ctx->pc = 0x24baecu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
label_24baf0:
    // 0x24baf0: 0x8c8b0000  lw          $t3, 0x0($a0)
    ctx->pc = 0x24baf0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24baf4:
    // 0x24baf4: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x24baf4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
label_24baf8:
    // 0x24baf8: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x24baf8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
label_24bafc:
    // 0x24bafc: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x24bafcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
label_24bb00:
    // 0x24bb00: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x24bb00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
label_24bb04:
    // 0x24bb04: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x24bb04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
label_24bb08:
    // 0x24bb08: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24bb08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24bb0c:
    // 0x24bb0c: 0xad4bc784  sw          $t3, -0x387C($t2)
    ctx->pc = 0x24bb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4294952836), GPR_U32(ctx, 11));
label_24bb10:
    // 0x24bb10: 0x8c8a0004  lw          $t2, 0x4($a0)
    ctx->pc = 0x24bb10u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_24bb14:
    // 0x24bb14: 0xad2ac788  sw          $t2, -0x3878($t1)
    ctx->pc = 0x24bb14u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4294952840), GPR_U32(ctx, 10));
label_24bb18:
    // 0x24bb18: 0x8c890008  lw          $t1, 0x8($a0)
    ctx->pc = 0x24bb18u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_24bb1c:
    // 0x24bb1c: 0xad09c78c  sw          $t1, -0x3874($t0)
    ctx->pc = 0x24bb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4294952844), GPR_U32(ctx, 9));
label_24bb20:
    // 0x24bb20: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x24bb20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_24bb24:
    // 0x24bb24: 0xace8c790  sw          $t0, -0x3870($a3)
    ctx->pc = 0x24bb24u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294952848), GPR_U32(ctx, 8));
label_24bb28:
    // 0x24bb28: 0x8c870010  lw          $a3, 0x10($a0)
    ctx->pc = 0x24bb28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_24bb2c:
    // 0x24bb2c: 0xacc7c794  sw          $a3, -0x386C($a2)
    ctx->pc = 0x24bb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294952852), GPR_U32(ctx, 7));
label_24bb30:
    // 0x24bb30: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x24bb30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_24bb34:
    // 0x24bb34: 0xaca6c798  sw          $a2, -0x3868($a1)
    ctx->pc = 0x24bb34u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294952856), GPR_U32(ctx, 6));
label_24bb38:
    // 0x24bb38: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x24bb38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_24bb3c:
    // 0x24bb3c: 0x3e00008  jr          $ra
label_24bb40:
    if (ctx->pc == 0x24BB40u) {
        ctx->pc = 0x24BB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB3Cu;
        // 0x24bb40: 0xac64c79c  sw          $a0, -0x3864($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294952860), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24BB44u;
        goto label_24bb44;
    }
    ctx->pc = 0x24BB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB3Cu;
        // 0x24bb40: 0xac64c79c  sw          $a0, -0x3864($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294952860), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BB44u;
label_24bb44:
    // 0x24bb44: 0x0  nop
    ctx->pc = 0x24bb44u;
    // NOP
label_24bb48:
    // 0x24bb48: 0x0  nop
    ctx->pc = 0x24bb48u;
    // NOP
label_24bb4c:
    // 0x24bb4c: 0x0  nop
    ctx->pc = 0x24bb4cu;
    // NOP
label_24bb50:
    // 0x24bb50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24bb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24bb54:
    // 0x24bb54: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x24bb54u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_24bb58:
    // 0x24bb58: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24bb58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24bb5c:
    // 0x24bb5c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x24bb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_24bb60:
    // 0x24bb60: 0x2463c7f0  addiu       $v1, $v1, -0x3810
    ctx->pc = 0x24bb60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952944));
label_24bb64:
    // 0x24bb64: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x24bb64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
label_24bb68:
    // 0x24bb68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24bb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_24bb6c:
    // 0x24bb6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24bb6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_24bb70:
    // 0x24bb70: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x24bb70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_24bb74:
    // 0x24bb74: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x24bb74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_24bb78:
    // 0x24bb78: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_24bb7c:
    if (ctx->pc == 0x24BB7Cu) {
        ctx->pc = 0x24BB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB78u;
        // 0x24bb7c: 0x24a5c7a0  addiu       $a1, $a1, -0x3860 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952864));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24BB80u;
        goto label_24bb80;
    }
    ctx->pc = 0x24BB78u;
    {
        const bool branch_taken_0x24bb78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB78u;
        // 0x24bb7c: 0x24a5c7a0  addiu       $a1, $a1, -0x3860 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bb78) {
            ctx->pc = 0x24BB88u;
            goto label_24bb88;
        }
    }
    ctx->pc = 0x24BB80u;
label_24bb80:
    // 0x24bb80: 0x10000008  b           . + 4 + (0x8 << 2)
label_24bb84:
    if (ctx->pc == 0x24BB84u) {
        ctx->pc = 0x24BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB80u;
        // 0x24bb84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24BB88u;
        goto label_24bb88;
    }
    ctx->pc = 0x24BB80u;
    {
        const bool branch_taken_0x24bb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB80u;
        // 0x24bb84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bb80) {
            ctx->pc = 0x24BBA4u;
            goto label_24bba4;
        }
    }
    ctx->pc = 0x24BB88u;
label_24bb88:
    // 0x24bb88: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x24bb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_24bb8c:
    // 0x24bb8c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x24bb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_24bb90:
    // 0x24bb90: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x24bb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
label_24bb94:
    // 0x24bb94: 0x40f809  jalr        $v0
label_24bb98:
    if (ctx->pc == 0x24BB98u) {
        ctx->pc = 0x24BB9Cu;
        goto label_24bb9c;
    }
    ctx->pc = 0x24BB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24BB9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BB94u, 0x24BB9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24BB9Cu;
label_24bb9c:
    // 0x24bb9c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_24bba0:
    if (ctx->pc == 0x24BBA0u) {
        ctx->pc = 0x24BBA4u;
        goto label_24bba4;
    }
    ctx->pc = 0x24BB9Cu;
    {
        const bool branch_taken_0x24bb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24bb9c) {
            ctx->pc = 0x24BB80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bb80;
        }
    }
    ctx->pc = 0x24BBA4u;
label_24bba4:
    // 0x24bba4: 0x3e00008  jr          $ra
label_24bba8:
    if (ctx->pc == 0x24BBA8u) {
        ctx->pc = 0x24BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BBA4u;
        // 0x24bba8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24BBACu;
        goto label_24bbac;
    }
    ctx->pc = 0x24BBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BBA4u;
        // 0x24bba8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BBACu;
label_24bbac:
    // 0x24bbac: 0x0  nop
    ctx->pc = 0x24bbacu;
    // NOP
    ctx->pc = 0x24bbb0u;
}
