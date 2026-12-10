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

// Function: sub_0015D970
// Address: 0x15d970 - 0x15dac0
void sub_0015D970_0x15d970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015D970_0x15d970");
#endif

    switch (ctx->pc) {
        case 0x15d970u: goto label_15d970;
        case 0x15d974u: goto label_15d974;
        case 0x15d978u: goto label_15d978;
        case 0x15d97cu: goto label_15d97c;
        case 0x15d980u: goto label_15d980;
        case 0x15d984u: goto label_15d984;
        case 0x15d988u: goto label_15d988;
        case 0x15d98cu: goto label_15d98c;
        case 0x15d990u: goto label_15d990;
        case 0x15d994u: goto label_15d994;
        case 0x15d998u: goto label_15d998;
        case 0x15d99cu: goto label_15d99c;
        case 0x15d9a0u: goto label_15d9a0;
        case 0x15d9a4u: goto label_15d9a4;
        case 0x15d9a8u: goto label_15d9a8;
        case 0x15d9acu: goto label_15d9ac;
        case 0x15d9b0u: goto label_15d9b0;
        case 0x15d9b4u: goto label_15d9b4;
        case 0x15d9b8u: goto label_15d9b8;
        case 0x15d9bcu: goto label_15d9bc;
        case 0x15d9c0u: goto label_15d9c0;
        case 0x15d9c4u: goto label_15d9c4;
        case 0x15d9c8u: goto label_15d9c8;
        case 0x15d9ccu: goto label_15d9cc;
        case 0x15d9d0u: goto label_15d9d0;
        case 0x15d9d4u: goto label_15d9d4;
        case 0x15d9d8u: goto label_15d9d8;
        case 0x15d9dcu: goto label_15d9dc;
        case 0x15d9e0u: goto label_15d9e0;
        case 0x15d9e4u: goto label_15d9e4;
        case 0x15d9e8u: goto label_15d9e8;
        case 0x15d9ecu: goto label_15d9ec;
        case 0x15d9f0u: goto label_15d9f0;
        case 0x15d9f4u: goto label_15d9f4;
        case 0x15d9f8u: goto label_15d9f8;
        case 0x15d9fcu: goto label_15d9fc;
        case 0x15da00u: goto label_15da00;
        case 0x15da04u: goto label_15da04;
        case 0x15da08u: goto label_15da08;
        case 0x15da0cu: goto label_15da0c;
        case 0x15da10u: goto label_15da10;
        case 0x15da14u: goto label_15da14;
        case 0x15da18u: goto label_15da18;
        case 0x15da1cu: goto label_15da1c;
        case 0x15da20u: goto label_15da20;
        case 0x15da24u: goto label_15da24;
        case 0x15da28u: goto label_15da28;
        case 0x15da2cu: goto label_15da2c;
        case 0x15da30u: goto label_15da30;
        case 0x15da34u: goto label_15da34;
        case 0x15da38u: goto label_15da38;
        case 0x15da3cu: goto label_15da3c;
        case 0x15da40u: goto label_15da40;
        case 0x15da44u: goto label_15da44;
        case 0x15da48u: goto label_15da48;
        case 0x15da4cu: goto label_15da4c;
        case 0x15da50u: goto label_15da50;
        case 0x15da54u: goto label_15da54;
        case 0x15da58u: goto label_15da58;
        case 0x15da5cu: goto label_15da5c;
        case 0x15da60u: goto label_15da60;
        case 0x15da64u: goto label_15da64;
        case 0x15da68u: goto label_15da68;
        case 0x15da6cu: goto label_15da6c;
        case 0x15da70u: goto label_15da70;
        case 0x15da74u: goto label_15da74;
        case 0x15da78u: goto label_15da78;
        case 0x15da7cu: goto label_15da7c;
        case 0x15da80u: goto label_15da80;
        case 0x15da84u: goto label_15da84;
        case 0x15da88u: goto label_15da88;
        case 0x15da8cu: goto label_15da8c;
        case 0x15da90u: goto label_15da90;
        case 0x15da94u: goto label_15da94;
        case 0x15da98u: goto label_15da98;
        case 0x15da9cu: goto label_15da9c;
        case 0x15daa0u: goto label_15daa0;
        case 0x15daa4u: goto label_15daa4;
        case 0x15daa8u: goto label_15daa8;
        case 0x15daacu: goto label_15daac;
        case 0x15dab0u: goto label_15dab0;
        case 0x15dab4u: goto label_15dab4;
        case 0x15dab8u: goto label_15dab8;
        case 0x15dabcu: goto label_15dabc;
        default: break;
    }

    ctx->pc = 0x15d970u;

