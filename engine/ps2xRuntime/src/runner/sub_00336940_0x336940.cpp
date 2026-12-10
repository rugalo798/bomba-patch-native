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

// Function: sub_00336940
// Address: 0x336940 - 0x336cb0
void sub_00336940_0x336940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00336940_0x336940");
#endif

    switch (ctx->pc) {
        case 0x336974u: goto label_336974;
        case 0x336984u: goto label_336984;
        case 0x336994u: goto label_336994;
        case 0x3369a0u: goto label_3369a0;
        case 0x3369bcu: goto label_3369bc;
        case 0x3369c4u: goto label_3369c4;
        case 0x3369d4u: goto label_3369d4;
        case 0x3369f0u: goto label_3369f0;
        case 0x336a00u: goto label_336a00;
        case 0x336a18u: goto label_336a18;
        case 0x336a2cu: goto label_336a2c;
        case 0x336a38u: goto label_336a38;
        case 0x336a54u: goto label_336a54;
        case 0x336a60u: goto label_336a60;
        case 0x336a7cu: goto label_336a7c;
        case 0x336a88u: goto label_336a88;
        case 0x336aa4u: goto label_336aa4;
        case 0x336ab0u: goto label_336ab0;
        case 0x336ac0u: goto label_336ac0;
        case 0x336accu: goto label_336acc;
        case 0x336adcu: goto label_336adc;
        case 0x336ae8u: goto label_336ae8;
        case 0x336af8u: goto label_336af8;
        case 0x336b20u: goto label_336b20;
        case 0x336b4cu: goto label_336b4c;
        case 0x336b80u: goto label_336b80;
        case 0x336b90u: goto label_336b90;
        case 0x336ba0u: goto label_336ba0;
        case 0x336bb0u: goto label_336bb0;
        case 0x336bc8u: goto label_336bc8;
        case 0x336be0u: goto label_336be0;
        case 0x336bf8u: goto label_336bf8;
        case 0x336c08u: goto label_336c08;
        case 0x336c18u: goto label_336c18;
        case 0x336c28u: goto label_336c28;
        case 0x336c40u: goto label_336c40;
        case 0x336c58u: goto label_336c58;
        case 0x336c70u: goto label_336c70;
        case 0x336c78u: goto label_336c78;
        case 0x336c88u: goto label_336c88;
        default: break;
    }

    ctx->pc = 0x336940u;

    // 0x336940: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x336940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x336944: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x336944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x336948: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x336948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x33694c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33694cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x336950: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x336950u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336954: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x336954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x336958: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x336958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33695c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33695cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336960: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x336960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x336964: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x336964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336968: 0x8cb00044  lw          $s0, 0x44($a1)
    ctx->pc = 0x336968u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x33696c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x33696Cu;
    SET_GPR_U32(ctx, 31, 0x336974u);
    ctx->pc = 0x336970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33696Cu;
    // 0x336970: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x33696Cu, 0x336974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336974u;
label_336974:
    // 0x336974: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x336974u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336978: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x336978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33697c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x33697Cu;
    SET_GPR_U32(ctx, 31, 0x336984u);
    ctx->pc = 0x336980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33697Cu;
    // 0x336980: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x33697Cu, 0x336984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336984u;
label_336984:
    // 0x336984: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x336984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336988: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x336988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x33698c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x33698Cu;
    SET_GPR_U32(ctx, 31, 0x336994u);
    ctx->pc = 0x336990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33698Cu;
    // 0x336990: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x33698Cu, 0x336994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336994u;
label_336994:
    // 0x336994: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x336994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336998: 0xc0c2800  jal         func_30A000
    ctx->pc = 0x336998u;
    SET_GPR_U32(ctx, 31, 0x3369A0u);
    ctx->pc = 0x33699Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336998u;
    // 0x33699c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A000u, 0x336998u, 0x3369A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3369A0u;
label_3369a0:
    // 0x3369a0: 0x9390a1d0  lbu         $s0, -0x5E30($gp)
    ctx->pc = 0x3369a0u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943184)));
    // 0x3369a4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3369a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3369a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3369a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3369ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3369acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3369b0: 0x51280a  movz        $a1, $v0, $s1
    ctx->pc = 0x3369b0u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x3369b4: 0xc0bd46c  jal         func_2F51B0
    ctx->pc = 0x3369B4u;
    SET_GPR_U32(ctx, 31, 0x3369BCu);
    ctx->pc = 0x3369B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3369B4u;
    // 0x3369b8: 0x27a4006c  addiu       $a0, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F51B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F51B0u, 0x3369B4u, 0x3369BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3369BCu;
label_3369bc:
    // 0x3369bc: 0xc0c642c  jal         func_3190B0
    ctx->pc = 0x3369BCu;
    SET_GPR_U32(ctx, 31, 0x3369C4u);
    ctx->pc = 0x3190B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3190B0u, 0x3369BCu, 0x3369C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3369C4u;
