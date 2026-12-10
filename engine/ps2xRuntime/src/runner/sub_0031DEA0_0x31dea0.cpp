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

// Function: sub_0031DEA0
// Address: 0x31dea0 - 0x31e2b0
void sub_0031DEA0_0x31dea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031DEA0_0x31dea0");
#endif

    switch (ctx->pc) {
        case 0x31dedcu: goto label_31dedc;
        case 0x31deecu: goto label_31deec;
        case 0x31defcu: goto label_31defc;
        case 0x31df2cu: goto label_31df2c;
        case 0x31df3cu: goto label_31df3c;
        case 0x31df8cu: goto label_31df8c;
        case 0x31df9cu: goto label_31df9c;
        case 0x31dfc0u: goto label_31dfc0;
        case 0x31dfe4u: goto label_31dfe4;
        case 0x31e008u: goto label_31e008;
        case 0x31e060u: goto label_31e060;
        case 0x31e0a4u: goto label_31e0a4;
        case 0x31e0bcu: goto label_31e0bc;
        case 0x31e0ccu: goto label_31e0cc;
        case 0x31e0dcu: goto label_31e0dc;
        case 0x31e104u: goto label_31e104;
        case 0x31e124u: goto label_31e124;
        case 0x31e140u: goto label_31e140;
        case 0x31e160u: goto label_31e160;
        case 0x31e16cu: goto label_31e16c;
        case 0x31e17cu: goto label_31e17c;
        case 0x31e18cu: goto label_31e18c;
        case 0x31e19cu: goto label_31e19c;
        case 0x31e1d8u: goto label_31e1d8;
        case 0x31e1e4u: goto label_31e1e4;
        case 0x31e1f4u: goto label_31e1f4;
        case 0x31e204u: goto label_31e204;
        case 0x31e214u: goto label_31e214;
        case 0x31e224u: goto label_31e224;
        case 0x31e234u: goto label_31e234;
        case 0x31e244u: goto label_31e244;
        case 0x31e254u: goto label_31e254;
        case 0x31e264u: goto label_31e264;
        case 0x31e270u: goto label_31e270;
        case 0x31e280u: goto label_31e280;
        default: break;
    }

    ctx->pc = 0x31dea0u;

    // 0x31dea0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x31dea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x31dea4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x31dea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x31dea8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x31dea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x31deac: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x31deacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x31deb0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x31deb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x31deb4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x31deb4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31deb8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31deb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31debc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31debcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31dec0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31dec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31dec4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31dec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31dec8: 0x8cb40044  lw          $s4, 0x44($a1)
    ctx->pc = 0x31dec8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x31decc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31deccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ded0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31ded0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ded4: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31DED4u;
    SET_GPR_U32(ctx, 31, 0x31DEDCu);
    ctx->pc = 0x31DED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DED4u;
    // 0x31ded8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31DED4u, 0x31DEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DEDCu;
label_31dedc:
    // 0x31dedc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x31dedcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x31dee0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31dee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dee4: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31DEE4u;
    SET_GPR_U32(ctx, 31, 0x31DEECu);
    ctx->pc = 0x31DEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DEE4u;
    // 0x31dee8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31DEE4u, 0x31DEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DEECu;
label_31deec:
    // 0x31deec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31deecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31def0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x31def0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31def4: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31DEF4u;
    SET_GPR_U32(ctx, 31, 0x31DEFCu);
    ctx->pc = 0x31DEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DEF4u;
    // 0x31def8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31DEF4u, 0x31DEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DEFCu;
