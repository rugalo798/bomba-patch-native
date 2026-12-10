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

// Function: sub_0015FC50
// Address: 0x15fc50 - 0x15fef0
void sub_0015FC50_0x15fc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015FC50_0x15fc50");
#endif

    switch (ctx->pc) {
        case 0x15fc7cu: goto label_15fc7c;
        case 0x15fc98u: goto label_15fc98;
        case 0x15fcf0u: goto label_15fcf0;
        case 0x15fcf8u: goto label_15fcf8;
        case 0x15fd00u: goto label_15fd00;
        case 0x15fd40u: goto label_15fd40;
        case 0x15fd68u: goto label_15fd68;
        case 0x15fe10u: goto label_15fe10;
        case 0x15fe1cu: goto label_15fe1c;
        case 0x15fe60u: goto label_15fe60;
        case 0x15fe6cu: goto label_15fe6c;
        case 0x15feb0u: goto label_15feb0;
        case 0x15febcu: goto label_15febc;
        default: break;
    }

    ctx->pc = 0x15fc50u;

    // 0x15fc50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15fc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15fc54: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x15fc54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fc58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15fc58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15fc5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15fc5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fc60: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x15FC60u;
    {
        const bool branch_taken_0x15fc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FC60u;
        // 0x15fc64: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fc60) {
            ctx->pc = 0x15FC88u;
            goto label_15fc88;
        }
    }
    ctx->pc = 0x15FC68u;
    // 0x15fc68: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x15fc68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15fc6c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x15fc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15fc70: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x15fc70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x15fc74: 0xc05acc6  jal         func_16B318
    ctx->pc = 0x15FC74u;
    SET_GPR_U32(ctx, 31, 0x15FC7Cu);
    ctx->pc = 0x15FC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FC74u;
    // 0x15fc78: 0x8c46000c  lw          $a2, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B318u, 0x15FC74u, 0x15FC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FC7Cu;
label_15fc7c:
    // 0x15fc7c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x15FC7Cu;
    {
        const bool branch_taken_0x15fc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FC7Cu;
        // 0x15fc80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fc7c) {
            ctx->pc = 0x15FC98u;
            goto label_15fc98;
        }
    }
    ctx->pc = 0x15FC84u;
    // 0x15fc84: 0x0  nop
    ctx->pc = 0x15fc84u;
    // NOP
label_15fc88:
    // 0x15fc88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15fc88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fc8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15fc8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fc90: 0xc05acc6  jal         func_16B318
    ctx->pc = 0x15FC90u;
    SET_GPR_U32(ctx, 31, 0x15FC98u);
    ctx->pc = 0x15FC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FC90u;
    // 0x15fc94: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B318u, 0x15FC90u, 0x15FC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FC98u;
label_15fc98:
    // 0x15fc98: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15fc98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fc9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15fc9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15fca0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15fca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15fca4: 0x3e00008  jr          $ra
    ctx->pc = 0x15FCA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15FCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FCA4u;
        // 0x15fca8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FCA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15FCACu;
    // 0x15fcac: 0x0  nop
    ctx->pc = 0x15fcacu;
    // NOP
    // 0x15fcb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15fcb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15fcb4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x15fcb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fcb8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15fcb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15fcbc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15fcbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fcc0: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x15fcc0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fcc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15fcc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fcc8: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x15fcc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fccc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15fcccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fcd0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x15FCD0u;
    {
        const bool branch_taken_0x15fcd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FCD0u;
        // 0x15fcd4: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fcd0) {
            ctx->pc = 0x15FCF8u;
            goto label_15fcf8;
        }
    }
    ctx->pc = 0x15FCD8u;
    // 0x15fcd8: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x15fcd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fcdc: 0x8c47000c  lw          $a3, 0xC($v0)
    ctx->pc = 0x15fcdcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15fce0: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x15fce0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15fce4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x15fce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fce8: 0xc05ad26  jal         func_16B498
    ctx->pc = 0x15FCE8u;
    SET_GPR_U32(ctx, 31, 0x15FCF0u);
    ctx->pc = 0x15FCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FCE8u;
    // 0x15fcec: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B498u, 0x15FCE8u, 0x15FCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FCF0u;
label_15fcf0:
    // 0x15fcf0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15FCF0u;
    {
        const bool branch_taken_0x15fcf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FCF0u;
        // 0x15fcf4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fcf0) {
            ctx->pc = 0x15FD00u;
            goto label_15fd00;
        }
    }
    ctx->pc = 0x15FCF8u;
label_15fcf8:
    // 0x15fcf8: 0xc05acc6  jal         func_16B318
    ctx->pc = 0x15FCF8u;
    SET_GPR_U32(ctx, 31, 0x15FD00u);
    ctx->pc = 0x15FCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FCF8u;
    // 0x15fcfc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B318u, 0x15FCF8u, 0x15FD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FD00u;
