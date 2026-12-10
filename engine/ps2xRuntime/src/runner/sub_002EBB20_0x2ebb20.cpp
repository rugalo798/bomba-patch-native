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

// Function: sub_002EBB20
// Address: 0x2ebb20 - 0x2ebc60
void sub_002EBB20_0x2ebb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EBB20_0x2ebb20");
#endif

    switch (ctx->pc) {
        case 0x2ebb4cu: goto label_2ebb4c;
        case 0x2ebb88u: goto label_2ebb88;
        case 0x2ebbdcu: goto label_2ebbdc;
        case 0x2ebbf0u: goto label_2ebbf0;
        case 0x2ebc0cu: goto label_2ebc0c;
        case 0x2ebc20u: goto label_2ebc20;
        case 0x2ebc48u: goto label_2ebc48;
        default: break;
    }

    ctx->pc = 0x2ebb20u;

    // 0x2ebb20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ebb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ebb24: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2ebb24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2ebb28: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ebb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ebb2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ebb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ebb30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ebb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ebb34: 0x904288a8  lbu         $v0, -0x7758($v0)
    ctx->pc = 0x2ebb34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2ebb38: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2ebb38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ebb3c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EBB3Cu;
    {
        const bool branch_taken_0x2ebb3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EBB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBB3Cu;
        // 0x2ebb40: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebb3c) {
            ctx->pc = 0x2EBB4Cu;
            goto label_2ebb4c;
        }
    }
    ctx->pc = 0x2EBB44u;
    // 0x2ebb44: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2EBB44u;
    {
        const bool branch_taken_0x2ebb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EBB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBB44u;
        // 0x2ebb48: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebb44) {
            ctx->pc = 0x2EBBC0u;
            goto label_2ebbc0;
        }
    }
    ctx->pc = 0x2EBB4Cu;
label_2ebb4c:
    // 0x2ebb4c: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2ebb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2ebb50: 0x8c4388a4  lw          $v1, -0x775C($v0)
    ctx->pc = 0x2ebb50u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xC788A4u));
    // 0x2ebb54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ebb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ebb58: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2EBB58u;
    {
        const bool branch_taken_0x2ebb58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2EBB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBB58u;
        // 0x2ebb5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebb58) {
            ctx->pc = 0x2EBBB4u;
            goto label_2ebbb4;
        }
    }
    ctx->pc = 0x2EBB60u;
    // 0x2ebb60: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2ebb60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2ebb64: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2ebb64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2ebb68: 0x904488c5  lbu         $a0, -0x773B($v0)
    ctx->pc = 0x2ebb68u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC788C5u));
    // 0x2ebb6c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EBB6Cu;
    {
        const bool branch_taken_0x2ebb6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ebb6c) {
            ctx->pc = 0x2EBB88u;
            goto label_2ebb88;
        }
    }
    ctx->pc = 0x2EBB74u;
    // 0x2ebb74: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2ebb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2ebb78: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EBB78u;
    {
        const bool branch_taken_0x2ebb78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ebb78) {
            ctx->pc = 0x2EBB88u;
            goto label_2ebb88;
        }
    }
    ctx->pc = 0x2EBB80u;
    // 0x2ebb80: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2EBB80u;
    {
        const bool branch_taken_0x2ebb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ebb80) {
            ctx->pc = 0x2EBBB4u;
            goto label_2ebbb4;
        }
    }
    ctx->pc = 0x2EBB88u;
label_2ebb88:
    // 0x2ebb88: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x2ebb88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x2ebb8c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ebb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ebb90: 0x8c6388bc  lw          $v1, -0x7744($v1)
    ctx->pc = 0x2ebb90u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xC788BCu));
    // 0x2ebb94: 0x8c4217c4  lw          $v0, 0x17C4($v0)
    ctx->pc = 0x2ebb94u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5717C4u));
    // 0x2ebb98: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2ebb98u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ebb9c: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2EBB9Cu;
    {
        const bool branch_taken_0x2ebb9c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2ebb9c) {
            ctx->pc = 0x2EBBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EBB9Cu;
            // 0x2ebba0: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EBBA4u;
            goto label_2ebba4;
        }
    }
    ctx->pc = 0x2EBBA4u;