label_31defc:
    // 0x31defc: 0x323200ff  andi        $s2, $s1, 0xFF
    ctx->pc = 0x31defcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x31df00: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x31df00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31df04: 0x2541021  addu        $v0, $s2, $s4
    ctx->pc = 0x31df04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x31df08: 0x2a03000e  slti        $v1, $s0, 0xE
    ctx->pc = 0x31df08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31df0c: 0x904208cc  lbu         $v0, 0x8CC($v0)
    ctx->pc = 0x31df0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2252)));
    // 0x31df10: 0x2408826  xor         $s1, $s2, $zero
    ctx->pc = 0x31df10u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 0));
    // 0x31df14: 0x38760001  xori        $s6, $v1, 0x1
    ctx->pc = 0x31df14u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x31df18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31df18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31df1c: 0x2e310001  sltiu       $s1, $s1, 0x1
    ctx->pc = 0x31df1cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31df20: 0x408026  xor         $s0, $v0, $zero
    ctx->pc = 0x31df20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x31df24: 0xc0c280c  jal         func_30A030
    ctx->pc = 0x31DF24u;
    SET_GPR_U32(ctx, 31, 0x31DF2Cu);
    ctx->pc = 0x31DF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DF24u;
    // 0x31df28: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A030u, 0x31DF24u, 0x31DF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DF2Cu;
label_31df2c:
    // 0x31df2c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x31df2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31df30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31df30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31df34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DF34u;
    SET_GPR_U32(ctx, 31, 0x31DF3Cu);
    ctx->pc = 0x31DF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DF34u;
    // 0x31df38: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DF34u, 0x31DF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DF3Cu;
label_31df3c:
    // 0x31df3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x31df3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31df40: 0x1662000f  bne         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x31DF40u;
    {
        const bool branch_taken_0x31df40 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x31DF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DF40u;
        // 0x31df44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31df40) {
            ctx->pc = 0x31DF80u;
            goto label_31df80;
        }
    }
    ctx->pc = 0x31DF48u;
    // 0x31df48: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x31df48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x31df4c: 0x2442ffd7  addiu       $v0, $v0, -0x29
    ctx->pc = 0x31df4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967255));
    // 0x31df50: 0x2c410004  sltiu       $at, $v0, 0x4
    ctx->pc = 0x31df50u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x31df54: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x31DF54u;
    {
        const bool branch_taken_0x31df54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DF54u;
        // 0x31df58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31df54) {
            ctx->pc = 0x31DF74u;
            goto label_31df74;
        }
    }
    ctx->pc = 0x31DF5Cu;
    // 0x31df5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x31df5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31df60: 0x431004  sllv        $v0, $v1, $v0
    ctx->pc = 0x31df60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x31df64: 0x3042000d  andi        $v0, $v0, 0xD
    ctx->pc = 0x31df64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)13);
    // 0x31df68: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31DF68u;
    {
        const bool branch_taken_0x31df68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31df68) {
            ctx->pc = 0x31DF74u;
            goto label_31df74;
        }
    }
    ctx->pc = 0x31DF70u;
    // 0x31df70: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x31df70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_31df74:
    // 0x31df74: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31DF74u;
    {
        const bool branch_taken_0x31df74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x31df74) {
            ctx->pc = 0x31DF80u;
            goto label_31df80;
        }
    }
    ctx->pc = 0x31DF7Cu;
    // 0x31df7c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x31df7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31df80:
    // 0x31df80: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31df80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31df84: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DF84u;
    SET_GPR_U32(ctx, 31, 0x31DF8Cu);
    ctx->pc = 0x31DF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DF84u;
    // 0x31df88: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DF84u, 0x31DF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DF8Cu;
label_31df8c:
    // 0x31df8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31df8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31df90: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31df90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x31df94: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DF94u;
    SET_GPR_U32(ctx, 31, 0x31DF9Cu);
    ctx->pc = 0x31DF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DF94u;
    // 0x31df98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DF94u, 0x31DF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DF9Cu;
label_31df9c:
    // 0x31df9c: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x31df9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x31dfa0: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x31dfa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x31dfa4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31dfa4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31dfa8: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x31DFA8u;
    {
        const bool branch_taken_0x31dfa8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31dfa8) {
            ctx->pc = 0x31DFB4u;
            goto label_31dfb4;
        }
    }
    ctx->pc = 0x31DFB0u;
    // 0x31dfb0: 0x16302b  sltu        $a2, $zero, $s6
    ctx->pc = 0x31dfb0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_31dfb4:
    // 0x31dfb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31dfb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dfb8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DFB8u;
    SET_GPR_U32(ctx, 31, 0x31DFC0u);
    ctx->pc = 0x31DFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DFB8u;
    // 0x31dfbc: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DFB8u, 0x31DFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DFC0u;
