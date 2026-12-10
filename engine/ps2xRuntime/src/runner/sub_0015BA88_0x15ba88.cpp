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

// Function: sub_0015BA88
// Address: 0x15ba88 - 0x15bbd8
void sub_0015BA88_0x15ba88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015BA88_0x15ba88");
#endif

    switch (ctx->pc) {
        case 0x15ba88u: goto label_15ba88;
        case 0x15ba8cu: goto label_15ba8c;
        case 0x15ba90u: goto label_15ba90;
        case 0x15ba94u: goto label_15ba94;
        case 0x15ba98u: goto label_15ba98;
        case 0x15ba9cu: goto label_15ba9c;
        case 0x15baa0u: goto label_15baa0;
        case 0x15baa4u: goto label_15baa4;
        case 0x15baa8u: goto label_15baa8;
        case 0x15baacu: goto label_15baac;
        case 0x15bab0u: goto label_15bab0;
        case 0x15bab4u: goto label_15bab4;
        case 0x15bab8u: goto label_15bab8;
        case 0x15babcu: goto label_15babc;
        case 0x15bac0u: goto label_15bac0;
        case 0x15bac4u: goto label_15bac4;
        case 0x15bac8u: goto label_15bac8;
        case 0x15baccu: goto label_15bacc;
        case 0x15bad0u: goto label_15bad0;
        case 0x15bad4u: goto label_15bad4;
        case 0x15bad8u: goto label_15bad8;
        case 0x15badcu: goto label_15badc;
        case 0x15bae0u: goto label_15bae0;
        case 0x15bae4u: goto label_15bae4;
        case 0x15bae8u: goto label_15bae8;
        case 0x15baecu: goto label_15baec;
        case 0x15baf0u: goto label_15baf0;
        case 0x15baf4u: goto label_15baf4;
        case 0x15baf8u: goto label_15baf8;
        case 0x15bafcu: goto label_15bafc;
        case 0x15bb00u: goto label_15bb00;
        case 0x15bb04u: goto label_15bb04;
        case 0x15bb08u: goto label_15bb08;
        case 0x15bb0cu: goto label_15bb0c;
        case 0x15bb10u: goto label_15bb10;
        case 0x15bb14u: goto label_15bb14;
        case 0x15bb18u: goto label_15bb18;
        case 0x15bb1cu: goto label_15bb1c;
        case 0x15bb20u: goto label_15bb20;
        case 0x15bb24u: goto label_15bb24;
        case 0x15bb28u: goto label_15bb28;
        case 0x15bb2cu: goto label_15bb2c;
        case 0x15bb30u: goto label_15bb30;
        case 0x15bb34u: goto label_15bb34;
        case 0x15bb38u: goto label_15bb38;
        case 0x15bb3cu: goto label_15bb3c;
        case 0x15bb40u: goto label_15bb40;
        case 0x15bb44u: goto label_15bb44;
        case 0x15bb48u: goto label_15bb48;
        case 0x15bb4cu: goto label_15bb4c;
        case 0x15bb50u: goto label_15bb50;
        case 0x15bb54u: goto label_15bb54;
        case 0x15bb58u: goto label_15bb58;
        case 0x15bb5cu: goto label_15bb5c;
        case 0x15bb60u: goto label_15bb60;
        case 0x15bb64u: goto label_15bb64;
        case 0x15bb68u: goto label_15bb68;
        case 0x15bb6cu: goto label_15bb6c;
        case 0x15bb70u: goto label_15bb70;
        case 0x15bb74u: goto label_15bb74;
        case 0x15bb78u: goto label_15bb78;
        case 0x15bb7cu: goto label_15bb7c;
        case 0x15bb80u: goto label_15bb80;
        case 0x15bb84u: goto label_15bb84;
        case 0x15bb88u: goto label_15bb88;
        case 0x15bb8cu: goto label_15bb8c;
        case 0x15bb90u: goto label_15bb90;
        case 0x15bb94u: goto label_15bb94;
        case 0x15bb98u: goto label_15bb98;
        case 0x15bb9cu: goto label_15bb9c;
        case 0x15bba0u: goto label_15bba0;
        case 0x15bba4u: goto label_15bba4;
        case 0x15bba8u: goto label_15bba8;
        case 0x15bbacu: goto label_15bbac;
        case 0x15bbb0u: goto label_15bbb0;
        case 0x15bbb4u: goto label_15bbb4;
        case 0x15bbb8u: goto label_15bbb8;
        case 0x15bbbcu: goto label_15bbbc;
        case 0x15bbc0u: goto label_15bbc0;
        case 0x15bbc4u: goto label_15bbc4;
        case 0x15bbc8u: goto label_15bbc8;
        case 0x15bbccu: goto label_15bbcc;
        case 0x15bbd0u: goto label_15bbd0;
        case 0x15bbd4u: goto label_15bbd4;
        default: break;
    }

    ctx->pc = 0x15ba88u;