label_15d970:
    // 0x15d970: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15d970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_15d974:
    // 0x15d974: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x15d974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_15d978:
    // 0x15d978: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x15d978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_15d97c:
    // 0x15d97c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x15d97cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15d980:
    // 0x15d980: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x15d980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_15d984:
    // 0x15d984: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x15d984u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15d988:
    // 0x15d988: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x15d988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_15d98c:
    // 0x15d98c: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x15d98cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_15d990:
    // 0x15d990: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15d990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_15d994:
    // 0x15d994: 0x8e4200a0  lw          $v0, 0xA0($s2)
    ctx->pc = 0x15d994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
label_15d998:
    // 0x15d998: 0x82430002  lb          $v1, 0x2($s2)
    ctx->pc = 0x15d998u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_15d99c:
    // 0x15d99c: 0x28840  sll         $s1, $v0, 1
    ctx->pc = 0x15d99cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15d9a0:
    // 0x15d9a0: 0x1860001a  blez        $v1, . + 4 + (0x1A << 2)
label_15d9a4:
    if (ctx->pc == 0x15D9A4u) {
        ctx->pc = 0x15D9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D9A0u;
        // 0x15d9a4: 0x92440002  lbu         $a0, 0x2($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D9A8u;
        goto label_15d9a8;
    }
    ctx->pc = 0x15D9A0u;
    {
        const bool branch_taken_0x15d9a0 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x15D9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D9A0u;
        // 0x15d9a4: 0x92440002  lbu         $a0, 0x2($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d9a0) {
            ctx->pc = 0x15DA0Cu;
            goto label_15da0c;
        }
    }
    ctx->pc = 0x15D9A8u;
label_15d9a8:
    // 0x15d9a8: 0x2650000c  addiu       $s0, $s2, 0xC
    ctx->pc = 0x15d9a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_15d9ac:
    // 0x15d9ac: 0x0  nop
    ctx->pc = 0x15d9acu;
    // NOP
label_15d9b0:
    // 0x15d9b0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15d9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15d9b4:
    // 0x15d9b4: 0x3c067fff  lui         $a2, 0x7FFF
    ctx->pc = 0x15d9b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
label_15d9b8:
    // 0x15d9b8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x15d9b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15d9bc:
    // 0x15d9bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15d9bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15d9c0:
    // 0x15d9c0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x15d9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_15d9c4:
    // 0x15d9c4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x15d9c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_15d9c8:
    // 0x15d9c8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x15d9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_15d9cc:
    // 0x15d9cc: 0x40f809  jalr        $v0
label_15d9d0:
    if (ctx->pc == 0x15D9D0u) {
        ctx->pc = 0x15D9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D9CCu;
        // 0x15d9d0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D9D4u;
        goto label_15d9d4;
    }
    ctx->pc = 0x15D9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D9D4u);
        ctx->pc = 0x15D9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D9CCu;
        // 0x15d9d0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D9CCu, 0x15D9D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D9D4u;