label_31dfc0:
    // 0x31dfc0: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x31dfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x31dfc4: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x31dfc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x31dfc8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31dfc8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31dfcc: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x31DFCCu;
    {
        const bool branch_taken_0x31dfcc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31dfcc) {
            ctx->pc = 0x31DFD8u;
            goto label_31dfd8;
        }
    }
    ctx->pc = 0x31DFD4u;
    // 0x31dfd4: 0x16302b  sltu        $a2, $zero, $s6
    ctx->pc = 0x31dfd4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_31dfd8:
    // 0x31dfd8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31dfd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dfdc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31DFDCu;
    SET_GPR_U32(ctx, 31, 0x31DFE4u);
    ctx->pc = 0x31DFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DFDCu;
    // 0x31dfe0: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31DFDCu, 0x31DFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DFE4u;
label_31dfe4:
    // 0x31dfe4: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x31dfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x31dfe8: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x31dfe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x31dfec: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31dfecu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31dff0: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x31DFF0u;
    {
        const bool branch_taken_0x31dff0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31dff0) {
            ctx->pc = 0x31DFFCu;
            goto label_31dffc;
        }
    }
    ctx->pc = 0x31DFF8u;
    // 0x31dff8: 0x16302b  sltu        $a2, $zero, $s6
    ctx->pc = 0x31dff8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_31dffc:
    // 0x31dffc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31dffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e000: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E000u;
    SET_GPR_U32(ctx, 31, 0x31E008u);
    ctx->pc = 0x31E004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E000u;
    // 0x31e004: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E000u, 0x31E008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E008u;
label_31e008:
    // 0x31e008: 0x3a620002  xori        $v0, $s3, 0x2
    ctx->pc = 0x31e008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)2);
    // 0x31e00c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31e00cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31e010: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x31E010u;
    {
        const bool branch_taken_0x31e010 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x31e010) {
            ctx->pc = 0x31E02Cu;
            goto label_31e02c;
        }
    }
    ctx->pc = 0x31E018u;
    // 0x31e018: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x31e018u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x31e01c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x31e01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x31e020: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x31e020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x31e024: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x31e024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x31e028: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31e028u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31e02c:
    // 0x31e02c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x31E02Cu;
    {
        const bool branch_taken_0x31e02c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e02c) {
            ctx->pc = 0x31E040u;
            goto label_31e040;
        }
    }
    ctx->pc = 0x31E034u;
    // 0x31e034: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x31e034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x31e038: 0x3842002c  xori        $v0, $v0, 0x2C
    ctx->pc = 0x31e038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)44);
    // 0x31e03c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31e03cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31e040:
    // 0x31e040: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x31E040u;
    {
        const bool branch_taken_0x31e040 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e040) {
            ctx->pc = 0x31E054u;
            goto label_31e054;
        }
    }
    ctx->pc = 0x31E048u;
    // 0x31e048: 0x8e82002c  lw          $v0, 0x2C($s4)
    ctx->pc = 0x31e048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x31e04c: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x31e04cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x31e050: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31e050u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31e054:
    // 0x31e054: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e058: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E058u;
    SET_GPR_U32(ctx, 31, 0x31E060u);
    ctx->pc = 0x31E05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E058u;
    // 0x31e05c: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E058u, 0x31E060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E060u;