label_3369c4:
    // 0x3369c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3369c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3369c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3369c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3369cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3369CCu;
    SET_GPR_U32(ctx, 31, 0x3369D4u);
    ctx->pc = 0x3369D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3369CCu;
    // 0x3369d0: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3369CCu, 0x3369D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3369D4u;
label_3369d4:
    // 0x3369d4: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x3369d4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x3369d8: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x3369D8u;
    {
        const bool branch_taken_0x3369d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3369d8) {
            ctx->pc = 0x3369E4u;
            goto label_3369e4;
        }
    }
    ctx->pc = 0x3369E0u;
    // 0x3369e0: 0x12302b  sltu        $a2, $zero, $s2
    ctx->pc = 0x3369e0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_3369e4:
    // 0x3369e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3369e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3369e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3369E8u;
    SET_GPR_U32(ctx, 31, 0x3369F0u);
    ctx->pc = 0x3369ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3369E8u;
    // 0x3369ec: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3369E8u, 0x3369F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3369F0u;
label_3369f0:
    // 0x3369f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3369f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3369f4: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x3369f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3369f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3369F8u;
    SET_GPR_U32(ctx, 31, 0x336A00u);
    ctx->pc = 0x3369FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3369F8u;
    // 0x3369fc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3369F8u, 0x336A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336A00u;
label_336a00:
    // 0x336a00: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x336a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x336a04: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336a08: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x336a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x336a0c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x336a0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x336a10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336A10u;
    SET_GPR_U32(ctx, 31, 0x336A18u);
    ctx->pc = 0x336A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336A10u;
    // 0x336a14: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336A10u, 0x336A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336A18u;
label_336a18:
    // 0x336a18: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x336a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x336a1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336a20: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x336a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x336a24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336A24u;
    SET_GPR_U32(ctx, 31, 0x336A2Cu);
    ctx->pc = 0x336A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336A24u;
    // 0x336a28: 0x28460004  slti        $a2, $v0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336A24u, 0x336A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336A2Cu;
label_336a2c:
    // 0x336a2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336a30: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x336A30u;
    SET_GPR_U32(ctx, 31, 0x336A38u);
    ctx->pc = 0x336A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336A30u;
    // 0x336a34: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x336A30u, 0x336A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336A38u;
label_336a38:
    // 0x336a38: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x336a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x336a3c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336a40: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x336a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x336a44: 0x38630003  xori        $v1, $v1, 0x3
    ctx->pc = 0x336a44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x336a48: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x336a48u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x336a4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336A4Cu;
    SET_GPR_U32(ctx, 31, 0x336A54u);
    ctx->pc = 0x336A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336A4Cu;
    // 0x336a50: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336A4Cu, 0x336A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336A54u;
label_336a54:
    // 0x336a54: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336a58: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x336A58u;
    SET_GPR_U32(ctx, 31, 0x336A60u);
    ctx->pc = 0x336A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336A58u;
    // 0x336a5c: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x336A58u, 0x336A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336A60u;
label_336a60:
    // 0x336a60: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x336a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x336a64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336a68: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x336a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x336a6c: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x336a6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x336a70: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x336a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x336a74: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336A74u;
    SET_GPR_U32(ctx, 31, 0x336A7Cu);
    ctx->pc = 0x336A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336A74u;
    // 0x336a78: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336A74u, 0x336A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336A7Cu;
label_336a7c:
    // 0x336a7c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336a80: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x336A80u;
    SET_GPR_U32(ctx, 31, 0x336A88u);
    ctx->pc = 0x336A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336A80u;
    // 0x336a84: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x336A80u, 0x336A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336A88u;
label_336a88:
    // 0x336a88: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x336a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x336a8c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336a90: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x336a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x336a94: 0x28630001  slti        $v1, $v1, 0x1
    ctx->pc = 0x336a94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x336a98: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x336a98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x336a9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336A9Cu;
    SET_GPR_U32(ctx, 31, 0x336AA4u);
    ctx->pc = 0x336AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336A9Cu;
    // 0x336aa0: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336A9Cu, 0x336AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336AA4u;
label_336aa4:
    // 0x336aa4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336aa8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x336AA8u;
    SET_GPR_U32(ctx, 31, 0x336AB0u);
    ctx->pc = 0x336AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336AA8u;
    // 0x336aac: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x336AA8u, 0x336AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336AB0u;
label_336ab0:
    // 0x336ab0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x336ab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336ab4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336ab8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336AB8u;
    SET_GPR_U32(ctx, 31, 0x336AC0u);
    ctx->pc = 0x336ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336AB8u;
    // 0x336abc: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336AB8u, 0x336AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336AC0u;
