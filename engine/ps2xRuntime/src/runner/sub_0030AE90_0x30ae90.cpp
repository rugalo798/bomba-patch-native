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

// Function: sub_0030AE90
// Address: 0x30ae90 - 0x30b0c0
void sub_0030AE90_0x30ae90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030AE90_0x30ae90");
#endif

    switch (ctx->pc) {
        case 0x30aeb8u: goto label_30aeb8;
        case 0x30af0cu: goto label_30af0c;
        case 0x30af18u: goto label_30af18;
        case 0x30af30u: goto label_30af30;
        case 0x30af48u: goto label_30af48;
        case 0x30af64u: goto label_30af64;
        case 0x30afa0u: goto label_30afa0;
        case 0x30afc0u: goto label_30afc0;
        case 0x30afecu: goto label_30afec;
        case 0x30b040u: goto label_30b040;
        case 0x30b050u: goto label_30b050;
        case 0x30b068u: goto label_30b068;
        case 0x30b078u: goto label_30b078;
        case 0x30b080u: goto label_30b080;
        case 0x30b09cu: goto label_30b09c;
        default: break;
    }

    ctx->pc = 0x30ae90u;

    // 0x30ae90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30ae90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x30ae94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x30ae94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x30ae98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30ae98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30ae9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30ae9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30aea0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30aea0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30aea4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x30aea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30aea8: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x30aea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x30aeac: 0x27a5004e  addiu       $a1, $sp, 0x4E
    ctx->pc = 0x30aeacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x30aeb0: 0xc0bd8ec  jal         func_2F63B0
    ctx->pc = 0x30AEB0u;
    SET_GPR_U32(ctx, 31, 0x30AEB8u);
    ctx->pc = 0x30AEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30AEB0u;
    // 0x30aeb4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F63B0u, 0x30AEB0u, 0x30AEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30AEB8u;
label_30aeb8:
    // 0x30aeb8: 0x93a4004e  lbu         $a0, 0x4E($sp)
    ctx->pc = 0x30aeb8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x30aebc: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x30aebcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x30aec0: 0x93a6004f  lbu         $a2, 0x4F($sp)
    ctx->pc = 0x30aec0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x30aec4: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x30aec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x30aec8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30aec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30aecc: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x30aeccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x30aed0: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x30aed0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30aed4: 0x61a80  sll         $v1, $a2, 10
    ctx->pc = 0x30aed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
    // 0x30aed8: 0x2234021  addu        $t0, $s1, $v1
    ctx->pc = 0x30aed8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x30aedc: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x30aedcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30aee0: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x30aee0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30aee4: 0x663823  subu        $a3, $v1, $a2
    ctx->pc = 0x30aee4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x30aee8: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x30aee8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x30aeec: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x30aeecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x30aef0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x30aef0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30aef4: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x30aef4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x30aef8: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x30aef8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x30aefc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x30aefcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x30af00: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x30af00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x30af04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30af04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30af08: 0x94640046  lhu         $a0, 0x46($v1)
    ctx->pc = 0x30af08u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
label_30af0c:
    // 0x30af0c: 0x952300c4  lhu         $v1, 0xC4($t1)
    ctx->pc = 0x30af0cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 196)));
    // 0x30af10: 0x1064000d  beq         $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x30AF10u;
    {
        const bool branch_taken_0x30af10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x30af10) {
            ctx->pc = 0x30AF48u;
            goto label_30af48;
        }
    }
    ctx->pc = 0x30AF18u;
label_30af18:
    // 0x30af18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30af18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30af1c: 0x28430020  slti        $v1, $v0, 0x20
    ctx->pc = 0x30af1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30af20: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x30af20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x30af24: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x30AF24u;
    {
        const bool branch_taken_0x30af24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30af24) {
            ctx->pc = 0x30AF0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30af0c;
        }
    }
    ctx->pc = 0x30AF2Cu;
    // 0x30af2c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30af2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30af30:
    // 0x30af30: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x30AF30u;
    {
        const bool branch_taken_0x30af30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30af30) {
            ctx->pc = 0x30AF34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30AF30u;
            // 0x30af34: 0xa6400000  sh          $zero, 0x0($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30AF40u;
            goto label_30af40;
        }
    }
    ctx->pc = 0x30AF38u;
    // 0x30af38: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x30af38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x30af3c: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x30af3cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