label_31e060:
    // 0x31e060: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x31e060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31e064: 0x1662000c  bne         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x31E064u;
    {
        const bool branch_taken_0x31e064 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x31E068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E064u;
        // 0x31e068: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e064) {
            ctx->pc = 0x31E098u;
            goto label_31e098;
        }
    }
    ctx->pc = 0x31E06Cu;
    // 0x31e06c: 0x8e830028  lw          $v1, 0x28($s4)
    ctx->pc = 0x31e06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x31e070: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x31e070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x31e074: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31E074u;
    {
        const bool branch_taken_0x31e074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x31E078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E074u;
        // 0x31e078: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e074) {
            ctx->pc = 0x31E08Cu;
            goto label_31e08c;
        }
    }
    ctx->pc = 0x31E07Cu;
    // 0x31e07c: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x31e07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x31e080: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31E080u;
    {
        const bool branch_taken_0x31e080 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31e080) {
            ctx->pc = 0x31E08Cu;
            goto label_31e08c;
        }
    }
    ctx->pc = 0x31E088u;
    // 0x31e088: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x31e088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31e08c:
    // 0x31e08c: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31E08Cu;
    {
        const bool branch_taken_0x31e08c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e08c) {
            ctx->pc = 0x31E098u;
            goto label_31e098;
        }
    }
    ctx->pc = 0x31E094u;
    // 0x31e094: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x31e094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31e098:
    // 0x31e098: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e09c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E09Cu;
    SET_GPR_U32(ctx, 31, 0x31E0A4u);
    ctx->pc = 0x31E0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E09Cu;
    // 0x31e0a0: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E09Cu, 0x31E0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E0A4u;
label_31e0a4:
    // 0x31e0a4: 0x8e82002c  lw          $v0, 0x2C($s4)
    ctx->pc = 0x31e0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x31e0a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e0ac: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x31e0acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x31e0b0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x31e0b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31e0b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E0B4u;
    SET_GPR_U32(ctx, 31, 0x31E0BCu);
    ctx->pc = 0x31E0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E0B4u;
    // 0x31e0b8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E0B4u, 0x31E0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E0BCu;
label_31e0bc:
    // 0x31e0bc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e0c0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x31e0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x31e0c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E0C4u;
    SET_GPR_U32(ctx, 31, 0x31E0CCu);
    ctx->pc = 0x31E0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E0C4u;
    // 0x31e0c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E0C4u, 0x31E0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E0CCu;
label_31e0cc:
    // 0x31e0cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e0d0: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x31e0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x31e0d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E0D4u;
    SET_GPR_U32(ctx, 31, 0x31E0DCu);
    ctx->pc = 0x31E0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E0D4u;
    // 0x31e0d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E0D4u, 0x31E0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E0DCu;
label_31e0dc:
    // 0x31e0dc: 0x11102b  sltu        $v0, $zero, $s1
    ctx->pc = 0x31e0dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x31e0e0: 0x38520001  xori        $s2, $v0, 0x1
    ctx->pc = 0x31e0e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31e0e4: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x31E0E4u;
    {
        const bool branch_taken_0x31e0e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E0E4u;
        // 0x31e0e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e0e4) {
            ctx->pc = 0x31E0F8u;
            goto label_31e0f8;
        }
    }
    ctx->pc = 0x31E0ECu;
    // 0x31e0ec: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31E0ECu;
    {
        const bool branch_taken_0x31e0ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e0ec) {
            ctx->pc = 0x31E0F8u;
            goto label_31e0f8;
        }
    }
    ctx->pc = 0x31E0F4u;
    // 0x31e0f4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x31e0f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31e0f8:
    // 0x31e0f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e0fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E0FCu;
    SET_GPR_U32(ctx, 31, 0x31E104u);
    ctx->pc = 0x31E100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E0FCu;
    // 0x31e100: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E0FCu, 0x31E104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E104u;
label_31e104:
    // 0x31e104: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x31e104u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x31e108: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x31E108u;
    {
        const bool branch_taken_0x31e108 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e108) {
            ctx->pc = 0x31E118u;
            goto label_31e118;
        }
    }
    ctx->pc = 0x31E110u;
    // 0x31e110: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x31e110u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x31e114: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31e114u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_31e118:
    // 0x31e118: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e11c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E11Cu;
    SET_GPR_U32(ctx, 31, 0x31E124u);
    ctx->pc = 0x31E120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E11Cu;
    // 0x31e120: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E11Cu, 0x31E124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E124u;