label_15fd00:
    // 0x15fd00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15fd00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fd04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15fd04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15fd08: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15fd08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15fd0c: 0x3e00008  jr          $ra
    ctx->pc = 0x15FD0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15FD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FD0Cu;
        // 0x15fd10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FD0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15FD14u;
    // 0x15fd14: 0x0  nop
    ctx->pc = 0x15fd14u;
    // NOP
    // 0x15fd18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15fd18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15fd1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15fd1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15fd20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15fd20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fd24: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x15FD24u;
    {
        const bool branch_taken_0x15fd24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FD24u;
        // 0x15fd28: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fd24) {
            ctx->pc = 0x15FD58u;
            goto label_15fd58;
        }
    }
    ctx->pc = 0x15FD2Cu;
    // 0x15fd2c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x15fd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x15fd30: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x15fd30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x15fd34: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x15fd34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x15fd38: 0xc05ad82  jal         func_16B608
    ctx->pc = 0x15FD38u;
    SET_GPR_U32(ctx, 31, 0x15FD40u);
    ctx->pc = 0x15FD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FD38u;
    // 0x15fd3c: 0x8e070004  lw          $a3, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B608u, 0x15FD38u, 0x15FD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FD40u;
label_15fd40:
    // 0x15fd40: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15fd40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15fd44: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15fd44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15fd48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15fd48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15fd4c: 0x805ad8a  j           func_16B628
    ctx->pc = 0x15FD4Cu;
    ctx->pc = 0x15FD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FD4Cu;
    // 0x15fd50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B628u;
    sub_0016B628_0x16b628(rdram, ctx, runtime); return;
    ctx->pc = 0x15FD54u;
    // 0x15fd54: 0x0  nop
    ctx->pc = 0x15fd54u;
    // NOP
label_15fd58:
    // 0x15fd58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15fd58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fd5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15fd5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fd60: 0xc05ad82  jal         func_16B608
    ctx->pc = 0x15FD60u;
    SET_GPR_U32(ctx, 31, 0x15FD68u);
    ctx->pc = 0x15FD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FD60u;
    // 0x15fd64: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B608u, 0x15FD60u, 0x15FD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FD68u;
label_15fd68:
    // 0x15fd68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15fd68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fd6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15fd6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15fd70: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15fd70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15fd74: 0x805ad8a  j           func_16B628
    ctx->pc = 0x15FD74u;
    ctx->pc = 0x15FD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FD74u;
    // 0x15fd78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B628u;
    sub_0016B628_0x16b628(rdram, ctx, runtime); return;
    ctx->pc = 0x15FD7Cu;
    // 0x15fd7c: 0x0  nop
    ctx->pc = 0x15fd7cu;
    // NOP
    // 0x15fd80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15fd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15fd84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15fd84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15fd88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15fd88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15fd8c: 0x805ad78  j           func_16B5E0
    ctx->pc = 0x15FD8Cu;
    ctx->pc = 0x15FD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FD8Cu;
    // 0x15fd90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B5E0u, 0x15FD8Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15FD94u;
    // 0x15fd94: 0x0  nop
    ctx->pc = 0x15fd94u;
    // NOP
    // 0x15fd98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15fd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15fd9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15fd9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15fda0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15fda0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15fda4: 0x805a9fa  j           func_16A7E8
    ctx->pc = 0x15FDA4u;
    ctx->pc = 0x15FDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FDA4u;
    // 0x15fda8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A7E8u, 0x15FDA4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15FDACu;
    // 0x15fdac: 0x0  nop
    ctx->pc = 0x15fdacu;
    // NOP
    // 0x15fdb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15fdb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15fdb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15fdb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15fdb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15fdb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15fdbc: 0x805aa02  j           func_16A808
    ctx->pc = 0x15FDBCu;
    ctx->pc = 0x15FDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FDBCu;
    // 0x15fdc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A808u, 0x15FDBCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15FDC4u;
    // 0x15fdc4: 0x0  nop
    ctx->pc = 0x15fdc4u;
    // NOP
    // 0x15fdc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15fdc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15fdcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15fdccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15fdd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15fdd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15fdd4: 0x805adc0  j           func_16B700
    ctx->pc = 0x15FDD4u;
    ctx->pc = 0x15FDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FDD4u;
    // 0x15fdd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B700u, 0x15FDD4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15FDDCu;
    // 0x15fddc: 0x0  nop
    ctx->pc = 0x15fddcu;
    // NOP
    // 0x15fde0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15fde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15fde4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x15fde4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fde8: 0x24c707ff  addiu       $a3, $a2, 0x7FF
    ctx->pc = 0x15fde8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 2047));
    // 0x15fdec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x15fdecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fdf0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x15fdf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x15fdf4: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x15fdf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x15fdf8: 0x73ac2  srl         $a3, $a3, 11
    ctx->pc = 0x15fdf8u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 11));
    // 0x15fdfc: 0x24a5a988  addiu       $a1, $a1, -0x5678
    ctx->pc = 0x15fdfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945160));
    // 0x15fe00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15fe00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fe04: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x15fe04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x15fe08: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x15FE08u;
    SET_GPR_U32(ctx, 31, 0x15FE10u);
    ctx->pc = 0x15FE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FE08u;
    // 0x15fe0c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x15FE08u, 0x15FE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FE10u;