label_30af40:
    // 0x30af40: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x30AF40u;
    {
        const bool branch_taken_0x30af40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AF40u;
        // 0x30af44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30af40) {
            ctx->pc = 0x30AF64u;
            goto label_30af64;
        }
    }
    ctx->pc = 0x30AF48u;
label_30af48:
    // 0x30af48: 0x1080fff3  beqz        $a0, . + 4 + (-0xD << 2)
    ctx->pc = 0x30AF48u;
    {
        const bool branch_taken_0x30af48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x30af48) {
            ctx->pc = 0x30AF18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30af18;
        }
    }
    ctx->pc = 0x30AF50u;
    // 0x30af50: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x30af50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x30af54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30af54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30af58: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x30af58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x30af5c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x30AF5Cu;
    {
        const bool branch_taken_0x30af5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AF5Cu;
        // 0x30af60: 0x245000c4  addiu       $s0, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30af5c) {
            ctx->pc = 0x30AF30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30af30;
        }
    }
    ctx->pc = 0x30AF64u;
label_30af64:
    // 0x30af64: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x30af64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30af68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30af68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30af6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30af6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30af70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30af70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30af74: 0x3e00008  jr          $ra
    ctx->pc = 0x30AF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AF74u;
        // 0x30af78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30AF7Cu;
    // 0x30af7c: 0x0  nop
    ctx->pc = 0x30af7cu;
    // NOP
    // 0x30af80: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x30af80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30af84: 0x461823  subu        $v1, $v0, $a2
    ctx->pc = 0x30af84u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x30af88: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30af88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x30af8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30af8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30af90: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x30af90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x30af94: 0x8c630060  lw          $v1, 0x60($v1)
    ctx->pc = 0x30af94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x30af98: 0x3e00008  jr          $ra
    ctx->pc = 0x30AF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30AF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AF98u;
        // 0x30af9c: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AF98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30AFA0u;
label_30afa0:
    // 0x30afa0: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x30afa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30afa4: 0x461823  subu        $v1, $v0, $a2
    ctx->pc = 0x30afa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x30afa8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30afa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x30afac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30afacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30afb0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x30afb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x30afb4: 0x24630068  addiu       $v1, $v1, 0x68
    ctx->pc = 0x30afb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 104));
    // 0x30afb8: 0x3e00008  jr          $ra
    ctx->pc = 0x30AFB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30AFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AFB8u;
        // 0x30afbc: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AFB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30AFC0u;
label_30afc0:
    // 0x30afc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30afc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x30afc4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x30afc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x30afc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30afc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30afcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30afccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30afd0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30afd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30afd4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x30afd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30afd8: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x30afd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x30afdc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x30afdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30afe0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30afe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30afe4: 0xc0bd8ec  jal         func_2F63B0
    ctx->pc = 0x30AFE4u;
    SET_GPR_U32(ctx, 31, 0x30AFECu);
    ctx->pc = 0x30AFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30AFE4u;
    // 0x30afe8: 0x27a5004e  addiu       $a1, $sp, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F63B0u, 0x30AFE4u, 0x30AFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30AFECu;
