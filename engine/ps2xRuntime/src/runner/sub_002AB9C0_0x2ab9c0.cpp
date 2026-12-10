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

// Function: sub_002AB9C0
// Address: 0x2ab9c0 - 0x2abb90
void sub_002AB9C0_0x2ab9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AB9C0_0x2ab9c0");
#endif

    switch (ctx->pc) {
        case 0x2aba08u: goto label_2aba08;
        case 0x2aba10u: goto label_2aba10;
        case 0x2aba24u: goto label_2aba24;
        case 0x2aba38u: goto label_2aba38;
        case 0x2aba70u: goto label_2aba70;
        case 0x2aba88u: goto label_2aba88;
        case 0x2abaa0u: goto label_2abaa0;
        case 0x2abab8u: goto label_2abab8;
        case 0x2abad0u: goto label_2abad0;
        case 0x2abae8u: goto label_2abae8;
        case 0x2abb00u: goto label_2abb00;
        case 0x2abb18u: goto label_2abb18;
        case 0x2abb28u: goto label_2abb28;
        case 0x2abb38u: goto label_2abb38;
        case 0x2abb4cu: goto label_2abb4c;
        default: break;
    }

    ctx->pc = 0x2ab9c0u;

    // 0x2ab9c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2ab9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2ab9c4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2ab9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2ab9c8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2ab9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2ab9cc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2ab9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2ab9d0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2ab9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2ab9d4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2ab9d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab9d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ab9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2ab9dc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2ab9dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab9e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ab9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ab9e4: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x2ab9e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2ab9e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ab9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ab9ec: 0x31143  sra         $v0, $v1, 5
    ctx->pc = 0x2ab9ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2ab9f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ab9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ab9f4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2ab9f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab9f8: 0xa4800008  sh          $zero, 0x8($a0)
    ctx->pc = 0x2ab9f8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x2ab9fc: 0x3076001f  andi        $s6, $v1, 0x1F
    ctx->pc = 0x2ab9fcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2aba00: 0x30510001  andi        $s1, $v0, 0x1
    ctx->pc = 0x2aba00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2aba04: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x2aba04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2aba08:
    // 0x2aba08: 0xc2f8a78  jal         func_BE29E0
    ctx->pc = 0x2ABA08u;
    SET_GPR_U32(ctx, 31, 0x2ABA10u);
    ctx->pc = 0x2ABA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABA08u;
    // 0x2aba0c: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE29E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE29E0u, 0x2ABA08u, 0x2ABA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABA10u;
label_2aba10:
    // 0x2aba10: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x2aba10u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aba14: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x2aba14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2aba18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2aba18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2aba1c: 0xc2f8a78  jal         func_BE29E0
    ctx->pc = 0x2ABA1Cu;
    SET_GPR_U32(ctx, 31, 0x2ABA24u);
    ctx->pc = 0x2ABA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABA1Cu;
    // 0x2aba20: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE29E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE29E0u, 0x2ABA1Cu, 0x2ABA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABA24u;
label_2aba24:
    // 0x2aba24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2aba24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aba28: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2aba28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aba2c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2aba2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aba30: 0xc0ac0d8  jal         func_2B0360
    ctx->pc = 0x2ABA30u;
    SET_GPR_U32(ctx, 31, 0x2ABA38u);
    ctx->pc = 0x2ABA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABA30u;
    // 0x2aba34: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0360u, 0x2ABA30u, 0x2ABA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABA38u;
label_2aba38:
    // 0x2aba38: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x2aba38u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2aba3c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2aba3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2aba40: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x2aba40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2aba44: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x2aba44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2aba48: 0x86a40008  lh          $a0, 0x8($s5)
    ctx->pc = 0x2aba48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x2aba4c: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x2aba4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x2aba50: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2aba50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2aba54: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2ABA54u;
    {
        const bool branch_taken_0x2aba54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ABA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABA54u;
        // 0x2aba58: 0xa6a30008  sh          $v1, 0x8($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 8), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aba54) {
            ctx->pc = 0x2ABA08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aba08;
        }
    }
    ctx->pc = 0x2ABA5Cu;
    // 0x2aba5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aba5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aba60: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2aba60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2aba64: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2aba64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aba68: 0xc0ac0d8  jal         func_2B0360
    ctx->pc = 0x2ABA68u;
    SET_GPR_U32(ctx, 31, 0x2ABA70u);
    ctx->pc = 0x2ABA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABA68u;
    // 0x2aba6c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0360u, 0x2ABA68u, 0x2ABA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABA70u;
label_2aba70:
    // 0x2aba70: 0xa6a2000a  sh          $v0, 0xA($s5)
    ctx->pc = 0x2aba70u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x2aba74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aba74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aba78: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2aba78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2aba7c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2aba7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aba80: 0xc0ac0d8  jal         func_2B0360
    ctx->pc = 0x2ABA80u;
    SET_GPR_U32(ctx, 31, 0x2ABA88u);
    ctx->pc = 0x2ABA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABA80u;
    // 0x2aba84: 0x24070012  addiu       $a3, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0360u, 0x2ABA80u, 0x2ABA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABA88u;
label_2aba88:
    // 0x2aba88: 0xa6a2000c  sh          $v0, 0xC($s5)
    ctx->pc = 0x2aba88u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x2aba8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aba8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aba90: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2aba90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2aba94: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2aba94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aba98: 0xc0ac0d8  jal         func_2B0360
    ctx->pc = 0x2ABA98u;
    SET_GPR_U32(ctx, 31, 0x2ABAA0u);
    ctx->pc = 0x2ABA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABA98u;
    // 0x2aba9c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0360u, 0x2ABA98u, 0x2ABAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABAA0u;