label_336ac0:
    // 0x336ac0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336ac4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x336AC4u;
    SET_GPR_U32(ctx, 31, 0x336ACCu);
    ctx->pc = 0x336AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336AC4u;
    // 0x336ac8: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x336AC4u, 0x336ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336ACCu;
label_336acc:
    // 0x336acc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x336accu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336ad0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336ad4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336AD4u;
    SET_GPR_U32(ctx, 31, 0x336ADCu);
    ctx->pc = 0x336AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336AD4u;
    // 0x336ad8: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336AD4u, 0x336ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336ADCu;
label_336adc:
    // 0x336adc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336ae0: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x336AE0u;
    SET_GPR_U32(ctx, 31, 0x336AE8u);
    ctx->pc = 0x336AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336AE0u;
    // 0x336ae4: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x336AE0u, 0x336AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336AE8u;
label_336ae8:
    // 0x336ae8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x336ae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336aec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336af0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336AF0u;
    SET_GPR_U32(ctx, 31, 0x336AF8u);
    ctx->pc = 0x336AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336AF0u;
    // 0x336af4: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336AF0u, 0x336AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336AF8u;
label_336af8:
    // 0x336af8: 0x9383a1d1  lbu         $v1, -0x5E2F($gp)
    ctx->pc = 0x336af8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943185)));
    // 0x336afc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x336afcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336b00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336b00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336b04: 0x1070005c  beq         $v1, $s0, . + 4 + (0x5C << 2)
    ctx->pc = 0x336B04u;
    {
        const bool branch_taken_0x336b04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x336B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336B04u;
        // 0x336b08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336b04) {
            ctx->pc = 0x336C78u;
            goto label_336c78;
        }
    }
    ctx->pc = 0x336B0Cu;
    // 0x336b0c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x336b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x336b10: 0x10620059  beq         $v1, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x336B10u;
    {
        const bool branch_taken_0x336b10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x336b10) {
            ctx->pc = 0x336C78u;
            goto label_336c78;
        }
    }
    ctx->pc = 0x336B18u;
    // 0x336b18: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x336B18u;
    {
        const bool branch_taken_0x336b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336B18u;
        // 0x336b1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336b18) {
            ctx->pc = 0x336C78u;
            goto label_336c78;
        }
    }
    ctx->pc = 0x336B20u;
label_336b20:
    // 0x336b20: 0x2782a1c4  addiu       $v0, $gp, -0x5E3C
    ctx->pc = 0x336b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943172));
    // 0x336b24: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x336b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x336b28: 0x2782a1c5  addiu       $v0, $gp, -0x5E3B
    ctx->pc = 0x336b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943173));
    // 0x336b2c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x336b2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x336b30: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x336b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x336b34: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x336b34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x336b38: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x336b38u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x336b3c: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x336b3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x336b40: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x336B40u;
    {
        const bool branch_taken_0x336b40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x336b40) {
            ctx->pc = 0x336B4Cu;
            goto label_336b4c;
        }
    }
    ctx->pc = 0x336B48u;
    // 0x336b48: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x336b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_336b4c:
    // 0x336b4c: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x336B4Cu;
    {
        const bool branch_taken_0x336b4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x336b4c) {
            ctx->pc = 0x336B74u;
            goto label_336b74;
        }
    }
    ctx->pc = 0x336B54u;
    // 0x336b54: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x336b54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x336b58: 0x2782a1c5  addiu       $v0, $gp, -0x5E3B
    ctx->pc = 0x336b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943173));
    // 0x336b5c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x336b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x336b60: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x336b60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x336b64: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x336b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x336b68: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x336B68u;
    {
        const bool branch_taken_0x336b68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x336b68) {
            ctx->pc = 0x336B74u;
            goto label_336b74;
        }
    }
    ctx->pc = 0x336B70u;
    // 0x336b70: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x336b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_336b74:
    // 0x336b74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336b78: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336B78u;
    SET_GPR_U32(ctx, 31, 0x336B80u);
    ctx->pc = 0x336B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336B78u;
    // 0x336b7c: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336B78u, 0x336B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336B80u;
label_336b80:
    // 0x336b80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336b84: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x336b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x336b88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336B88u;
    SET_GPR_U32(ctx, 31, 0x336B90u);
    ctx->pc = 0x336B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336B88u;
    // 0x336b8c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336B88u, 0x336B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336B90u;
label_336b90:
    // 0x336b90: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336b94: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x336b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x336b98: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336B98u;
    SET_GPR_U32(ctx, 31, 0x336BA0u);
    ctx->pc = 0x336B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336B98u;
    // 0x336b9c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336B98u, 0x336BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336BA0u;
label_336ba0:
    // 0x336ba0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336ba4: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x336ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x336ba8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336BA8u;
    SET_GPR_U32(ctx, 31, 0x336BB0u);
    ctx->pc = 0x336BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336BA8u;
    // 0x336bac: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336BA8u, 0x336BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336BB0u;