label_2ebba4:
    // 0x2ebba4: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x2ebba4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ebba8: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2EBBA8u;
    {
        const bool branch_taken_0x2ebba8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ebba8) {
            ctx->pc = 0x2EBBB4u;
            goto label_2ebbb4;
        }
    }
    ctx->pc = 0x2EBBB0u;
    // 0x2ebbb0: 0x64050001  daddiu      $a1, $zero, 0x1
    ctx->pc = 0x2ebbb0u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2ebbb4:
    // 0x2ebbb4: 0x50a00002  beql        $a1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2EBBB4u;
    {
        const bool branch_taken_0x2ebbb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ebbb4) {
            ctx->pc = 0x2EBBB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EBBB4u;
            // 0x2ebbb8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EBBC0u;
            goto label_2ebbc0;
        }
    }
    ctx->pc = 0x2EBBBCu;
    // 0x2ebbbc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ebbbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ebbc0:
    // 0x2ebbc0: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2ebbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x2ebbc4: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ebbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ebbc8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ebbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ebbcc: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EBBCCu;
    {
        const bool branch_taken_0x2ebbcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ebbcc) {
            ctx->pc = 0x2EBBD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EBBCCu;
            // 0x2ebbd0: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EBBDCu;
            goto label_2ebbdc;
        }
    }
    ctx->pc = 0x2EBBD4u;
    // 0x2ebbd4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2EBBD4u;
    {
        const bool branch_taken_0x2ebbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EBBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBBD4u;
        // 0x2ebbd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebbd4) {
            ctx->pc = 0x2EBC4Cu;
            goto label_2ebc4c;
        }
    }
    ctx->pc = 0x2EBBDCu;
label_2ebbdc:
    // 0x2ebbdc: 0x2782827c  addiu       $v0, $gp, -0x7D84
    ctx->pc = 0x2ebbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935164));
    // 0x2ebbe0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ebbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ebbe4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2ebbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ebbe8: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2EBBE8u;
    SET_GPR_U32(ctx, 31, 0x2EBBF0u);
    ctx->pc = 0x2EBBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBBE8u;
    // 0x2ebbec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2EBBE8u, 0x2EBBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBBF0u;
label_2ebbf0:
    // 0x2ebbf0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ebbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ebbf4: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EBBF4u;
    {
        const bool branch_taken_0x2ebbf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ebbf4) {
            ctx->pc = 0x2EBBF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EBBF4u;
            // 0x2ebbf8: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EBC0Cu;
            goto label_2ebc0c;
        }
    }
    ctx->pc = 0x2EBBFCu;
    // 0x2ebbfc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ebbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ebc00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ebc00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ebc04: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2EBC04u;
    {
        const bool branch_taken_0x2ebc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EBC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBC04u;
        // 0x2ebc08: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebc04) {
            ctx->pc = 0x2EBC4Cu;
            goto label_2ebc4c;
        }
    }
    ctx->pc = 0x2EBC0Cu;
label_2ebc0c:
    // 0x2ebc0c: 0x2782827c  addiu       $v0, $gp, -0x7D84
    ctx->pc = 0x2ebc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935164));
    // 0x2ebc10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ebc10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ebc14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ebc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ebc18: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2EBC18u;
    SET_GPR_U32(ctx, 31, 0x2EBC20u);
    ctx->pc = 0x2EBC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBC18u;
    // 0x2ebc1c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2EBC18u, 0x2EBC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBC20u;
label_2ebc20:
    // 0x2ebc20: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ebc20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ebc24: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ebc24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ebc28: 0x2782827c  addiu       $v0, $gp, -0x7D84
    ctx->pc = 0x2ebc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935164));
    // 0x2ebc2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ebc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ebc30: 0x24a5ba90  addiu       $a1, $a1, -0x4570
    ctx->pc = 0x2ebc30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949520));
    // 0x2ebc34: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ebc34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ebc38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ebc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ebc3c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ebc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ebc40: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EBC40u;
    SET_GPR_U32(ctx, 31, 0x2EBC48u);
    ctx->pc = 0x2EBC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBC40u;
    // 0x2ebc44: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EBC40u, 0x2EBC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBC48u;
label_2ebc48:
    // 0x2ebc48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ebc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ebc4c:
    // 0x2ebc4c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ebc4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ebc50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ebc50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ebc54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ebc54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ebc58: 0x3e00008  jr          $ra
    ctx->pc = 0x2EBC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EBC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBC58u;
        // 0x2ebc5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBC58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EBC60u;
}