label_15ba88:
    // 0x15ba88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15ba88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15ba8c:
    // 0x15ba8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15ba8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15ba90:
    // 0x15ba90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15ba90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15ba94:
    // 0x15ba94: 0x805d26a  j           func_1749A8
label_15ba98:
    if (ctx->pc == 0x15BA98u) {
        ctx->pc = 0x15BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BA94u;
        // 0x15ba98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15BA9Cu;
        goto label_15ba9c;
    }
    ctx->pc = 0x15BA94u;
    ctx->pc = 0x15BA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BA94u;
    // 0x15ba98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1749A8u;
    sub_001749A8_0x1749a8(rdram, ctx, runtime); return;
    ctx->pc = 0x15BA9Cu;
label_15ba9c:
    // 0x15ba9c: 0x0  nop
    ctx->pc = 0x15ba9cu;
    // NOP
label_15baa0:
    // 0x15baa0: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15baa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
label_15baa4:
    // 0x15baa4: 0x3e00008  jr          $ra
label_15baa8:
    if (ctx->pc == 0x15BAA8u) {
        ctx->pc = 0x15BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BAA4u;
        // 0x15baa8: 0x8c62e0b0  lw          $v0, -0x1F50($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294959280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15BAACu;
        goto label_15baac;
    }
    ctx->pc = 0x15BAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BAA4u;
        // 0x15baa8: 0x8c62e0b0  lw          $v0, -0x1F50($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294959280)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15BAACu;
label_15baac:
    // 0x15baac: 0x0  nop
    ctx->pc = 0x15baacu;
    // NOP
label_15bab0:
    // 0x15bab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15bab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_15bab4:
    // 0x15bab4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15bab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_15bab8:
    // 0x15bab8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15bab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_15babc:
    // 0x15babc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x15babcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15bac0:
    // 0x15bac0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15bac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_15bac4:
    // 0x15bac4: 0x3c120036  lui         $s2, 0x36
    ctx->pc = 0x15bac4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)54 << 16));
label_15bac8:
    // 0x15bac8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15bac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_15bacc:
    // 0x15bacc: 0x2442d3d8  addiu       $v0, $v0, -0x2C28
    ctx->pc = 0x15baccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955992));
label_15bad0:
    // 0x15bad0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15bad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_15bad4:
    // 0x15bad4: 0x2645e18c  addiu       $a1, $s2, -0x1E74
    ctx->pc = 0x15bad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294959500));
label_15bad8:
    // 0x15bad8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x15bad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15badc:
    // 0x15badc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x15badcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_15bae0:
    // 0x15bae0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x15bae0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_15bae4:
    // 0x15bae4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x15bae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_15bae8:
    // 0x15bae8: 0x1480002d  bnez        $a0, . + 4 + (0x2D << 2)
label_15baec:
    if (ctx->pc == 0x15BAECu) {
        ctx->pc = 0x15BAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BAE8u;
        // 0x15baec: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15BAF0u;
        goto label_15baf0;
    }
    ctx->pc = 0x15BAE8u;
    {
        const bool branch_taken_0x15bae8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x15BAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BAE8u;
        // 0x15baec: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bae8) {
            ctx->pc = 0x15BBA0u;
            goto label_15bba0;
        }
    }
    ctx->pc = 0x15BAF0u;
label_15baf0:
    // 0x15baf0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15baf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_15baf4:
    // 0x15baf4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x15baf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15baf8:
    // 0x15baf8: 0x8c43e074  lw          $v1, -0x1F8C($v0)
    ctx->pc = 0x15baf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959220)));
label_15bafc:
    // 0x15bafc: 0xacb00000  sw          $s0, 0x0($a1)
    ctx->pc = 0x15bafcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 16));
label_15bb00:
    // 0x15bb00: 0x18600022  blez        $v1, . + 4 + (0x22 << 2)
label_15bb04:
    if (ctx->pc == 0x15BB04u) {
        ctx->pc = 0x15BB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BB00u;
        // 0x15bb04: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15BB08u;
        goto label_15bb08;
    }
    ctx->pc = 0x15BB00u;
    {
        const bool branch_taken_0x15bb00 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x15BB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BB00u;
        // 0x15bb04: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bb00) {
            ctx->pc = 0x15BB8Cu;
            goto label_15bb8c;
        }
    }
    ctx->pc = 0x15BB08u;
label_15bb08:
    // 0x15bb08: 0x2442e0b8  addiu       $v0, $v0, -0x1F48
    ctx->pc = 0x15bb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959288));
label_15bb0c:
    // 0x15bb0c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x15bb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15bb10:
    // 0x15bb10: 0x10700004  beq         $v1, $s0, . + 4 + (0x4 << 2)