label_336bb0:
    // 0x336bb0: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x336bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x336bb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336bb8: 0x2405002e  addiu       $a1, $zero, 0x2E
    ctx->pc = 0x336bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x336bbc: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x336bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x336bc0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336BC0u;
    SET_GPR_U32(ctx, 31, 0x336BC8u);
    ctx->pc = 0x336BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336BC0u;
    // 0x336bc4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336BC0u, 0x336BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336BC8u;
label_336bc8:
    // 0x336bc8: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x336bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x336bcc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336bd0: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x336bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x336bd4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x336bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x336bd8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336BD8u;
    SET_GPR_U32(ctx, 31, 0x336BE0u);
    ctx->pc = 0x336BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336BD8u;
    // 0x336bdc: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336BD8u, 0x336BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336BE0u;
label_336be0:
    // 0x336be0: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x336be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x336be4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336be8: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x336be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x336bec: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x336becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x336bf0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336BF0u;
    SET_GPR_U32(ctx, 31, 0x336BF8u);
    ctx->pc = 0x336BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336BF0u;
    // 0x336bf4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336BF0u, 0x336BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336BF8u;
label_336bf8:
    // 0x336bf8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x336bf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336bfc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336c00: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336C00u;
    SET_GPR_U32(ctx, 31, 0x336C08u);
    ctx->pc = 0x336C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336C00u;
    // 0x336c04: 0x24050031  addiu       $a1, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336C00u, 0x336C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336C08u;
label_336c08:
    // 0x336c08: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x336c08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336c0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336c10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336C10u;
    SET_GPR_U32(ctx, 31, 0x336C18u);
    ctx->pc = 0x336C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336C10u;
    // 0x336c14: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336C10u, 0x336C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336C18u;
label_336c18:
    // 0x336c18: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x336c18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336c1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336c20: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336C20u;
    SET_GPR_U32(ctx, 31, 0x336C28u);
    ctx->pc = 0x336C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336C20u;
    // 0x336c24: 0x24050033  addiu       $a1, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336C20u, 0x336C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336C28u;
label_336c28:
    // 0x336c28: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x336c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x336c2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336c30: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x336c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x336c34: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x336c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x336c38: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336C38u;
    SET_GPR_U32(ctx, 31, 0x336C40u);
    ctx->pc = 0x336C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336C38u;
    // 0x336c3c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336C38u, 0x336C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336C40u;
label_336c40:
    // 0x336c40: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x336c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x336c44: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336c48: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x336c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x336c4c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x336c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x336c50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336C50u;
    SET_GPR_U32(ctx, 31, 0x336C58u);
    ctx->pc = 0x336C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336C50u;
    // 0x336c54: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336C50u, 0x336C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336C58u;
label_336c58:
    // 0x336c58: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x336c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x336c5c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336c60: 0x24050037  addiu       $a1, $zero, 0x37
    ctx->pc = 0x336c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x336c64: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x336c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x336c68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336C68u;
    SET_GPR_U32(ctx, 31, 0x336C70u);
    ctx->pc = 0x336C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336C68u;
    // 0x336c6c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336C68u, 0x336C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336C70u;
label_336c70:
    // 0x336c70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x336C70u;
    {
        const bool branch_taken_0x336c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336C70u;
        // 0x336c74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336c70) {
            ctx->pc = 0x336C88u;
            goto label_336c88;
        }
    }
    ctx->pc = 0x336C78u;
label_336c78:
    // 0x336c78: 0x1080ffb4  beqz        $a0, . + 4 + (-0x4C << 2)
    ctx->pc = 0x336C78u;
    {
        const bool branch_taken_0x336c78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x336c78) {
            ctx->pc = 0x336B4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_336b4c;
        }
    }
    ctx->pc = 0x336C80u;
    // 0x336c80: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x336C80u;
    {
        const bool branch_taken_0x336c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336C80u;
        // 0x336c84: 0x102040  sll         $a0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336c80) {
            ctx->pc = 0x336B20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_336b20;
        }
    }
    ctx->pc = 0x336C88u;
label_336c88:
    // 0x336c88: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x336c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x336c8c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x336c8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x336c90: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x336c90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x336c94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x336c94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x336c98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x336c98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x336c9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x336c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x336ca0: 0x3e00008  jr          $ra
    ctx->pc = 0x336CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x336CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336CA0u;
        // 0x336ca4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x336CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x336CA8u;
    // 0x336ca8: 0x0  nop
    ctx->pc = 0x336ca8u;
    // NOP
    // 0x336cac: 0x0  nop
    ctx->pc = 0x336cacu;
    // NOP
    ctx->pc = 0x336cb0u;
}