label_15d9d4:
    // 0x15d9d4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15d9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15d9d8:
    // 0x15d9d8: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x15d9d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_15d9dc:
    // 0x15d9dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15d9dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15d9e0:
    // 0x15d9e0: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x15d9e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_15d9e4:
    // 0x15d9e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x15d9e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15d9e8:
    // 0x15d9e8: 0x228102a  slt         $v0, $s1, $t0
    ctx->pc = 0x15d9e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_15d9ec:
    // 0x15d9ec: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x15d9ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_15d9f0:
    // 0x15d9f0: 0x8ce3001c  lw          $v1, 0x1C($a3)
    ctx->pc = 0x15d9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
label_15d9f4:
    // 0x15d9f4: 0x60f809  jalr        $v1
label_15d9f8:
    if (ctx->pc == 0x15D9F8u) {
        ctx->pc = 0x15D9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D9F4u;
        // 0x15d9f8: 0x102880a  movz        $s1, $t0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D9FCu;
        goto label_15d9fc;
    }
    ctx->pc = 0x15D9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x15D9FCu);
        ctx->pc = 0x15D9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D9F4u;
        // 0x15d9f8: 0x102880a  movz        $s1, $t0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D9F4u, 0x15D9FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D9FCu;
label_15d9fc:
    // 0x15d9fc: 0x82420002  lb          $v0, 0x2($s2)
    ctx->pc = 0x15d9fcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_15da00:
    // 0x15da00: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x15da00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_15da04:
    // 0x15da04: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_15da08:
    if (ctx->pc == 0x15DA08u) {
        ctx->pc = 0x15DA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DA04u;
        // 0x15da08: 0x92440002  lbu         $a0, 0x2($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DA0Cu;
        goto label_15da0c;
    }
    ctx->pc = 0x15DA04u;
    {
        const bool branch_taken_0x15da04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15DA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DA04u;
        // 0x15da08: 0x92440002  lbu         $a0, 0x2($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15da04) {
            ctx->pc = 0x15D9B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15d9b0;
        }
    }
    ctx->pc = 0x15DA0Cu;
label_15da0c:
    // 0x15da0c: 0x1117c2  srl         $v0, $s1, 31
    ctx->pc = 0x15da0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
label_15da10:
    // 0x15da10: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x15da10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_15da14:
    // 0x15da14: 0x2a043  sra         $s4, $v0, 1
    ctx->pc = 0x15da14u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 1));
label_15da18:
    // 0x15da18: 0x148840  sll         $s1, $s4, 1
    ctx->pc = 0x15da18u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_15da1c:
    // 0x15da1c: 0x1a200020  blez        $s1, . + 4 + (0x20 << 2)
label_15da20:
    if (ctx->pc == 0x15DA20u) {
        ctx->pc = 0x15DA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DA1Cu;
        // 0x15da20: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DA24u;
        goto label_15da24;
    }
    ctx->pc = 0x15DA1Cu;
    {
        const bool branch_taken_0x15da1c = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x15DA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DA1Cu;
        // 0x15da20: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15da1c) {
            ctx->pc = 0x15DAA0u;
            goto label_15daa0;
        }
    }
    ctx->pc = 0x15DA24u;
label_15da24:
    // 0x15da24: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x15da24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_15da28:
    // 0x15da28: 0x18400019  blez        $v0, . + 4 + (0x19 << 2)
label_15da2c:
    if (ctx->pc == 0x15DA2Cu) {
        ctx->pc = 0x15DA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DA28u;
        // 0x15da2c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DA30u;
        goto label_15da30;
    }
    ctx->pc = 0x15DA28u;
    {
        const bool branch_taken_0x15da28 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x15DA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DA28u;
        // 0x15da2c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15da28) {
            ctx->pc = 0x15DA90u;
            goto label_15da90;
        }
    }
    ctx->pc = 0x15DA30u;
label_15da30:
    // 0x15da30: 0x2650000c  addiu       $s0, $s2, 0xC
    ctx->pc = 0x15da30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_15da34:
    // 0x15da34: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15da34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15da38:
    // 0x15da38: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x15da38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15da3c:
    // 0x15da3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15da3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15da40:
    // 0x15da40: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x15da40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15da44:
    // 0x15da44: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x15da44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_15da48:
    // 0x15da48: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x15da48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_15da4c:
    // 0x15da4c: 0x40f809  jalr        $v0