label_15bb14:
    if (ctx->pc == 0x15BB14u) {
        ctx->pc = 0x15BB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BB10u;
        // 0x15bb14: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15BB18u;
        goto label_15bb18;
    }
    ctx->pc = 0x15BB10u;
    {
        const bool branch_taken_0x15bb10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x15BB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BB10u;
        // 0x15bb14: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bb10) {
            ctx->pc = 0x15BB24u;
            goto label_15bb24;
        }
    }
    ctx->pc = 0x15BB18u;
label_15bb18:
    // 0x15bb18: 0x2442e110  addiu       $v0, $v0, -0x1EF0
    ctx->pc = 0x15bb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959376));
label_15bb1c:
    // 0x15bb1c: 0xc056b4a  jal         func_15AD28
label_15bb20:
    if (ctx->pc == 0x15BB20u) {
        ctx->pc = 0x15BB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BB1Cu;
        // 0x15bb20: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15BB24u;
        goto label_15bb24;
    }
    ctx->pc = 0x15BB1Cu;
    SET_GPR_U32(ctx, 31, 0x15BB24u);
    ctx->pc = 0x15BB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BB1Cu;
    // 0x15bb20: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AD28u, 0x15BB1Cu, 0x15BB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BB24u;
label_15bb24:
    // 0x15bb24: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15bb24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_15bb28:
    // 0x15bb28: 0x2442e0c0  addiu       $v0, $v0, -0x1F40
    ctx->pc = 0x15bb28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959296));
label_15bb2c:
    // 0x15bb2c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x15bb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15bb30:
    // 0x15bb30: 0x10700004  beq         $v1, $s0, . + 4 + (0x4 << 2)
label_15bb34:
    if (ctx->pc == 0x15BB34u) {
        ctx->pc = 0x15BB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BB30u;
        // 0x15bb34: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15BB38u;
        goto label_15bb38;
    }
    ctx->pc = 0x15BB30u;
    {
        const bool branch_taken_0x15bb30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x15BB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BB30u;
        // 0x15bb34: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bb30) {
            ctx->pc = 0x15BB44u;
            goto label_15bb44;
        }
    }
    ctx->pc = 0x15BB38u;
label_15bb38:
    // 0x15bb38: 0x2442e114  addiu       $v0, $v0, -0x1EEC
    ctx->pc = 0x15bb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959380));
label_15bb3c:
    // 0x15bb3c: 0xc056b4a  jal         func_15AD28
label_15bb40:
    if (ctx->pc == 0x15BB40u) {
        ctx->pc = 0x15BB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BB3Cu;
        // 0x15bb40: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15BB44u;
        goto label_15bb44;
    }
    ctx->pc = 0x15BB3Cu;
    SET_GPR_U32(ctx, 31, 0x15BB44u);
    ctx->pc = 0x15BB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BB3Cu;
    // 0x15bb40: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AD28u, 0x15BB3Cu, 0x15BB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BB44u;
label_15bb44:
    // 0x15bb44: 0xc056ca0  jal         func_15B280
label_15bb48:
    if (ctx->pc == 0x15BB48u) {
        ctx->pc = 0x15BB4Cu;
        goto label_15bb4c;
    }
    ctx->pc = 0x15BB44u;
    SET_GPR_U32(ctx, 31, 0x15BB4Cu);
    ctx->pc = 0x15B280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B280u, 0x15BB44u, 0x15BB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BB4Cu;
label_15bb4c:
    // 0x15bb4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15bb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15bb50:
    // 0x15bb50: 0x1490000a  bne         $a0, $s0, . + 4 + (0xA << 2)
label_15bb54:
    if (ctx->pc == 0x15BB54u) {
        ctx->pc = 0x15BB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BB50u;
        // 0x15bb54: 0x3c030036  lui         $v1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15BB58u;
        goto label_15bb58;
    }
    ctx->pc = 0x15BB50u;
    {
        const bool branch_taken_0x15bb50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        ctx->pc = 0x15BB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BB50u;
        // 0x15bb54: 0x3c030036  lui         $v1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bb50) {
            ctx->pc = 0x15BB7Cu;
            goto label_15bb7c;
        }
    }
    ctx->pc = 0x15BB58u;
label_15bb58:
    // 0x15bb58: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15bb58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_15bb5c:
    // 0x15bb5c: 0x2442e0bc  addiu       $v0, $v0, -0x1F44
    ctx->pc = 0x15bb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959292));
label_15bb60:
    // 0x15bb60: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x15bb60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15bb64:
    // 0x15bb64: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
label_15bb68:
    if (ctx->pc == 0x15BB68u) {
        ctx->pc = 0x15BB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BB64u;
        // 0x15bb68: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15BB6Cu;
        goto label_15bb6c;
    }
    ctx->pc = 0x15BB64u;
    {
        const bool branch_taken_0x15bb64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x15BB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BB64u;
        // 0x15bb68: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bb64) {
            ctx->pc = 0x15BB78u;
            goto label_15bb78;
        }
    }
    ctx->pc = 0x15BB6Cu;