label_2abaa0:
    // 0x2abaa0: 0xa6a2000e  sh          $v0, 0xE($s5)
    ctx->pc = 0x2abaa0u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x2abaa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2abaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abaa8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2abaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2abaac: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2abaacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abab0: 0xc0ac0d8  jal         func_2B0360
    ctx->pc = 0x2ABAB0u;
    SET_GPR_U32(ctx, 31, 0x2ABAB8u);
    ctx->pc = 0x2ABAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABAB0u;
    // 0x2abab4: 0x2407000c  addiu       $a3, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0360u, 0x2ABAB0u, 0x2ABAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABAB8u;
label_2abab8:
    // 0x2abab8: 0xa6a20010  sh          $v0, 0x10($s5)
    ctx->pc = 0x2abab8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x2ababc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ababcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abac0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2abac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2abac4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2abac4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abac8: 0xc0ac0d8  jal         func_2B0360
    ctx->pc = 0x2ABAC8u;
    SET_GPR_U32(ctx, 31, 0x2ABAD0u);
    ctx->pc = 0x2ABACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABAC8u;
    // 0x2abacc: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0360u, 0x2ABAC8u, 0x2ABAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABAD0u;
label_2abad0:
    // 0x2abad0: 0xa6a20012  sh          $v0, 0x12($s5)
    ctx->pc = 0x2abad0u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x2abad4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2abad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abad8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2abad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2abadc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2abadcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abae0: 0xc0ac0d8  jal         func_2B0360
    ctx->pc = 0x2ABAE0u;
    SET_GPR_U32(ctx, 31, 0x2ABAE8u);
    ctx->pc = 0x2ABAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABAE0u;
    // 0x2abae4: 0x2407000e  addiu       $a3, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0360u, 0x2ABAE0u, 0x2ABAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABAE8u;
label_2abae8:
    // 0x2abae8: 0xa6a20014  sh          $v0, 0x14($s5)
    ctx->pc = 0x2abae8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x2abaec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2abaecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abaf0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2abaf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2abaf4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2abaf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abaf8: 0xc0ac0d8  jal         func_2B0360
    ctx->pc = 0x2ABAF8u;
    SET_GPR_U32(ctx, 31, 0x2ABB00u);
    ctx->pc = 0x2ABAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABAF8u;
    // 0x2abafc: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0360u, 0x2ABAF8u, 0x2ABB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABB00u;
label_2abb00:
    // 0x2abb00: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2abb00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abb04: 0xa2a2001c  sb          $v0, 0x1C($s5)
    ctx->pc = 0x2abb04u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 28), (uint8_t)GPR_U32(ctx, 2));
    // 0x2abb08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2abb08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abb0c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2abb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2abb10: 0xc0ac0d8  jal         func_2B0360
    ctx->pc = 0x2ABB10u;
    SET_GPR_U32(ctx, 31, 0x2ABB18u);
    ctx->pc = 0x2ABB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABB10u;
    // 0x2abb14: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0360u, 0x2ABB10u, 0x2ABB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABB18u;
label_2abb18:
    // 0x2abb18: 0xa2a2001d  sb          $v0, 0x1D($s5)
    ctx->pc = 0x2abb18u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x2abb1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2abb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abb20: 0xc2f6f68  jal         func_BDBDA0
    ctx->pc = 0x2ABB20u;
    SET_GPR_U32(ctx, 31, 0x2ABB28u);
    ctx->pc = 0x2ABB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABB20u;
    // 0x2abb24: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDBDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDBDA0u, 0x2ABB20u, 0x2ABB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABB28u;
label_2abb28:
    // 0x2abb28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2abb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abb2c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2abb2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abb30: 0xc2fb1d4  jal         func_BEC750
    ctx->pc = 0x2ABB30u;
    SET_GPR_U32(ctx, 31, 0x2ABB38u);
    ctx->pc = 0x2ABB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABB30u;
    // 0x2abb34: 0xaea20020  sw          $v0, 0x20($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBEC750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBEC750u, 0x2ABB30u, 0x2ABB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABB38u;
label_2abb38:
    // 0x2abb38: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ABB38u;
    {
        const bool branch_taken_0x2abb38 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2abb38) {
            ctx->pc = 0x2ABB3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ABB38u;
            // 0x2abb3c: 0x22042  srl         $a0, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ABB4Cu;
            goto label_2abb4c;
        }
    }
    ctx->pc = 0x2ABB40u;
    // 0x2abb40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2abb40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2abb44: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2ABB44u;
    {
        const bool branch_taken_0x2abb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ABB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABB44u;
        // 0x2abb48: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abb44) {
            ctx->pc = 0x2ABB64u;
            goto label_2abb64;
        }
    }
    ctx->pc = 0x2ABB4Cu;
label_2abb4c:
    // 0x2abb4c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x2abb4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2abb50: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2abb50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2abb54: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2abb54u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2abb58: 0x0  nop
    ctx->pc = 0x2abb58u;
    // NOP
    // 0x2abb5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2abb5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2abb60: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2abb60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2abb64:
    // 0x2abb64: 0xe6a00024  swc1        $f0, 0x24($s5)
    ctx->pc = 0x2abb64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 36), bits); }
    // 0x2abb68: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2abb68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2abb6c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2abb6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2abb70: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2abb70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2abb74: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2abb74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2abb78: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2abb78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2abb7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2abb7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2abb80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2abb80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2abb84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2abb84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2abb88: 0x3e00008  jr          $ra
    ctx->pc = 0x2ABB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ABB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABB88u;
        // 0x2abb8c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ABB88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ABB90u;
}