label_15da50:
    if (ctx->pc == 0x15DA50u) {
        ctx->pc = 0x15DA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DA4Cu;
        // 0x15da50: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DA54u;
        goto label_15da54;
    }
    ctx->pc = 0x15DA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15DA54u);
        ctx->pc = 0x15DA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DA4Cu;
        // 0x15da50: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DA4Cu, 0x15DA54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15DA54u;
label_15da54:
    // 0x15da54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15da54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15da58:
    // 0x15da58: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x15da58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_15da5c:
    // 0x15da5c: 0xc06fbc0  jal         func_1BEF00
label_15da60:
    if (ctx->pc == 0x15DA60u) {
        ctx->pc = 0x15DA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DA5Cu;
        // 0x15da60: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DA64u;
        goto label_15da64;
    }
    ctx->pc = 0x15DA5Cu;
    SET_GPR_U32(ctx, 31, 0x15DA64u);
    ctx->pc = 0x15DA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DA5Cu;
    // 0x15da60: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x15DA5Cu, 0x15DA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DA64u;
label_15da64:
    // 0x15da64: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15da64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15da68:
    // 0x15da68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15da68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15da6c:
    // 0x15da6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x15da6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15da70:
    // 0x15da70: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x15da70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_15da74:
    // 0x15da74: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x15da74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_15da78:
    // 0x15da78: 0x60f809  jalr        $v1
label_15da7c:
    if (ctx->pc == 0x15DA7Cu) {
        ctx->pc = 0x15DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DA78u;
        // 0x15da7c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DA80u;
        goto label_15da80;
    }
    ctx->pc = 0x15DA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x15DA80u);
        ctx->pc = 0x15DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DA78u;
        // 0x15da7c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DA78u, 0x15DA80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15DA80u;
label_15da80:
    // 0x15da80: 0x82420002  lb          $v0, 0x2($s2)
    ctx->pc = 0x15da80u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_15da84:
    // 0x15da84: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x15da84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_15da88:
    // 0x15da88: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
label_15da8c:
    if (ctx->pc == 0x15DA8Cu) {
        ctx->pc = 0x15DA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DA88u;
        // 0x15da8c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DA90u;
        goto label_15da90;
    }
    ctx->pc = 0x15DA88u;
    {
        const bool branch_taken_0x15da88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15da88) {
            ctx->pc = 0x15DA8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15DA88u;
            // 0x15da8c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15DA38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15da38;
        }
    }
    ctx->pc = 0x15DA90u;
label_15da90:
    // 0x15da90: 0x8e4200a0  lw          $v0, 0xA0($s2)
    ctx->pc = 0x15da90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
label_15da94:
    // 0x15da94: 0x541023  subu        $v0, $v0, $s4
    ctx->pc = 0x15da94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_15da98:
    // 0x15da98: 0xae4200a0  sw          $v0, 0xA0($s2)
    ctx->pc = 0x15da98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 160), GPR_U32(ctx, 2));
label_15da9c:
    // 0x15da9c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x15da9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_15daa0:
    // 0x15daa0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x15daa0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_15daa4:
    // 0x15daa4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x15daa4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_15daa8:
    // 0x15daa8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x15daa8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_15daac:
    // 0x15daac: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x15daacu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_15dab0:
    // 0x15dab0: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15dab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_15dab4:
    // 0x15dab4: 0x3e00008  jr          $ra
label_15dab8:
    if (ctx->pc == 0x15DAB8u) {
        ctx->pc = 0x15DAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DAB4u;
        // 0x15dab8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DABCu;
        goto label_15dabc;
    }
    ctx->pc = 0x15DAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DAB4u;
        // 0x15dab8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DABCu;
label_15dabc:
    // 0x15dabc: 0x0  nop
    ctx->pc = 0x15dabcu;
    // NOP
    ctx->pc = 0x15dac0u;
}