label_15fe10:
    // 0x15fe10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x15fe10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fe14: 0xc058e6e  jal         func_1639B8
    ctx->pc = 0x15FE14u;
    SET_GPR_U32(ctx, 31, 0x15FE1Cu);
    ctx->pc = 0x15FE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FE14u;
    // 0x15fe18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1639B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1639B8u, 0x15FE14u, 0x15FE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FE1Cu;
label_15fe1c:
    // 0x15fe1c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x15fe1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15fe20: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x15fe20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15fe24: 0x3e00008  jr          $ra
    ctx->pc = 0x15FE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FE24u;
        // 0x15fe28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FE24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15FE2Cu;
    // 0x15fe2c: 0x0  nop
    ctx->pc = 0x15fe2cu;
    // NOP
    // 0x15fe30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15fe30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15fe34: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x15fe34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fe38: 0x24c707ff  addiu       $a3, $a2, 0x7FF
    ctx->pc = 0x15fe38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 2047));
    // 0x15fe3c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x15fe3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fe40: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x15fe40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x15fe44: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x15fe44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x15fe48: 0x73ac2  srl         $a3, $a3, 11
    ctx->pc = 0x15fe48u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 11));
    // 0x15fe4c: 0x24a5a988  addiu       $a1, $a1, -0x5678
    ctx->pc = 0x15fe4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945160));
    // 0x15fe50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15fe50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fe54: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x15fe54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x15fe58: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x15FE58u;
    SET_GPR_U32(ctx, 31, 0x15FE60u);
    ctx->pc = 0x15FE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FE58u;
    // 0x15fe5c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x15FE58u, 0x15FE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FE60u;
label_15fe60:
    // 0x15fe60: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x15fe60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fe64: 0xc0567f2  jal         func_159FC8
    ctx->pc = 0x15FE64u;
    SET_GPR_U32(ctx, 31, 0x15FE6Cu);
    ctx->pc = 0x15FE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FE64u;
    // 0x15fe68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159FC8u, 0x15FE64u, 0x15FE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FE6Cu;
label_15fe6c:
    // 0x15fe6c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x15fe6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15fe70: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x15fe70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15fe74: 0x3e00008  jr          $ra
    ctx->pc = 0x15FE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15FE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FE74u;
        // 0x15fe78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15FE7Cu;
    // 0x15fe7c: 0x0  nop
    ctx->pc = 0x15fe7cu;
    // NOP
    // 0x15fe80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15fe80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15fe84: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x15fe84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fe88: 0x24a707ff  addiu       $a3, $a1, 0x7FF
    ctx->pc = 0x15fe88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 2047));
    // 0x15fe8c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x15fe8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x15fe90: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x15fe90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x15fe94: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x15fe94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fe98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x15fe98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fe9c: 0x73ac2  srl         $a3, $a3, 11
    ctx->pc = 0x15fe9cu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 11));
    // 0x15fea0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x15fea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fea4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x15fea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x15fea8: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x15FEA8u;
    SET_GPR_U32(ctx, 31, 0x15FEB0u);
    ctx->pc = 0x15FEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FEA8u;
    // 0x15feac: 0x24a5a988  addiu       $a1, $a1, -0x5678 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x15FEA8u, 0x15FEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FEB0u;
label_15feb0:
    // 0x15feb0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x15feb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15feb4: 0xc055ff6  jal         func_157FD8
    ctx->pc = 0x15FEB4u;
    SET_GPR_U32(ctx, 31, 0x15FEBCu);
    ctx->pc = 0x15FEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FEB4u;
    // 0x15feb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157FD8u, 0x15FEB4u, 0x15FEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FEBCu;
label_15febc:
    // 0x15febc: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x15febcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15fec0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x15fec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15fec4: 0x3e00008  jr          $ra
    ctx->pc = 0x15FEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15FEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FEC4u;
        // 0x15fec8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15FECCu;
    // 0x15fecc: 0x0  nop
    ctx->pc = 0x15feccu;
    // NOP
    // 0x15fed0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15fed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15fed4: 0x3e00008  jr          $ra
    ctx->pc = 0x15FED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15FED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FED4u;
        // 0x15fed8: 0xac447390  sw          $a0, 0x7390($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 29584), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15FEDCu;
    // 0x15fedc: 0x0  nop
    ctx->pc = 0x15fedcu;
    // NOP
    // 0x15fee0: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15fee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15fee4: 0x3e00008  jr          $ra
    ctx->pc = 0x15FEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FEE4u;
        // 0x15fee8: 0x8c627390  lw          $v0, 0x7390($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 29584)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FEE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15FEECu;
    // 0x15feec: 0x0  nop
    ctx->pc = 0x15feecu;
    // NOP
    ctx->pc = 0x15fef0u;
}