label_31e124:
    // 0x31e124: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x31e124u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x31e128: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x31E128u;
    {
        const bool branch_taken_0x31e128 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e128) {
            ctx->pc = 0x31E134u;
            goto label_31e134;
        }
    }
    ctx->pc = 0x31E130u;
    // 0x31e130: 0x10302b  sltu        $a2, $zero, $s0
    ctx->pc = 0x31e130u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_31e134:
    // 0x31e134: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e138: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E138u;
    SET_GPR_U32(ctx, 31, 0x31E140u);
    ctx->pc = 0x31E13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E138u;
    // 0x31e13c: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E138u, 0x31E140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E140u;
label_31e140:
    // 0x31e140: 0x12302b  sltu        $a2, $zero, $s2
    ctx->pc = 0x31e140u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x31e144: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x31E144u;
    {
        const bool branch_taken_0x31e144 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e144) {
            ctx->pc = 0x31E154u;
            goto label_31e154;
        }
    }
    ctx->pc = 0x31E14Cu;
    // 0x31e14c: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x31e14cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x31e150: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31e150u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_31e154:
    // 0x31e154: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e158: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E158u;
    SET_GPR_U32(ctx, 31, 0x31E160u);
    ctx->pc = 0x31E15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E158u;
    // 0x31e15c: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E158u, 0x31E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E160u;
label_31e160:
    // 0x31e160: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e164: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31E164u;
    SET_GPR_U32(ctx, 31, 0x31E16Cu);
    ctx->pc = 0x31E168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E164u;
    // 0x31e168: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31E164u, 0x31E16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E16Cu;
label_31e16c:
    // 0x31e16c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31e16cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e170: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e174: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31E174u;
    SET_GPR_U32(ctx, 31, 0x31E17Cu);
    ctx->pc = 0x31E178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E174u;
    // 0x31e178: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31E174u, 0x31E17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E17Cu;
label_31e17c:
    // 0x31e17c: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x31e17cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x31e180: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e184: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31E184u;
    SET_GPR_U32(ctx, 31, 0x31E18Cu);
    ctx->pc = 0x31E188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E184u;
    // 0x31e188: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31E184u, 0x31E18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E18Cu;
label_31e18c:
    // 0x31e18c: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x31e18cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x31e190: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e194: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31E194u;
    SET_GPR_U32(ctx, 31, 0x31E19Cu);
    ctx->pc = 0x31E198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E194u;
    // 0x31e198: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31E194u, 0x31E19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E19Cu;
label_31e19c:
    // 0x31e19c: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x31e19cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x31e1a0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31e1a0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31e1a4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x31E1A4u;
    {
        const bool branch_taken_0x31e1a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e1a4) {
            ctx->pc = 0x31E1B8u;
            goto label_31e1b8;
        }
    }
    ctx->pc = 0x31E1ACu;
    // 0x31e1ac: 0x8e82002c  lw          $v0, 0x2C($s4)
    ctx->pc = 0x31e1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x31e1b0: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x31e1b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x31e1b4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31e1b4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_31e1b8:
    // 0x31e1b8: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x31E1B8u;
    {
        const bool branch_taken_0x31e1b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e1b8) {
            ctx->pc = 0x31E1CCu;
            goto label_31e1cc;
        }
    }
    ctx->pc = 0x31E1C0u;
    // 0x31e1c0: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x31e1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x31e1c4: 0x38420029  xori        $v0, $v0, 0x29
    ctx->pc = 0x31e1c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)41);
    // 0x31e1c8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31e1c8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31e1cc:
    // 0x31e1cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e1d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E1D0u;
    SET_GPR_U32(ctx, 31, 0x31E1D8u);
    ctx->pc = 0x31E1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E1D0u;
    // 0x31e1d4: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E1D0u, 0x31E1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E1D8u;