label_30afec:
    // 0x30afec: 0x93a4004e  lbu         $a0, 0x4E($sp)
    ctx->pc = 0x30afecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x30aff0: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x30aff0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x30aff4: 0x93a6004f  lbu         $a2, 0x4F($sp)
    ctx->pc = 0x30aff4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x30aff8: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x30aff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x30affc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30affcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b000: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x30b000u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x30b004: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x30b004u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30b008: 0x61a80  sll         $v1, $a2, 10
    ctx->pc = 0x30b008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
    // 0x30b00c: 0x2434021  addu        $t0, $s2, $v1
    ctx->pc = 0x30b00cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x30b010: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x30b010u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30b014: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x30b014u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b018: 0x663823  subu        $a3, $v1, $a2
    ctx->pc = 0x30b018u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x30b01c: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x30b01cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x30b020: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x30b020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x30b024: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x30b024u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30b028: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x30b028u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x30b02c: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x30b02cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x30b030: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x30b030u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x30b034: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x30b034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x30b038: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30b038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30b03c: 0x94640046  lhu         $a0, 0x46($v1)
    ctx->pc = 0x30b03cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
label_30b040:
    // 0x30b040: 0x952300c4  lhu         $v1, 0xC4($t1)
    ctx->pc = 0x30b040u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 196)));
    // 0x30b044: 0x1064000e  beq         $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x30B044u;
    {
        const bool branch_taken_0x30b044 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x30b044) {
            ctx->pc = 0x30B080u;
            goto label_30b080;
        }
    }
    ctx->pc = 0x30B04Cu;
    // 0x30b04c: 0x0  nop
    ctx->pc = 0x30b04cu;
    // NOP
label_30b050:
    // 0x30b050: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30b050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30b054: 0x28430020  slti        $v1, $v0, 0x20
    ctx->pc = 0x30b054u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30b058: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x30b058u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x30b05c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x30B05Cu;
    {
        const bool branch_taken_0x30b05c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b05c) {
            ctx->pc = 0x30B040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b040;
        }
    }
    ctx->pc = 0x30B064u;
    // 0x30b064: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30b064u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30b068:
    // 0x30b068: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x30B068u;
    {
        const bool branch_taken_0x30b068 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b068) {
            ctx->pc = 0x30B06Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30B068u;
            // 0x30b06c: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30B078u;
            goto label_30b078;
        }
    }
    ctx->pc = 0x30B070u;
    // 0x30b070: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x30B070u;
    {
        const bool branch_taken_0x30b070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B070u;
        // 0x30b074: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b070) {
            ctx->pc = 0x30B09Cu;
            goto label_30b09c;
        }
    }
    ctx->pc = 0x30B078u;
label_30b078:
    // 0x30b078: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x30B078u;
    {
        const bool branch_taken_0x30b078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B078u;
        // 0x30b07c: 0x511024  and         $v0, $v0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b078) {
            ctx->pc = 0x30B09Cu;
            goto label_30b09c;
        }
    }
    ctx->pc = 0x30B080u;
label_30b080:
    // 0x30b080: 0x1080fff3  beqz        $a0, . + 4 + (-0xD << 2)
    ctx->pc = 0x30B080u;
    {
        const bool branch_taken_0x30b080 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x30b080) {
            ctx->pc = 0x30B050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b050;
        }
    }
    ctx->pc = 0x30B088u;
    // 0x30b088: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x30b088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x30b08c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30b08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30b090: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x30b090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x30b094: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x30B094u;
    {
        const bool branch_taken_0x30b094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B094u;
        // 0x30b098: 0x245000c4  addiu       $s0, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b094) {
            ctx->pc = 0x30B068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b068;
        }
    }
    ctx->pc = 0x30B09Cu;
label_30b09c:
    // 0x30b09c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x30b09cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30b0a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30b0a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30b0a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30b0a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30b0a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30b0a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30b0ac: 0x3e00008  jr          $ra
    ctx->pc = 0x30B0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30B0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B0ACu;
        // 0x30b0b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30B0B4u;
    // 0x30b0b4: 0x0  nop
    ctx->pc = 0x30b0b4u;
    // NOP
    // 0x30b0b8: 0x0  nop
    ctx->pc = 0x30b0b8u;
    // NOP
    // 0x30b0bc: 0x0  nop
    ctx->pc = 0x30b0bcu;
    // NOP
    ctx->pc = 0x30b0c0u;
}