label_15bb6c:
    // 0x15bb6c: 0x2442e10c  addiu       $v0, $v0, -0x1EF4
    ctx->pc = 0x15bb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959372));
label_15bb70:
    // 0x15bb70: 0xc056b4a  jal         func_15AD28
label_15bb74:
    if (ctx->pc == 0x15BB74u) {
        ctx->pc = 0x15BB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BB70u;
        // 0x15bb74: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15BB78u;
        goto label_15bb78;
    }
    ctx->pc = 0x15BB70u;
    SET_GPR_U32(ctx, 31, 0x15BB78u);
    ctx->pc = 0x15BB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BB70u;
    // 0x15bb74: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AD28u, 0x15BB70u, 0x15BB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BB78u;
label_15bb78:
    // 0x15bb78: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15bb78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
label_15bb7c:
    // 0x15bb7c: 0x2463e100  addiu       $v1, $v1, -0x1F00
    ctx->pc = 0x15bb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959360));
label_15bb80:
    // 0x15bb80: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x15bb80u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
label_15bb84:
    // 0x15bb84: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x15bb84u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
label_15bb88:
    // 0x15bb88: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x15bb88u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
label_15bb8c:
    // 0x15bb8c: 0xc056900  jal         func_15A400
label_15bb90:
    if (ctx->pc == 0x15BB90u) {
        ctx->pc = 0x15BB94u;
        goto label_15bb94;
    }
    ctx->pc = 0x15BB8Cu;
    SET_GPR_U32(ctx, 31, 0x15BB94u);
    ctx->pc = 0x15A400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A400u, 0x15BB8Cu, 0x15BB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BB94u;
label_15bb94:
    // 0x15bb94: 0x2643e18c  addiu       $v1, $s2, -0x1E74
    ctx->pc = 0x15bb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294959500));
label_15bb98:
    // 0x15bb98: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x15bb98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_15bb9c:
    // 0x15bb9c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15bb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_15bba0:
    // 0x15bba0: 0x8c42e190  lw          $v0, -0x1E70($v0)
    ctx->pc = 0x15bba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959504)));
label_15bba4:
    // 0x15bba4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_15bba8:
    if (ctx->pc == 0x15BBA8u) {
        ctx->pc = 0x15BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BBA4u;
        // 0x15bba8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15BBACu;
        goto label_15bbac;
    }
    ctx->pc = 0x15BBA4u;
    {
        const bool branch_taken_0x15bba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15bba4) {
            ctx->pc = 0x15BBA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15BBA4u;
            // 0x15bba8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15BBC0u;
            goto label_15bbc0;
        }
    }
    ctx->pc = 0x15BBACu;
label_15bbac:
    // 0x15bbac: 0x40f809  jalr        $v0
label_15bbb0:
    if (ctx->pc == 0x15BBB0u) {
        ctx->pc = 0x15BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BBACu;
        // 0x15bbb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15BBB4u;
        goto label_15bbb4;
    }
    ctx->pc = 0x15BBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15BBB4u);
        ctx->pc = 0x15BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BBACu;
        // 0x15bbb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BBACu, 0x15BBB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15BBB4u;
label_15bbb4:
    // 0x15bbb4: 0x10000003  b           . + 4 + (0x3 << 2)
label_15bbb8:
    if (ctx->pc == 0x15BBB8u) {
        ctx->pc = 0x15BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BBB4u;
        // 0x15bbb8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15BBBCu;
        goto label_15bbbc;
    }
    ctx->pc = 0x15BBB4u;
    {
        const bool branch_taken_0x15bbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BBB4u;
        // 0x15bbb8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bbb4) {
            ctx->pc = 0x15BBC4u;
            goto label_15bbc4;
        }
    }
    ctx->pc = 0x15BBBCu;
label_15bbbc:
    // 0x15bbbc: 0x0  nop
    ctx->pc = 0x15bbbcu;
    // NOP
label_15bbc0:
    // 0x15bbc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15bbc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15bbc4:
    // 0x15bbc4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15bbc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_15bbc8:
    // 0x15bbc8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15bbc8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_15bbcc:
    // 0x15bbcc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15bbccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_15bbd0:
    // 0x15bbd0: 0x3e00008  jr          $ra
label_15bbd4:
    if (ctx->pc == 0x15BBD4u) {
        ctx->pc = 0x15BBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BBD0u;
        // 0x15bbd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15BBD8u;
        goto label_fallthrough_0x15bbd0;
    }
    ctx->pc = 0x15BBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15BBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BBD0u;
        // 0x15bbd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BBD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x15bbd0:
    ctx->pc = 0x15BBD8u;
}