label_31e1d8:
    // 0x31e1d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e1dc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31E1DCu;
    SET_GPR_U32(ctx, 31, 0x31E1E4u);
    ctx->pc = 0x31E1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E1DCu;
    // 0x31e1e0: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31E1DCu, 0x31E1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E1E4u;
label_31e1e4:
    // 0x31e1e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31e1e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e1e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e1ec: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31E1ECu;
    SET_GPR_U32(ctx, 31, 0x31E1F4u);
    ctx->pc = 0x31E1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E1ECu;
    // 0x31e1f0: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31E1ECu, 0x31E1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E1F4u;
label_31e1f4:
    // 0x31e1f4: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x31e1f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x31e1f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e1fc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31E1FCu;
    SET_GPR_U32(ctx, 31, 0x31E204u);
    ctx->pc = 0x31E200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E1FCu;
    // 0x31e200: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31E1FCu, 0x31E204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E204u;
label_31e204:
    // 0x31e204: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x31e204u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x31e208: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e20c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31E20Cu;
    SET_GPR_U32(ctx, 31, 0x31E214u);
    ctx->pc = 0x31E210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E20Cu;
    // 0x31e210: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31E20Cu, 0x31E214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E214u;
label_31e214:
    // 0x31e214: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x31e214u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x31e218: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e21c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31E21Cu;
    SET_GPR_U32(ctx, 31, 0x31E224u);
    ctx->pc = 0x31E220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E21Cu;
    // 0x31e220: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31E21Cu, 0x31E224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E224u;
label_31e224:
    // 0x31e224: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x31e224u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x31e228: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e22c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31E22Cu;
    SET_GPR_U32(ctx, 31, 0x31E234u);
    ctx->pc = 0x31E230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E22Cu;
    // 0x31e230: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31E22Cu, 0x31E234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E234u;
label_31e234:
    // 0x31e234: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x31e234u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x31e238: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e23c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31E23Cu;
    SET_GPR_U32(ctx, 31, 0x31E244u);
    ctx->pc = 0x31E240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E23Cu;
    // 0x31e240: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31E23Cu, 0x31E244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E244u;
label_31e244:
    // 0x31e244: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x31e244u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x31e248: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e24c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31E24Cu;
    SET_GPR_U32(ctx, 31, 0x31E254u);
    ctx->pc = 0x31E250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E24Cu;
    // 0x31e250: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31E24Cu, 0x31E254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E254u;
label_31e254:
    // 0x31e254: 0x503025  or          $a2, $v0, $s0
    ctx->pc = 0x31e254u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x31e258: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e25c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E25Cu;
    SET_GPR_U32(ctx, 31, 0x31E264u);
    ctx->pc = 0x31E260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E25Cu;
    // 0x31e260: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E25Cu, 0x31E264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E264u;
label_31e264:
    // 0x31e264: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e268: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31E268u;
    SET_GPR_U32(ctx, 31, 0x31E270u);
    ctx->pc = 0x31E26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E268u;
    // 0x31e26c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31E268u, 0x31E270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E270u;
label_31e270:
    // 0x31e270: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e274: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x31e274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e278: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E278u;
    SET_GPR_U32(ctx, 31, 0x31E280u);
    ctx->pc = 0x31E27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E278u;
    // 0x31e27c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E278u, 0x31E280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E280u;
label_31e280:
    // 0x31e280: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x31e280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x31e284: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31e284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31e288: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x31e288u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x31e28c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x31e28cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31e290: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31e290u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31e294: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31e294u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31e298: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31e298u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31e29c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31e29cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31e2a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31e2a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31e2a4: 0x3e00008  jr          $ra
    ctx->pc = 0x31E2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31E2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E2A4u;
        // 0x31e2a8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E2A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31E2ACu;
    // 0x31e2ac: 0x0  nop
    ctx->pc = 0x31e2acu;
    // NOP
    ctx->pc = 0x31e2b0u;
}
